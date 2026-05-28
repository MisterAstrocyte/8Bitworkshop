// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(hsync,0,0);
        VL_OUT8(vsync,0,0);
        VL_IN8(switches,7,0);
        CData/*2:0*/ top__DOT____VlemCall_9__tilefn;
        CData/*2:0*/ top__DOT____VlemCall_8__tilefn;
        CData/*7:0*/ top__DOT__dir;
        CData/*2:0*/ top__DOT__hitid;
        CData/*0:0*/ top__DOT__side;
        CData/*0:0*/ top__DOT__hvsync__DOT__end_of_line;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __VicoPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        SData/*8:0*/ top__DOT__hpos;
        SData/*8:0*/ top__DOT__vpos;
        SData/*8:0*/ top__DOT__prev_vpos;
        VL_OUT(rgb,23,0);
        IData/*31:0*/ top__DOT____VlemCall_11__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_10__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_7__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_6__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_5__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_4__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_3__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_2__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_1__mulfx;
        IData/*31:0*/ top__DOT____VlemCall_0__mulfx;
        IData/*31:0*/ top__DOT__px;
        IData/*31:0*/ top__DOT__py;
        IData/*31:0*/ top__DOT__col;
        IData/*31:0*/ top__DOT__dvx;
        IData/*31:0*/ top__DOT__dvy;
        IData/*31:0*/ top__DOT__svx;
        IData/*31:0*/ top__DOT__svy;
        IData/*31:0*/ top__DOT__mvx;
        IData/*31:0*/ top__DOT__mvy;
        IData/*31:0*/ top__DOT__nx;
        IData/*31:0*/ top__DOT__ny;
        IData/*31:0*/ top__DOT__mstep;
        IData/*31:0*/ top__DOT__rqx;
        IData/*31:0*/ top__DOT__rqy;
        IData/*31:0*/ top__DOT__camX;
        IData/*31:0*/ top__DOT__rdx;
        IData/*31:0*/ top__DOT__rdy;
        IData/*31:0*/ top__DOT__ddx;
        IData/*31:0*/ top__DOT__ddy;
        IData/*31:0*/ top__DOT__sdx;
        IData/*31:0*/ top__DOT__sdy;
        IData/*31:0*/ top__DOT__fr;
        IData/*31:0*/ top__DOT__perp;
        IData/*31:0*/ top__DOT__mapx;
        IData/*31:0*/ top__DOT__mapy;
        IData/*31:0*/ top__DOT__stepx;
        IData/*31:0*/ top__DOT__stepy;
        IData/*31:0*/ top__DOT__lineH;
        IData/*31:0*/ top__DOT__top_i;
        IData/*31:0*/ top__DOT__bot_i;
        IData/*31:0*/ top__DOT__shade;
        IData/*31:0*/ top__DOT__fade;
    };
    struct {
        IData/*31:0*/ top__DOT__cr;
        IData/*31:0*/ top__DOT__cg;
        IData/*31:0*/ top__DOT__cb;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ top__DOT__mulfx__Vstatic__t;
        QData/*63:0*/ top__DOT__t64;
        VlUnpacked<CData/*2:0*/, 256> top__DOT__world;
        VlUnpacked<IData/*31:0*/, 256> top__DOT__sin_lut;
        VlUnpacked<IData/*31:0*/, 256> top__DOT__cos_lut;
        VlUnpacked<SData/*8:0*/, 256> top__DOT__col_top;
        VlUnpacked<SData/*8:0*/, 256> top__DOT__col_bot;
        VlUnpacked<IData/*23:0*/, 256> top__DOT__col_rgb;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    double top__DOT__ang;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
