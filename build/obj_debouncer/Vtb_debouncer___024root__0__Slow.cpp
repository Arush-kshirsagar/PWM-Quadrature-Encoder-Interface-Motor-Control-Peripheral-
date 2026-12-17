// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_debouncer.h for the primary calling header

#include "Vtb_debouncer__pch.h"

VL_ATTR_COLD void Vtb_debouncer___024root___eval_static(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_static\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_debouncer__DOT__clk = 0U;
        ++(vlSelf->__Vcoverage[2]);
        vlSelfRef.tb_debouncer__DOT__checks = 0U;
        ++(vlSelf->__Vcoverage[45]);
        vlSelfRef.tb_debouncer__DOT__errors = 0U;
        ++(vlSelf->__Vcoverage[46]);
        vlSelfRef.tb_debouncer__DOT__sva_fails = 0U;
        ++(vlSelf->__Vcoverage[47]);
        vlSelfRef.tb_debouncer__DOT__sb_en = 0U;
        ++(vlSelf->__Vcoverage[50]);
        vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0 = 0U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_debouncer___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_debouncer___024root___stl_comb__TOP__0(Vtb_debouncer___024root* vlSelf);

VL_ATTR_COLD bool Vtb_debouncer___024root___eval_stl(Vtb_debouncer___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_stl\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_debouncer___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_debouncer___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity.fill(1U);
                Vtb_debouncer___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__stl(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__stl\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_debouncer___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__ico(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__ico\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_debouncer___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__act(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__act\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_debouncer___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__nba(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__nba\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_debouncer___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__obs(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__obs\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__react(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_dump_triggers__react\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_debouncer___024root___eval_final(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_final\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_debouncer___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_debouncer___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_debouncer___024root___stl_comb__TOP__0(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___stl_comb__TOP__0\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__clk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_debouncer__DOT__clk, vlSelfRef.tb_debouncer__DOT____Vtogcov__clk);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__clk 
            = vlSelfRef.tb_debouncer__DOT__clk;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__rst_n) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_debouncer__DOT__rst_n, vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_debouncer__DOT__rst_n;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__debounce_width)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 5, vlSelfRef.tb_debouncer__DOT__debounce_width, vlSelfRef.tb_debouncer__DOT____Vtogcov__debounce_width);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__debounce_width 
            = vlSelfRef.tb_debouncer__DOT__debounce_width;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__enc_a_raw) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_raw))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 37, vlSelfRef.tb_debouncer__DOT__enc_a_raw, vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_raw);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_raw 
            = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__enc_b_raw) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_raw))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 39, vlSelfRef.tb_debouncer__DOT__enc_b_raw, vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_raw);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_raw 
            = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    }
    if ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
               ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_clean)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 41, vlSelfRef.tb_debouncer__DOT__dut__DOT__clean, vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_a_clean 
            = (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean));
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                    >> 1U) ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_clean)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 43, 
                               ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                >> 1U), vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__enc_b_clean 
            = (1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                     >> 1U));
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__sb_en) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 48, vlSelfRef.tb_debouncer__DOT__sb_en, vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en 
            = vlSelfRef.tb_debouncer__DOT__sb_en;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 54, vlSelfRef.tb_debouncer__DOT__m_a_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1 
            = vlSelfRef.tb_debouncer__DOT__m_a_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 56, vlSelfRef.tb_debouncer__DOT__m_a_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2 
            = vlSelfRef.tb_debouncer__DOT__m_a_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 58, vlSelfRef.tb_debouncer__DOT__m_b_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1 
            = vlSelfRef.tb_debouncer__DOT__m_b_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 60, vlSelfRef.tb_debouncer__DOT__m_b_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2 
            = vlSelfRef.tb_debouncer__DOT__m_b_ff2;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_cnt) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 62, vlSelfRef.tb_debouncer__DOT__m_a_cnt, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt 
            = vlSelfRef.tb_debouncer__DOT__m_a_cnt;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_cnt) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 94, vlSelfRef.tb_debouncer__DOT__m_b_cnt, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt 
            = vlSelfRef.tb_debouncer__DOT__m_b_cnt;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 126, vlSelfRef.tb_debouncer__DOT__m_a_clean, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean 
            = vlSelfRef.tb_debouncer__DOT__m_a_clean;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 128, vlSelfRef.tb_debouncer__DOT__m_b_clean, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean 
            = vlSelfRef.tb_debouncer__DOT__m_b_clean;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 162, vlSelfRef.tb_debouncer__DOT__rst_n_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q 
            = vlSelfRef.tb_debouncer__DOT__rst_n_q;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__a_clean_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__a_clean_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 164, vlSelfRef.tb_debouncer__DOT__a_clean_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__a_clean_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__a_clean_q 
            = vlSelfRef.tb_debouncer__DOT__a_clean_q;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__b_clean_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__b_clean_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 166, vlSelfRef.tb_debouncer__DOT__b_clean_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__b_clean_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__b_clean_q 
            = vlSelfRef.tb_debouncer__DOT__b_clean_q;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 168, vlSelfRef.tb_debouncer__DOT__tb_a_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 170, vlSelfRef.tb_debouncer__DOT__tb_a_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 172, vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 174, vlSelfRef.tb_debouncer__DOT__tb_b_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1 
            = vlSelfRef.tb_debouncer__DOT__tb_b_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 176, vlSelfRef.tb_debouncer__DOT__tb_b_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2 
            = vlSelfRef.tb_debouncer__DOT__tb_b_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 178, vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2_q 
            = vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dw_q) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__dw_q)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 180, vlSelfRef.tb_debouncer__DOT__dw_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__dw_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__dw_q 
            = vlSelfRef.tb_debouncer__DOT__dw_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 288, vlSelfRef.tb_debouncer__DOT__dut__DOT__clean, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__clean;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 292, vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 296, vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 300, vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__ 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 332, vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__ 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__;
    }
    if ((0U != (0x0001ffffU & (((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)) 
                               ^ vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next)))) {
        VL_COV_TOGGLE_CHG_ST_I(17, vlSelf->__Vcoverage + 371, 
                               ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)), vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next 
            = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)));
    }
    if ((0U != (0x0001ffffU & (((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)) 
                               ^ vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next)))) {
        VL_COV_TOGGLE_CHG_ST_I(17, vlSelf->__Vcoverage + 418, 
                               ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)), vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next 
            = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)));
    }
    vlSelfRef.tb_debouncer__DOT__dut__DOT__enc_a_clean 
        = (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__enc_b_clean 
        = (1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                 >> 1U));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt = (((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__) 
                                                   << 0x00000010U) 
                                                  | (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__raw = (((::IData)(vlSelfRef.tb_debouncer__DOT__enc_b_raw) 
                                                   << 1U) 
                                                  | (::IData)(vlSelfRef.tb_debouncer__DOT__enc_a_raw));
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__raw) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 284, vlSelfRef.tb_debouncer__DOT__dut__DOT__raw, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__raw;
    }
}

