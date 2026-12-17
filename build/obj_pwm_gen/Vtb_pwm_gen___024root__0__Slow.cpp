// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pwm_gen.h for the primary calling header

#include "Vtb_pwm_gen__pch.h"

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_static(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_static\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_pwm_gen__DOT__clk = 0U;
        ++(vlSelf->__Vcoverage[2]);
        vlSelfRef.tb_pwm_gen__DOT__errors = 0U;
        ++(vlSelf->__Vcoverage[179]);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails = 0U;
        ++(vlSelf->__Vcoverage[249]);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails = 0U;
        ++(vlSelf->__Vcoverage[268]);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails = 0U;
        ++(vlSelf->__Vcoverage[287]);
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__rst_n__0 
        = vlSelfRef.tb_pwm_gen__DOT__rst_n;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_pwm_gen___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_pwm_gen___024root___stl_comb__TOP__0(Vtb_pwm_gen___024root* vlSelf);

VL_ATTR_COLD bool Vtb_pwm_gen___024root___eval_stl(Vtb_pwm_gen___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_stl\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pwm_gen___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_pwm_gen___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity.fill(1U);
                Vtb_pwm_gen___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__stl(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__stl\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pwm_gen___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__ico(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__ico\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pwm_gen___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__act(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__act\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pwm_gen___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__nba(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__nba\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pwm_gen___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__obs(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__obs\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__react(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_dump_triggers__react\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_final(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_final\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pwm_gen___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_pwm_gen___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___trigger_anySet__stl\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___stl_comb__TOP__0(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___stl_comb__TOP__0\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__clk) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pwm_gen__DOT__clk, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk = vlSelfRef.tb_pwm_gen__DOT__clk;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_pwm_gen__DOT__rst_n, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_pwm_gen__DOT__rst_n;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 5, vlSelfRef.tb_pwm_gen__DOT__en, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en = vlSelfRef.tb_pwm_gen__DOT__en;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__period) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 7, vlSelfRef.tb_pwm_gen__DOT__period, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period 
            = vlSelfRef.tb_pwm_gen__DOT__period;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__deadtime) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 39, vlSelfRef.tb_pwm_gen__DOT__deadtime, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime 
            = vlSelfRef.tb_pwm_gen__DOT__deadtime;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 71, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 103, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 135, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h)))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSelf->__Vcoverage + 167, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l)))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSelf->__Vcoverage + 173, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l;
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                    >> 2U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 245, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                >> 2U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                     >> 2U));
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                    >> 2U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 247, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                >> 2U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                     >> 2U));
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 250, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 252, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q;
    }
    if ((1U & (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                >> 1U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 264, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                >> 1U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                     >> 1U));
    }
    if ((1U & (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                >> 1U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 266, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                >> 1U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                     >> 1U));
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 269, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 271, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q;
    }
    if ((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
               ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 283, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
    }
    if ((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
               ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 285, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 288, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 290, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 302, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 334, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 366, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 398, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 430, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 462, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 555, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 557, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 612, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 614, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 669, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 671, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) & 
         ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
          < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)))) {
        ++(vlSelf->__Vcoverage[589]);
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
         >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__))) {
        ++(vlSelf->__Vcoverage[590]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
        ++(vlSelf->__Vcoverage[591]);
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) & 
         ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
          < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)))) {
        ++(vlSelf->__Vcoverage[646]);
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
         >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__))) {
        ++(vlSelf->__Vcoverage[647]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
        ++(vlSelf->__Vcoverage[648]);
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) & 
         ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
          < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)))) {
        ++(vlSelf->__Vcoverage[703]);
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
         >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__))) {
        ++(vlSelf->__Vcoverage[704]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
        ++(vlSelf->__Vcoverage[705]);
    }
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__h 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__h 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__h 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 2U));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__l 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__l 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__l 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 2U));
    if ((0U == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[530]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0 = 0U;
    } else {
        ++(vlSelf->__Vcoverage[531]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0 
            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s) 
                              - (::IData)(1U)));
    }
    if ((0U == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[528]);
    }
    if ((0U != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[529]);
    }
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s = (
                                                   ((::QData)((::IData)(
                                                                        (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__) 
                                                                          << 0x00000010U) 
                                                                         | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)))) 
                                                    << 0x00000010U) 
                                                   | (::QData)((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)));
    vlSelfRef.tb_pwm_gen__DOT__duty = (((::QData)((::IData)(
                                                            (((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                                                              << 0x00000010U) 
                                                             | (::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__)))) 
                                        << 0x00000010U) 
                                       | (::QData)((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__)));
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                                                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s));
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw 
        = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
           & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
              < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)));
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw 
        = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
           & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
              < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)));
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw 
        = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
           & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
              < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)));
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 494, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 526, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 553, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 610, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 667, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw;
    }
}

