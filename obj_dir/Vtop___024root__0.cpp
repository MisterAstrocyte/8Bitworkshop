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
    CData/*0:0*/ top__DOT__display_on;
    top__DOT__display_on = 0;
    CData/*7:0*/ top__DOT__box_x;
    top__DOT__box_x = 0;
    CData/*7:0*/ top__DOT__box_y;
    top__DOT__box_y = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    SData/*8:0*/ __Vdly__top__DOT__frame;
    __Vdly__top__DOT__frame = 0;
    // Body
    __Vdly__top__DOT__frame = vlSelfRef.top__DOT__frame;
    if (vlSelfRef.reset) {
        __Vdly__top__DOT__frame = 0U;
    } else if (((IData)(vlSelfRef.vsync) & (~ (IData)(vlSelfRef.top__DOT__vsync_d)))) {
        __Vdly__top__DOT__frame = (0x000001ffU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.top__DOT__frame)));
    }
    vlSelfRef.hsync = ((0x0107U <= (IData)(vlSelfRef.top__DOT__hpos)) 
                       & (0x011dU >= (IData)(vlSelfRef.top__DOT__hpos)));
    vlSelfRef.top__DOT__frame = __Vdly__top__DOT__frame;
    top__DOT__box_x = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.top__DOT__frame))
                                       ? ((IData)(0xffU) 
                                          - (0x000000feU 
                                             & ((IData)(vlSelfRef.top__DOT__frame) 
                                                << 1U)))
                                       : (0x000000feU 
                                          & ((IData)(vlSelfRef.top__DOT__frame) 
                                             << 1U))));
    top__DOT__box_y = (0x000000ffU & ((IData)(vlSelfRef.top__DOT__frame) 
                                      + (0x0000007fU 
                                         & (IData)(vlSelfRef.top__DOT__frame))));
    vlSelfRef.top__DOT__vsync_d = vlSelfRef.vsync;
    if (vlSelfRef.top__DOT__hvsync__DOT__end_of_line) {
        vlSelfRef.top__DOT__hpos = 0U;
        vlSelfRef.vsync = ((0x00feU <= (IData)(vlSelfRef.top__DOT__vpos)) 
                           & (0x00ffU >= (IData)(vlSelfRef.top__DOT__vpos)));
        vlSelfRef.top__DOT__vpos = (((IData)(vlSelfRef.reset) 
                                     | (0x0103U == (IData)(vlSelfRef.top__DOT__vpos)))
                                     ? 0U : (0x000001ffU 
                                             & ((IData)(1U) 
                                                + (IData)(vlSelfRef.top__DOT__vpos))));
    } else {
        vlSelfRef.top__DOT__hpos = (0x000001ffU & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.top__DOT__hpos)));
    }
    vlSelfRef.top__DOT__hvsync__DOT__end_of_line = 
        ((IData)(vlSelfRef.reset) | (0x0134U == (IData)(vlSelfRef.top__DOT__hpos)));
    top__DOT__display_on = ((0x0100U > (IData)(vlSelfRef.top__DOT__hpos)) 
                            & (0x00f0U > (IData)(vlSelfRef.top__DOT__vpos)));
    __VdfgRegularize_h6e95ff9d_0_0 = ((((IData)(vlSelfRef.top__DOT__hpos) 
                                        >= (IData)(top__DOT__box_x)) 
                                       & (((IData)(vlSelfRef.top__DOT__hpos) 
                                           < ((IData)(0x00000010U) 
                                              + (IData)(top__DOT__box_x))) 
                                          & (((IData)(vlSelfRef.top__DOT__vpos) 
                                              >= (IData)(top__DOT__box_y)) 
                                             & ((IData)(vlSelfRef.top__DOT__vpos) 
                                                < ((IData)(0x00000010U) 
                                                   + (IData)(top__DOT__box_y)))))) 
                                      | ((0U == (IData)(vlSelfRef.top__DOT__hpos)) 
                                         | ((0x00ffU 
                                             == (IData)(vlSelfRef.top__DOT__hpos)) 
                                            | ((0U 
                                                == (IData)(vlSelfRef.top__DOT__vpos)) 
                                               | (0x00efU 
                                                  == (IData)(vlSelfRef.top__DOT__vpos))))));
    vlSelfRef.rgb = ((((((IData)(vlSelfRef.top__DOT__hpos) 
                         >> 7U) | (IData)(__VdfgRegularize_h6e95ff9d_0_0)) 
                       & (IData)(top__DOT__display_on)) 
                      << 2U) | (3U & ((((IData)(vlSelfRef.top__DOT__hpos) 
                                        >> 5U) | (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_0)))) 
                                      & (- (IData)((IData)(top__DOT__display_on))))));
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vinline__nba_sequent__TOP__0_top__DOT__display_on;
    __Vinline__nba_sequent__TOP__0_top__DOT__display_on = 0;
    CData/*7:0*/ __Vinline__nba_sequent__TOP__0_top__DOT__box_x;
    __Vinline__nba_sequent__TOP__0_top__DOT__box_x = 0;
    CData/*7:0*/ __Vinline__nba_sequent__TOP__0_top__DOT__box_y;
    __Vinline__nba_sequent__TOP__0_top__DOT__box_y = 0;
    CData/*0:0*/ __Vinline__nba_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0;
    __Vinline__nba_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0 = 0;
    SData/*8:0*/ __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame;
    __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame = 0;
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame 
            = vlSelfRef.top__DOT__frame;
        if (vlSelfRef.reset) {
            __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame = 0U;
        } else if (((IData)(vlSelfRef.vsync) & (~ (IData)(vlSelfRef.top__DOT__vsync_d)))) {
            __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame 
                = (0x000001ffU & ((IData)(1U) + (IData)(vlSelfRef.top__DOT__frame)));
        }
        vlSelfRef.hsync = ((0x0107U <= (IData)(vlSelfRef.top__DOT__hpos)) 
                           & (0x011dU >= (IData)(vlSelfRef.top__DOT__hpos)));
        vlSelfRef.top__DOT__frame = __Vinline__nba_sequent__TOP__0___Vdly__top__DOT__frame;
        __Vinline__nba_sequent__TOP__0_top__DOT__box_x 
            = (0x000000ffU & ((0x00000080U & (IData)(vlSelfRef.top__DOT__frame))
                               ? ((IData)(0xffU) - 
                                  (0x000000feU & ((IData)(vlSelfRef.top__DOT__frame) 
                                                  << 1U)))
                               : (0x000000feU & ((IData)(vlSelfRef.top__DOT__frame) 
                                                 << 1U))));
        __Vinline__nba_sequent__TOP__0_top__DOT__box_y 
            = (0x000000ffU & ((IData)(vlSelfRef.top__DOT__frame) 
                              + (0x0000007fU & (IData)(vlSelfRef.top__DOT__frame))));
        vlSelfRef.top__DOT__vsync_d = vlSelfRef.vsync;
        if (vlSelfRef.top__DOT__hvsync__DOT__end_of_line) {
            vlSelfRef.top__DOT__hpos = 0U;
            vlSelfRef.vsync = ((0x00feU <= (IData)(vlSelfRef.top__DOT__vpos)) 
                               & (0x00ffU >= (IData)(vlSelfRef.top__DOT__vpos)));
            vlSelfRef.top__DOT__vpos = (((IData)(vlSelfRef.reset) 
                                         | (0x0103U 
                                            == (IData)(vlSelfRef.top__DOT__vpos)))
                                         ? 0U : (0x000001ffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelfRef.top__DOT__vpos))));
        } else {
            vlSelfRef.top__DOT__hpos = (0x000001ffU 
                                        & ((IData)(1U) 
                                           + (IData)(vlSelfRef.top__DOT__hpos)));
        }
        vlSelfRef.top__DOT__hvsync__DOT__end_of_line 
            = ((IData)(vlSelfRef.reset) | (0x0134U 
                                           == (IData)(vlSelfRef.top__DOT__hpos)));
        __Vinline__nba_sequent__TOP__0_top__DOT__display_on 
            = ((0x0100U > (IData)(vlSelfRef.top__DOT__hpos)) 
               & (0x00f0U > (IData)(vlSelfRef.top__DOT__vpos)));
        __Vinline__nba_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0 
            = ((((IData)(vlSelfRef.top__DOT__hpos) 
                 >= __Vinline__nba_sequent__TOP__0_top__DOT__box_x) 
                & (((IData)(vlSelfRef.top__DOT__hpos) 
                    < ((IData)(0x00000010U) + (IData)(__Vinline__nba_sequent__TOP__0_top__DOT__box_x))) 
                   & (((IData)(vlSelfRef.top__DOT__vpos) 
                       >= __Vinline__nba_sequent__TOP__0_top__DOT__box_y) 
                      & ((IData)(vlSelfRef.top__DOT__vpos) 
                         < ((IData)(0x00000010U) + (IData)(__Vinline__nba_sequent__TOP__0_top__DOT__box_y)))))) 
               | ((0U == (IData)(vlSelfRef.top__DOT__hpos)) 
                  | ((0x00ffU == (IData)(vlSelfRef.top__DOT__hpos)) 
                     | ((0U == (IData)(vlSelfRef.top__DOT__vpos)) 
                        | (0x00efU == (IData)(vlSelfRef.top__DOT__vpos))))));
        vlSelfRef.rgb = ((((((IData)(vlSelfRef.top__DOT__hpos) 
                             >> 7U) | __Vinline__nba_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0) 
                           & __Vinline__nba_sequent__TOP__0_top__DOT__display_on) 
                          << 2U) | (3U & ((((IData)(vlSelfRef.top__DOT__hpos) 
                                            >> 5U) 
                                           | (- (IData)(__Vinline__nba_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0))) 
                                          & (- (IData)(__Vinline__nba_sequent__TOP__0_top__DOT__display_on)))));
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
            VL_FATAL_MT("top.v", 14, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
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
            VL_FATAL_MT("top.v", 14, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("top.v", 14, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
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