bool Vtb_debouncer___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_debouncer___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_debouncer___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_debouncer___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_debouncer.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_debouncer.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_debouncer___024root___ctor_var_reset(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___ctor_var_reset\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_debouncer__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8012055409884298094ull);
    vlSelf->tb_debouncer__DOT__debounce_width = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12491141449817847575ull);
    vlSelf->tb_debouncer__DOT__enc_a_raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11766309914058653717ull);
    vlSelf->tb_debouncer__DOT__enc_b_raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3462080627930131551ull);
    vlSelf->tb_debouncer__DOT__m_a_ff1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7558626615501916650ull);
    vlSelf->tb_debouncer__DOT__m_a_ff2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1412392330552350567ull);
    vlSelf->tb_debouncer__DOT__m_b_ff1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8372865314800742203ull);
    vlSelf->tb_debouncer__DOT__m_b_ff2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9914533774422057106ull);
    vlSelf->tb_debouncer__DOT__m_a_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18025082475609126180ull);
    vlSelf->tb_debouncer__DOT__m_b_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6124172777071174486ull);
    vlSelf->tb_debouncer__DOT__m_a_clean = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5285658166459903760ull);
    vlSelf->tb_debouncer__DOT__m_b_clean = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6727984720893042482ull);
    vlSelf->tb_debouncer__DOT__rst_n_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18260696870160279572ull);
    vlSelf->tb_debouncer__DOT__a_clean_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4608146858985525397ull);
    vlSelf->tb_debouncer__DOT__b_clean_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8241176367384665423ull);
    vlSelf->tb_debouncer__DOT__tb_a_ff1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5975737580154300810ull);
    vlSelf->tb_debouncer__DOT__tb_a_ff2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11742482058141733329ull);
    vlSelf->tb_debouncer__DOT__tb_a_ff2_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8575689687458652754ull);
    vlSelf->tb_debouncer__DOT__tb_b_ff1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 346438721201454116ull);
    vlSelf->tb_debouncer__DOT__tb_b_ff2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10301130317485347884ull);
    vlSelf->tb_debouncer__DOT__tb_b_ff2_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14487744738913105236ull);
    vlSelf->tb_debouncer__DOT__dw_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10577035244052282166ull);
    vlSelf->tb_debouncer__DOT__a_steady_len = 0;
    vlSelf->tb_debouncer__DOT__b_steady_len = 0;
    vlSelf->tb_debouncer__DOT__dw_stable_len = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__clk = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__rst_n = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__debounce_width = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__enc_a_raw = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__enc_b_raw = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__enc_a_clean = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__enc_b_clean = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__sb_en = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_a_ff1 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_a_ff2 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_b_ff1 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_b_ff2 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_a_cnt = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_b_cnt = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_a_clean = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__m_b_clean = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__rst_n_q = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__a_clean_q = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__b_clean_q = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_a_ff1 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_a_ff2 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_a_ff2_q = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_b_ff1 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_b_ff2 = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__tb_b_ff2_q = 0;
    vlSelf->tb_debouncer__DOT____Vtogcov__dw_q = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT__enc_a_clean = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1650503956629455828ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__enc_b_clean = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13321084784285356320ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__raw = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12896115218697575686ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__clean = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18355292239356036253ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__ff1 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2563911179539623442ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__ff2 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17384800638425853074ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12210852208951735779ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7906124528387908859ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15073362567210044684ull);
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__raw = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__clean = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__ff1 = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__ff2 = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__ = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__ = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next = 0;
    vlSelf->tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 10088407677563769701ull);
    vlSelf->tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 2784630221141954172ull);
    vlSelf->__Vsampled_tb_debouncer__DOT__sb_en_0 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__rst_n_q_1 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__a_clean_q_3 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__tb_a_ff2_q_4 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__dw_q_5 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__dw_stable_len_6 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__a_steady_len_7 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__b_clean_q_8 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__tb_b_ff2_q_9 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__b_steady_len_10 = 0;
    vlSelf->__Vsampled_tb_debouncer__DOT__debounce_width_11 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 9);
}

