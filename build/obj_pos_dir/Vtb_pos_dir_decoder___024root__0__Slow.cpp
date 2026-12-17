// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pos_dir_decoder.h for the primary calling header

#include "Vtb_pos_dir_decoder__pch.h"

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_static(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_static\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_pos_dir_decoder__DOT__clk = 0U;
        ++(vlSelf->__Vcoverage[2]);
        vlSelfRef.tb_pos_dir_decoder__DOT__checks = 0U;
        ++(vlSelf->__Vcoverage[61]);
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 0U;
        ++(vlSelf->__Vcoverage[62]);
        vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails = 0U;
        ++(vlSelf->__Vcoverage[63]);
        vlSelfRef.tb_pos_dir_decoder__DOT__sb_en = 0U;
        ++(vlSelf->__Vcoverage[66]);
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 0U;
        ++(vlSelf->__Vcoverage[215]);
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0 = 0U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_pos_dir_decoder___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___stl_comb__TOP__0(Vtb_pos_dir_decoder___024root* vlSelf);

VL_ATTR_COLD bool Vtb_pos_dir_decoder___024root___eval_stl(Vtb_pos_dir_decoder___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_stl\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pos_dir_decoder___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_pos_dir_decoder___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtb_pos_dir_decoder___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__stl(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__stl\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pos_dir_decoder___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__ico(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__ico\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pos_dir_decoder___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__act(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__act\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pos_dir_decoder___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__nba(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__nba\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_pos_dir_decoder___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__obs(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__obs\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__react(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_dump_triggers__react\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_final(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_final\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pos_dir_decoder___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_pos_dir_decoder___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___stl_comb__TOP__0(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___stl_comb__TOP__0\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pos_dir_decoder__DOT__clk, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk 
            = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_pos_dir_decoder__DOT__rst_n, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_pos_dir_decoder__DOT__rst_n;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__enable) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 5, vlSelfRef.tb_pos_dir_decoder__DOT__enable, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable 
            = vlSelfRef.tb_pos_dir_decoder__DOT__enable;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 7, vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos 
            = vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_a) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_a))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9, vlSelfRef.tb_pos_dir_decoder__DOT__chan_a, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_a);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_a 
            = vlSelfRef.tb_pos_dir_decoder__DOT__chan_a;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_b) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_b))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 11, vlSelfRef.tb_pos_dir_decoder__DOT__chan_b, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_b);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__chan_b 
            = vlSelfRef.tb_pos_dir_decoder__DOT__chan_b;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 13, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 45, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 47, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 49, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 57, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 59, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__sb_en) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 64, vlSelfRef.tb_pos_dir_decoder__DOT__sb_en, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en 
            = vlSelfRef.tb_pos_dir_decoder__DOT__sb_en;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 70, vlSelfRef.tb_pos_dir_decoder__DOT__m_pins, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 74, vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_count)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 78, vlSelfRef.tb_pos_dir_decoder__DOT__m_count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_count;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_w_count)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 110, vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_w_count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_w_count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_cw_dir))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 118, vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_cw_dir);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_cw_dir 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 120, vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 158, vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 160, vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__count_q) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count_q)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 162, vlSelfRef.tb_pos_dir_decoder__DOT__count_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__count_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__w_count_q) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count_q)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 194, vlSelfRef.tb_pos_dir_decoder__DOT__w_count_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__w_count_q;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__step_err_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 202, vlSelfRef.tb_pos_dir_decoder__DOT__step_err_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__step_err_q;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__enable_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 205, vlSelfRef.tb_pos_dir_decoder__DOT__enable_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__enable_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 250, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 254, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 279, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 283, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins;
    }
}

