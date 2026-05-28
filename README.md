# Local Verilog/VGA simulator (8bitworkshop-style)

Run your Verilog on your own machine and watch it on a simulated CRT, the same
way the 8bitworkshop "CRT View" works. Under the hood this uses **Verilator**
(the same simulator 8bitworkshop uses) to compile your Verilog into fast C++,
plus a tiny harness that beam-races a CRT from your `hsync`/`vsync`/`rgb`
outputs and shows it in an SDL window.

It is designed so the example projects you build on 8bitworkshop — from a VGA
test pattern, to a racing game, up to a full CPU — drop in unchanged, because
the module interface is identical.

## What you get

| file | purpose |
|------|---------|
| `hvsync_generator.v` | NTSC-style 256×240 sync generator (drop-in, standard ports) |
| `top.v` | an animated colour-bar test pattern that runs out of the box |
| `crt.h` | the CRT beam-racer (shared) |
| `main_sdl.cpp` | live real-time window |
| `main_headless.cpp` | renders a frame to a `.ppm` image (no display needed) |
| `Makefile` | drives Verilator |

## 1. Install dependencies

**Ubuntu / Debian**
```
sudo apt-get install verilator g++ make libsdl2-dev
```
**macOS (Homebrew)**
```
brew install verilator sdl2
```
(Verilator 5.x recommended; 4.x also works.)

## 2. Run the test pattern

```
make run
```
A window opens showing colour bars, a white border, and a drifting box.
You verified your toolchain works. Press **R** to reset, **ESC** to quit.

No display handy? Render a screenshot instead:
```
make headless
./sim_headless 30 frame.ppm      # simulate 30 frames, dump the last one
```

## 3. Run YOUR Verilog

Your design must have a module named `top` (or ending in `_top`) with this
interface — exactly what 8bitworkshop expects:

```verilog
module top(clk, reset, hsync, vsync, rgb);
  input  clk;          // pixel clock (ticked once per pixel)
  input  reset;        // high during the first cycles and while you hold R
  output hsync, vsync; // active-high sync from hvsync_generator
  output [2:0] rgb;    // colour -- see below
  ...
endmodule
```

Point the build at your files:
```
make TOP=top SRCS="mygame.v hvsync_generator.v"
./sim_sdl
```
List every `.v` file your project needs in `SRCS`. Keep `hvsync_generator.v`
unless your design has its own.

### Colour format
- **3-bit** `rgb` (the common case): ordered `{blue, green, red}`, so
  `rgb[0]=red`, `rgb[1]=green`, `rgb[2]=blue`. Eight colours.
- **Full colour**: make `rgb` wider (e.g. `output [31:0] rgb;`) and drive it
  with `0xRRGGBB` values (set a bit in the top byte, e.g. `32'hFF_RR_GG_BB`).
  The harness auto-detects this as soon as it sees a value above 7.

### Inputs (optional)
If your `top` has `input [7:0] switches;` (buttons/paddles), build with:
```
make SWITCHES=1 TOP=top SRCS="mygame.v hvsync_generator.v"
```
Then arrow keys / WASD and number keys 1–4 drive the `switches` bits. Edit the
key map in `main_sdl.cpp` to taste.

## How it works

Each loop iteration is one pixel clock: the harness sets `clk` low then high,
calls Verilator's `eval()`, and reads `hsync`, `vsync`, `rgb`. It paints the
colour at the current beam position and moves right one pixel; the rising edge
of `hsync` wraps to the next scanline, and the rising edge of `vsync` wraps to
the top and presents the frame. That is exactly how a CRT reconstructs a 2-D
picture from a 1-D signal — and why your sync timing matters.

The black band on the left of the picture is the horizontal blanking (sync +
back porch); the visible 256×240 area sits inside it, just like on real
hardware and in the 8bitworkshop simulator.

## From test pattern to CPU

The same harness handles everything 8bitworkshop's verilog-vga platform does,
because they all share this interface:
- **Test patterns / static graphics** — combinational logic on `hpos`/`vpos`.
- **Sprites & scrolling / a racing game** — add registers, RAM, a frame
  counter (see `top.v` for the vsync-edge counter pattern), and player inputs
  via `switches`.
- **A whole CPU + display** — instantiate your CPU, point its video logic at
  `hpos`/`vpos`, drive `rgb`. It is just more Verilog feeding the same outputs.

## Notes / limitations
- One pixel = one `posedge clk`. If your design uses a separate slower CPU
  clock, derive it from `clk` inside the Verilog (a clock divider), as the
  8bitworkshop examples do.
- This is cycle-accurate simulation, not a waveform/scope view. If you want
  signal waveforms too, Verilator can dump VCD (`--trace`) which you can open
  in GTKWave.
- `frame.ppm` opens in most image viewers; convert with
  `pnmtopng frame.ppm > frame.png` or ImageMagick `convert`.

## License
The harness (`crt.h`, `main_*.cpp`, `Makefile`) and the sample `top.v` /
`hvsync_generator.v` here are original and free for you to use and modify.
8bitworkshop's own sample `.v` files are separately licensed — write your own
or follow their repository's terms; this project does not include them.
