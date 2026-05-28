// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->top__DOT__mulfx__Vstatic__t = 0;
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->top__DOT__mulfx__Vstatic__t = 0;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ top__DOT__i;
    top__DOT__i = 0;
    // Body
    vlSelfRef.top__DOT__world[0U] = 1U;
    vlSelfRef.top__DOT__world[1U] = 1U;
    vlSelfRef.top__DOT__world[2U] = 1U;
    vlSelfRef.top__DOT__world[3U] = 1U;
    vlSelfRef.top__DOT__world[4U] = 1U;
    vlSelfRef.top__DOT__world[5U] = 1U;
    vlSelfRef.top__DOT__world[6U] = 1U;
    vlSelfRef.top__DOT__world[7U] = 1U;
    vlSelfRef.top__DOT__world[8U] = 1U;
    vlSelfRef.top__DOT__world[9U] = 1U;
    vlSelfRef.top__DOT__world[10U] = 1U;
    vlSelfRef.top__DOT__world[11U] = 1U;
    vlSelfRef.top__DOT__world[12U] = 1U;
    vlSelfRef.top__DOT__world[13U] = 1U;
    vlSelfRef.top__DOT__world[14U] = 1U;
    vlSelfRef.top__DOT__world[15U] = 1U;
    vlSelfRef.top__DOT__world[16U] = 1U;
    vlSelfRef.top__DOT__world[17U] = 0U;
    vlSelfRef.top__DOT__world[18U] = 0U;
    vlSelfRef.top__DOT__world[19U] = 0U;
    vlSelfRef.top__DOT__world[20U] = 0U;
    vlSelfRef.top__DOT__world[21U] = 0U;
    vlSelfRef.top__DOT__world[22U] = 0U;
    vlSelfRef.top__DOT__world[23U] = 0U;
    vlSelfRef.top__DOT__world[24U] = 0U;
    vlSelfRef.top__DOT__world[25U] = 0U;
    vlSelfRef.top__DOT__world[26U] = 0U;
    vlSelfRef.top__DOT__world[27U] = 0U;
    vlSelfRef.top__DOT__world[28U] = 0U;
    vlSelfRef.top__DOT__world[29U] = 0U;
    vlSelfRef.top__DOT__world[30U] = 0U;
    vlSelfRef.top__DOT__world[31U] = 1U;
    vlSelfRef.top__DOT__world[32U] = 1U;
    vlSelfRef.top__DOT__world[33U] = 0U;
    vlSelfRef.top__DOT__world[34U] = 1U;
    vlSelfRef.top__DOT__world[35U] = 1U;
    vlSelfRef.top__DOT__world[36U] = 1U;
    vlSelfRef.top__DOT__world[37U] = 1U;
    vlSelfRef.top__DOT__world[38U] = 0U;
    vlSelfRef.top__DOT__world[39U] = 0U;
    vlSelfRef.top__DOT__world[40U] = 0U;
    vlSelfRef.top__DOT__world[41U] = 1U;
    vlSelfRef.top__DOT__world[42U] = 1U;
    vlSelfRef.top__DOT__world[43U] = 1U;
    vlSelfRef.top__DOT__world[44U] = 1U;
    vlSelfRef.top__DOT__world[45U] = 1U;
    vlSelfRef.top__DOT__world[46U] = 0U;
    vlSelfRef.top__DOT__world[47U] = 1U;
    vlSelfRef.top__DOT__world[48U] = 1U;
    vlSelfRef.top__DOT__world[49U] = 0U;
    vlSelfRef.top__DOT__world[50U] = 1U;
    vlSelfRef.top__DOT__world[51U] = 0U;
    vlSelfRef.top__DOT__world[52U] = 0U;
    vlSelfRef.top__DOT__world[53U] = 0U;
    vlSelfRef.top__DOT__world[54U] = 0U;
    vlSelfRef.top__DOT__world[55U] = 0U;
    vlSelfRef.top__DOT__world[56U] = 0U;
    vlSelfRef.top__DOT__world[57U] = 0U;
    vlSelfRef.top__DOT__world[58U] = 0U;
    vlSelfRef.top__DOT__world[59U] = 0U;
    vlSelfRef.top__DOT__world[60U] = 0U;
    vlSelfRef.top__DOT__world[61U] = 1U;
    vlSelfRef.top__DOT__world[62U] = 0U;
    vlSelfRef.top__DOT__world[63U] = 1U;
    vlSelfRef.top__DOT__world[64U] = 1U;
    vlSelfRef.top__DOT__world[65U] = 0U;
    vlSelfRef.top__DOT__world[66U] = 1U;
    vlSelfRef.top__DOT__world[67U] = 0U;
    vlSelfRef.top__DOT__world[68U] = 2U;
    vlSelfRef.top__DOT__world[69U] = 2U;
    vlSelfRef.top__DOT__world[70U] = 2U;
    vlSelfRef.top__DOT__world[71U] = 2U;
    vlSelfRef.top__DOT__world[72U] = 0U;
    vlSelfRef.top__DOT__world[73U] = 0U;
    vlSelfRef.top__DOT__world[74U] = 0U;
    vlSelfRef.top__DOT__world[75U] = 2U;
    vlSelfRef.top__DOT__world[76U] = 2U;
    vlSelfRef.top__DOT__world[77U] = 1U;
    vlSelfRef.top__DOT__world[78U] = 0U;
    vlSelfRef.top__DOT__world[79U] = 1U;
    vlSelfRef.top__DOT__world[80U] = 1U;
    vlSelfRef.top__DOT__world[81U] = 0U;
    vlSelfRef.top__DOT__world[82U] = 1U;
    vlSelfRef.top__DOT__world[83U] = 0U;
    vlSelfRef.top__DOT__world[84U] = 2U;
    vlSelfRef.top__DOT__world[85U] = 0U;
    vlSelfRef.top__DOT__world[86U] = 0U;
    vlSelfRef.top__DOT__world[87U] = 0U;
    vlSelfRef.top__DOT__world[88U] = 0U;
    vlSelfRef.top__DOT__world[89U] = 0U;
    vlSelfRef.top__DOT__world[90U] = 0U;
    vlSelfRef.top__DOT__world[91U] = 0U;
    vlSelfRef.top__DOT__world[92U] = 2U;
    vlSelfRef.top__DOT__world[93U] = 1U;
    vlSelfRef.top__DOT__world[94U] = 0U;
    vlSelfRef.top__DOT__world[95U] = 1U;
    vlSelfRef.top__DOT__world[96U] = 1U;
    vlSelfRef.top__DOT__world[97U] = 0U;
    vlSelfRef.top__DOT__world[98U] = 0U;
    vlSelfRef.top__DOT__world[99U] = 0U;
    vlSelfRef.top__DOT__world[100U] = 2U;
    vlSelfRef.top__DOT__world[101U] = 0U;
    vlSelfRef.top__DOT__world[102U] = 0U;
    vlSelfRef.top__DOT__world[103U] = 0U;
    vlSelfRef.top__DOT__world[104U] = 3U;
    vlSelfRef.top__DOT__world[105U] = 0U;
    vlSelfRef.top__DOT__world[106U] = 0U;
    vlSelfRef.top__DOT__world[107U] = 0U;
    vlSelfRef.top__DOT__world[108U] = 2U;
    vlSelfRef.top__DOT__world[109U] = 0U;
    vlSelfRef.top__DOT__world[110U] = 0U;
    vlSelfRef.top__DOT__world[111U] = 1U;
    vlSelfRef.top__DOT__world[112U] = 1U;
    vlSelfRef.top__DOT__world[113U] = 0U;
    vlSelfRef.top__DOT__world[114U] = 0U;
    vlSelfRef.top__DOT__world[115U] = 0U;
    vlSelfRef.top__DOT__world[116U] = 2U;
    vlSelfRef.top__DOT__world[117U] = 0U;
    vlSelfRef.top__DOT__world[118U] = 0U;
    vlSelfRef.top__DOT__world[119U] = 0U;
    vlSelfRef.top__DOT__world[120U] = 0U;
    vlSelfRef.top__DOT__world[121U] = 0U;
    vlSelfRef.top__DOT__world[122U] = 0U;
    vlSelfRef.top__DOT__world[123U] = 0U;
    vlSelfRef.top__DOT__world[124U] = 2U;
    vlSelfRef.top__DOT__world[125U] = 0U;
    vlSelfRef.top__DOT__world[126U] = 0U;
    vlSelfRef.top__DOT__world[127U] = 1U;
    vlSelfRef.top__DOT__world[128U] = 1U;
    vlSelfRef.top__DOT__world[129U] = 0U;
    vlSelfRef.top__DOT__world[130U] = 1U;
    vlSelfRef.top__DOT__world[131U] = 0U;
    vlSelfRef.top__DOT__world[132U] = 2U;
    vlSelfRef.top__DOT__world[133U] = 0U;
    vlSelfRef.top__DOT__world[134U] = 0U;
    vlSelfRef.top__DOT__world[135U] = 0U;
    vlSelfRef.top__DOT__world[136U] = 0U;
    vlSelfRef.top__DOT__world[137U] = 0U;
    vlSelfRef.top__DOT__world[138U] = 0U;
    vlSelfRef.top__DOT__world[139U] = 0U;
    vlSelfRef.top__DOT__world[140U] = 2U;
    vlSelfRef.top__DOT__world[141U] = 1U;
    vlSelfRef.top__DOT__world[142U] = 0U;
    vlSelfRef.top__DOT__world[143U] = 1U;
    vlSelfRef.top__DOT__world[144U] = 1U;
    vlSelfRef.top__DOT__world[145U] = 0U;
    vlSelfRef.top__DOT__world[146U] = 1U;
    vlSelfRef.top__DOT__world[147U] = 0U;
    vlSelfRef.top__DOT__world[148U] = 2U;
    vlSelfRef.top__DOT__world[149U] = 2U;
    vlSelfRef.top__DOT__world[150U] = 2U;
    vlSelfRef.top__DOT__world[151U] = 2U;
    vlSelfRef.top__DOT__world[152U] = 0U;
    vlSelfRef.top__DOT__world[153U] = 0U;
    vlSelfRef.top__DOT__world[154U] = 2U;
    vlSelfRef.top__DOT__world[155U] = 2U;
    vlSelfRef.top__DOT__world[156U] = 2U;
    vlSelfRef.top__DOT__world[157U] = 1U;
    vlSelfRef.top__DOT__world[158U] = 0U;
    vlSelfRef.top__DOT__world[159U] = 1U;
    vlSelfRef.top__DOT__world[160U] = 1U;
    vlSelfRef.top__DOT__world[161U] = 0U;
    vlSelfRef.top__DOT__world[162U] = 1U;
    vlSelfRef.top__DOT__world[163U] = 0U;
    vlSelfRef.top__DOT__world[164U] = 0U;
    vlSelfRef.top__DOT__world[165U] = 0U;
    vlSelfRef.top__DOT__world[166U] = 0U;
    vlSelfRef.top__DOT__world[167U] = 0U;
    vlSelfRef.top__DOT__world[168U] = 0U;
    vlSelfRef.top__DOT__world[169U] = 0U;
    vlSelfRef.top__DOT__world[170U] = 0U;
    vlSelfRef.top__DOT__world[171U] = 0U;
    vlSelfRef.top__DOT__world[172U] = 0U;
    vlSelfRef.top__DOT__world[173U] = 1U;
    vlSelfRef.top__DOT__world[174U] = 0U;
    vlSelfRef.top__DOT__world[175U] = 1U;
    vlSelfRef.top__DOT__world[176U] = 1U;
    vlSelfRef.top__DOT__world[177U] = 0U;
    vlSelfRef.top__DOT__world[178U] = 1U;
    vlSelfRef.top__DOT__world[179U] = 1U;
    vlSelfRef.top__DOT__world[180U] = 1U;
    vlSelfRef.top__DOT__world[181U] = 1U;
    vlSelfRef.top__DOT__world[182U] = 0U;
    vlSelfRef.top__DOT__world[183U] = 0U;
    vlSelfRef.top__DOT__world[184U] = 0U;
    vlSelfRef.top__DOT__world[185U] = 1U;
    vlSelfRef.top__DOT__world[186U] = 1U;
    vlSelfRef.top__DOT__world[187U] = 1U;
    vlSelfRef.top__DOT__world[188U] = 1U;
    vlSelfRef.top__DOT__world[189U] = 1U;
    vlSelfRef.top__DOT__world[190U] = 0U;
    vlSelfRef.top__DOT__world[191U] = 1U;
    vlSelfRef.top__DOT__world[192U] = 1U;
    vlSelfRef.top__DOT__world[193U] = 0U;
    vlSelfRef.top__DOT__world[194U] = 0U;
    vlSelfRef.top__DOT__world[195U] = 0U;
    vlSelfRef.top__DOT__world[196U] = 0U;
    vlSelfRef.top__DOT__world[197U] = 0U;
    vlSelfRef.top__DOT__world[198U] = 0U;
    vlSelfRef.top__DOT__world[199U] = 0U;
    vlSelfRef.top__DOT__world[200U] = 0U;
    vlSelfRef.top__DOT__world[201U] = 0U;
    vlSelfRef.top__DOT__world[202U] = 0U;
    vlSelfRef.top__DOT__world[203U] = 0U;
    vlSelfRef.top__DOT__world[204U] = 0U;
    vlSelfRef.top__DOT__world[205U] = 0U;
    vlSelfRef.top__DOT__world[206U] = 0U;
    vlSelfRef.top__DOT__world[207U] = 1U;
    vlSelfRef.top__DOT__world[208U] = 1U;
    vlSelfRef.top__DOT__world[209U] = 0U;
    vlSelfRef.top__DOT__world[210U] = 0U;
    vlSelfRef.top__DOT__world[211U] = 0U;
    vlSelfRef.top__DOT__world[212U] = 0U;
    vlSelfRef.top__DOT__world[213U] = 4U;
    vlSelfRef.top__DOT__world[214U] = 4U;
    vlSelfRef.top__DOT__world[215U] = 0U;
    vlSelfRef.top__DOT__world[216U] = 0U;
    vlSelfRef.top__DOT__world[217U] = 0U;
    vlSelfRef.top__DOT__world[218U] = 0U;
    vlSelfRef.top__DOT__world[219U] = 4U;
    vlSelfRef.top__DOT__world[220U] = 4U;
    vlSelfRef.top__DOT__world[221U] = 0U;
    vlSelfRef.top__DOT__world[222U] = 0U;
    vlSelfRef.top__DOT__world[223U] = 1U;
    vlSelfRef.top__DOT__world[224U] = 1U;
    vlSelfRef.top__DOT__world[225U] = 0U;
    vlSelfRef.top__DOT__world[226U] = 0U;
    vlSelfRef.top__DOT__world[227U] = 0U;
    vlSelfRef.top__DOT__world[228U] = 0U;
    vlSelfRef.top__DOT__world[229U] = 0U;
    vlSelfRef.top__DOT__world[230U] = 0U;
    vlSelfRef.top__DOT__world[231U] = 0U;
    vlSelfRef.top__DOT__world[232U] = 0U;
    vlSelfRef.top__DOT__world[233U] = 0U;
    vlSelfRef.top__DOT__world[234U] = 0U;
    vlSelfRef.top__DOT__world[235U] = 0U;
    vlSelfRef.top__DOT__world[236U] = 0U;
    vlSelfRef.top__DOT__world[237U] = 0U;
    vlSelfRef.top__DOT__world[238U] = 0U;
    vlSelfRef.top__DOT__world[239U] = 1U;
    vlSelfRef.top__DOT__world[240U] = 1U;
    vlSelfRef.top__DOT__world[241U] = 1U;
    vlSelfRef.top__DOT__world[242U] = 1U;
    vlSelfRef.top__DOT__world[243U] = 1U;
    vlSelfRef.top__DOT__world[244U] = 1U;
    vlSelfRef.top__DOT__world[245U] = 1U;
    vlSelfRef.top__DOT__world[246U] = 1U;
    vlSelfRef.top__DOT__world[247U] = 1U;
    vlSelfRef.top__DOT__world[248U] = 1U;
    vlSelfRef.top__DOT__world[249U] = 1U;
    vlSelfRef.top__DOT__world[250U] = 1U;
    vlSelfRef.top__DOT__world[251U] = 1U;
    vlSelfRef.top__DOT__world[252U] = 1U;
    vlSelfRef.top__DOT__world[253U] = 1U;
    vlSelfRef.top__DOT__world[254U] = 1U;
    vlSelfRef.top__DOT__world[255U] = 1U;
    top__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000100U, top__DOT__i)) {
        vlSelfRef.top__DOT__ang = ((6.28318530717958001e+00 
                                    * VL_ISTOR_D_I(32, top__DOT__i)) 
                                   / 256.0);
        vlSelfRef.top__DOT__cos_lut[(0x000000ffU & top__DOT__i)] 
            = VL_RTOI_I_D((6.55360000000000000e+04 
                           * cos(vlSelfRef.top__DOT__ang)));
        vlSelfRef.top__DOT__sin_lut[(0x000000ffU & top__DOT__i)] 
            = VL_RTOI_I_D((6.55360000000000000e+04 
                           * sin(vlSelfRef.top__DOT__ang)));
        top__DOT__i = ((IData)(1U) + top__DOT__i);
    }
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
            VL_FATAL_MT("raycast.v", 39, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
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
    // Body
    vlSelfRef.top__DOT__hvsync__DOT__end_of_line = 
        ((IData)(vlSelfRef.reset) | (0x0134U == (IData)(vlSelfRef.top__DOT__hpos)));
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

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        vlSelfRef.top__DOT__hvsync__DOT__end_of_line 
            = ((IData)(vlSelfRef.reset) | (0x0134U 
                                           == (IData)(vlSelfRef.top__DOT__hpos)));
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
    vlSelf->switches = 0;
    vlSelf->top__DOT__hpos = 0;
    vlSelf->top__DOT__vpos = 0;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__world[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__sin_lut[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__cos_lut[__Vi0] = 0;
    }
    vlSelf->top__DOT__ang = 0;
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__col_top[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__col_bot[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->top__DOT__col_rgb[__Vi0] = 0;
    }
    vlSelf->top__DOT__px = 0;
    vlSelf->top__DOT__py = 0;
    vlSelf->top__DOT__dir = 0;
    vlSelf->top__DOT__prev_vpos = 0;
    vlSelf->top__DOT__col = 0;
    vlSelf->top__DOT__dvx = 0;
    vlSelf->top__DOT__dvy = 0;
    vlSelf->top__DOT__svx = 0;
    vlSelf->top__DOT__svy = 0;
    vlSelf->top__DOT__mvx = 0;
    vlSelf->top__DOT__mvy = 0;
    vlSelf->top__DOT__nx = 0;
    vlSelf->top__DOT__ny = 0;
    vlSelf->top__DOT__mstep = 0;
    vlSelf->top__DOT__rqx = 0;
    vlSelf->top__DOT__rqy = 0;
    vlSelf->top__DOT__camX = 0;
    vlSelf->top__DOT__rdx = 0;
    vlSelf->top__DOT__rdy = 0;
    vlSelf->top__DOT__ddx = 0;
    vlSelf->top__DOT__ddy = 0;
    vlSelf->top__DOT__sdx = 0;
    vlSelf->top__DOT__sdy = 0;
    vlSelf->top__DOT__fr = 0;
    vlSelf->top__DOT__perp = 0;
    vlSelf->top__DOT__mapx = 0;
    vlSelf->top__DOT__mapy = 0;
    vlSelf->top__DOT__stepx = 0;
    vlSelf->top__DOT__stepy = 0;
    vlSelf->top__DOT__t64 = 0;
    vlSelf->top__DOT__hitid = 0;
    vlSelf->top__DOT__side = 0;
    vlSelf->top__DOT__lineH = 0;
    vlSelf->top__DOT__top_i = 0;
    vlSelf->top__DOT__bot_i = 0;
    vlSelf->top__DOT__shade = 0;
    vlSelf->top__DOT__fade = 0;
    vlSelf->top__DOT__cr = 0;
    vlSelf->top__DOT__cg = 0;
    vlSelf->top__DOT__cb = 0;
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