VL_ATTR_COLD void Vtb_debouncer___024root___configure_coverage(Vtb_debouncer___024root* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___configure_coverage\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_debouncer.sv", 4, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "clk");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 2, first, true, "tb/tb_debouncer.sv", 4, 24, ".tb_debouncer", "v_line/tb_debouncer", "block", "4", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 2, first, false, "tb/tb_debouncer.sv", 4, 24, ".tb_debouncer", "v_line/tb_debouncer", "block", "4", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_debouncer.sv", 5, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 5, first, true, "tb/tb_debouncer.sv", 6, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "debounce_width");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 37, first, true, "tb/tb_debouncer.sv", 7, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "enc_a_raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 39, first, true, "tb/tb_debouncer.sv", 8, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "enc_b_raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 41, first, true, "tb/tb_debouncer.sv", 9, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "enc_a_clean");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 43, first, true, "tb/tb_debouncer.sv", 10, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "enc_b_clean");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 45, first, true, "tb/tb_debouncer.sv", 12, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "12", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 45, first, false, "tb/tb_debouncer.sv", 12, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "12", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 46, first, true, "tb/tb_debouncer.sv", 13, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 46, first, false, "tb/tb_debouncer.sv", 13, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 47, first, true, "tb/tb_debouncer.sv", 14, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "14", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 47, first, false, "tb/tb_debouncer.sv", 14, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "14", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 48, first, true, "tb/tb_debouncer.sv", 15, 9, ".tb_debouncer", "v_toggle/tb_debouncer", "sb_en");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 50, first, true, "tb/tb_debouncer.sv", 15, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "15", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 50, first, false, "tb/tb_debouncer.sv", 15, 21, ".tb_debouncer", "v_line/tb_debouncer", "block", "15", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 51, first, true, "tb/tb_debouncer.sv", 17, 21, ".tb_debouncer", "v_expr/tb_debouncer", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 51, first, false, "tb/tb_debouncer.sv", 17, 21, ".tb_debouncer", "v_expr/tb_debouncer", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 52, first, true, "tb/tb_debouncer.sv", 17, 21, ".tb_debouncer", "v_expr/tb_debouncer", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 52, first, false, "tb/tb_debouncer.sv", 17, 21, ".tb_debouncer", "v_expr/tb_debouncer", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 53, first, true, "tb/tb_debouncer.sv", 17, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "17", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 53, first, false, "tb/tb_debouncer.sv", 17, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "17", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 54, first, true, "tb/tb_debouncer.sv", 30, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "m_a_ff1");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 56, first, true, "tb/tb_debouncer.sv", 30, 27, ".tb_debouncer", "v_toggle/tb_debouncer", "m_a_ff2");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 58, first, true, "tb/tb_debouncer.sv", 30, 36, ".tb_debouncer", "v_toggle/tb_debouncer", "m_b_ff1");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 60, first, true, "tb/tb_debouncer.sv", 30, 45, ".tb_debouncer", "v_toggle/tb_debouncer", "m_b_ff2");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 62, first, true, "tb/tb_debouncer.sv", 31, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "m_a_cnt");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 94, first, true, "tb/tb_debouncer.sv", 31, 27, ".tb_debouncer", "v_toggle/tb_debouncer", "m_b_cnt");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 126, first, true, "tb/tb_debouncer.sv", 32, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "m_a_clean");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 128, first, true, "tb/tb_debouncer.sv", 32, 29, ".tb_debouncer", "v_toggle/tb_debouncer", "m_b_clean");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 130, first, true, "tb/tb_debouncer.sv", 51, 22, ".tb_debouncer", "v_branch/tb_debouncer", "if", "51-53", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 130, first, false, "tb/tb_debouncer.sv", 51, 22, ".tb_debouncer", "v_branch/tb_debouncer", "if", "51-53", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 131, first, true, "tb/tb_debouncer.sv", 51, 23, ".tb_debouncer", "v_branch/tb_debouncer", "else", "54-55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 131, first, false, "tb/tb_debouncer.sv", 51, 23, ".tb_debouncer", "v_branch/tb_debouncer", "else", "54-55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 132, first, true, "tb/tb_debouncer.sv", 51, 22, ".tb_debouncer", "v_line/tb_debouncer", "if", "51-53", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 132, first, false, "tb/tb_debouncer.sv", 51, 22, ".tb_debouncer", "v_line/tb_debouncer", "if", "51-53", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 133, first, true, "tb/tb_debouncer.sv", 51, 23, ".tb_debouncer", "v_line/tb_debouncer", "else", "54-55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 133, first, false, "tb/tb_debouncer.sv", 51, 23, ".tb_debouncer", "v_line/tb_debouncer", "else", "54-55", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 134, first, true, "tb/tb_debouncer.sv", 49, 22, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "49-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 134, first, false, "tb/tb_debouncer.sv", 49, 22, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "49-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 135, first, true, "tb/tb_debouncer.sv", 49, 22, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "49-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 135, first, false, "tb/tb_debouncer.sv", 49, 22, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "49-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 136, first, true, "tb/tb_debouncer.sv", 46, 13, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "46-48", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 136, first, false, "tb/tb_debouncer.sv", 46, 13, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "46-48", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 137, first, true, "tb/tb_debouncer.sv", 46, 13, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "46-48", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 137, first, false, "tb/tb_debouncer.sv", 46, 13, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "46-48", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 138, first, true, "tb/tb_debouncer.sv", 63, 22, ".tb_debouncer", "v_branch/tb_debouncer", "if", "63-65", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 138, first, false, "tb/tb_debouncer.sv", 63, 22, ".tb_debouncer", "v_branch/tb_debouncer", "if", "63-65", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 139, first, true, "tb/tb_debouncer.sv", 63, 23, ".tb_debouncer", "v_branch/tb_debouncer", "else", "66-67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 139, first, false, "tb/tb_debouncer.sv", 63, 23, ".tb_debouncer", "v_branch/tb_debouncer", "else", "66-67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 140, first, true, "tb/tb_debouncer.sv", 63, 22, ".tb_debouncer", "v_line/tb_debouncer", "if", "63-65", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 140, first, false, "tb/tb_debouncer.sv", 63, 22, ".tb_debouncer", "v_line/tb_debouncer", "if", "63-65", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 141, first, true, "tb/tb_debouncer.sv", 63, 23, ".tb_debouncer", "v_line/tb_debouncer", "else", "66-67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 141, first, false, "tb/tb_debouncer.sv", 63, 23, ".tb_debouncer", "v_line/tb_debouncer", "else", "66-67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 142, first, true, "tb/tb_debouncer.sv", 61, 22, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "61-62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 142, first, false, "tb/tb_debouncer.sv", 61, 22, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "61-62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 143, first, true, "tb/tb_debouncer.sv", 61, 22, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "61-62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 143, first, false, "tb/tb_debouncer.sv", 61, 22, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "61-62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 144, first, true, "tb/tb_debouncer.sv", 58, 13, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "58-60", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 144, first, false, "tb/tb_debouncer.sv", 58, 13, ".tb_debouncer", "v_branch/tb_debouncer", "elsif", "58-60", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 145, first, true, "tb/tb_debouncer.sv", 58, 13, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "58-60", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 145, first, false, "tb/tb_debouncer.sv", 58, 13, ".tb_debouncer", "v_line/tb_debouncer", "elsif", "58-60", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 146, first, true, "tb/tb_debouncer.sv", 35, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "35-39", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 146, first, false, "tb/tb_debouncer.sv", 35, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "35-39", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 147, first, true, "tb/tb_debouncer.sv", 35, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "40-44", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 147, first, false, "tb/tb_debouncer.sv", 35, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "40-44", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 148, first, true, "tb/tb_debouncer.sv", 35, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "35-39", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 148, first, false, "tb/tb_debouncer.sv", 35, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "35-39", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 149, first, true, "tb/tb_debouncer.sv", 35, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "40-44", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 149, first, false, "tb/tb_debouncer.sv", 35, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "40-44", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 150, first, true, "tb/tb_debouncer.sv", 35, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 150, first, false, "tb/tb_debouncer.sv", 35, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 151, first, true, "tb/tb_debouncer.sv", 35, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 151, first, false, "tb/tb_debouncer.sv", 35, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 152, first, true, "tb/tb_debouncer.sv", 34, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 152, first, false, "tb/tb_debouncer.sv", 34, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 153, first, true, "tb/tb_debouncer.sv", 75, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 153, first, false, "tb/tb_debouncer.sv", 75, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 154, first, true, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_b_clean !== m_b_clean)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 154, first, false, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_b_clean !== m_b_clean)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 155, first, true, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== m_a_clean)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 155, first, false, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== m_a_clean)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 156, first, true, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== m_a_clean)==0 && (enc_b_clean !== m_b_clean)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 156, first, false, "tb/tb_debouncer.sv", 75, 43, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== m_a_clean)==0 && (enc_b_clean !== m_b_clean)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 157, first, true, "tb/tb_debouncer.sv", 73, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "73-74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 157, first, false, "tb/tb_debouncer.sv", 73, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "73-74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 158, first, true, "tb/tb_debouncer.sv", 73, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 158, first, false, "tb/tb_debouncer.sv", 73, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 159, first, true, "tb/tb_debouncer.sv", 73, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "73-74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 159, first, false, "tb/tb_debouncer.sv", 73, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "73-74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 160, first, true, "tb/tb_debouncer.sv", 73, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 160, first, false, "tb/tb_debouncer.sv", 73, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 161, first, true, "tb/tb_debouncer.sv", 72, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "72", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 161, first, false, "tb/tb_debouncer.sv", 72, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "72", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 162, first, true, "tb/tb_debouncer.sv", 84, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "rst_n_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 164, first, true, "tb/tb_debouncer.sv", 84, 27, ".tb_debouncer", "v_toggle/tb_debouncer", "a_clean_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 166, first, true, "tb/tb_debouncer.sv", 84, 38, ".tb_debouncer", "v_toggle/tb_debouncer", "b_clean_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 168, first, true, "tb/tb_debouncer.sv", 85, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_a_ff1");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 170, first, true, "tb/tb_debouncer.sv", 85, 28, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_a_ff2");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 172, first, true, "tb/tb_debouncer.sv", 85, 38, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_a_ff2_q");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 174, first, true, "tb/tb_debouncer.sv", 86, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_b_ff1");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 176, first, true, "tb/tb_debouncer.sv", 86, 28, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_b_ff2");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 178, first, true, "tb/tb_debouncer.sv", 86, 38, ".tb_debouncer", "v_toggle/tb_debouncer", "tb_b_ff2_q");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 180, first, true, "tb/tb_debouncer.sv", 87, 18, ".tb_debouncer", "v_toggle/tb_debouncer", "dw_q");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 212, first, true, "tb/tb_debouncer.sv", 108, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "108", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 212, first, false, "tb/tb_debouncer.sv", 108, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "108", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 213, first, true, "tb/tb_debouncer.sv", 108, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "109", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 213, first, false, "tb/tb_debouncer.sv", 108, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "109", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 214, first, true, "tb/tb_debouncer.sv", 108, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "108", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 214, first, false, "tb/tb_debouncer.sv", 108, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "108", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 215, first, true, "tb/tb_debouncer.sv", 108, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "109", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 215, first, false, "tb/tb_debouncer.sv", 108, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "109", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 216, first, true, "tb/tb_debouncer.sv", 112, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "112", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 216, first, false, "tb/tb_debouncer.sv", 112, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "112", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 217, first, true, "tb/tb_debouncer.sv", 112, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "113", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 217, first, false, "tb/tb_debouncer.sv", 112, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "113", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 218, first, true, "tb/tb_debouncer.sv", 112, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "112", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 218, first, false, "tb/tb_debouncer.sv", 112, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "112", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 219, first, true, "tb/tb_debouncer.sv", 112, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "113", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 219, first, false, "tb/tb_debouncer.sv", 112, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "113", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 220, first, true, "tb/tb_debouncer.sv", 116, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 220, first, false, "tb/tb_debouncer.sv", 116, 13, ".tb_debouncer", "v_branch/tb_debouncer", "if", "116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 221, first, true, "tb/tb_debouncer.sv", 116, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "117-119", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 221, first, false, "tb/tb_debouncer.sv", 116, 14, ".tb_debouncer", "v_branch/tb_debouncer", "else", "117-119", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 222, first, true, "tb/tb_debouncer.sv", 116, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 222, first, false, "tb/tb_debouncer.sv", 116, 13, ".tb_debouncer", "v_line/tb_debouncer", "if", "116", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 223, first, true, "tb/tb_debouncer.sv", 116, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "117-119", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 223, first, false, "tb/tb_debouncer.sv", 116, 14, ".tb_debouncer", "v_line/tb_debouncer", "else", "117-119", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 224, first, true, "tb/tb_debouncer.sv", 95, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "95-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 224, first, false, "tb/tb_debouncer.sv", 95, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "95-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 225, first, true, "tb/tb_debouncer.sv", 95, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "102-106,110,114", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 225, first, false, "tb/tb_debouncer.sv", 95, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "102-106,110,114", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 226, first, true, "tb/tb_debouncer.sv", 95, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "95-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 226, first, false, "tb/tb_debouncer.sv", 95, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "95-101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 227, first, true, "tb/tb_debouncer.sv", 95, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "102-106,110,114", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 227, first, false, "tb/tb_debouncer.sv", 95, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "102-106,110,114", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 228, first, true, "tb/tb_debouncer.sv", 95, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 228, first, false, "tb/tb_debouncer.sv", 95, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 229, first, true, "tb/tb_debouncer.sv", 95, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 229, first, false, "tb/tb_debouncer.sv", 95, 13, ".tb_debouncer", "v_expr/tb_debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 230, first, true, "tb/tb_debouncer.sv", 90, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "90-93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 230, first, false, "tb/tb_debouncer.sv", 90, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "90-93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 231, first, true, "tb/tb_debouncer.sv", 125, 19, ".tb_debouncer", "v_expr/tb_debouncer", "((w == 16'h0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 231, first, false, "tb/tb_debouncer.sv", 125, 19, ".tb_debouncer", "v_expr/tb_debouncer", "((w == 16'h0)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 232, first, true, "tb/tb_debouncer.sv", 125, 19, ".tb_debouncer", "v_expr/tb_debouncer", "((w == 16'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 232, first, false, "tb/tb_debouncer.sv", 125, 19, ".tb_debouncer", "v_expr/tb_debouncer", "((w == 16'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 233, first, true, "tb/tb_debouncer.sv", 125, 31, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 233, first, false, "tb/tb_debouncer.sv", 125, 31, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 234, first, true, "tb/tb_debouncer.sv", 125, 32, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 234, first, false, "tb/tb_debouncer.sv", 125, 32, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 235, first, true, "tb/tb_debouncer.sv", 124, 28, ".tb_debouncer", "v_line/tb_debouncer", "block", "124-125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 235, first, false, "tb/tb_debouncer.sv", 124, 28, ".tb_debouncer", "v_line/tb_debouncer", "block", "124-125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 236, first, true, "tb/tb_debouncer.sv", 150, 17, ".tb_debouncer.c_a_rise", "v_user/tb_debouncer", "c_a_rise", "150", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 236, first, false, "tb/tb_debouncer.sv", 150, 17, ".tb_debouncer.c_a_rise", "v_user/tb_debouncer", "c_a_rise", "150", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 237, first, true, "tb/tb_debouncer.sv", 151, 17, ".tb_debouncer.c_a_fall", "v_user/tb_debouncer", "c_a_fall", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 237, first, false, "tb/tb_debouncer.sv", 151, 17, ".tb_debouncer.c_a_fall", "v_user/tb_debouncer", "c_a_fall", "151", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 238, first, true, "tb/tb_debouncer.sv", 152, 17, ".tb_debouncer.c_b_rise", "v_user/tb_debouncer", "c_b_rise", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 238, first, false, "tb/tb_debouncer.sv", 152, 17, ".tb_debouncer.c_b_rise", "v_user/tb_debouncer", "c_b_rise", "152", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 239, first, true, "tb/tb_debouncer.sv", 153, 17, ".tb_debouncer.c_b_fall", "v_user/tb_debouncer", "c_b_fall", "153", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 239, first, false, "tb/tb_debouncer.sv", 153, 17, ".tb_debouncer.c_b_fall", "v_user/tb_debouncer", "c_b_fall", "153", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 240, first, true, "tb/tb_debouncer.sv", 154, 17, ".tb_debouncer.c_both_tog", "v_user/tb_debouncer", "c_both_tog", "154", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 240, first, false, "tb/tb_debouncer.sv", 154, 17, ".tb_debouncer.c_both_tog", "v_user/tb_debouncer", "c_both_tog", "154", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 241, first, true, "tb/tb_debouncer.sv", 155, 17, ".tb_debouncer.c_bypass", "v_user/tb_debouncer", "c_bypass", "155", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 241, first, false, "tb/tb_debouncer.sv", 155, 17, ".tb_debouncer.c_bypass", "v_user/tb_debouncer", "c_bypass", "155", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 242, first, true, "tb/tb_debouncer.sv", 156, 17, ".tb_debouncer.c_dw_one", "v_user/tb_debouncer", "c_dw_one", "156", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 242, first, false, "tb/tb_debouncer.sv", 156, 17, ".tb_debouncer.c_dw_one", "v_user/tb_debouncer", "c_dw_one", "156", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 243, first, true, "tb/tb_debouncer.sv", 160, 9, ".tb_debouncer", "v_line/tb_debouncer", "block", "160", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 243, first, false, "tb/tb_debouncer.sv", 160, 9, ".tb_debouncer", "v_line/tb_debouncer", "block", "160", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 244, first, true, "tb/tb_debouncer.sv", 159, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "159-160", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 244, first, false, "tb/tb_debouncer.sv", 159, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "159-160", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 245, first, true, "tb/tb_debouncer.sv", 163, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "163-166", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 245, first, false, "tb/tb_debouncer.sv", 163, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "163-166", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 246, first, true, "tb/tb_debouncer.sv", 172, 17, ".tb_debouncer", "v_expr/tb_debouncer", "(target==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 246, first, false, "tb/tb_debouncer.sv", 172, 17, ".tb_debouncer", "v_expr/tb_debouncer", "(target==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 247, first, true, "tb/tb_debouncer.sv", 172, 17, ".tb_debouncer", "v_expr/tb_debouncer", "(target==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 247, first, false, "tb/tb_debouncer.sv", 172, 17, ".tb_debouncer", "v_expr/tb_debouncer", "(target==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 248, first, true, "tb/tb_debouncer.sv", 169, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "169-173", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 248, first, false, "tb/tb_debouncer.sv", 169, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "169-173", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 249, first, true, "tb/tb_debouncer.sv", 179, 28, ".tb_debouncer", "v_expr/tb_debouncer", "(target==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 249, first, false, "tb/tb_debouncer.sv", 179, 28, ".tb_debouncer", "v_expr/tb_debouncer", "(target==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 250, first, true, "tb/tb_debouncer.sv", 179, 28, ".tb_debouncer", "v_expr/tb_debouncer", "(target==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 250, first, false, "tb/tb_debouncer.sv", 179, 28, ".tb_debouncer", "v_expr/tb_debouncer", "(target==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 251, first, true, "tb/tb_debouncer.sv", 176, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "176-180", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 251, first, false, "tb/tb_debouncer.sv", 176, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "176-180", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 252, first, true, "tb/tb_debouncer.sv", 185, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 252, first, false, "tb/tb_debouncer.sv", 185, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 253, first, true, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_b_clean !== exp_b)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 253, first, false, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_b_clean !== exp_b)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 254, first, true, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== exp_a)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 254, first, false, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== exp_a)==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 255, first, true, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== exp_a)==0 && (enc_b_clean !== exp_b)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 255, first, false, "tb/tb_debouncer.sv", 185, 35, ".tb_debouncer", "v_expr/tb_debouncer", "((enc_a_clean !== exp_a)==0 && (enc_b_clean !== exp_b)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 256, first, true, "tb/tb_debouncer.sv", 183, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "183-184", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 256, first, false, "tb/tb_debouncer.sv", 183, 20, ".tb_debouncer", "v_line/tb_debouncer", "block", "183-184", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 257, first, true, "tb/tb_debouncer.sv", 192, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "192-194", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 257, first, false, "tb/tb_debouncer.sv", 192, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "192-194", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 258, first, true, "tb/tb_debouncer.sv", 301, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "301-304", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 258, first, false, "tb/tb_debouncer.sv", 301, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "301-304", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 259, first, true, "tb/tb_debouncer.sv", 301, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 259, first, false, "tb/tb_debouncer.sv", 301, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 260, first, true, "tb/tb_debouncer.sv", 301, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "301-304", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 260, first, false, "tb/tb_debouncer.sv", 301, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "301-304", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 261, first, true, "tb/tb_debouncer.sv", 301, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 261, first, false, "tb/tb_debouncer.sv", 301, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 262, first, true, "tb/tb_debouncer.sv", 308, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_a==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 262, first, false, "tb/tb_debouncer.sv", 308, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_a==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 263, first, true, "tb/tb_debouncer.sv", 308, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_a==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 263, first, false, "tb/tb_debouncer.sv", 308, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_a==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 264, first, true, "tb/tb_debouncer.sv", 309, 60, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 264, first, false, "tb/tb_debouncer.sv", 309, 60, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 265, first, true, "tb/tb_debouncer.sv", 309, 61, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 265, first, false, "tb/tb_debouncer.sv", 309, 61, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 266, first, true, "tb/tb_debouncer.sv", 307, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "307-309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 266, first, false, "tb/tb_debouncer.sv", 307, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "307-309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 267, first, true, "tb/tb_debouncer.sv", 307, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 267, first, false, "tb/tb_debouncer.sv", 307, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 268, first, true, "tb/tb_debouncer.sv", 307, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "307-309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 268, first, false, "tb/tb_debouncer.sv", 307, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "307-309", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 269, first, true, "tb/tb_debouncer.sv", 307, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 269, first, false, "tb/tb_debouncer.sv", 307, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 270, first, true, "tb/tb_debouncer.sv", 312, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_b==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 270, first, false, "tb/tb_debouncer.sv", 312, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_b==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 271, first, true, "tb/tb_debouncer.sv", 312, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_b==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 271, first, false, "tb/tb_debouncer.sv", 312, 30, ".tb_debouncer", "v_expr/tb_debouncer", "(tgt_b==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 272, first, true, "tb/tb_debouncer.sv", 313, 60, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 272, first, false, "tb/tb_debouncer.sv", 313, 60, ".tb_debouncer", "v_branch/tb_debouncer", "cond_then", "313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 273, first, true, "tb/tb_debouncer.sv", 313, 61, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 273, first, false, "tb/tb_debouncer.sv", 313, 61, ".tb_debouncer", "v_branch/tb_debouncer", "cond_else", "313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 274, first, true, "tb/tb_debouncer.sv", 311, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "311-313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 274, first, false, "tb/tb_debouncer.sv", 311, 17, ".tb_debouncer", "v_branch/tb_debouncer", "if", "311-313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 275, first, true, "tb/tb_debouncer.sv", 311, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 275, first, false, "tb/tb_debouncer.sv", 311, 18, ".tb_debouncer", "v_branch/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 276, first, true, "tb/tb_debouncer.sv", 311, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "311-313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 276, first, false, "tb/tb_debouncer.sv", 311, 17, ".tb_debouncer", "v_line/tb_debouncer", "if", "311-313", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 277, first, true, "tb/tb_debouncer.sv", 311, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 277, first, false, "tb/tb_debouncer.sv", 311, 18, ".tb_debouncer", "v_line/tb_debouncer", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 278, first, true, "tb/tb_debouncer.sv", 299, 13, ".tb_debouncer", "v_line/tb_debouncer", "block", "299-300,315-319", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 278, first, false, "tb/tb_debouncer.sv", 299, 13, ".tb_debouncer", "v_line/tb_debouncer", "block", "299-300,315-319", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 279, first, true, "tb/tb_debouncer.sv", 326, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "326", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 279, first, false, "tb/tb_debouncer.sv", 326, 9, ".tb_debouncer", "v_branch/tb_debouncer", "if", "326", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 280, first, true, "tb/tb_debouncer.sv", 326, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "327", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 280, first, false, "tb/tb_debouncer.sv", 326, 10, ".tb_debouncer", "v_branch/tb_debouncer", "else", "327", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 281, first, true, "tb/tb_debouncer.sv", 326, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "326", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 281, first, false, "tb/tb_debouncer.sv", 326, 9, ".tb_debouncer", "v_line/tb_debouncer", "if", "326", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 282, first, true, "tb/tb_debouncer.sv", 326, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "327", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 282, first, false, "tb/tb_debouncer.sv", 326, 10, ".tb_debouncer", "v_line/tb_debouncer", "else", "327", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 283, first, true, "tb/tb_debouncer.sv", 198, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "198-202,204-208,211,214-218,221-225,228-233,235-239,242-249,252-255,258-261,263-266,268-273,276-281,284-291,294-297,299,323-325,328", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 283, first, false, "tb/tb_debouncer.sv", 198, 5, ".tb_debouncer", "v_line/tb_debouncer", "block", "198-202,204-208,211,214-218,221-225,228-233,235-239,242-249,252-255,258-261,263-266,268-273,276-281,284-291,294-297,299,323-325,328", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "rtl/debouncer.sv", 9, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "rtl/debouncer.sv", 10, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 5, first, true, "rtl/debouncer.sv", 11, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "debounce_width");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 37, first, true, "rtl/debouncer.sv", 12, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "enc_a_raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 39, first, true, "rtl/debouncer.sv", 13, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "enc_b_raw");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 41, first, true, "rtl/debouncer.sv", 14, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "enc_a_clean");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 43, first, true, "rtl/debouncer.sv", 15, 26, ".tb_debouncer.dut", "v_toggle/debouncer", "enc_b_clean");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 284, first, true, "rtl/debouncer.sv", 19, 24, ".tb_debouncer.dut", "v_toggle/debouncer", "raw");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 288, first, true, "rtl/debouncer.sv", 19, 29, ".tb_debouncer.dut", "v_toggle/debouncer", "clean");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 292, first, true, "rtl/debouncer.sv", 20, 24, ".tb_debouncer.dut", "v_toggle/debouncer", "ff1");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 296, first, true, "rtl/debouncer.sv", 20, 29, ".tb_debouncer.dut", "v_toggle/debouncer", "ff2");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 300, first, true, "rtl/debouncer.sv", 21, 24, ".tb_debouncer.dut", "v_toggle/debouncer", "cnt[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 332, first, true, "rtl/debouncer.sv", 21, 24, ".tb_debouncer.dut", "v_toggle/debouncer", "cnt[1]");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 364, first, true, "rtl/debouncer.sv", 29, 9, ".tb_debouncer.dut", "v_branch/debouncer", "if", "29-31", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 364, first, false, "rtl/debouncer.sv", 29, 9, ".tb_debouncer.dut", "v_branch/debouncer", "if", "29-31", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 365, first, true, "rtl/debouncer.sv", 29, 10, ".tb_debouncer.dut", "v_branch/debouncer", "else", "32-34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 365, first, false, "rtl/debouncer.sv", 29, 10, ".tb_debouncer.dut", "v_branch/debouncer", "else", "32-34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 366, first, true, "rtl/debouncer.sv", 29, 9, ".tb_debouncer.dut", "v_line/debouncer", "if", "29-31", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 366, first, false, "rtl/debouncer.sv", 29, 9, ".tb_debouncer.dut", "v_line/debouncer", "if", "29-31", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 367, first, true, "rtl/debouncer.sv", 29, 10, ".tb_debouncer.dut", "v_line/debouncer", "else", "32-34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 367, first, false, "rtl/debouncer.sv", 29, 10, ".tb_debouncer.dut", "v_line/debouncer", "else", "32-34", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 368, first, true, "rtl/debouncer.sv", 29, 13, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 368, first, false, "rtl/debouncer.sv", 29, 13, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 369, first, true, "rtl/debouncer.sv", 29, 13, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 369, first, false, "rtl/debouncer.sv", 29, 13, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 370, first, true, "rtl/debouncer.sv", 28, 5, ".tb_debouncer.dut", "v_line/debouncer", "block", "28", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 370, first, false, "rtl/debouncer.sv", 28, 5, ".tb_debouncer.dut", "v_line/debouncer", "block", "28", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 16, 1, vlSelf->__Vcoverage + 371, first, true, "rtl/debouncer.sv", 40, 21, ".tb_debouncer.dut", "v_toggle/debouncer", "g_ch[0].cnt_next");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 405, first, true, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_branch/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 405, first, false, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_branch/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 406, first, true, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_branch/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 406, first, false, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_branch/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 407, first, true, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_line/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 407, first, false, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_line/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 408, first, true, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_line/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 408, first, false, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_line/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 409, first, true, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 409, first, false, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 410, first, true, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 410, first, false, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 411, first, true, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 411, first, false, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 412, first, true, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 412, first, false, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 413, first, true, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 413, first, false, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 414, first, true, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 414, first, false, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 415, first, true, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 415, first, false, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 416, first, true, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 416, first, false, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 417, first, true, "rtl/debouncer.sv", 43, 9, ".tb_debouncer.dut", "v_line/debouncer", "block", "43", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 417, first, false, "rtl/debouncer.sv", 43, 9, ".tb_debouncer.dut", "v_line/debouncer", "block", "43", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 16, 1, vlSelf->__Vcoverage + 418, first, true, "rtl/debouncer.sv", 40, 21, ".tb_debouncer.dut", "v_toggle/debouncer", "g_ch[1].cnt_next");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 452, first, true, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_branch/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 452, first, false, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_branch/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 453, first, true, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_branch/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 453, first, false, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_branch/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 454, first, true, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_line/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 454, first, false, "rtl/debouncer.sv", 52, 22, ".tb_debouncer.dut", "v_line/debouncer", "if", "39,52-54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 455, first, true, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_line/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 455, first, false, "rtl/debouncer.sv", 52, 23, ".tb_debouncer.dut", "v_line/debouncer", "else", "55-56", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 456, first, true, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 456, first, false, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 457, first, true, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 457, first, false, "rtl/debouncer.sv", 50, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "50-51", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 458, first, true, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 458, first, false, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 459, first, true, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 459, first, false, "rtl/debouncer.sv", 47, 22, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,47-49", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 460, first, true, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 460, first, false, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_branch/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 461, first, true, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 461, first, false, "rtl/debouncer.sv", 44, 13, ".tb_debouncer.dut", "v_line/debouncer", "elsif", "39,44-46", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 462, first, true, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 462, first, false, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 463, first, true, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 463, first, false, "rtl/debouncer.sv", 44, 17, ".tb_debouncer.dut", "v_expr/debouncer", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 464, first, true, "rtl/debouncer.sv", 43, 9, ".tb_debouncer.dut", "v_line/debouncer", "block", "43", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 464, first, false, "rtl/debouncer.sv", 43, 9, ".tb_debouncer.dut", "v_line/debouncer", "block", "43", "", "", "", "");
}
