// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("top.v", 14, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtop___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vtop___024root___eval_triggers_vec__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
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
    // Body
    vlSelfRef.top__DOT__hvsync__DOT__end_of_line = 
        ((IData)(vlSelfRef.reset) | (0x0134U == (IData)(vlSelfRef.top__DOT__hpos)));
    top__DOT__display_on = ((0x0100U > (IData)(vlSelfRef.top__DOT__hpos)) 
                            & (0x00f0U > (IData)(vlSelfRef.top__DOT__vpos)));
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

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vinline__stl_sequent__TOP__0_top__DOT__display_on;
    __Vinline__stl_sequent__TOP__0_top__DOT__display_on = 0;
    CData/*7:0*/ __Vinline__stl_sequent__TOP__0_top__DOT__box_x;
    __Vinline__stl_sequent__TOP__0_top__DOT__box_x = 0;
    CData/*7:0*/ __Vinline__stl_sequent__TOP__0_top__DOT__box_y;
    __Vinline__stl_sequent__TOP__0_top__DOT__box_y = 0;
    CData/*0:0*/ __Vinline__stl_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0;
    __Vinline__stl_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0 = 0;
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        vlSelfRef.top__DOT__hvsync__DOT__end_of_line 
            = ((IData)(vlSelfRef.reset) | (0x0134U 
                                           == (IData)(vlSelfRef.top__DOT__hpos)));
        __Vinline__stl_sequent__TOP__0_top__DOT__display_on 
            = ((0x0100U > (IData)(vlSelfRef.top__DOT__hpos)) 
               & (0x00f0U > (IData)(vlSelfRef.top__DOT__vpos)));
        __Vinline__stl_sequent__TOP__0_top__DOT__box_x 
            = (0x000000ffU & ((0x00000080U & (IData)(vlSelfRef.top__DOT__frame))
                               ? ((IData)(0xffU) - 
                                  (0x000000feU & ((IData)(vlSelfRef.top__DOT__frame) 
                                                  << 1U)))
                               : (0x000000feU & ((IData)(vlSelfRef.top__DOT__frame) 
                                                 << 1U))));
        __Vinline__stl_sequent__TOP__0_top__DOT__box_y 
            = (0x000000ffU & ((IData)(vlSelfRef.top__DOT__frame) 
                              + (0x0000007fU & (IData)(vlSelfRef.top__DOT__frame))));
        __Vinline__stl_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0 
            = ((((IData)(vlSelfRef.top__DOT__hpos) 
                 >= __Vinline__stl_sequent__TOP__0_top__DOT__box_x) 
                & (((IData)(vlSelfRef.top__DOT__hpos) 
                    < ((IData)(0x00000010U) + (IData)(__Vinline__stl_sequent__TOP__0_top__DOT__box_x))) 
                   & (((IData)(vlSelfRef.top__DOT__vpos) 
                       >= __Vinline__stl_sequent__TOP__0_top__DOT__box_y) 
                      & ((IData)(vlSelfRef.top__DOT__vpos) 
                         < ((IData)(0x00000010U) + (IData)(__Vinline__stl_sequent__TOP__0_top__DOT__box_y)))))) 
               | ((0U == (IData)(vlSelfRef.top__DOT__hpos)) 
                  | ((0x00ffU == (IData)(vlSelfRef.top__DOT__hpos)) 
                     | ((0U == (IData)(vlSelfRef.top__DOT__vpos)) 
                        | (0x00efU == (IData)(vlSelfRef.top__DOT__vpos))))));
        vlSelfRef.rgb = ((((((IData)(vlSelfRef.top__DOT__hpos) 
                             >> 7U) | __Vinline__stl_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0) 
                           & __Vinline__stl_sequent__TOP__0_top__DOT__display_on) 
                          << 2U) | (3U & ((((IData)(vlSelfRef.top__DOT__hpos) 
                                            >> 5U) 
                                           | (- (IData)(__Vinline__stl_sequent__TOP__0___VdfgRegularize_h6e95ff9d_0_0))) 
                                          & (- (IData)(__Vinline__stl_sequent__TOP__0_top__DOT__display_on)))));
    }
}

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = 0;
    vlSelf->reset = 0;
    vlSelf->hsync = 0;
    vlSelf->vsync = 0;
    vlSelf->rgb = 0;
    vlSelf->top__DOT__hpos = 0;
    vlSelf->top__DOT__vpos = 0;
    vlSelf->top__DOT__frame = 0;
    vlSelf->top__DOT__vsync_d = 0;
    vlSelf->top__DOT__hvsync__DOT__end_of_line = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