bool Vtb_pwm_gen___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pwm_gen___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_pwm_gen___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pwm_gen___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_pwm_gen.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_pwm_gen.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_pwm_gen.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pwm_gen___024root___ctor_var_reset(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___ctor_var_reset\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_pwm_gen__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6041712613751081357ull);
    vlSelf->tb_pwm_gen__DOT__en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10580074578512497488ull);
    vlSelf->tb_pwm_gen__DOT__period = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3946513982998559186ull);
    vlSelf->tb_pwm_gen__DOT__deadtime = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1752623035696006390ull);
    vlSelf->tb_pwm_gen__DOT__duty__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 285087003990561715ull);
    vlSelf->tb_pwm_gen__DOT__duty__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15990934211416507496ull);
    vlSelf->tb_pwm_gen__DOT__duty__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1455183746374879261ull);
    vlSelf->tb_pwm_gen__DOT__duty = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 6200100573482953619ull);
    vlSelf->tb_pwm_gen__DOT____Vtogcov__clk = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__rst_n = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__en = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__period = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__deadtime = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__pwm_h = 0;
    vlSelf->tb_pwm_gen__DOT____Vtogcov__pwm_l = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__l = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__h = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__l = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__h = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__l = 0;
    vlSelf->tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__h = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2096476220450099193ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18107716440761364027ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__kill = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__s2 = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1687546027012526374ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8377311653520959150ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__kill = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__s2 = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6487261475832720732ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18425284369374803104ull);
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__kill = 0;
    vlSelf->tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__s2 = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT__pwm_h = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3488493105204210136ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__pwm_l = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13860363122320209310ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__counter = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 716261055821143203ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__period_s = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12063134788746608264ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__deadtime_s = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12299676047375107397ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3467814226217586280ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9164053228826450195ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7405677667202933435ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__duty_s = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 12902445244410766795ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__wrap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11964180397776413867ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__ = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt = 0;
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6379368437665906756ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15670919501486640211ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18086525555152322817ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9950412411438820491ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18065827082037575503ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6155735005814836106ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14943875434068109169ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12883908482029749282ull);
    vlSelf->tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8003106089128987038ull);
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__p_168 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__dt_169 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182 = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__ = 0;
    vlSelf->__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__ = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__p_421 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__e_426 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__p_428 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__d_429 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__e_433 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__off_434 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__p_436 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__d_437 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_439 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_440 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__e_441 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__p_443 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__d_444 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_446 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_447 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__e_448 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__off_449 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__p_451 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__d_452 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_454 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_455 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__e_456 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__off_457 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__p_459 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__d_460 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_462 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_463 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__e_464 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__p_466 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__d_467 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_469 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_470 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_high__e_471 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__p_473 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__d_474 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_476 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_477 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__e_478 = 0;
    vlSelf->__Vfunc_tb_pwm_gen__DOT__exp_low__off_479 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q_2 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_3 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__deadtime_4 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q_5 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__rst_n_6 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__en_7 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q_8 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_9 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q_10 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q_11 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 = 0;
    vlSelf->__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q_13 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 10);
}

