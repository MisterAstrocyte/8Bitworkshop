// hvsync_generator.v
// ---------------------------------------------------------------------------
// Horizontal/vertical sync generator for a simulated NTSC-style CRT.
//
// Ports and parameter names match the convention used by the 8bitworkshop
// Verilog examples so that existing top modules drop in unchanged. The body
// here is an independent implementation.
//
// Timing: 256x240 visible area. The horizontal blanking is intentionally
// short (back=23, front=7, sync=23) to keep the simulation fast while still
// leaving cycles between scanlines to do work (read RAM, etc).
// ---------------------------------------------------------------------------
module hvsync_generator(clk, reset, hsync, vsync, display_on, hpos, vpos);

  input  clk;
  input  reset;
  output reg hsync;        // active-high horizontal sync
  output reg vsync;        // active-high vertical sync
  output display_on;       // high when the beam is inside the visible area
  output reg [8:0] hpos;   // current horizontal beam position (column)
  output reg [8:0] vpos;   // current vertical beam position (row)

  // Visible area
  parameter H_DISPLAY = 256;
  parameter V_DISPLAY = 240;
  // Horizontal blanking, in pixel-clock cycles
  parameter H_BACK    = 23; // back porch  (left border)
  parameter H_FRONT   =  7; // front porch (right border)
  parameter H_SYNC    = 23; // sync pulse width
  // Vertical blanking, in scanlines
  parameter V_TOP     =  4; // top border
  parameter V_BOTTOM  = 14; // bottom border
  parameter V_SYNC    =  2; // sync pulse height

  // Derived end-of-line / end-of-frame positions
  localparam H_SYNC_START = H_DISPLAY + H_FRONT;
  localparam H_SYNC_END   = H_DISPLAY + H_FRONT + H_SYNC - 1;
  localparam H_MAX        = H_DISPLAY + H_FRONT + H_SYNC + H_BACK - 1;
  localparam V_SYNC_START = V_DISPLAY + V_BOTTOM;
  localparam V_SYNC_END   = V_DISPLAY + V_BOTTOM + V_SYNC - 1;
  localparam V_MAX        = V_DISPLAY + V_BOTTOM + V_SYNC + V_TOP - 1;

  wire end_of_line  = (hpos == H_MAX) | reset;
  wire end_of_frame = (vpos == V_MAX) | reset;

  // Horizontal counter + hsync
  always @(posedge clk) begin
    hsync <= (hpos >= H_SYNC_START) && (hpos <= H_SYNC_END);
    hpos  <= end_of_line ? 9'd0 : hpos + 9'd1;
  end

  // Vertical counter + vsync (advances once per completed scanline)
  always @(posedge clk) begin
    if (end_of_line) begin
      vsync <= (vpos >= V_SYNC_START) && (vpos <= V_SYNC_END);
      vpos  <= end_of_frame ? 9'd0 : vpos + 9'd1;
    end
  end

  assign display_on = (hpos < H_DISPLAY) && (vpos < V_DISPLAY);

endmodule
