// crt.h
// ---------------------------------------------------------------------------
// Simulated CRT beam-racer, shared by the headless and SDL front-ends.
//
// On every pixel clock we are handed the current hsync / vsync / rgb values.
// We paint the rgb colour at the current beam position, advance the beam one
// column, and use the rising edges of hsync / vsync to wrap to the next line
// and the next frame -- exactly how a real CRT reconstructs a 2-D image from
// a 1-D signal. This is the same idea 8bitworkshop uses.
// ---------------------------------------------------------------------------
#ifndef CRT_H
#define CRT_H
#include <cstdint>
#include <cstring>

// Generous framebuffer: covers shortened sim scanlines (~309) and full
// FPGA-length scanlines (381), plus ~262 lines, with room to spare.
static const int FB_W = 512;
static const int FB_H = 320;

struct CRT {
    uint32_t fb[FB_W * FB_H]; // 0xAARRGGBB
    int x = 0, y = 0;
    int prev_hs = 0, prev_vs = 0;
    int maxx = 1, maxy = 1;   // extent actually drawn this frame
    int cur_maxx = 0, cur_maxy = 0;
    bool packed = false;      // false: 3-bit {b,g,r}; true: 0xRRGGBB in low 24 bits

    CRT() { std::memset(fb, 0, sizeof(fb)); }

    static inline uint32_t expand3(uint32_t v) {
        uint32_t r = (v & 1) ? 0xff : 0;
        uint32_t g = (v & 2) ? 0xff : 0;
        uint32_t b = (v & 4) ? 0xff : 0;
        return 0xff000000u | (r << 16) | (g << 8) | b;
    }

    // Returns true when a full frame just completed (rising edge of vsync).
    bool tick(int hs, int vs, uint32_t rgb) {
        if (rgb > 7u) packed = true;
        uint32_t col = packed ? (0xff000000u | (rgb & 0x00ffffffu)) : expand3(rgb);

        if (x >= 0 && x < FB_W && y >= 0 && y < FB_H)
            fb[y * FB_W + x] = col;
        if (x > cur_maxx) cur_maxx = x;
        if (y > cur_maxy) cur_maxy = y;
        x++;

        if (hs && !prev_hs) { x = 0; y++; }   // end of scanline
        bool frame_done = false;
        if (vs && !prev_vs) {                 // end of frame
            y = 0;
            maxx = cur_maxx > 0 ? cur_maxx + 1 : 1;
            maxy = cur_maxy > 0 ? cur_maxy + 1 : 1;
            cur_maxx = cur_maxy = 0;
            frame_done = true;
        }
        prev_hs = hs;
        prev_vs = vs;
        return frame_done;
    }
};
#endif // CRT_H