bool Vtb_pos_dir_decoder___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pos_dir_decoder___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_pos_dir_decoder___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_pos_dir_decoder___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_pos_dir_decoder.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_pos_dir_decoder.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___ctor_var_reset(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___ctor_var_reset\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_pos_dir_decoder__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4509366045187648171ull);
    vlSelf->tb_pos_dir_decoder__DOT__enable = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11553494351790829071ull);
    vlSelf->tb_pos_dir_decoder__DOT__reset_pos = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13675440176255131771ull);
    vlSelf->tb_pos_dir_decoder__DOT__chan_a = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1508078313784085012ull);
    vlSelf->tb_pos_dir_decoder__DOT__chan_b = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16751043607341330654ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18263822267288691865ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_prev_pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12027339379409422222ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_count = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9324466134722345746ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_w_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1174251415596687133ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_cw_dir = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7499076332684766039ull);
    vlSelf->tb_pos_dir_decoder__DOT__m_step_err = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1641853260753567721ull);
    vlSelf->tb_pos_dir_decoder__DOT__rst_n_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8633985216314824133ull);
    vlSelf->tb_pos_dir_decoder__DOT__reset_pos_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5444101165608539209ull);
    vlSelf->tb_pos_dir_decoder__DOT__count_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3583651201703816818ull);
    vlSelf->tb_pos_dir_decoder__DOT__w_count_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12041751485296211306ull);
    vlSelf->tb_pos_dir_decoder__DOT__step_err_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2175972037317236400ull);
    vlSelf->tb_pos_dir_decoder__DOT__enable_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1009766634542949581ull);
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__clk = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__rst_n = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__enable = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__reset_pos = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__chan_a = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__chan_b = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__count = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__cw_dir = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__step_err = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__w_count = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__w_step_err = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__sb_en = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_pins = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_count = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_w_count = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_cw_dir = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__m_step_err = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__count_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__w_count_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__step_err_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT____Vtogcov__enable_q = 0;
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT__count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2775359512157370682ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5446186400633045971ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6301231797476712115ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5631997994474141661ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16536533773888686016ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins = 0;
    vlSelf->tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins = 0;
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT__count = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16948032340570033530ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14201982208811002239ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT__step_err = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14300655414334930922ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT__pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7078348373121207643ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT__prev_pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15658779127929608353ull);
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins = 0;
    vlSelf->tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__sb_en_0 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__rst_n_q_1 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__count_q_6 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__enable_q_7 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__step_err_q_8 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__w_count_q_9 = 0;
    vlSelf->__Vsampled_tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_10 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 7);
}

VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___configure_coverage(Vtb_pos_dir_decoder___024root* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___configure_coverage\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_pos_dir_decoder.sv", 7, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "clk");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 2, first, true, "tb/tb_pos_dir_decoder.sv", 7, 39, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "7", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 2, first, false, "tb/tb_pos_dir_decoder.sv", 7, 39, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "7", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_pos_dir_decoder.sv", 8, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "tb/tb_pos_dir_decoder.sv", 9, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "enable");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 7, first, true, "tb/tb_pos_dir_decoder.sv", 10, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "reset_pos");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 9, first, true, "tb/tb_pos_dir_decoder.sv", 11, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "chan_a");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 11, first, true, "tb/tb_pos_dir_decoder.sv", 12, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "chan_b");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 13, first, true, "tb/tb_pos_dir_decoder.sv", 14, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "count");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 45, first, true, "tb/tb_pos_dir_decoder.sv", 15, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "cw_dir");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 47, first, true, "tb/tb_pos_dir_decoder.sv", 16, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "step_err");
    vlSelf->__vlCoverToggleInsert(0, 3, 1, vlSelf->__Vcoverage + 49, first, true, "tb/tb_pos_dir_decoder.sv", 18, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "w_count");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 57, first, true, "tb/tb_pos_dir_decoder.sv", 19, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "w_cw_dir");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 59, first, true, "tb/tb_pos_dir_decoder.sv", 20, 33, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "w_step_err");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 61, first, true, "tb/tb_pos_dir_decoder.sv", 22, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 61, first, false, "tb/tb_pos_dir_decoder.sv", 22, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 62, first, true, "tb/tb_pos_dir_decoder.sv", 23, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 62, first, false, "tb/tb_pos_dir_decoder.sv", 23, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 63, first, true, "tb/tb_pos_dir_decoder.sv", 24, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "24", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 63, first, false, "tb/tb_pos_dir_decoder.sv", 24, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "24", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 64, first, true, "tb/tb_pos_dir_decoder.sv", 25, 9, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "sb_en");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 66, first, true, "tb/tb_pos_dir_decoder.sv", 25, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "25", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 66, first, false, "tb/tb_pos_dir_decoder.sv", 25, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "25", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 67, first, true, "tb/tb_pos_dir_decoder.sv", 27, 21, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 67, first, false, "tb/tb_pos_dir_decoder.sv", 27, 21, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 68, first, true, "tb/tb_pos_dir_decoder.sv", 27, 21, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 68, first, false, "tb/tb_pos_dir_decoder.sv", 27, 21, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 69, first, true, "tb/tb_pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "27", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 69, first, false, "tb/tb_pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "27", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 70, first, true, "tb/tb_pos_dir_decoder.sv", 56, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_pins");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 74, first, true, "tb/tb_pos_dir_decoder.sv", 56, 39, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_prev_pins");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 78, first, true, "tb/tb_pos_dir_decoder.sv", 57, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_count");
    vlSelf->__vlCoverToggleInsert(0, 3, 1, vlSelf->__Vcoverage + 110, first, true, "tb/tb_pos_dir_decoder.sv", 58, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_w_count");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 118, first, true, "tb/tb_pos_dir_decoder.sv", 59, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_cw_dir");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 120, first, true, "tb/tb_pos_dir_decoder.sv", 60, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "m_step_err");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 122, first, true, "tb/tb_pos_dir_decoder.sv", 81, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "81-84", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 122, first, false, "tb/tb_pos_dir_decoder.sv", 81, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "81-84", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 123, first, true, "tb/tb_pos_dir_decoder.sv", 81, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "81-84", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 123, first, false, "tb/tb_pos_dir_decoder.sv", 81, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "81-84", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 124, first, true, "tb/tb_pos_dir_decoder.sv", 86, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "86-89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 124, first, false, "tb/tb_pos_dir_decoder.sv", 86, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "86-89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 125, first, true, "tb/tb_pos_dir_decoder.sv", 86, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "86-89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 125, first, false, "tb/tb_pos_dir_decoder.sv", 86, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "86-89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 126, first, true, "tb/tb_pos_dir_decoder.sv", 91, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 126, first, false, "tb/tb_pos_dir_decoder.sv", 91, 55, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 127, first, true, "tb/tb_pos_dir_decoder.sv", 91, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 127, first, false, "tb/tb_pos_dir_decoder.sv", 91, 55, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "91", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 128, first, true, "tb/tb_pos_dir_decoder.sv", 92, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 128, first, false, "tb/tb_pos_dir_decoder.sv", 92, 21, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "case", "92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 129, first, true, "tb/tb_pos_dir_decoder.sv", 92, 21, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 129, first, false, "tb/tb_pos_dir_decoder.sv", 92, 21, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "case", "92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 130, first, true, "tb/tb_pos_dir_decoder.sv", 79, 22, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 130, first, false, "tb/tb_pos_dir_decoder.sv", 79, 22, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 131, first, true, "tb/tb_pos_dir_decoder.sv", 79, 23, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 131, first, false, "tb/tb_pos_dir_decoder.sv", 79, 23, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 132, first, true, "tb/tb_pos_dir_decoder.sv", 79, 22, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 132, first, false, "tb/tb_pos_dir_decoder.sv", 79, 22, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 133, first, true, "tb/tb_pos_dir_decoder.sv", 79, 23, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 133, first, false, "tb/tb_pos_dir_decoder.sv", 79, 23, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 134, first, true, "tb/tb_pos_dir_decoder.sv", 76, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "76-78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 134, first, false, "tb/tb_pos_dir_decoder.sv", 76, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "76-78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 135, first, true, "tb/tb_pos_dir_decoder.sv", 76, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "76-78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 135, first, false, "tb/tb_pos_dir_decoder.sv", 76, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "76-78", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 136, first, true, "tb/tb_pos_dir_decoder.sv", 63, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "63-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 136, first, false, "tb/tb_pos_dir_decoder.sv", 63, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "63-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 137, first, true, "tb/tb_pos_dir_decoder.sv", 63, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "70-72,74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 137, first, false, "tb/tb_pos_dir_decoder.sv", 63, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "70-72,74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 138, first, true, "tb/tb_pos_dir_decoder.sv", 63, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "63-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 138, first, false, "tb/tb_pos_dir_decoder.sv", 63, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "63-69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 139, first, true, "tb/tb_pos_dir_decoder.sv", 63, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "70-72,74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 139, first, false, "tb/tb_pos_dir_decoder.sv", 63, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "70-72,74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 140, first, true, "tb/tb_pos_dir_decoder.sv", 63, 13, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 140, first, false, "tb/tb_pos_dir_decoder.sv", 63, 13, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 141, first, true, "tb/tb_pos_dir_decoder.sv", 63, 13, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 141, first, false, "tb/tb_pos_dir_decoder.sv", 63, 13, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 142, first, true, "tb/tb_pos_dir_decoder.sv", 62, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 142, first, false, "tb/tb_pos_dir_decoder.sv", 62, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 143, first, true, "tb/tb_pos_dir_decoder.sv", 102, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 143, first, false, "tb/tb_pos_dir_decoder.sv", 102, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 144, first, true, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((step_err !== m_step_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 144, first, false, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((step_err !== m_step_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 145, first, true, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((cw_dir !== m_cw_dir)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 145, first, false, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((cw_dir !== m_cw_dir)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 146, first, true, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== m_count)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 146, first, false, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== m_count)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 147, first, true, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== m_count)==0 && (cw_dir !== m_cw_dir)==0 && (step_err !== m_step_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 147, first, false, "tb/tb_pos_dir_decoder.sv", 102, 58, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== m_count)==0 && (cw_dir !== m_cw_dir)==0 && (step_err !== m_step_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 148, first, true, "tb/tb_pos_dir_decoder.sv", 107, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 148, first, false, "tb/tb_pos_dir_decoder.sv", 107, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 149, first, true, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_step_err !== m_step_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 149, first, false, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_step_err !== m_step_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 150, first, true, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_cw_dir !== m_cw_dir)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 150, first, false, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_cw_dir !== m_cw_dir)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 151, first, true, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_count !== m_w_count)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 151, first, false, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_count !== m_w_count)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 152, first, true, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_count !== m_w_count)==0 && (w_cw_dir !== m_cw_dir)==0 && (w_step_err !== m_step_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 152, first, false, "tb/tb_pos_dir_decoder.sv", 107, 64, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((w_count !== m_w_count)==0 && (w_cw_dir !== m_cw_dir)==0 && (w_step_err !== m_step_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 153, first, true, "tb/tb_pos_dir_decoder.sv", 100, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "100-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 153, first, false, "tb/tb_pos_dir_decoder.sv", 100, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "100-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 154, first, true, "tb/tb_pos_dir_decoder.sv", 100, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 154, first, false, "tb/tb_pos_dir_decoder.sv", 100, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 155, first, true, "tb/tb_pos_dir_decoder.sv", 100, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "100-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 155, first, false, "tb/tb_pos_dir_decoder.sv", 100, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "100-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 156, first, true, "tb/tb_pos_dir_decoder.sv", 100, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 156, first, false, "tb/tb_pos_dir_decoder.sv", 100, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 157, first, true, "tb/tb_pos_dir_decoder.sv", 99, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 157, first, false, "tb/tb_pos_dir_decoder.sv", 99, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "99", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 158, first, true, "tb/tb_pos_dir_decoder.sv", 116, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "rst_n_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 160, first, true, "tb/tb_pos_dir_decoder.sv", 116, 40, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "reset_pos_q");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 162, first, true, "tb/tb_pos_dir_decoder.sv", 117, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "count_q");
    vlSelf->__vlCoverToggleInsert(0, 3, 1, vlSelf->__Vcoverage + 194, first, true, "tb/tb_pos_dir_decoder.sv", 118, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "w_count_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 202, first, true, "tb/tb_pos_dir_decoder.sv", 119, 31, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "step_err_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 204, first, true, "tb/tb_pos_dir_decoder.sv", 121, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "121-126", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 204, first, false, "tb/tb_pos_dir_decoder.sv", 121, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "121-126", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 205, first, true, "tb/tb_pos_dir_decoder.sv", 155, 11, ".tb_pos_dir_decoder", "v_toggle/tb_pos_dir_decoder", "enable_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 207, first, true, "tb/tb_pos_dir_decoder.sv", 156, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "156", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 207, first, false, "tb/tb_pos_dir_decoder.sv", 156, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "156", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 208, first, true, "tb/tb_pos_dir_decoder.sv", 162, 18, ".tb_pos_dir_decoder.c_cw_step", "v_user/tb_pos_dir_decoder", "c_cw_step", "162", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 208, first, false, "tb/tb_pos_dir_decoder.sv", 162, 18, ".tb_pos_dir_decoder.c_cw_step", "v_user/tb_pos_dir_decoder", "c_cw_step", "162", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 209, first, true, "tb/tb_pos_dir_decoder.sv", 163, 18, ".tb_pos_dir_decoder.c_ccw_step", "v_user/tb_pos_dir_decoder", "c_ccw_step", "163", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 209, first, false, "tb/tb_pos_dir_decoder.sv", 163, 18, ".tb_pos_dir_decoder.c_ccw_step", "v_user/tb_pos_dir_decoder", "c_ccw_step", "163", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 210, first, true, "tb/tb_pos_dir_decoder.sv", 164, 18, ".tb_pos_dir_decoder.c_err_rise", "v_user/tb_pos_dir_decoder", "c_err_rise", "164", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 210, first, false, "tb/tb_pos_dir_decoder.sv", 164, 18, ".tb_pos_dir_decoder.c_err_rise", "v_user/tb_pos_dir_decoder", "c_err_rise", "164", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 211, first, true, "tb/tb_pos_dir_decoder.sv", 165, 18, ".tb_pos_dir_decoder.c_err_fall", "v_user/tb_pos_dir_decoder", "c_err_fall", "165", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 211, first, false, "tb/tb_pos_dir_decoder.sv", 165, 18, ".tb_pos_dir_decoder.c_err_fall", "v_user/tb_pos_dir_decoder", "c_err_fall", "165", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 212, first, true, "tb/tb_pos_dir_decoder.sv", 166, 18, ".tb_pos_dir_decoder.c_pos_clear", "v_user/tb_pos_dir_decoder", "c_pos_clear", "166", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 212, first, false, "tb/tb_pos_dir_decoder.sv", 166, 18, ".tb_pos_dir_decoder.c_pos_clear", "v_user/tb_pos_dir_decoder", "c_pos_clear", "166", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 213, first, true, "tb/tb_pos_dir_decoder.sv", 167, 18, ".tb_pos_dir_decoder.c_wrap_pos", "v_user/tb_pos_dir_decoder", "c_wrap_pos", "167", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 213, first, false, "tb/tb_pos_dir_decoder.sv", 167, 18, ".tb_pos_dir_decoder.c_wrap_pos", "v_user/tb_pos_dir_decoder", "c_wrap_pos", "167", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 214, first, true, "tb/tb_pos_dir_decoder.sv", 168, 18, ".tb_pos_dir_decoder.c_wrap_neg", "v_user/tb_pos_dir_decoder", "c_wrap_neg", "168", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 214, first, false, "tb/tb_pos_dir_decoder.sv", 168, 18, ".tb_pos_dir_decoder.c_wrap_neg", "v_user/tb_pos_dir_decoder", "c_wrap_neg", "168", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 215, first, true, "tb/tb_pos_dir_decoder.sv", 172, 17, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "172", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 215, first, false, "tb/tb_pos_dir_decoder.sv", 172, 17, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "172", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 216, first, true, "tb/tb_pos_dir_decoder.sv", 174, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "174,179-184", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 216, first, false, "tb/tb_pos_dir_decoder.sv", 174, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "174,179-184", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 217, first, true, "tb/tb_pos_dir_decoder.sv", 188, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "188-190", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 217, first, false, "tb/tb_pos_dir_decoder.sv", 188, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "188-190", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 218, first, true, "tb/tb_pos_dir_decoder.sv", 187, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "187-188", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 218, first, false, "tb/tb_pos_dir_decoder.sv", 187, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "187-188", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 219, first, true, "tb/tb_pos_dir_decoder.sv", 195, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "195-197", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 219, first, false, "tb/tb_pos_dir_decoder.sv", 195, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "195-197", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 220, first, true, "tb/tb_pos_dir_decoder.sv", 194, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "194-195", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 220, first, false, "tb/tb_pos_dir_decoder.sv", 194, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "194-195", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 221, first, true, "tb/tb_pos_dir_decoder.sv", 201, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "201-203", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 221, first, false, "tb/tb_pos_dir_decoder.sv", 201, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "201-203", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 222, first, true, "tb/tb_pos_dir_decoder.sv", 213, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 222, first, false, "tb/tb_pos_dir_decoder.sv", 213, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 223, first, true, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((step_err !== exp_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 223, first, false, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((step_err !== exp_err)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 224, first, true, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((cw_dir !== exp_cw)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 224, first, false, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((cw_dir !== exp_cw)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 225, first, true, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== exp_c)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 225, first, false, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== exp_c)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 226, first, true, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== exp_c)==0 && (cw_dir !== exp_cw)==0 && (step_err !== exp_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 226, first, false, "tb/tb_pos_dir_decoder.sv", 213, 50, ".tb_pos_dir_decoder", "v_expr/tb_pos_dir_decoder", "((count !== exp_c)==0 && (cw_dir !== exp_cw)==0 && (step_err !== exp_err)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 227, first, true, "tb/tb_pos_dir_decoder.sv", 206, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "206,212", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 227, first, false, "tb/tb_pos_dir_decoder.sv", 206, 20, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "206,212", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 228, first, true, "tb/tb_pos_dir_decoder.sv", 220, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "220-222", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 228, first, false, "tb/tb_pos_dir_decoder.sv", 220, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "220-222", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 229, first, true, "tb/tb_pos_dir_decoder.sv", 230, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "230", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 229, first, false, "tb/tb_pos_dir_decoder.sv", 230, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "230", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 230, first, true, "tb/tb_pos_dir_decoder.sv", 324, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 230, first, false, "tb/tb_pos_dir_decoder.sv", 324, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 231, first, true, "tb/tb_pos_dir_decoder.sv", 330, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 231, first, false, "tb/tb_pos_dir_decoder.sv", 330, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 232, first, true, "tb/tb_pos_dir_decoder.sv", 343, 18, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "343", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 232, first, false, "tb/tb_pos_dir_decoder.sv", 343, 18, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "343", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 233, first, true, "tb/tb_pos_dir_decoder.sv", 343, 19, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "344", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 233, first, false, "tb/tb_pos_dir_decoder.sv", 343, 19, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "344", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 234, first, true, "tb/tb_pos_dir_decoder.sv", 343, 18, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "343", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 234, first, false, "tb/tb_pos_dir_decoder.sv", 343, 18, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "343", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 235, first, true, "tb/tb_pos_dir_decoder.sv", 343, 19, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "344", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 235, first, false, "tb/tb_pos_dir_decoder.sv", 343, 19, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "344", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 236, first, true, "tb/tb_pos_dir_decoder.sv", 342, 18, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "342", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 236, first, false, "tb/tb_pos_dir_decoder.sv", 342, 18, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "342", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 237, first, true, "tb/tb_pos_dir_decoder.sv", 342, 18, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "342", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 237, first, false, "tb/tb_pos_dir_decoder.sv", 342, 18, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "342", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 238, first, true, "tb/tb_pos_dir_decoder.sv", 341, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "341", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 238, first, false, "tb/tb_pos_dir_decoder.sv", 341, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "elsif", "341", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 239, first, true, "tb/tb_pos_dir_decoder.sv", 341, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "341", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 239, first, false, "tb/tb_pos_dir_decoder.sv", 341, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "elsif", "341", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 240, first, true, "tb/tb_pos_dir_decoder.sv", 346, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "346-355", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 240, first, false, "tb/tb_pos_dir_decoder.sv", 346, 13, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "346-355", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 241, first, true, "tb/tb_pos_dir_decoder.sv", 346, 14, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "356-357", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 241, first, false, "tb/tb_pos_dir_decoder.sv", 346, 14, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "356-357", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 242, first, true, "tb/tb_pos_dir_decoder.sv", 346, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "346-355", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 242, first, false, "tb/tb_pos_dir_decoder.sv", 346, 13, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "346-355", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 243, first, true, "tb/tb_pos_dir_decoder.sv", 346, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "356-357", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 243, first, false, "tb/tb_pos_dir_decoder.sv", 346, 14, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "356-357", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 244, first, true, "tb/tb_pos_dir_decoder.sv", 336, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "336-339", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 244, first, false, "tb/tb_pos_dir_decoder.sv", 336, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "336-339", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 245, first, true, "tb/tb_pos_dir_decoder.sv", 364, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "364", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 245, first, false, "tb/tb_pos_dir_decoder.sv", 364, 9, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "if", "364", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 246, first, true, "tb/tb_pos_dir_decoder.sv", 364, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "365", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 246, first, false, "tb/tb_pos_dir_decoder.sv", 364, 10, ".tb_pos_dir_decoder", "v_branch/tb_pos_dir_decoder", "else", "365", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 247, first, true, "tb/tb_pos_dir_decoder.sv", 364, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "364", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 247, first, false, "tb/tb_pos_dir_decoder.sv", 364, 9, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "if", "364", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 248, first, true, "tb/tb_pos_dir_decoder.sv", 364, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "365", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 248, first, false, "tb/tb_pos_dir_decoder.sv", 364, 10, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "else", "365", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 249, first, true, "tb/tb_pos_dir_decoder.sv", 226, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "226-228,230-234,237,240-242,245-247,250-255,258-261,264-266,268-272,275-279,282-285,288-294,297-301,304-309,313-318,321-323,328-329,336,361-363,366", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 249, first, false, "tb/tb_pos_dir_decoder.sv", 226, 5, ".tb_pos_dir_decoder", "v_line/tb_pos_dir_decoder", "block", "226-228,230-234,237,240-242,245-247,250-255,258-261,264-266,268-272,275-279,282-285,288-294,297-301,304-309,313-318,321-323,328-329,336,361-363,366", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "rtl/pos_dir_decoder.sv", 14, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "rtl/pos_dir_decoder.sv", 15, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "rtl/pos_dir_decoder.sv", 16, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "enable");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 7, first, true, "rtl/pos_dir_decoder.sv", 17, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "reset_pos");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 9, first, true, "rtl/pos_dir_decoder.sv", 18, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "chan_a");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 11, first, true, "rtl/pos_dir_decoder.sv", 19, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "chan_b");
    vlSelf->__vlCoverToggleInsert(0, 3, 1, vlSelf->__Vcoverage + 49, first, true, "rtl/pos_dir_decoder.sv", 20, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "count");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 57, first, true, "rtl/pos_dir_decoder.sv", 21, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "cw_dir");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 59, first, true, "rtl/pos_dir_decoder.sv", 22, 37, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "step_err");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 250, first, true, "rtl/pos_dir_decoder.sv", 25, 17, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "pins");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 254, first, true, "rtl/pos_dir_decoder.sv", 25, 23, ".tb_pos_dir_decoder.dut_wrap", "v_toggle/pos_dir_decoder__W4", "prev_pins");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 258, first, true, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 258, first, false, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 259, first, true, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 259, first, false, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 260, first, true, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 260, first, false, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 261, first, true, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 261, first, false, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 262, first, true, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 262, first, false, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 263, first, true, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 263, first, false, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 264, first, true, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 264, first, false, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 265, first, true, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 265, first, false, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 266, first, true, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 266, first, false, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 267, first, true, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 267, first, false, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 268, first, true, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 268, first, false, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 269, first, true, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 269, first, false, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 270, first, true, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 270, first, false, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 271, first, true, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 271, first, false, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 272, first, true, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 272, first, false, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 273, first, true, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 273, first, false, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut_wrap", "v_branch/pos_dir_decoder__W4", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 274, first, true, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 274, first, false, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 275, first, true, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 275, first, false, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 276, first, true, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut_wrap", "v_expr/pos_dir_decoder__W4", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 276, first, false, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut_wrap", "v_expr/pos_dir_decoder__W4", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 277, first, true, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut_wrap", "v_expr/pos_dir_decoder__W4", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 277, first, false, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut_wrap", "v_expr/pos_dir_decoder__W4", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 278, first, true, "rtl/pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "block", "27", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 278, first, false, "rtl/pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder.dut_wrap", "v_line/pos_dir_decoder__W4", "block", "27", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "rtl/pos_dir_decoder.sv", 14, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "rtl/pos_dir_decoder.sv", 15, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 5, first, true, "rtl/pos_dir_decoder.sv", 16, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "enable");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 7, first, true, "rtl/pos_dir_decoder.sv", 17, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "reset_pos");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 9, first, true, "rtl/pos_dir_decoder.sv", 18, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "chan_a");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 11, first, true, "rtl/pos_dir_decoder.sv", 19, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "chan_b");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 13, first, true, "rtl/pos_dir_decoder.sv", 20, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "count");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 45, first, true, "rtl/pos_dir_decoder.sv", 21, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "cw_dir");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 47, first, true, "rtl/pos_dir_decoder.sv", 22, 37, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "step_err");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 279, first, true, "rtl/pos_dir_decoder.sv", 25, 17, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "pins");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 283, first, true, "rtl/pos_dir_decoder.sv", 25, 23, ".tb_pos_dir_decoder.dut", "v_toggle/pos_dir_decoder", "prev_pins");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 287, first, true, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 287, first, false, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 288, first, true, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 288, first, false, "rtl/pos_dir_decoder.sv", 43, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "43-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 289, first, true, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 289, first, false, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 290, first, true, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 290, first, false, "rtl/pos_dir_decoder.sv", 47, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 291, first, true, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 291, first, false, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 292, first, true, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 292, first, false, "rtl/pos_dir_decoder.sv", 51, 55, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 293, first, true, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 293, first, false, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 294, first, true, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 294, first, false, "rtl/pos_dir_decoder.sv", 52, 21, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "case", "52", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 295, first, true, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 295, first, false, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 296, first, true, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 296, first, false, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 297, first, true, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 297, first, false, "rtl/pos_dir_decoder.sv", 41, 22, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "if", "41-42", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 298, first, true, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 298, first, false, "rtl/pos_dir_decoder.sv", 41, 23, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 299, first, true, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 299, first, false, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 300, first, true, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 300, first, false, "rtl/pos_dir_decoder.sv", 39, 13, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "elsif", "39-40", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 301, first, true, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 301, first, false, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 302, first, true, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 302, first, false, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut", "v_branch/pos_dir_decoder", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 303, first, true, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 303, first, false, "rtl/pos_dir_decoder.sv", 28, 9, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "if", "28-33", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 304, first, true, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 304, first, false, "rtl/pos_dir_decoder.sv", 28, 10, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "else", "34-37", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 305, first, true, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut", "v_expr/pos_dir_decoder", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 305, first, false, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut", "v_expr/pos_dir_decoder", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 306, first, true, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut", "v_expr/pos_dir_decoder", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 306, first, false, "rtl/pos_dir_decoder.sv", 28, 13, ".tb_pos_dir_decoder.dut", "v_expr/pos_dir_decoder", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 307, first, true, "rtl/pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "block", "27", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 307, first, false, "rtl/pos_dir_decoder.sv", 27, 5, ".tb_pos_dir_decoder.dut", "v_line/pos_dir_decoder", "block", "27", "", "", "", "");
}
