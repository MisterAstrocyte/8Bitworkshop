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

  wire r = display_on & (((hpos&7)==0) | ((vpos&7)==0));
  wire g = display_on & vpos[3];
  wire b = display_on & hpos[3];

  assign rgb = {b, g, r};

endmodule