VL_ATTR_COLD void Vtb_pwm_gen___024root___configure_coverage(Vtb_pwm_gen___024root* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___configure_coverage\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_pwm_gen.sv", 46, 11, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "clk");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 2, first, true, "tb/tb_pwm_gen.sv", 46, 17, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 2, first, false, "tb/tb_pwm_gen.sv", 46, 17, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "46", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_pwm_gen.sv", 47, 11, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "tb/tb_pwm_gen.sv", 47, 18, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "en");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 7, first, true, "tb/tb_pwm_gen.sv", 48, 19, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "period");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 39, first, true, "tb/tb_pwm_gen.sv", 48, 27, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 71, first, true, "tb/tb_pwm_gen.sv", 49, 29, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "duty[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 103, first, true, "tb/tb_pwm_gen.sv", 49, 29, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "duty[1]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 135, first, true, "tb/tb_pwm_gen.sv", 49, 29, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "duty[2]");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, vlSelf->__Vcoverage + 167, first, true, "tb/tb_pwm_gen.sv", 50, 22, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "pwm_h");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, vlSelf->__Vcoverage + 173, first, true, "tb/tb_pwm_gen.sv", 50, 29, ".tb_pwm_gen", "v_toggle/tb_pwm_gen", "pwm_l");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 179, first, true, "tb/tb_pwm_gen.sv", 51, 18, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 179, first, false, "tb/tb_pwm_gen.sv", 51, 18, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 180, first, true, "tb/tb_pwm_gen.sv", 55, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 180, first, false, "tb/tb_pwm_gen.sv", 55, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 181, first, true, "tb/tb_pwm_gen.sv", 55, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 181, first, false, "tb/tb_pwm_gen.sv", 55, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 182, first, true, "tb/tb_pwm_gen.sv", 55, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 182, first, false, "tb/tb_pwm_gen.sv", 55, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 183, first, true, "tb/tb_pwm_gen.sv", 67, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 183, first, false, "tb/tb_pwm_gen.sv", 67, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 184, first, true, "tb/tb_pwm_gen.sv", 67, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 184, first, false, "tb/tb_pwm_gen.sv", 67, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 185, first, true, "tb/tb_pwm_gen.sv", 67, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 185, first, false, "tb/tb_pwm_gen.sv", 67, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 186, first, true, "tb/tb_pwm_gen.sv", 67, 30, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 186, first, false, "tb/tb_pwm_gen.sv", 67, 30, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 187, first, true, "tb/tb_pwm_gen.sv", 68, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 187, first, false, "tb/tb_pwm_gen.sv", 68, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 188, first, true, "tb/tb_pwm_gen.sv", 68, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 188, first, false, "tb/tb_pwm_gen.sv", 68, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 189, first, true, "tb/tb_pwm_gen.sv", 68, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 189, first, false, "tb/tb_pwm_gen.sv", 68, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 190, first, true, "tb/tb_pwm_gen.sv", 68, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 190, first, false, "tb/tb_pwm_gen.sv", 68, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 191, first, true, "tb/tb_pwm_gen.sv", 69, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 191, first, false, "tb/tb_pwm_gen.sv", 69, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 192, first, true, "tb/tb_pwm_gen.sv", 69, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 192, first, false, "tb/tb_pwm_gen.sv", 69, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 193, first, true, "tb/tb_pwm_gen.sv", 69, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 193, first, false, "tb/tb_pwm_gen.sv", 69, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 194, first, true, "tb/tb_pwm_gen.sv", 69, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 194, first, false, "tb/tb_pwm_gen.sv", 69, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 195, first, true, "tb/tb_pwm_gen.sv", 70, 19, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((d > e)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 195, first, false, "tb/tb_pwm_gen.sv", 70, 19, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((d > e)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 196, first, true, "tb/tb_pwm_gen.sv", 70, 19, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((d > e)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 196, first, false, "tb/tb_pwm_gen.sv", 70, 19, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((d > e)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 197, first, true, "tb/tb_pwm_gen.sv", 70, 28, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 197, first, false, "tb/tb_pwm_gen.sv", 70, 28, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 198, first, true, "tb/tb_pwm_gen.sv", 70, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 198, first, false, "tb/tb_pwm_gen.sv", 70, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 199, first, true, "tb/tb_pwm_gen.sv", 66, 28, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "66-67,70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 199, first, false, "tb/tb_pwm_gen.sv", 66, 28, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "66-67,70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 200, first, true, "tb/tb_pwm_gen.sv", 74, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 200, first, false, "tb/tb_pwm_gen.sv", 74, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 201, first, true, "tb/tb_pwm_gen.sv", 74, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 201, first, false, "tb/tb_pwm_gen.sv", 74, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((dt == 32'sh0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 202, first, true, "tb/tb_pwm_gen.sv", 74, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 202, first, false, "tb/tb_pwm_gen.sv", 74, 29, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 203, first, true, "tb/tb_pwm_gen.sv", 74, 30, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 203, first, false, "tb/tb_pwm_gen.sv", 74, 30, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 204, first, true, "tb/tb_pwm_gen.sv", 76, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "76", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 204, first, false, "tb/tb_pwm_gen.sv", 76, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "76", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 205, first, true, "tb/tb_pwm_gen.sv", 76, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 205, first, false, "tb/tb_pwm_gen.sv", 76, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 206, first, true, "tb/tb_pwm_gen.sv", 76, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "76", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 206, first, false, "tb/tb_pwm_gen.sv", 76, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "76", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 207, first, true, "tb/tb_pwm_gen.sv", 76, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 207, first, false, "tb/tb_pwm_gen.sv", 76, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 208, first, true, "tb/tb_pwm_gen.sv", 77, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "77", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 208, first, false, "tb/tb_pwm_gen.sv", 77, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "77", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 209, first, true, "tb/tb_pwm_gen.sv", 77, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 209, first, false, "tb/tb_pwm_gen.sv", 77, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 210, first, true, "tb/tb_pwm_gen.sv", 77, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "77", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 210, first, false, "tb/tb_pwm_gen.sv", 77, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "77", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 211, first, true, "tb/tb_pwm_gen.sv", 77, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 211, first, false, "tb/tb_pwm_gen.sv", 77, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 212, first, true, "tb/tb_pwm_gen.sv", 78, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((off > e)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 212, first, false, "tb/tb_pwm_gen.sv", 78, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((off > e)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 213, first, true, "tb/tb_pwm_gen.sv", 78, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((off > e)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 213, first, false, "tb/tb_pwm_gen.sv", 78, 21, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "((off > e)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 214, first, true, "tb/tb_pwm_gen.sv", 78, 32, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 214, first, false, "tb/tb_pwm_gen.sv", 78, 32, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_then", "78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 215, first, true, "tb/tb_pwm_gen.sv", 78, 33, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 215, first, false, "tb/tb_pwm_gen.sv", 78, 33, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "cond_else", "78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 216, first, true, "tb/tb_pwm_gen.sv", 73, 28, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "73-75,78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 216, first, false, "tb/tb_pwm_gen.sv", 73, 28, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "73-75,78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 217, first, true, "tb/tb_pwm_gen.sv", 90, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 217, first, false, "tb/tb_pwm_gen.sv", 90, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 218, first, true, "tb/tb_pwm_gen.sv", 91, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 218, first, false, "tb/tb_pwm_gen.sv", 91, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 219, first, true, "tb/tb_pwm_gen.sv", 94, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 219, first, false, "tb/tb_pwm_gen.sv", 94, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 220, first, true, "tb/tb_pwm_gen.sv", 99, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "99-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 220, first, false, "tb/tb_pwm_gen.sv", 99, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "99-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 221, first, true, "tb/tb_pwm_gen.sv", 97, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "97-99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 221, first, false, "tb/tb_pwm_gen.sv", 97, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "97-99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 222, first, true, "tb/tb_pwm_gen.sv", 106, 14, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 222, first, false, "tb/tb_pwm_gen.sv", 106, 14, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 223, first, true, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((l[i[1:0]]) != exp_low(p(d[i[1:0]])dt))==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 223, first, false, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((l[i[1:0]]) != exp_low(p(d[i[1:0]])dt))==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 224, first, true, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((h[i[1:0]]) != exp_high(p(d[i[1:0]])dt))==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 224, first, false, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((h[i[1:0]]) != exp_high(p(d[i[1:0]])dt))==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 225, first, true, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((h[i[1:0]]) != exp_high(p(d[i[1:0]])dt))==0 && ((l[i[1:0]]) != exp_low(p(d[i[1:0]])dt))==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 225, first, false, "tb/tb_pwm_gen.sv", 106, 47, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(((h[i[1:0]]) != exp_high(p(d[i[1:0]])dt))==0 && ((l[i[1:0]]) != exp_low(p(d[i[1:0]])dt))==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 226, first, true, "tb/tb_pwm_gen.sv", 105, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "105", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 226, first, false, "tb/tb_pwm_gen.sv", 105, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "105", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 227, first, true, "tb/tb_pwm_gen.sv", 81, 20, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "81-83,86-92,94-97,105", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 227, first, false, "tb/tb_pwm_gen.sv", 81, 20, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "81-83,86-92,94-97,105", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 228, first, true, "tb/tb_pwm_gen.sv", 114, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "114-116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 228, first, false, "tb/tb_pwm_gen.sv", 114, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "114-116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 229, first, true, "tb/tb_pwm_gen.sv", 122, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "122", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 229, first, false, "tb/tb_pwm_gen.sv", 122, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "122", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 230, first, true, "tb/tb_pwm_gen.sv", 134, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "134-138", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 230, first, false, "tb/tb_pwm_gen.sv", 134, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "134-138", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 231, first, true, "tb/tb_pwm_gen.sv", 144, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "144", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 231, first, false, "tb/tb_pwm_gen.sv", 144, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "144", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 232, first, true, "tb/tb_pwm_gen.sv", 146, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "146", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 232, first, false, "tb/tb_pwm_gen.sv", 146, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "146", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 233, first, true, "tb/tb_pwm_gen.sv", 147, 49, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 233, first, false, "tb/tb_pwm_gen.sv", 147, 49, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 234, first, true, "tb/tb_pwm_gen.sv", 147, 49, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(en==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 234, first, false, "tb/tb_pwm_gen.sv", 147, 49, ".tb_pwm_gen", "v_expr/tb_pwm_gen", "(en==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 235, first, true, "tb/tb_pwm_gen.sv", 147, 13, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "147", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 235, first, false, "tb/tb_pwm_gen.sv", 147, 13, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "147", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 236, first, true, "tb/tb_pwm_gen.sv", 147, 14, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 236, first, false, "tb/tb_pwm_gen.sv", 147, 14, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 237, first, true, "tb/tb_pwm_gen.sv", 147, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "147", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 237, first, false, "tb/tb_pwm_gen.sv", 147, 13, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "147", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 238, first, true, "tb/tb_pwm_gen.sv", 147, 14, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 238, first, false, "tb/tb_pwm_gen.sv", 147, 14, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 239, first, true, "tb/tb_pwm_gen.sv", 143, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "143-146", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 239, first, false, "tb/tb_pwm_gen.sv", 143, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "143-146", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 240, first, true, "tb/tb_pwm_gen.sv", 151, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 240, first, false, "tb/tb_pwm_gen.sv", 151, 9, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "if", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 241, first, true, "tb/tb_pwm_gen.sv", 151, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 241, first, false, "tb/tb_pwm_gen.sv", 151, 10, ".tb_pwm_gen", "v_branch/tb_pwm_gen", "else", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 242, first, true, "tb/tb_pwm_gen.sv", 151, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 242, first, false, "tb/tb_pwm_gen.sv", 151, 9, ".tb_pwm_gen", "v_line/tb_pwm_gen", "if", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 243, first, true, "tb/tb_pwm_gen.sv", 151, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 243, first, false, "tb/tb_pwm_gen.sv", 151, 10, ".tb_pwm_gen", "v_line/tb_pwm_gen", "else", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 244, first, true, "tb/tb_pwm_gen.sv", 119, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "119-123,126-131,134,142-143,150,153", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 244, first, false, "tb/tb_pwm_gen.sv", 119, 5, ".tb_pwm_gen", "v_line/tb_pwm_gen", "block", "119-123,126-131,134,142-143,150,153", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_pwm_gen.sv", 4, 25, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_pwm_gen.sv", 4, 30, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "tb/tb_pwm_gen.sv", 4, 37, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "en");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 39, first, true, "tb/tb_pwm_gen.sv", 5, 25, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 245, first, true, "tb/tb_pwm_gen.sv", 6, 25, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "h");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 247, first, true, "tb/tb_pwm_gen.sv", 6, 28, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "l");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 249, first, true, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 249, first, false, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 250, first, true, "tb/tb_pwm_gen.sv", 15, 11, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "h_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 252, first, true, "tb/tb_pwm_gen.sv", 15, 16, ".tb_pwm_gen.g_sva[2].chk", "v_toggle/pwm_sva", "l_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 254, first, true, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 254, first, false, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 255, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[2].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 255, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[2].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 256, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[2].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 256, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[2].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 257, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 257, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 258, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 258, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 259, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 259, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 260, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 260, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 261, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 261, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 262, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 262, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[2].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 263, first, true, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 263, first, false, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[2].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_pwm_gen.sv", 4, 25, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_pwm_gen.sv", 4, 30, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "tb/tb_pwm_gen.sv", 4, 37, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "en");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 39, first, true, "tb/tb_pwm_gen.sv", 5, 25, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 264, first, true, "tb/tb_pwm_gen.sv", 6, 25, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "h");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 266, first, true, "tb/tb_pwm_gen.sv", 6, 28, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "l");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 268, first, true, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 268, first, false, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 269, first, true, "tb/tb_pwm_gen.sv", 15, 11, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "h_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 271, first, true, "tb/tb_pwm_gen.sv", 15, 16, ".tb_pwm_gen.g_sva[1].chk", "v_toggle/pwm_sva", "l_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 273, first, true, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 273, first, false, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 274, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[1].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 274, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[1].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 275, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[1].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 275, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[1].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 276, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 276, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 277, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 277, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 278, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 278, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 279, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 279, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 280, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 280, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 281, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 281, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[1].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 282, first, true, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 282, first, false, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[1].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_pwm_gen.sv", 4, 25, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_pwm_gen.sv", 4, 30, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "tb/tb_pwm_gen.sv", 4, 37, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "en");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 39, first, true, "tb/tb_pwm_gen.sv", 5, 25, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 283, first, true, "tb/tb_pwm_gen.sv", 6, 25, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "h");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 285, first, true, "tb/tb_pwm_gen.sv", 6, 28, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "l");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 287, first, true, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 287, first, false, "tb/tb_pwm_gen.sv", 8, 17, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "8", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 288, first, true, "tb/tb_pwm_gen.sv", 15, 11, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "h_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 290, first, true, "tb/tb_pwm_gen.sv", 15, 16, ".tb_pwm_gen.g_sva[0].chk", "v_toggle/pwm_sva", "l_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 292, first, true, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 292, first, false, "tb/tb_pwm_gen.sv", 17, 5, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "17-19", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 293, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[0].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 293, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[0].chk", "v_branch/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 294, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[0].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 294, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[0].chk", "v_branch/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 295, first, true, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 295, first, false, "tb/tb_pwm_gen.sv", 23, 9, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 296, first, true, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 296, first, false, "tb/tb_pwm_gen.sv", 23, 10, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "else", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 297, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 297, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(l==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 298, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 298, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(h==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 299, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 299, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 300, first, true, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 300, first, false, "tb/tb_pwm_gen.sv", 23, 25, ".tb_pwm_gen.g_sva[0].chk", "v_expr/pwm_sva", "(rst_n==1 && h==0 && l==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 301, first, true, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 301, first, false, "tb/tb_pwm_gen.sv", 22, 5, ".tb_pwm_gen.g_sva[0].chk", "v_line/pwm_sva", "block", "22", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "rtl/pwm_gen.sv", 7, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "rtl/pwm_gen.sv", 8, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "rtl/pwm_gen.sv", 9, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "en");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 7, first, true, "rtl/pwm_gen.sv", 10, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "period");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 39, first, true, "rtl/pwm_gen.sv", 11, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 71, first, true, "rtl/pwm_gen.sv", 12, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 103, first, true, "rtl/pwm_gen.sv", 12, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty[1]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 135, first, true, "rtl/pwm_gen.sv", 12, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty[2]");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, vlSelf->__Vcoverage + 167, first, true, "rtl/pwm_gen.sv", 13, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "pwm_h");
    vlSelf->__vlCoverToggleInsert(0, 2, 1, vlSelf->__Vcoverage + 173, first, true, "rtl/pwm_gen.sv", 14, 36, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "pwm_l");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 302, first, true, "rtl/pwm_gen.sv", 16, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "counter");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 334, first, true, "rtl/pwm_gen.sv", 17, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "period_s");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 366, first, true, "rtl/pwm_gen.sv", 17, 39, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "deadtime_s");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 398, first, true, "rtl/pwm_gen.sv", 18, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty_s[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 430, first, true, "rtl/pwm_gen.sv", 18, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty_s[1]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 462, first, true, "rtl/pwm_gen.sv", 18, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "duty_s[2]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 494, first, true, "rtl/pwm_gen.sv", 19, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "dt_load");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 526, first, true, "rtl/pwm_gen.sv", 20, 29, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "wrap");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 528, first, true, "rtl/pwm_gen.sv", 23, 34, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((deadtime_s == 16'h0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 528, first, false, "rtl/pwm_gen.sv", 23, 34, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((deadtime_s == 16'h0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 529, first, true, "rtl/pwm_gen.sv", 23, 34, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((deadtime_s == 16'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 529, first, false, "rtl/pwm_gen.sv", 23, 34, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((deadtime_s == 16'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 530, first, true, "rtl/pwm_gen.sv", 23, 43, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "cond_then", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 530, first, false, "rtl/pwm_gen.sv", 23, 43, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "cond_then", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 531, first, true, "rtl/pwm_gen.sv", 23, 44, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "cond_else", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 531, first, false, "rtl/pwm_gen.sv", 23, 44, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "cond_else", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 532, first, true, "rtl/pwm_gen.sv", 32, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "32-35", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 532, first, false, "rtl/pwm_gen.sv", 32, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "32-35", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 533, first, true, "rtl/pwm_gen.sv", 32, 15, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 533, first, false, "rtl/pwm_gen.sv", 32, 15, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 534, first, true, "rtl/pwm_gen.sv", 32, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "32-35", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 534, first, false, "rtl/pwm_gen.sv", 32, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "32-35", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 535, first, true, "rtl/pwm_gen.sv", 32, 15, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 535, first, false, "rtl/pwm_gen.sv", 32, 15, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 536, first, true, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(wrap==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 536, first, false, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(wrap==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 537, first, true, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 537, first, false, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 538, first, true, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && wrap==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 538, first, false, "rtl/pwm_gen.sv", 32, 22, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && wrap==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 539, first, true, "rtl/pwm_gen.sv", 27, 9, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "27-30", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 539, first, false, "rtl/pwm_gen.sv", 27, 9, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "27-30", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 540, first, true, "rtl/pwm_gen.sv", 27, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "27-30", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 540, first, false, "rtl/pwm_gen.sv", 27, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "27-30", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 541, first, true, "rtl/pwm_gen.sv", 27, 13, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 541, first, false, "rtl/pwm_gen.sv", 27, 13, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 542, first, true, "rtl/pwm_gen.sv", 27, 13, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 542, first, false, "rtl/pwm_gen.sv", 27, 13, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 543, first, true, "rtl/pwm_gen.sv", 26, 5, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "26", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 543, first, false, "rtl/pwm_gen.sv", 26, 5, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "26", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 544, first, true, "rtl/pwm_gen.sv", 41, 9, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "41", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 544, first, false, "rtl/pwm_gen.sv", 41, 9, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "41", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 545, first, true, "rtl/pwm_gen.sv", 41, 10, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 545, first, false, "rtl/pwm_gen.sv", 41, 10, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 546, first, true, "rtl/pwm_gen.sv", 41, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "41", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 546, first, false, "rtl/pwm_gen.sv", 41, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "41", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 547, first, true, "rtl/pwm_gen.sv", 41, 10, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 547, first, false, "rtl/pwm_gen.sv", 41, 10, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 548, first, true, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(wrap==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 548, first, false, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(wrap==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 549, first, true, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 549, first, false, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 550, first, true, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 550, first, false, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 551, first, true, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1 && en==1 && wrap==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 551, first, false, "rtl/pwm_gen.sv", 41, 27, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1 && en==1 && wrap==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 552, first, true, "rtl/pwm_gen.sv", 40, 5, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 552, first, false, "rtl/pwm_gen.sv", 40, 5, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "40", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 553, first, true, "rtl/pwm_gen.sv", 46, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[0].raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 555, first, true, "rtl/pwm_gen.sv", 46, 28, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[0].raw_d");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 557, first, true, "rtl/pwm_gen.sv", 47, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[0].dead_cnt");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 589, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[15:0])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 589, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[15:0])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 590, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[15:0])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 590, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[15:0])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 591, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 591, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 592, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 592, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 593, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 593, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 594, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 594, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 595, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 595, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 596, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 596, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 597, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 597, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 598, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 598, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 599, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 599, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 600, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 600, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 601, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 601, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 602, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 602, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 603, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 603, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 604, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 604, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 605, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 605, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 606, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 606, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 607, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 607, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 608, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 608, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 609, first, true, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 609, first, false, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 610, first, true, "rtl/pwm_gen.sv", 46, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[1].raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 612, first, true, "rtl/pwm_gen.sv", 46, 28, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[1].raw_d");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 614, first, true, "rtl/pwm_gen.sv", 47, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[1].dead_cnt");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 646, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[31:16])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 646, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[31:16])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 647, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[31:16])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 647, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[31:16])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 648, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 648, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 649, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 649, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 650, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 650, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 651, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 651, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 652, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 652, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 653, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 653, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 654, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 654, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 655, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 655, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 656, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 656, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 657, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 657, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 658, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 658, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 659, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 659, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 660, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 660, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 661, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 661, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 662, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 662, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 663, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 663, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 664, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 664, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 665, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 665, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 666, first, true, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 666, first, false, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 667, first, true, "rtl/pwm_gen.sv", 46, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[2].raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 669, first, true, "rtl/pwm_gen.sv", 46, 28, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[2].raw_d");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 671, first, true, "rtl/pwm_gen.sv", 47, 23, ".tb_pwm_gen.dut", "v_toggle/pwm_gen", "g_ch[2].dead_cnt");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 703, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[47:32])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 703, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (counter < duty_s[47:32])==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 704, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[47:32])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 704, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((counter < duty_s[47:32])==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 705, first, true, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 705, first, false, "rtl/pwm_gen.sv", 49, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 706, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 706, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 707, first, true, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 707, first, false, "rtl/pwm_gen.sv", 73, 33, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(raw==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 708, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 708, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 709, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 709, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 710, first, true, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 710, first, false, "rtl/pwm_gen.sv", 66, 22, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,66-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 711, first, true, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 711, first, false, "rtl/pwm_gen.sv", 66, 23, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "45,71-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 712, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 712, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 713, first, true, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 713, first, false, "rtl/pwm_gen.sv", 61, 17, ".tb_pwm_gen.dut", "v_line/pwm_gen", "elsif", "45,61-64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 714, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 714, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "((raw != raw_d)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 715, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 715, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 716, first, true, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 716, first, false, "rtl/pwm_gen.sv", 61, 25, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(en==1 && (raw != raw_d)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 717, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 717, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 718, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 718, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_branch/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 719, first, true, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 719, first, false, "rtl/pwm_gen.sv", 52, 13, ".tb_pwm_gen.dut", "v_line/pwm_gen", "if", "45,52-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 720, first, true, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 720, first, false, "rtl/pwm_gen.sv", 52, 14, ".tb_pwm_gen.dut", "v_line/pwm_gen", "else", "58-59", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 721, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 721, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 722, first, true, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 722, first, false, "rtl/pwm_gen.sv", 52, 17, ".tb_pwm_gen.dut", "v_expr/pwm_gen", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 723, first, true, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 723, first, false, "rtl/pwm_gen.sv", 51, 9, ".tb_pwm_gen.dut", "v_line/pwm_gen", "block", "51", "", "", "", "");
}
