// top.v
// ---------------------------------------------------------------------------
// A self-contained animated test pattern. This is the module the simulator
// runs: it must be named `top` (or end in `_top`) and expose clk, reset,
// hsync, vsync, rgb -- exactly the signals the CRT harness samples.
//
// What you should see: 8 vertical colour bars, a 1-pixel white frame around
// the visible area, and a small white box drifting diagonally. The motion
// confirms the per-frame clock and vsync edge are working.
//
// rgb is 3 bits, ordered {blue, green, red} so that bit0=red, bit1=green,
// bit2=blue -- the ordering the harness decodes.
// ---------------------------------------------------------------------------
module top(clk, reset, hsync, vsync, rgb);

  input  clk;
  input  reset;
  output hsync;
  output vsync;
  output [2:0] rgb;

  wire display_on;
  wire [8:0] hpos;
  wire [8:0] vpos;

  hvsync_generator hvsync(
    .clk(clk), .reset(reset),
    .hsync(hsync), .vsync(vsync),
    .display_on(display_on),
    .hpos(hpos), .vpos(vpos)
  );

  // ---- per-frame counter (increments on the rising edge of vsync) ----
  reg [8:0] frame;
  reg vsync_d;
  always @(posedge clk) begin
    vsync_d <= vsync;
    if (reset)
      frame <= 9'd0;
    else if (vsync && !vsync_d)
      frame <= frame + 9'd1;
  end

  // ---- drifting box position (bounces by reflecting the counter) ----
  wire [8:0] tri_x = frame[7] ? (9'd255 - frame[6:0]*2) : frame[6:0]*2; // 0..254..0
  wire [7:0] box_x = tri_x[7:0];
  wire [7:0] box_y = (frame[6:0] + frame[7:0]); // slow vertical drift
  wire in_box = (hpos >= box_x) && (hpos < box_x + 16) &&
                (vpos >= box_y) && (vpos < box_y + 16);

  // ---- 1-pixel border around the visible area ----
  wire border = (hpos == 0) || (hpos == 255) || (vpos == 0) || (vpos == 239);

  // ---- colour bars: each bar 32 px wide, cycling the 3 colour bits ----
  wire bar_r = hpos[5];
  wire bar_g = hpos[6];
  wire bar_b = hpos[7];

  wire r = display_on & (in_box | border | bar_r);
  wire g = display_on & (in_box | border | bar_g);
  wire b = display_on & (in_box | border | bar_b);

  assign rgb = {b, g, r};

endmodule
