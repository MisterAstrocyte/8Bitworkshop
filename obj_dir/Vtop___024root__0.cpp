// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_triggers_vec__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top__DOT__hvsync__DOT__end_of_line = 
        ((IData)(vlSelfRef.reset) | (0x0134U == (IData)(vlSelfRef.top__DOT__hpos)));
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        vlSelfRef.top__DOT__hvsync__DOT__end_of_line 
            = ((IData)(vlSelfRef.reset) | (0x0134U 
                                           == (IData)(vlSelfRef.top__DOT__hpos)));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_triggers_vec__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clk) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__16__a;
    __Vfunc_top__DOT__mulfx__16__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__16__b;
    __Vfunc_top__DOT__mulfx__16__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__17__a;
    __Vfunc_top__DOT__mulfx__17__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__17__b;
    __Vfunc_top__DOT__mulfx__17__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__18__a;
    __Vfunc_top__DOT__mulfx__18__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__18__b;
    __Vfunc_top__DOT__mulfx__18__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__19__a;
    __Vfunc_top__DOT__mulfx__19__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__19__b;
    __Vfunc_top__DOT__mulfx__19__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__20__a;
    __Vfunc_top__DOT__mulfx__20__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__20__b;
    __Vfunc_top__DOT__mulfx__20__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__21__a;
    __Vfunc_top__DOT__mulfx__21__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__21__b;
    __Vfunc_top__DOT__mulfx__21__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__22__a;
    __Vfunc_top__DOT__mulfx__22__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__22__b;
    __Vfunc_top__DOT__mulfx__22__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__23__a;
    __Vfunc_top__DOT__mulfx__23__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__23__b;
    __Vfunc_top__DOT__mulfx__23__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__24__tx;
    __Vfunc_top__DOT__tilefn__24__tx = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__24__ty;
    __Vfunc_top__DOT__tilefn__24__ty = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__25__tx;
    __Vfunc_top__DOT__tilefn__25__tx = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__25__ty;
    __Vfunc_top__DOT__tilefn__25__ty = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__26__Vfuncout;
    __Vfunc_top__DOT__mulfx__26__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__26__a;
    __Vfunc_top__DOT__mulfx__26__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__26__b;
    __Vfunc_top__DOT__mulfx__26__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__27__a;
    __Vfunc_top__DOT__mulfx__27__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__27__b;
    __Vfunc_top__DOT__mulfx__27__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__28__a;
    __Vfunc_top__DOT__mulfx__28__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__28__b;
    __Vfunc_top__DOT__mulfx__28__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__29__Vfuncout;
    __Vfunc_top__DOT__mulfx__29__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__29__a;
    __Vfunc_top__DOT__mulfx__29__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__29__b;
    __Vfunc_top__DOT__mulfx__29__b = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__30__Vfuncout;
    __Vfunc_top__DOT__mulfx__30__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__30__a;
    __Vfunc_top__DOT__mulfx__30__a = 0;
    IData/*31:0*/ __Vfunc_top__DOT__mulfx__30__b;
    __Vfunc_top__DOT__mulfx__30__b = 0;
    CData/*2:0*/ __Vfunc_top__DOT__tilefn__31__Vfuncout;
    __Vfunc_top__DOT__tilefn__31__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__31__tx;
    __Vfunc_top__DOT__tilefn__31__tx = 0;
    IData/*31:0*/ __Vfunc_top__DOT__tilefn__31__ty;
    __Vfunc_top__DOT__tilefn__31__ty = 0;
    SData/*8:0*/ __Vdly__top__DOT__vpos;
    __Vdly__top__DOT__vpos = 0;
    // Body
    __Vdly__top__DOT__vpos = vlSelfRef.top__DOT__vpos;
    if (vlSelfRef.reset) {
        vlSelfRef.top__DOT__px = 0x00018000U;
        vlSelfRef.top__DOT__py = 0x00018000U;
        vlSelfRef.top__DOT__dir = 0U;
    } else if (((0x00f0U == (IData)(vlSelfRef.top__DOT__vpos)) 
                & (0x00f0U != (IData)(vlSelfRef.top__DOT__prev_vpos)))) {
        vlSelfRef.top__DOT__mstep = ((0x00000040U & (IData)(vlSelfRef.switches))
                                      ? 0x00001c28U
                                      : 0x00000f5cU);
        vlSelfRef.top__DOT__dvx = vlSelfRef.top__DOT__cos_lut
            [vlSelfRef.top__DOT__dir];
        vlSelfRef.top__DOT__dvy = vlSelfRef.top__DOT__sin_lut
            [vlSelfRef.top__DOT__dir];
        vlSelfRef.top__DOT__svx = vlSelfRef.top__DOT__cos_lut
            [(0x000000ffU & ((IData)(0x40U) + (IData)(vlSelfRef.top__DOT__dir)))];
        vlSelfRef.top__DOT__svy = vlSelfRef.top__DOT__sin_lut
            [(0x000000ffU & ((IData)(0x40U) + (IData)(vlSelfRef.top__DOT__dir)))];
        vlSelfRef.top__DOT__mvx = 0U;
        vlSelfRef.top__DOT__mvy = 0U;
        if ((1U & (IData)(vlSelfRef.switches))) {
            __Vfunc_top__DOT__mulfx__16__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__16__a = vlSelfRef.top__DOT__dvx;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__16__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__16__b));
            vlSelfRef.top__DOT____VlemCall_0__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvx = (vlSelfRef.top__DOT__mvx 
                                       + vlSelfRef.top__DOT____VlemCall_0__mulfx);
            __Vfunc_top__DOT__mulfx__17__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__17__a = vlSelfRef.top__DOT__dvy;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__17__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__17__b));
            vlSelfRef.top__DOT____VlemCall_1__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvy = (vlSelfRef.top__DOT__mvy 
                                       + vlSelfRef.top__DOT____VlemCall_1__mulfx);
        }
        if ((2U & (IData)(vlSelfRef.switches))) {
            __Vfunc_top__DOT__mulfx__18__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__18__a = vlSelfRef.top__DOT__dvx;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__18__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__18__b));
            vlSelfRef.top__DOT____VlemCall_2__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvx = (vlSelfRef.top__DOT__mvx 
                                       - vlSelfRef.top__DOT____VlemCall_2__mulfx);
            __Vfunc_top__DOT__mulfx__19__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__19__a = vlSelfRef.top__DOT__dvy;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__19__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__19__b));
            vlSelfRef.top__DOT____VlemCall_3__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvy = (vlSelfRef.top__DOT__mvy 
                                       - vlSelfRef.top__DOT____VlemCall_3__mulfx);
        }
        if ((0x00000010U & (IData)(vlSelfRef.switches))) {
            __Vfunc_top__DOT__mulfx__20__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__20__a = vlSelfRef.top__DOT__svx;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__20__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__20__b));
            vlSelfRef.top__DOT____VlemCall_4__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvx = (vlSelfRef.top__DOT__mvx 
                                       - vlSelfRef.top__DOT____VlemCall_4__mulfx);
            __Vfunc_top__DOT__mulfx__21__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__21__a = vlSelfRef.top__DOT__svy;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__21__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__21__b));
            vlSelfRef.top__DOT____VlemCall_5__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvy = (vlSelfRef.top__DOT__mvy 
                                       - vlSelfRef.top__DOT____VlemCall_5__mulfx);
        }
        if ((0x00000020U & (IData)(vlSelfRef.switches))) {
            __Vfunc_top__DOT__mulfx__22__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__22__a = vlSelfRef.top__DOT__svx;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__22__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__22__b));
            vlSelfRef.top__DOT____VlemCall_6__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvx = (vlSelfRef.top__DOT__mvx 
                                       + vlSelfRef.top__DOT____VlemCall_6__mulfx);
            __Vfunc_top__DOT__mulfx__23__b = vlSelfRef.top__DOT__mstep;
            __Vfunc_top__DOT__mulfx__23__a = vlSelfRef.top__DOT__svy;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__23__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__23__b));
            vlSelfRef.top__DOT____VlemCall_7__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__mvy = (vlSelfRef.top__DOT__mvy 
                                       + vlSelfRef.top__DOT____VlemCall_7__mulfx);
        }
        vlSelfRef.top__DOT__nx = (vlSelfRef.top__DOT__px 
                                  + vlSelfRef.top__DOT__mvx);
        vlSelfRef.top__DOT__ny = (vlSelfRef.top__DOT__py 
                                  + vlSelfRef.top__DOT__mvy);
        vlSelfRef.top__DOT__rqx = (VL_LTES_III(32, 0U, vlSelfRef.top__DOT__mvx)
                                    ? 0x00003333U : 0xffffcccdU);
        __Vfunc_top__DOT__tilefn__24__ty = VL_SHIFTRS_III(32,32,32, vlSelfRef.top__DOT__py, 0x00000010U);
        __Vfunc_top__DOT__tilefn__24__tx = VL_SHIFTRS_III(32,32,32, 
                                                          (vlSelfRef.top__DOT__nx 
                                                           + vlSelfRef.top__DOT__rqx), 0x00000010U);
        vlSelfRef.top__DOT____VlemCall_8__tilefn = 
            ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__24__tx) 
                | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__24__ty)) 
               | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__24__tx)) 
              | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__24__ty))
              ? 1U : vlSelfRef.top__DOT__world[(0x000000ffU 
                                                & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__24__ty) 
                                                   + __Vfunc_top__DOT__tilefn__24__tx))]);
        if ((0U == (IData)(vlSelfRef.top__DOT____VlemCall_8__tilefn))) {
            vlSelfRef.top__DOT__px = vlSelfRef.top__DOT__nx;
        }
        vlSelfRef.top__DOT__rqy = (VL_LTES_III(32, 0U, vlSelfRef.top__DOT__mvy)
                                    ? 0x00003333U : 0xffffcccdU);
        __Vfunc_top__DOT__tilefn__25__ty = VL_SHIFTRS_III(32,32,32, 
                                                          (vlSelfRef.top__DOT__ny 
                                                           + vlSelfRef.top__DOT__rqy), 0x00000010U);
        __Vfunc_top__DOT__tilefn__25__tx = VL_SHIFTRS_III(32,32,32, vlSelfRef.top__DOT__px, 0x00000010U);
        vlSelfRef.top__DOT____VlemCall_9__tilefn = 
            ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__25__tx) 
                | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__25__ty)) 
               | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__25__tx)) 
              | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__25__ty))
              ? 1U : vlSelfRef.top__DOT__world[(0x000000ffU 
                                                & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__25__ty) 
                                                   + __Vfunc_top__DOT__tilefn__25__tx))]);
        if ((0U == (IData)(vlSelfRef.top__DOT____VlemCall_9__tilefn))) {
            vlSelfRef.top__DOT__py = vlSelfRef.top__DOT__ny;
        }
        if ((4U & (IData)(vlSelfRef.switches))) {
            vlSelfRef.top__DOT__dir = (0x000000ffU 
                                       & ((IData)(vlSelfRef.top__DOT__dir) 
                                          - (IData)(2U)));
        }
        if ((8U & (IData)(vlSelfRef.switches))) {
            vlSelfRef.top__DOT__dir = (0x000000ffU 
                                       & ((IData)(2U) 
                                          + (IData)(vlSelfRef.top__DOT__dir)));
        }
        vlSelfRef.top__DOT__col = 0U;
        while (VL_GTS_III(32, 0x00000100U, vlSelfRef.top__DOT__col)) {
            __Vfunc_top__DOT__mulfx__26__b = 0x000093cdU;
            __Vfunc_top__DOT__mulfx__26__a = VL_MULS_III(32, (IData)(0x00000200U), 
                                                         (vlSelfRef.top__DOT__col 
                                                          - (IData)(0x00000080U)));
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__26__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__26__b));
            __Vfunc_top__DOT__mulfx__26__Vfuncout = (IData)(
                                                            VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__camX = __Vfunc_top__DOT__mulfx__26__Vfuncout;
            __Vfunc_top__DOT__mulfx__27__b = vlSelfRef.top__DOT__camX;
            __Vfunc_top__DOT__mulfx__27__a = vlSelfRef.top__DOT__sin_lut
                [vlSelfRef.top__DOT__dir];
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__27__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__27__b));
            vlSelfRef.top__DOT____VlemCall_10__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__rdx = (vlSelfRef.top__DOT__cos_lut
                                       [vlSelfRef.top__DOT__dir] 
                                       - vlSelfRef.top__DOT____VlemCall_10__mulfx);
            __Vfunc_top__DOT__mulfx__28__b = vlSelfRef.top__DOT__camX;
            __Vfunc_top__DOT__mulfx__28__a = vlSelfRef.top__DOT__cos_lut
                [vlSelfRef.top__DOT__dir];
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__28__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__28__b));
            vlSelfRef.top__DOT____VlemCall_11__mulfx 
                = (IData)(VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__rdy = (vlSelfRef.top__DOT__sin_lut
                                       [vlSelfRef.top__DOT__dir] 
                                       + vlSelfRef.top__DOT____VlemCall_11__mulfx);
            if ((0U == vlSelfRef.top__DOT__rdx)) {
                vlSelfRef.top__DOT__ddx = 0x3fffffffU;
            } else {
                vlSelfRef.top__DOT__t64 = VL_DIVS_QQQ(64, 0x0000000100000000ULL, 
                                                      VL_EXTENDS_QI(64,32, vlSelfRef.top__DOT__rdx));
                if (VL_GTS_IQQ(64, 0ULL, vlSelfRef.top__DOT__t64)) {
                    vlSelfRef.top__DOT__t64 = (- vlSelfRef.top__DOT__t64);
                }
                if (VL_LTS_IQQ(64, 0x000000003fffffffULL, vlSelfRef.top__DOT__t64)) {
                    vlSelfRef.top__DOT__t64 = 0x000000003fffffffULL;
                }
                vlSelfRef.top__DOT__ddx = (IData)(vlSelfRef.top__DOT__t64);
            }
            if ((0U == vlSelfRef.top__DOT__rdy)) {
                vlSelfRef.top__DOT__ddy = 0x3fffffffU;
            } else {
                vlSelfRef.top__DOT__t64 = VL_DIVS_QQQ(64, 0x0000000100000000ULL, 
                                                      VL_EXTENDS_QI(64,32, vlSelfRef.top__DOT__rdy));
                if (VL_GTS_IQQ(64, 0ULL, vlSelfRef.top__DOT__t64)) {
                    vlSelfRef.top__DOT__t64 = (- vlSelfRef.top__DOT__t64);
                }
                if (VL_LTS_IQQ(64, 0x000000003fffffffULL, vlSelfRef.top__DOT__t64)) {
                    vlSelfRef.top__DOT__t64 = 0x000000003fffffffULL;
                }
                vlSelfRef.top__DOT__ddy = (IData)(vlSelfRef.top__DOT__t64);
            }
            vlSelfRef.top__DOT__mapx = VL_SHIFTRS_III(32,32,32, vlSelfRef.top__DOT__px, 0x00000010U);
            vlSelfRef.top__DOT__mapy = VL_SHIFTRS_III(32,32,32, vlSelfRef.top__DOT__py, 0x00000010U);
            if (VL_GTS_III(32, 0U, vlSelfRef.top__DOT__rdx)) {
                vlSelfRef.top__DOT__stepx = 0xffffffffU;
                vlSelfRef.top__DOT__fr = (vlSelfRef.top__DOT__px 
                                          - VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__mapx, 0x00000010U));
            } else {
                vlSelfRef.top__DOT__stepx = 1U;
                vlSelfRef.top__DOT__fr = (((IData)(0x00010000U) 
                                           + VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__mapx, 0x00000010U)) 
                                          - vlSelfRef.top__DOT__px);
            }
            __Vfunc_top__DOT__mulfx__29__b = vlSelfRef.top__DOT__ddx;
            __Vfunc_top__DOT__mulfx__29__a = vlSelfRef.top__DOT__fr;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__29__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__29__b));
            __Vfunc_top__DOT__mulfx__29__Vfuncout = (IData)(
                                                            VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__sdx = __Vfunc_top__DOT__mulfx__29__Vfuncout;
            if (VL_GTS_III(32, 0U, vlSelfRef.top__DOT__rdy)) {
                vlSelfRef.top__DOT__stepy = 0xffffffffU;
                vlSelfRef.top__DOT__fr = (vlSelfRef.top__DOT__py 
                                          - VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__mapy, 0x00000010U));
            } else {
                vlSelfRef.top__DOT__stepy = 1U;
                vlSelfRef.top__DOT__fr = (((IData)(0x00010000U) 
                                           + VL_SHIFTL_III(32,32,32, vlSelfRef.top__DOT__mapy, 0x00000010U)) 
                                          - vlSelfRef.top__DOT__py);
            }
            __Vfunc_top__DOT__mulfx__30__b = vlSelfRef.top__DOT__ddy;
            __Vfunc_top__DOT__mulfx__30__a = vlSelfRef.top__DOT__fr;
            vlSelfRef.top__DOT__mulfx__Vstatic__t = 
                VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__30__a), 
                            VL_EXTENDS_QI(64,32, __Vfunc_top__DOT__mulfx__30__b));
            __Vfunc_top__DOT__mulfx__30__Vfuncout = (IData)(
                                                            VL_SHIFTRS_QQI(64,64,32, vlSelfRef.top__DOT__mulfx__Vstatic__t, 0x00000010U));
            vlSelfRef.top__DOT__sdy = __Vfunc_top__DOT__mulfx__30__Vfuncout;
            vlSelfRef.top__DOT__hitid = 0U;
            vlSelfRef.top__DOT__side = 0U;
            if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                           + vlSelfRef.top__DOT__ddx);
                vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                            + vlSelfRef.top__DOT__stepx);
                vlSelfRef.top__DOT__side = 0U;
            } else {
                vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                           + vlSelfRef.top__DOT__ddy);
                vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                            + vlSelfRef.top__DOT__stepy);
                vlSelfRef.top__DOT__side = 1U;
            }
            __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
            __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
            __Vfunc_top__DOT__tilefn__31__Vfuncout 
                = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                      | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                     | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                    | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                    ? 1U : vlSelfRef.top__DOT__world
                   [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                    + __Vfunc_top__DOT__tilefn__31__tx))]);
            vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                if (VL_LTS_III(32, vlSelfRef.top__DOT__sdx, vlSelfRef.top__DOT__sdy)) {
                    vlSelfRef.top__DOT__sdx = (vlSelfRef.top__DOT__sdx 
                                               + vlSelfRef.top__DOT__ddx);
                    vlSelfRef.top__DOT__mapx = (vlSelfRef.top__DOT__mapx 
                                                + vlSelfRef.top__DOT__stepx);
                    vlSelfRef.top__DOT__side = 0U;
                } else {
                    vlSelfRef.top__DOT__sdy = (vlSelfRef.top__DOT__sdy 
                                               + vlSelfRef.top__DOT__ddy);
                    vlSelfRef.top__DOT__mapy = (vlSelfRef.top__DOT__mapy 
                                                + vlSelfRef.top__DOT__stepy);
                    vlSelfRef.top__DOT__side = 1U;
                }
                __Vfunc_top__DOT__tilefn__31__ty = vlSelfRef.top__DOT__mapy;
                __Vfunc_top__DOT__tilefn__31__tx = vlSelfRef.top__DOT__mapx;
                __Vfunc_top__DOT__tilefn__31__Vfuncout 
                    = ((((VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__tx) 
                          | VL_GTS_III(32, 0U, __Vfunc_top__DOT__tilefn__31__ty)) 
                         | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__tx)) 
                        | VL_LTS_III(32, 0x0000000fU, __Vfunc_top__DOT__tilefn__31__ty))
                        ? 1U : vlSelfRef.top__DOT__world
                       [(0x000000ffU & (VL_MULS_III(32, (IData)(0x00000010U), __Vfunc_top__DOT__tilefn__31__ty) 
                                        + __Vfunc_top__DOT__tilefn__31__tx))]);
                vlSelfRef.top__DOT__hitid = __Vfunc_top__DOT__tilefn__31__Vfuncout;
            }
            if ((0U == (IData)(vlSelfRef.top__DOT__hitid))) {
                vlSelfRef.top__DOT__top_i = 0x00000078U;
                vlSelfRef.top__DOT__bot_i = 0x00000078U;
                vlSelfRef.top__DOT__col_rgb[(0x000000ffU 
                                             & vlSelfRef.top__DOT__col)] = 0U;
            } else {
                vlSelfRef.top__DOT__perp = ((IData)(vlSelfRef.top__DOT__side)
                                             ? (vlSelfRef.top__DOT__sdy 
                                                - vlSelfRef.top__DOT__ddy)
                                             : (vlSelfRef.top__DOT__sdx 
                                                - vlSelfRef.top__DOT__ddx));
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.top__DOT__perp)) {
                    vlSelfRef.top__DOT__perp = 0x00000040U;
                }
                vlSelfRef.top__DOT__t64 = 0x0000000000f00000ULL;
                vlSelfRef.top__DOT__lineH = (IData)(
                                                    VL_DIVS_QQQ(64, vlSelfRef.top__DOT__t64, 
                                                                VL_EXTENDS_QI(64,32, vlSelfRef.top__DOT__perp)));
                if (VL_LTS_III(32, 0x00000fa0U, vlSelfRef.top__DOT__lineH)) {
                    vlSelfRef.top__DOT__lineH = 0x00000fa0U;
                }
                vlSelfRef.top__DOT__top_i = VL_DIVS_III(32, 
                                                        ((IData)(0x000000f0U) 
                                                         - vlSelfRef.top__DOT__lineH), (IData)(2U));
                if (VL_GTS_III(32, 0U, vlSelfRef.top__DOT__top_i)) {
                    vlSelfRef.top__DOT__top_i = 0U;
                }
                vlSelfRef.top__DOT__bot_i = VL_DIVS_III(32, 
                                                        ((IData)(0x000000f0U) 
                                                         + vlSelfRef.top__DOT__lineH), (IData)(2U));
                if (VL_LTS_III(32, 0x000000f0U, vlSelfRef.top__DOT__bot_i)) {
                    vlSelfRef.top__DOT__bot_i = 0x000000f0U;
                }
                vlSelfRef.top__DOT__fade = VL_DIVS_III(32, vlSelfRef.top__DOT__perp, (IData)(0x00000e00U));
                vlSelfRef.top__DOT__shade = ((IData)(0x00000100U) 
                                             - vlSelfRef.top__DOT__fade);
                if (VL_GTS_III(32, 0x00000040U, vlSelfRef.top__DOT__shade)) {
                    vlSelfRef.top__DOT__shade = 0x00000040U;
                }
                if (VL_LTS_III(32, 0x00000100U, vlSelfRef.top__DOT__shade)) {
                    vlSelfRef.top__DOT__shade = 0x00000100U;
                }
                if (vlSelfRef.top__DOT__side) {
                    vlSelfRef.top__DOT__shade = VL_SHIFTR_III(32,32,32, 
                                                              VL_MULS_III(32, (IData)(0x000000b8U), vlSelfRef.top__DOT__shade), 8U);
                }
                if ((4U & (IData)(vlSelfRef.top__DOT__hitid))) {
                    if ((2U & (IData)(vlSelfRef.top__DOT__hitid))) {
                        vlSelfRef.top__DOT__cr = 0x000000a0U;
                        vlSelfRef.top__DOT__cg = 0x000000a0U;
                        vlSelfRef.top__DOT__cb = 0x000000a0U;
                    } else if ((1U & (IData)(vlSelfRef.top__DOT__hitid))) {
                        vlSelfRef.top__DOT__cr = 0x000000a0U;
                        vlSelfRef.top__DOT__cg = 0x000000a0U;
                        vlSelfRef.top__DOT__cb = 0x000000a0U;
                    } else {
                        vlSelfRef.top__DOT__cr = 0x000000d2U;
                        vlSelfRef.top__DOT__cg = 0x000000b4U;
                        vlSelfRef.top__DOT__cb = 0x00000050U;
                    }
                } else if ((2U & (IData)(vlSelfRef.top__DOT__hitid))) {
                    if ((1U & (IData)(vlSelfRef.top__DOT__hitid))) {
                        vlSelfRef.top__DOT__cr = 0x0000005aU;
                        vlSelfRef.top__DOT__cg = 0x000000b4U;
                        vlSelfRef.top__DOT__cb = 0x00000078U;
                    } else {
                        vlSelfRef.top__DOT__cr = 0x000000c8U;
                        vlSelfRef.top__DOT__cg = 0x0000005aU;
                        vlSelfRef.top__DOT__cb = 0x00000046U;
                    }
                } else if ((1U & (IData)(vlSelfRef.top__DOT__hitid))) {
                    vlSelfRef.top__DOT__cr = 0x00000078U;
                    vlSelfRef.top__DOT__cg = 0x00000082U;
                    vlSelfRef.top__DOT__cb = 0x00000096U;
                } else {
                    vlSelfRef.top__DOT__cr = 0x000000a0U;
                    vlSelfRef.top__DOT__cg = 0x000000a0U;
                    vlSelfRef.top__DOT__cb = 0x000000a0U;
                }
                vlSelfRef.top__DOT__cr = VL_SHIFTR_III(32,32,32, 
                                                       VL_MULS_III(32, vlSelfRef.top__DOT__cr, vlSelfRef.top__DOT__shade), 8U);
                vlSelfRef.top__DOT__cg = VL_SHIFTR_III(32,32,32, 
                                                       VL_MULS_III(32, vlSelfRef.top__DOT__cg, vlSelfRef.top__DOT__shade), 8U);
                vlSelfRef.top__DOT__cb = VL_SHIFTR_III(32,32,32, 
                                                       VL_MULS_III(32, vlSelfRef.top__DOT__cb, vlSelfRef.top__DOT__shade), 8U);
                vlSelfRef.top__DOT__col_rgb[(0x000000ffU 
                                             & vlSelfRef.top__DOT__col)] 
                    = ((0x00ff0000U & (vlSelfRef.top__DOT__cr 
                                       << 0x00000010U)) 
                       | ((0x0000ff00U & (vlSelfRef.top__DOT__cg 
                                          << 8U)) | 
                          (0x000000ffU & vlSelfRef.top__DOT__cb)));
            }
            vlSelfRef.top__DOT__col_top[(0x000000ffU 
                                         & vlSelfRef.top__DOT__col)] 
                = (0x000001ffU & vlSelfRef.top__DOT__top_i);
            vlSelfRef.top__DOT__col_bot[(0x000000ffU 
                                         & vlSelfRef.top__DOT__col)] 
                = (0x000001ffU & vlSelfRef.top__DOT__bot_i);
            vlSelfRef.top__DOT__col = ((IData)(1U) 
                                       + vlSelfRef.top__DOT__col);
        }
    }
    vlSelfRef.hsync = ((0x0107U <= (IData)(vlSelfRef.top__DOT__hpos)) 
                       & (0x011dU >= (IData)(vlSelfRef.top__DOT__hpos)));
    if (vlSelfRef.top__DOT__hvsync__DOT__end_of_line) {
        vlSelfRef.top__DOT__hpos = 0U;
        vlSelfRef.vsync = ((0x00feU <= (IData)(vlSelfRef.top__DOT__vpos)) 
                           & (0x00ffU >= (IData)(vlSelfRef.top__DOT__vpos)));
        __Vdly__top__DOT__vpos = (((IData)(vlSelfRef.reset) 
                                   | (0x0103U == (IData)(vlSelfRef.top__DOT__vpos)))
                                   ? 0U : (0x000001ffU 
                                           & ((IData)(1U) 
                                              + (IData)(vlSelfRef.top__DOT__vpos))));
    } else {
        vlSelfRef.top__DOT__hpos = (0x000001ffU & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.top__DOT__hpos)));
    }
    vlSelfRef.top__DOT__prev_vpos = vlSelfRef.top__DOT__vpos;
    vlSelfRef.top__DOT__hvsync__DOT__end_of_line = 
        ((IData)(vlSelfRef.reset) | (0x0134U == (IData)(vlSelfRef.top__DOT__hpos)));
    vlSelfRef.top__DOT__vpos = __Vdly__top__DOT__vpos;
    vlSelfRef.rgb = ((((IData)(vlSelfRef.top__DOT__vpos) 
                       < vlSelfRef.top__DOT__col_top
                       [(0x000000ffU & (IData)(vlSelfRef.top__DOT__hpos))])
                       ? 0x000c1018U : (((IData)(vlSelfRef.top__DOT__vpos) 
                                         >= vlSelfRef.top__DOT__col_bot
                                         [(0x000000ffU 
                                           & (IData)(vlSelfRef.top__DOT__hpos))])
                                         ? 0x00181c22U
                                         : vlSelfRef.top__DOT__col_rgb
                                        [(0x000000ffU 
                                          & (IData)(vlSelfRef.top__DOT__hpos))])) 
                     & (- (IData)(((0x0100U > (IData)(vlSelfRef.top__DOT__hpos)) 
                                   & (0x00f0U > (IData)(vlSelfRef.top__DOT__vpos))))));
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("raycast.v", 39, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vtop___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("raycast.v", 39, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("raycast.v", 39, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vtop___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtop___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
}
#endif  // VL_DEBUG
