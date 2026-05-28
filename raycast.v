// raycast.v
// ---------------------------------------------------------------------------
// A first-person "3D walk" rendered in Verilog, the hardware twin of the
// standalone 3D-walk.html raycaster shipped alongside this project.
//
// It draws a Wolfenstein-style 2D tile map ("the 2D model") as a walkable
// first-person 3D world, using grid-DDA raycasting. The same module interface
// the rest of the harness expects is kept intact:
//
//   module top(clk, reset, hsync, vsync, rgb, switches);
//
// so it drops straight into crt.h / main_sdl.cpp / main_headless.cpp.
//
// CONTROLS  (driven through the 8-bit `switches` port; see main_sdl.cpp):
//   switches[0] = W  : walk forward
//   switches[1] = S  : walk backward
//   switches[2] = A  : turn left            (also Left arrow)
//   switches[3] = D  : turn right           (also Right arrow)
//   switches[4] = Q  : strafe left
//   switches[5] = E  : strafe right
//   switches[6] = Shift : run (move faster)
//
// HOW IT RUNS UNDER THE CRT BEAM-RACER:
//   * Once per video frame (detected at the start of vertical blanking) a
//     state step (a) advances the player from the held keys, and (b) casts one
//     ray per screen column (256 of them) and stores, for each column, the
//     wall top/bottom rows and the shaded wall colour.
//   * During the visible scanlines the beam simply looks up the column the
//     beam is on and paints ceiling / wall / floor by comparing the current
//     row (vpos) against that column's stored wall span. Cheap per-pixel work,
//     all the maths done once per frame -- the classic raycaster split.
//
// rgb is 24-bit packed 0xRRGGBB; crt.h auto-detects this (any value > 7).
//
// NOTE: this targets *Verilator simulation*, so it freely uses `*`, `/` and
// the real-math system tasks ($sin/$cos) that Verilator supports. It is a
// simulation model, not a synthesis-optimised core.
// ---------------------------------------------------------------------------
module top(clk, reset, hsync, vsync, rgb, switches);

  input  clk;
  input  reset;
  output hsync;
  output vsync;
  output [23:0] rgb;        // 0xRRGGBB, packed colour
  input  [7:0]  switches;   // WASD / QE / Shift, see header

  // -------------------------------------------------------------------------
  // CRT timing -- same generator the rest of the project uses.
  // -------------------------------------------------------------------------
  wire display_on;
  wire [8:0] hpos;
  wire [8:0] vpos;

  hvsync_generator hvsync(
    .clk(clk), .reset(reset),
    .hsync(hsync), .vsync(vsync),
    .display_on(display_on),
    .hpos(hpos), .vpos(vpos)
  );

  // -------------------------------------------------------------------------
  // Fixed-point: Q16.16 signed throughout.
  // -------------------------------------------------------------------------
  localparam signed [31:0] ONE   = 32'sd65536;     // 1.0
  localparam               RW    = 256;            // render width  (columns)
  localparam               RH    = 240;            // render height (rows)
  localparam signed [31:0] PLANE = 32'sd37837;     // tan(fov/2)=tan(30deg)=0.5774

  // Player motion tuning (per frame / per LUT-step).
  localparam signed [31:0] SPEED     = 32'sd3932;  // ~0.06 cells/frame
  localparam signed [31:0] SPEED_RUN = 32'sd7208;  // ~0.11 cells/frame
  localparam signed [31:0] RADIUS    = 32'sd13107; // ~0.20 cell collision margin
  localparam [7:0]         TURNSTEP  = 8'd2;        // angle units / frame (256=360deg)

  // -------------------------------------------------------------------------
  // The 2D model: a 16x16 tile map. 0 = floor, >0 = wall colour id.
  // Identical layout to 3D-walk.html's MAP.
  // -------------------------------------------------------------------------
  reg [2:0] world [0:255];   // world[y*16 + x]

  // sin/cos lookup, 256 angle steps, Q16.16 signed.
  reg signed [31:0] sin_lut [0:255];
  reg signed [31:0] cos_lut [0:255];

  integer i;
  real ang;
  initial begin
    // --- map rows (top to bottom) ---
    setrow( 0, "1111111111111111");
    setrow( 1, "1000000000000001");
    setrow( 2, "1011110001111101");
    setrow( 3, "1010000000000101");
    setrow( 4, "1010222200022101");
    setrow( 5, "1010200000002101");
    setrow( 6, "1000200030002001");
    setrow( 7, "1000200000002001");
    setrow( 8, "1010200000002101");
    setrow( 9, "1010222200222101");
    setrow(10, "1010000000000101");
    setrow(11, "1011110001111101");
    setrow(12, "1000000000000001");
    setrow(13, "1000044000044001");
    setrow(14, "1000000000000001");
    setrow(15, "1111111111111111");
    // --- trig table ---
    for (i = 0; i < 256; i = i + 1) begin
      ang        = 2.0 * 3.14159265358979 * i / 256.0;
      cos_lut[i] = $rtoi($cos(ang) * 65536.0);
      sin_lut[i] = $rtoi($sin(ang) * 65536.0);
    end
  end

  // Load one map row string ("1010..."): char-'0' -> tile id.
  task setrow;
    input integer row;
    input [127:0] s;          // 16 chars * 8 bits
    integer c;
    reg [7:0] ch;
    begin
      for (c = 0; c < 16; c = c + 1) begin
        ch = s[(15 - c) * 8 +: 8];
        world[row * 16 + c] = ch - 8'd48;
      end
    end
  endtask

  // -------------------------------------------------------------------------
  // Helper functions.
  // -------------------------------------------------------------------------
  // Q16.16 multiply.
  function signed [31:0] mulfx;
    input signed [31:0] a;
    input signed [31:0] b;
    reg signed [63:0] t;
    begin
      t = a * b;
      mulfx = t >>> 16;
    end
  endfunction

  // Tile lookup with out-of-bounds treated as solid wall (id 1).
  function [2:0] tilefn;
    input signed [31:0] tx;
    input signed [31:0] ty;
    begin
      if (tx < 0 || ty < 0 || tx > 15 || ty > 15)
        tilefn = 3'd1;
      else
        tilefn = world[ty * 16 + tx];
    end
  endfunction

  // -------------------------------------------------------------------------
  // Per-column results, filled once per frame, read out by the beam.
  // -------------------------------------------------------------------------
  reg [8:0]  col_top [0:255];
  reg [8:0]  col_bot [0:255];
  reg [23:0] col_rgb [0:255];

  // -------------------------------------------------------------------------
  // Player state.
  // -------------------------------------------------------------------------
  reg signed [31:0] px;   // position X (Q16.16, in map cells)
  reg signed [31:0] py;   // position Y
  reg [7:0]         dir;  // facing angle (0..255 == 0..360deg)

  // Start at a cell *centre* (x.5, y.5). Starting on an exact integer corner
  // makes every ray's initial side-distance zero, so the DDA's first step
  // lands on the same neighbour for all columns -- a degenerate, flat view.
  // Spawn in the top corridor looking East down its length for a clear,
  // depth-rich first view; walk in with WASD from there.
  localparam signed [31:0] INIT_X   = 32'sd98304;   // 1.5
  localparam signed [31:0] INIT_Y   = 32'sd98304;   // 1.5
  localparam [7:0]         INIT_DIR = 8'd0;          // facing +X (East)

  // Held keys.
  wire sw_fwd  = switches[0];
  wire sw_back = switches[1];
  wire sw_tl   = switches[2];
  wire sw_tr   = switches[3];
  wire sw_sl   = switches[4];
  wire sw_sr   = switches[5];
  wire sw_run  = switches[6];

  // Frame edge: pulse once when the beam first enters vertical blanking.
  reg [8:0] prev_vpos;
  always @(posedge clk) prev_vpos <= vpos;
  wire frame_pulse = (vpos == RH[8:0]) && (prev_vpos != RH[8:0]);

  // -------------------------------------------------------------------------
  // Once-per-frame: move the player, then cast all 256 rays.
  // Pure sequential algorithm -> blocking assignments throughout this block.
  // -------------------------------------------------------------------------
  integer col, k;
  reg signed [31:0] dvx, dvy, svx, svy, mvx, mvy, nx, ny, mstep, rqx, rqy;
  reg signed [31:0] camX, rdx, rdy, ddx, ddy, sdx, sdy, fr, perp;
  reg signed [31:0] mapx, mapy, stepx, stepy;
  reg signed [63:0] t64;
  reg [2:0]  hitid;
  reg        side;
  integer    lineH, top_i, bot_i, shade, fade;
  integer    cr, cg, cb;

  always @(posedge clk) begin
    if (reset) begin
      px  = INIT_X;
      py  = INIT_Y;
      dir = INIT_DIR;
    end else if (frame_pulse) begin
      // ---- 1) Advance the player from held keys ----------------------------
      mstep = sw_run ? SPEED_RUN : SPEED;
      dvx = cos_lut[dir];
      dvy = sin_lut[dir];
      svx = cos_lut[dir + 8'd64];   // perpendicular (strafe) direction
      svy = sin_lut[dir + 8'd64];

      mvx = 32'sd0;
      mvy = 32'sd0;
      if (sw_fwd)  begin mvx = mvx + mulfx(dvx, mstep); mvy = mvy + mulfx(dvy, mstep); end
      if (sw_back) begin mvx = mvx - mulfx(dvx, mstep); mvy = mvy - mulfx(dvy, mstep); end
      if (sw_sl)   begin mvx = mvx - mulfx(svx, mstep); mvy = mvy - mulfx(svy, mstep); end
      if (sw_sr)   begin mvx = mvx + mulfx(svx, mstep); mvy = mvy + mulfx(svy, mstep); end

      nx = px + mvx;
      ny = py + mvy;

      // Axis-separated collision so we slide along walls (like the JS version).
      rqx = (mvx >= 0) ? RADIUS : -RADIUS;
      if (tilefn((nx + rqx) >>> 16, py >>> 16) == 3'd0) px = nx;
      rqy = (mvy >= 0) ? RADIUS : -RADIUS;
      if (tilefn(px >>> 16, (ny + rqy) >>> 16) == 3'd0) py = ny;

      if (sw_tl) dir = dir - TURNSTEP;
      if (sw_tr) dir = dir + TURNSTEP;

      // ---- 2) Cast one ray per screen column -------------------------------
      for (col = 0; col < RW; col = col + 1) begin
        // Camera plane offset for this column, in [-PLANE, +PLANE].
        // (col-128)*512 is Q16.16 of (col-128)/128, i.e. [-1, +1).
        camX = mulfx((col - 128) * 512, PLANE);
        rdx  = cos_lut[dir] - mulfx(sin_lut[dir], camX);
        rdy  = sin_lut[dir] + mulfx(cos_lut[dir], camX);

        // deltaDist = |1/rd| in Q16.16  ==  |2^32 / rd|.
        if (rdx == 0) ddx = 32'sh3fffffff;
        else begin
          t64 = (64'sd1 <<< 32) / rdx;
          if (t64 < 0) t64 = -t64;
          if (t64 > 64'sd1073741823) t64 = 64'sd1073741823;
          ddx = t64[31:0];
        end
        if (rdy == 0) ddy = 32'sh3fffffff;
        else begin
          t64 = (64'sd1 <<< 32) / rdy;
          if (t64 < 0) t64 = -t64;
          if (t64 > 64'sd1073741823) t64 = 64'sd1073741823;
          ddy = t64[31:0];
        end

        mapx = px >>> 16;
        mapy = py >>> 16;

        // Initial side distances to the first gridline.
        if (rdx < 0) begin
          stepx = -1;
          fr    = px - (mapx <<< 16);
        end else begin
          stepx = 1;
          fr    = ((mapx <<< 16) + ONE) - px;
        end
        sdx = mulfx(fr, ddx);

        if (rdy < 0) begin
          stepy = -1;
          fr    = py - (mapy <<< 16);
        end else begin
          stepy = 1;
          fr    = ((mapy <<< 16) + ONE) - py;
        end
        sdy = mulfx(fr, ddy);

        // DDA grid march.
        hitid = 3'd0;
        side  = 1'b0;
        for (k = 0; k < 64; k = k + 1) begin
          if (hitid == 3'd0) begin
            if (sdx < sdy) begin sdx = sdx + ddx; mapx = mapx + stepx; side = 1'b0; end
            else           begin sdy = sdy + ddy; mapy = mapy + stepy; side = 1'b1; end
            hitid = tilefn(mapx, mapy);
          end
        end

        if (hitid == 3'd0) begin
          // No wall within range: column is all ceiling/floor.
          top_i = RH / 2;
          bot_i = RH / 2;
          col_rgb[col] = 24'd0;
        end else begin
          // Perpendicular distance (no fisheye).
          perp = side ? (sdy - ddy) : (sdx - ddx);
          if (perp < 32'sd64) perp = 32'sd64;

          // Projected wall height in pixels: RH / dist.
          t64   = RH * ONE;
          lineH = t64 / perp;
          if (lineH > 4000) lineH = 4000;

          top_i = (RH - lineH) / 2; if (top_i < 0)  top_i = 0;
          bot_i = (RH + lineH) / 2; if (bot_i > RH) bot_i = RH;

          // Distance fog + darker Y-faces, exactly like the JS shader.
          fade  = perp / 3584;          // ~ dist/14 scaled to 0..256
          shade = 256 - fade;
          if (shade < 64)  shade = 64;
          if (shade > 256) shade = 256;
          if (side) shade = (shade * 184) >> 8;   // 0.72 dimming for Y-faces

          case (hitid)
            3'd1: begin cr = 120; cg = 130; cb = 150; end  // grey outer wall
            3'd2: begin cr = 200; cg = 90;  cb = 70;  end  // red room
            3'd3: begin cr = 90;  cg = 180; cb = 120; end  // green pillar
            3'd4: begin cr = 210; cg = 180; cb = 80;  end  // yellow blocks
            default: begin cr = 160; cg = 160; cb = 160; end
          endcase
          cr = (cr * shade) >> 8;
          cg = (cg * shade) >> 8;
          cb = (cb * shade) >> 8;
          col_rgb[col] = {cr[7:0], cg[7:0], cb[7:0]};
        end

        col_top[col] = top_i[8:0];
        col_bot[col] = bot_i[8:0];
      end
    end
  end

  // -------------------------------------------------------------------------
  // Beam read-out: paint ceiling / wall / floor for the current pixel.
  // -------------------------------------------------------------------------
  localparam [23:0] CEIL_COLOR  = 24'h0c1018;  // dark blue-grey ceiling
  localparam [23:0] FLOOR_COLOR = 24'h181c22;  // dark floor

  wire [7:0]  cx   = hpos[7:0];
  wire [8:0]  ctop = col_top[cx];
  wire [8:0]  cbot = col_bot[cx];
  wire [23:0] cwal = col_rgb[cx];

  reg [23:0] pix;
  always @* begin
    if (!display_on)        pix = 24'd0;
    else if (vpos <  ctop)  pix = CEIL_COLOR;
    else if (vpos >= cbot)  pix = FLOOR_COLOR;
    else                    pix = cwal;
  end

  assign rgb = pix;

endmodule
