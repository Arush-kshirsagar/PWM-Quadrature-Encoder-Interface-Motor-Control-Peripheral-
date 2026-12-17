// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_debouncer.h for the primary calling header

#include "Vtb_debouncer__pch.h"

VlCoroutine Vtb_debouncer___024root___eval_initial__TOP__Vtiming__0(Vtb_debouncer___024root* vlSelf);
VlCoroutine Vtb_debouncer___024root___eval_initial__TOP__Vtiming__1(Vtb_debouncer___024root* vlSelf);

void Vtb_debouncer___024root___eval_initial(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_initial\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("tb_debouncer.vcd"s);
        vlSymsp->_traceDumpOpen();
        ++(vlSelf->__Vcoverage[257]);
    }
    Vtb_debouncer___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_debouncer___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_debouncer___024root___eval_sample(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_sample\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vsampled_tb_debouncer__DOT__sb_en_0 
        = vlSelfRef.tb_debouncer__DOT__sb_en;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__rst_n_q_1 
        = vlSelfRef.tb_debouncer__DOT__rst_n_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2 
        = vlSelfRef.tb_debouncer__DOT__dut__DOT__clean;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3 
        = vlSelfRef.tb_debouncer__DOT__a_clean_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__tb_a_ff2_q_4 
        = vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_q_5 
        = vlSelfRef.tb_debouncer__DOT__dw_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_stable_len_6 
        = vlSelfRef.tb_debouncer__DOT__dw_stable_len;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__a_steady_len_7 
        = vlSelfRef.tb_debouncer__DOT__a_steady_len;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__b_clean_q_8 
        = vlSelfRef.tb_debouncer__DOT__b_clean_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__tb_b_ff2_q_9 
        = vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__b_steady_len_10 
        = vlSelfRef.tb_debouncer__DOT__b_steady_len;
    vlSelfRef.__Vsampled_tb_debouncer__DOT__debounce_width_11 
        = vlSelfRef.tb_debouncer__DOT__debounce_width;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_debouncer___024root___eval_ico(Vtb_debouncer___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_ico\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_debouncer___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_debouncer___024root___timing_ready(Vtb_debouncer___024root* vlSelf);
void Vtb_debouncer___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_debouncer___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_debouncer___024root___timing_resume(Vtb_debouncer___024root* vlSelf);

bool Vtb_debouncer___024root___eval_act(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_act\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((::IData)(vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime()) 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_debouncer__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0 
            = vlSelfRef.tb_debouncer__DOT__clk;
    }
    Vtb_debouncer___024root___timing_ready(vlSelf);
    Vtb_debouncer___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_debouncer___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_debouncer___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_debouncer___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_debouncer___024root___timing_resume(vlSelf);
        {
            // Body
            // Inlined CFunc: _eval_body__act
            if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
                         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_debouncer__DOT__clk, vlSelfRef.tb_debouncer__DOT____Vtogcov__clk);
                        vlSelfRef.tb_debouncer__DOT____Vtogcov__clk 
                            = vlSelfRef.tb_debouncer__DOT__clk;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[5U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__1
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
                    if (((::IData)(vlSelfRef.tb_debouncer__DOT__sb_en) 
                         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 48, vlSelfRef.tb_debouncer__DOT__sb_en, vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en);
                        vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en 
                            = vlSelfRef.tb_debouncer__DOT__sb_en;
                    }
                    vlSelfRef.tb_debouncer__DOT__dut__DOT__raw 
                        = (((::IData)(vlSelfRef.tb_debouncer__DOT__enc_b_raw) 
                            << 1U) | (::IData)(vlSelfRef.tb_debouncer__DOT__enc_a_raw));
                    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__raw) 
                                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw)))) {
                        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 284, vlSelfRef.tb_debouncer__DOT__dut__DOT__raw, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw);
                        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw 
                            = vlSelfRef.tb_debouncer__DOT__dut__DOT__raw;
                    }
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_debouncer___024root___eval_inact(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_inact\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_debouncer.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_debouncer___024root___nba_sequent__TOP__0(Vtb_debouncer___024root* vlSelf);
void Vtb_debouncer___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_debouncer___024root___eval_nba(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_nba\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_debouncer___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[6U] = 1U;
                Vtb_debouncer___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
                         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_debouncer__DOT__clk, vlSelfRef.tb_debouncer__DOT____Vtogcov__clk);
                        vlSelfRef.tb_debouncer__DOT____Vtogcov__clk 
                            = vlSelfRef.tb_debouncer__DOT__clk;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[7U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__1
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
                    if (((::IData)(vlSelfRef.tb_debouncer__DOT__sb_en) 
                         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 48, vlSelfRef.tb_debouncer__DOT__sb_en, vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en);
                        vlSelfRef.tb_debouncer__DOT____Vtogcov__sb_en 
                            = vlSelfRef.tb_debouncer__DOT__sb_en;
                    }
                    vlSelfRef.tb_debouncer__DOT__dut__DOT__raw 
                        = (((::IData)(vlSelfRef.tb_debouncer__DOT__enc_b_raw) 
                            << 1U) | (::IData)(vlSelfRef.tb_debouncer__DOT__enc_a_raw));
                    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__raw) 
                                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw)))) {
                        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 284, vlSelfRef.tb_debouncer__DOT__dut__DOT__raw, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw);
                        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__raw 
                            = vlSelfRef.tb_debouncer__DOT__dut__DOT__raw;
                    }
                }
            }
            if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[8U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _nba_sequent__TOP__1
                    if (vlSelfRef.tb_debouncer__DOT__sb_en) {
                        vlSelfRef.tb_debouncer__DOT__checks 
                            = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__checks);
                        if (VL_UNLIKELY(((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
                                           != (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean)) 
                                          | ((1U & 
                                              ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                               >> 1U)) 
                                             != (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean)))))) {
                            vlSelfRef.tb_debouncer__DOT__errors 
                                = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__errors);
                            VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:77: Assertion failed in %m: Scoreboard mismatch t=%0t: got (A=%0b B=%0b) exp (A=%0b B=%0b) dw=%0d\n",9, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',64,VL_TIME_UNITED_Q(1000)
                                         , '#',1,(1U 
                                                  & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                                         , '#',1,(1U 
                                                  & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                                     >> 1U))
                                         , '#',1,(::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean)
                                         , '#',1,vlSelfRef.tb_debouncer__DOT__m_b_clean
                                         , '#',16,(::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width));
                            VL_STOP_MT("tb/tb_debouncer.sv", 77, "");
                        } else {
                            ++(vlSelf->__Vcoverage[153]);
                        }
                        if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)) != (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean))) {
                            ++(vlSelf->__Vcoverage[154]);
                        }
                        if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
                             != (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean))) {
                            ++(vlSelf->__Vcoverage[155]);
                        }
                        if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
                              == (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean)) 
                             & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                       >> 1U)) == (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean)))) {
                            ++(vlSelf->__Vcoverage[156]);
                        }
                        ++(vlSelf->__Vcoverage[157]);
                        ++(vlSelf->__Vcoverage[159]);
                    } else {
                        ++(vlSelf->__Vcoverage[158]);
                        ++(vlSelf->__Vcoverage[160]);
                    }
                    ++(vlSelf->__Vcoverage[161]);
                }
            }
        }
        Vtb_debouncer___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_debouncer___024root___eval_obs(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_obs\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_debouncer___024root___eval_react(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_react\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_debouncer___024root___eval_postponed(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_postponed\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(Vtb_debouncer___024root* vlSelf, const char* __VeventDescription);
void Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(Vtb_debouncer___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_debouncer___024root___eval_initial__TOP__Vtiming__0(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_debouncer__DOT__unnamedblk1__DOT__hold_a;
    ::IData/*31:0*/ tb_debouncer__DOT__unnamedblk1__DOT__hold_b;
    ::CData/*0:0*/ tb_debouncer__DOT__unnamedblk1__DOT__tgt_a;
    ::CData/*0:0*/ tb_debouncer__DOT__unnamedblk1__DOT__tgt_b;
    ::IData/*31:0*/ tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_5;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_8;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_9;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__pulse_a__target_10;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_11;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_12;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_13;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_14;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_15;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_17;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_18;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_19;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_22;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_23;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_24;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_25;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_26;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_29;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_30;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__pulse_a__target_31;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_32;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_33;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_34;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_35;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_36;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_38;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_39;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_40;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_43;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_44;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_45;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_46;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_47;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_50;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_51;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__pulse_b__target_52;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_53;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_54;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_55;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_56;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_57;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_59;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_60;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_61;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_64;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_65;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_66;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_67;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_68;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_71;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_72;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__pulse_b__target_73;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_74;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_75;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_76;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_77;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_78;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_80;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_81;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_82;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_85;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_86;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_87;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_88;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_89;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_92;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_93;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_94;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_95;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_96;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_98;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_99;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_100;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_102;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_103;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_104;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_106;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_107;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_108;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_111;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_112;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_113;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_114;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_115;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_118;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_119;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_120;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_121;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_122;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_124;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_125;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_126;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_128;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_129;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_130;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_133;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_134;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_135;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_136;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_137;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_140;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_141;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_142;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_143;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_144;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_147;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_148;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__pulse_a__target_149;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_150;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_151;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_152;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_153;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_154;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_156;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_157;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_158;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_161;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_162;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_163;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_164;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_165;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_168;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_169;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_170;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_171;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_172;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_174;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_177;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_178;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__a_179;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__set_raw__b_180;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_181;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_183;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__n_185;
    ::IData/*31:0*/ __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_a_188;
    ::CData/*0:0*/ __Vtask_tb_debouncer__DOT__check_clean__exp_b_189;
    // Body
    tb_debouncer__DOT__unnamedblk1__DOT__hold_a = 0;
    tb_debouncer__DOT__unnamedblk1__DOT__hold_b = 0;
    tb_debouncer__DOT__unnamedblk1__DOT__tgt_a = 0;
    tb_debouncer__DOT__unnamedblk1__DOT__tgt_b = 0;
    tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_5 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_8 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_9 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__target_10 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_11 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_12 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_13 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_14 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_15 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_17 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_18 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_19 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_22 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_23 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_24 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_25 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_26 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_29 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_30 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__target_31 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_32 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_33 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_34 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_35 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_36 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_38 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_39 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_40 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_43 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_44 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_45 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_46 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_47 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_50 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_51 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__target_52 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_53 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_54 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_55 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_56 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_57 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_59 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_60 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_61 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_64 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_65 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_66 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_67 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_68 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_71 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_72 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__target_73 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_74 = 0;
    __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_75 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_76 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_77 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_78 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_80 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_81 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_82 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_85 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_86 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_87 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_88 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_89 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_92 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_93 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_94 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_95 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_96 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_98 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_99 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_100 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_102 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_103 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_104 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_106 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_107 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_108 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_111 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_112 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_113 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_114 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_115 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_118 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_119 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_120 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_121 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_122 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_124 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_125 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_126 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_128 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_129 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_130 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_133 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_134 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_135 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_136 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_137 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_140 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_141 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_142 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_143 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_144 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_147 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_148 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__target_149 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_150 = 0;
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_151 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_152 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_153 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_154 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_156 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_157 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_158 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_161 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_162 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_163 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_164 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_165 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_168 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_169 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_170 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_171 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_172 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_174 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_177 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_178 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__a_179 = 0;
    __Vtask_tb_debouncer__DOT__set_raw__b_180 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_181 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_183 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184 = 0;
    __Vtask_tb_debouncer__DOT__tick__n_185 = 0;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_188 = 0;
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_189 = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__rst_n = 0U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 4U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = 0U;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_4 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    vlSelfRef.tb_debouncer__DOT__sb_en = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     206);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__rst_n = 1U;
    __Vtask_tb_debouncer__DOT__tick__n_5 = 1U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6 
        = __Vtask_tb_debouncer__DOT__tick__n_5;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_6 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_9 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_8 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_7 = "reset"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_8)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_9)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_7)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_8)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_9);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_9))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_8))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_8)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_9)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_12 = 6U;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_11 = 3U;
    __Vtask_tb_debouncer__DOT__pulse_a__target_10 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__b_14 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_13 = __Vtask_tb_debouncer__DOT__pulse_a__target_10;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_13;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_14;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_15 = __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_11;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16 
        = __Vtask_tb_debouncer__DOT__tick__n_15;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_16 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_18 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_17 = (1U 
                                                & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_10)));
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_17;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_18;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_19 = __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_12;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20 
        = __Vtask_tb_debouncer__DOT__tick__n_19;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_20 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    if ((1U & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_10)))) {
        ++(vlSelf->__Vcoverage[246]);
    }
    if (__Vtask_tb_debouncer__DOT__pulse_a__target_10) {
        ++(vlSelf->__Vcoverage[247]);
    }
    ++(vlSelf->__Vcoverage[248]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_23 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_22 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_21 = "a_rise_dw_minus_1_rej"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_22)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_23)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_21)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_22)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_23);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_23))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_22))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_22)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_23)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_25 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_24 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_24;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_25;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_26 = 6U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27 
        = __Vtask_tb_debouncer__DOT__tick__n_26;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_27 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_30 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_29 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_28 = "a_rise_exact_dw_acc"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_29)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_30)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_28)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_29)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_30);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_30))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_29))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_29)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_30)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_33 = 6U;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_32 = 3U;
    __Vtask_tb_debouncer__DOT__pulse_a__target_31 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__b_35 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_34 = __Vtask_tb_debouncer__DOT__pulse_a__target_31;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_34;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_35;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_36 = __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_32;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37 
        = __Vtask_tb_debouncer__DOT__tick__n_36;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_37 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_39 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_38 = (1U 
                                                & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_31)));
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_38;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_39;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_40 = __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_33;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41 
        = __Vtask_tb_debouncer__DOT__tick__n_40;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_41 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    if ((1U & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_31)))) {
        ++(vlSelf->__Vcoverage[246]);
    }
    if (__Vtask_tb_debouncer__DOT__pulse_a__target_31) {
        ++(vlSelf->__Vcoverage[247]);
    }
    ++(vlSelf->__Vcoverage[248]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_44 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_43 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_42 = "a_fall_dw_minus_1_rej"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_43)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_44)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_42)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_43)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_44);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_44))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_43))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_43)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_44)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_46 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_45 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_45;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_46;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_47 = 6U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48 
        = __Vtask_tb_debouncer__DOT__tick__n_47;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_48 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_51 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_50 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_49 = "a_fall_exact_dw_acc"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_50)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_51)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_49)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_50)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_51);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_51))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_50))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_50)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_51)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     228);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 6U;
    __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_54 = 8U;
    __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_53 = 5U;
    __Vtask_tb_debouncer__DOT__pulse_b__target_52 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__b_56 = __Vtask_tb_debouncer__DOT__pulse_b__target_52;
    __Vtask_tb_debouncer__DOT__set_raw__a_55 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_55;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_56;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_57 = __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_53;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58 
        = __Vtask_tb_debouncer__DOT__tick__n_57;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_58 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_60 = (1U 
                                                & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_b__target_52)));
    __Vtask_tb_debouncer__DOT__set_raw__a_59 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_59;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_60;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_61 = __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_54;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62 
        = __Vtask_tb_debouncer__DOT__tick__n_61;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_62 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    if ((1U & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_b__target_52)))) {
        ++(vlSelf->__Vcoverage[249]);
    }
    if (__Vtask_tb_debouncer__DOT__pulse_b__target_52) {
        ++(vlSelf->__Vcoverage[250]);
    }
    ++(vlSelf->__Vcoverage[251]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_65 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_64 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_63 = "b_rise_dw_minus_1_rej"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_64)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_65)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_63)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_64)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_65);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_65))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_64))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_64)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_65)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_67 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_66 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_66;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_67;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_68 = 8U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69 
        = __Vtask_tb_debouncer__DOT__tick__n_68;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_69 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_72 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_71 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_70 = "b_rise_exact_dw_acc"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_71)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_72)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_70)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_71)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_72);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_72))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_71))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_71)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_72)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_75 = 8U;
    __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_74 = 5U;
    __Vtask_tb_debouncer__DOT__pulse_b__target_73 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__b_77 = __Vtask_tb_debouncer__DOT__pulse_b__target_73;
    __Vtask_tb_debouncer__DOT__set_raw__a_76 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_76;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_77;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_78 = __Vtask_tb_debouncer__DOT__pulse_b__hold_cycles_74;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79 
        = __Vtask_tb_debouncer__DOT__tick__n_78;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_79 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_81 = (1U 
                                                & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_b__target_73)));
    __Vtask_tb_debouncer__DOT__set_raw__a_80 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_80;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_81;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_82 = __Vtask_tb_debouncer__DOT__pulse_b__settle_cycles_75;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83 
        = __Vtask_tb_debouncer__DOT__tick__n_82;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_83 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    if ((1U & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_b__target_73)))) {
        ++(vlSelf->__Vcoverage[249]);
    }
    if (__Vtask_tb_debouncer__DOT__pulse_b__target_73) {
        ++(vlSelf->__Vcoverage[250]);
    }
    ++(vlSelf->__Vcoverage[251]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_86 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_85 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_84 = "b_fall_dw_minus_1_rej"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_85)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_86)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_84)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_85)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_86);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_86))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_85))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_85)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_86)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_88 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_87 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_87;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_88;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_89 = 8U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90 
        = __Vtask_tb_debouncer__DOT__tick__n_89;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_90 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_93 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_92 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_91 = "b_fall_exact_dw_acc"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_92)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_93)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_91)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_92)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_93);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_93))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_92))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_92)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_93)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     242);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 5U;
    __Vtask_tb_debouncer__DOT__set_raw__b_95 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_94 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_94;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_95;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_96 = 2U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97 
        = __Vtask_tb_debouncer__DOT__tick__n_96;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_97 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_99 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_98 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_98;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_99;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_100 = 1U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101 
        = __Vtask_tb_debouncer__DOT__tick__n_100;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_101 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_103 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_102 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_102;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_103;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_104 = 4U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105 
        = __Vtask_tb_debouncer__DOT__tick__n_104;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_105 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_107 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_106 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_106;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_107;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_108 = 2U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109 
        = __Vtask_tb_debouncer__DOT__tick__n_108;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_109 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_112 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_111 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_110 = "a_bounce_suppressed"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_111)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_112)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_110)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_111)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_112);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_112))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_111))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_111)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_112)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_114 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_113 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_113;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_114;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_115 = 7U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116 
        = __Vtask_tb_debouncer__DOT__tick__n_115;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_116 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_119 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_118 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_117 = "a_bounce_settled"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_118)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_119)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_117)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_118)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_119);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_119))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_118))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_118)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_119)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_121 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_120 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_120;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_121;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_122 = 2U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123 
        = __Vtask_tb_debouncer__DOT__tick__n_122;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_123 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_125 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_124 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_124;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_125;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_126 = 1U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127 
        = __Vtask_tb_debouncer__DOT__tick__n_126;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_127 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_129 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_128 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_128;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_129;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_130 = 8U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131 
        = __Vtask_tb_debouncer__DOT__tick__n_130;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_131 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_134 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_133 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_132 = "sim_a_fall_b_rise"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_133)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_134)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_132)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_133)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_134);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_134))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_133))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_133)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_134)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     258);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__b_136 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_135 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_135;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_136;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_137 = 3U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138 
        = __Vtask_tb_debouncer__DOT__tick__n_137;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_138 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_141 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_140 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_139 = "bypass_dw0"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_140)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_141)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_139)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_140)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_141);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_141))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_140))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_140)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_141)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     263);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__b_143 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_142 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_142;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_143;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_144 = 3U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145 
        = __Vtask_tb_debouncer__DOT__tick__n_144;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_145 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_148 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_147 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_146 = "edge_dw1"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_147)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_148)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_146)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_147)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_148);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_148))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_147))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_147)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_148)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     268);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 2U;
    __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_151 = 4U;
    __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_150 = 1U;
    __Vtask_tb_debouncer__DOT__pulse_a__target_149 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__b_153 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_152 = __Vtask_tb_debouncer__DOT__pulse_a__target_149;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_152;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_153;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_154 = __Vtask_tb_debouncer__DOT__pulse_a__hold_cycles_150;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155 
        = __Vtask_tb_debouncer__DOT__tick__n_154;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_155 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__set_raw__b_157 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    __Vtask_tb_debouncer__DOT__set_raw__a_156 = (1U 
                                                 & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_149)));
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_156;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_157;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_158 = __Vtask_tb_debouncer__DOT__pulse_a__settle_cycles_151;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159 
        = __Vtask_tb_debouncer__DOT__tick__n_158;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_159 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    if ((1U & (~ (::IData)(__Vtask_tb_debouncer__DOT__pulse_a__target_149)))) {
        ++(vlSelf->__Vcoverage[246]);
    }
    if (__Vtask_tb_debouncer__DOT__pulse_a__target_149) {
        ++(vlSelf->__Vcoverage[247]);
    }
    ++(vlSelf->__Vcoverage[248]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_162 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_161 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_160 = "dw2_1cyc_rej"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_161)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_162)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_160)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_161)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_162);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_162))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_161))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_161)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_162)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    __Vtask_tb_debouncer__DOT__set_raw__b_164 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_163 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_163;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_164;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_165 = 4U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166 
        = __Vtask_tb_debouncer__DOT__tick__n_165;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_166 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_169 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_168 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_167 = "dw2_2cyc_acc"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_168)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_169)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_167)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_168)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_169);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_169))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_168))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_168)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_169)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     276);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 0x000aU;
    __Vtask_tb_debouncer__DOT__set_raw__b_171 = 1U;
    __Vtask_tb_debouncer__DOT__set_raw__a_170 = 0U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_170;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_171;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_172 = 5U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173 
        = __Vtask_tb_debouncer__DOT__tick__n_172;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_173 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     279);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 3U;
    __Vtask_tb_debouncer__DOT__tick__n_174 = 2U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175 
        = __Vtask_tb_debouncer__DOT__tick__n_174;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_175 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_178 = 1U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_177 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_176 = "dynamic_dw_shrink"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_177)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_178)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_176)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_177)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_178);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_178))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_177))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_177)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_178)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     284);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__debounce_width = 8U;
    __Vtask_tb_debouncer__DOT__set_raw__b_180 = 0U;
    __Vtask_tb_debouncer__DOT__set_raw__a_179 = 1U;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     164);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = __Vtask_tb_debouncer__DOT__set_raw__a_179;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = __Vtask_tb_debouncer__DOT__set_raw__b_180;
    ++(vlSelf->__Vcoverage[245]);
    __Vtask_tb_debouncer__DOT__tick__n_181 = 4U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182 
        = __Vtask_tb_debouncer__DOT__tick__n_181;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_182 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     287);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__rst_n = 0U;
    __Vtask_tb_debouncer__DOT__tick__n_183 = 2U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184 
        = __Vtask_tb_debouncer__DOT__tick__n_183;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_184 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     289);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_debouncer__DOT__rst_n = 1U;
    vlSelfRef.tb_debouncer__DOT__enc_a_raw = 0U;
    vlSelfRef.tb_debouncer__DOT__enc_b_raw = 0U;
    __Vtask_tb_debouncer__DOT__tick__n_185 = 1U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186 = 0U;
    __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186 
        = __Vtask_tb_debouncer__DOT__tick__n_185;
    while (VL_LTS_III(32, 0U, __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         160);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186 
            = (__Vtask_tb_debouncer__DOT__tick__unnamedblk1_1__DOT____Vrepeat0_186 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[243]);
    }
    ++(vlSelf->__Vcoverage[244]);
    __Vtask_tb_debouncer__DOT__check_clean__exp_b_189 = 0U;
    __Vtask_tb_debouncer__DOT__check_clean__exp_a_188 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_187 = "mid_run_reset"s;
    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                        "@(negedge tb_debouncer.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_debouncer.clk)", 
                                                                     "tb/tb_debouncer.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_188)) 
         | ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_189)))) {
        vlSelfRef.tb_debouncer__DOT__errors = ((::IData)(1U) 
                                               + vlSelfRef.tb_debouncer__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:187: Assertion failed in %m: DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)\n",8, 'M',vlSymsp->__Vm_topNames[1].c_str(),"check_clean", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_187)
                     , '#',1,(1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean))
                     , '#',1,(1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                    >> 1U)), '#',1,(::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_188)
                     , '#',1,__Vtask_tb_debouncer__DOT__check_clean__exp_b_189);
        VL_STOP_MT("tb/tb_debouncer.sv", 187, "");
    } else {
        ++(vlSelf->__Vcoverage[252]);
    }
    if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                >> 1U)) != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_189))) {
        ++(vlSelf->__Vcoverage[253]);
    }
    if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
         != (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_188))) {
        ++(vlSelf->__Vcoverage[254]);
    }
    if ((((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)) 
          == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_a_188)) 
         & ((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                   >> 1U)) == (::IData)(__Vtask_tb_debouncer__DOT__check_clean__exp_b_189)))) {
        ++(vlSelf->__Vcoverage[255]);
    }
    ++(vlSelf->__Vcoverage[256]);
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[0U] = 0U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[1U] = 1U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[2U] = 2U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[3U] = 3U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[4U] = 5U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[5U] = 8U;
    vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths[6U] = 0x0000000cU;
    tb_debouncer__DOT__unnamedblk1__DOT__hold_a = 0U;
    tb_debouncer__DOT__unnamedblk1__DOT__hold_b = 0U;
    tb_debouncer__DOT__unnamedblk1__DOT__tgt_a = 0U;
    tb_debouncer__DOT__unnamedblk1__DOT__tgt_b = 0U;
    tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x00000bb8U;
    while (VL_LTS_III(32, 0U, tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(vlSelf, 
                                                            "@(negedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         300);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_debouncer__DOT____VlemExpr_6 = 
            VL_URANDOM_RANGE_I(0x0000004fU, 0U);
        if ((0U == vlSelfRef.tb_debouncer__DOT____VlemExpr_6)) {
            vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx 
                = VL_URANDOM_RANGE_I(6U, 0U);
            vlSelfRef.tb_debouncer__DOT__debounce_width 
                = ((6U >= (7U & vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx))
                    ? (0x0000ffffU & vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__widths
                       [(7U & vlSelfRef.tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx)])
                    : 0U);
            ++(vlSelf->__Vcoverage[258]);
            ++(vlSelf->__Vcoverage[260]);
        } else {
            ++(vlSelf->__Vcoverage[259]);
            ++(vlSelf->__Vcoverage[261]);
        }
        if ((0U == tb_debouncer__DOT__unnamedblk1__DOT__hold_a)) {
            tb_debouncer__DOT__unnamedblk1__DOT__tgt_a 
                = (1U & (~ (::IData)(tb_debouncer__DOT__unnamedblk1__DOT__tgt_a)));
            vlSelfRef.tb_debouncer__DOT____VlemExpr_7 
                = VL_URANDOM_RANGE_I(2U, 0U);
            if ((0U == vlSelfRef.tb_debouncer__DOT____VlemExpr_7)) {
                ++(vlSelf->__Vcoverage[264]);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_8 
                    = VL_URANDOM_RANGE_I(0x00000010U, 6U);
            } else {
                ++(vlSelf->__Vcoverage[265]);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_9 
                    = VL_URANDOM_RANGE_I(5U, 1U);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_8 
                    = vlSelfRef.tb_debouncer__DOT____VlemExpr_9;
            }
            tb_debouncer__DOT__unnamedblk1__DOT__hold_a 
                = vlSelfRef.tb_debouncer__DOT____VlemExpr_8;
            if ((1U & (~ (::IData)(tb_debouncer__DOT__unnamedblk1__DOT__tgt_a)))) {
                ++(vlSelf->__Vcoverage[262]);
            }
            if (tb_debouncer__DOT__unnamedblk1__DOT__tgt_a) {
                ++(vlSelf->__Vcoverage[263]);
            }
            ++(vlSelf->__Vcoverage[266]);
            ++(vlSelf->__Vcoverage[268]);
        } else {
            ++(vlSelf->__Vcoverage[267]);
            ++(vlSelf->__Vcoverage[269]);
        }
        if ((0U == tb_debouncer__DOT__unnamedblk1__DOT__hold_b)) {
            tb_debouncer__DOT__unnamedblk1__DOT__tgt_b 
                = (1U & (~ (::IData)(tb_debouncer__DOT__unnamedblk1__DOT__tgt_b)));
            vlSelfRef.tb_debouncer__DOT____VlemExpr_10 
                = VL_URANDOM_RANGE_I(2U, 0U);
            if ((0U == vlSelfRef.tb_debouncer__DOT____VlemExpr_10)) {
                ++(vlSelf->__Vcoverage[272]);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_11 
                    = VL_URANDOM_RANGE_I(0x00000010U, 6U);
            } else {
                ++(vlSelf->__Vcoverage[273]);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_12 
                    = VL_URANDOM_RANGE_I(5U, 1U);
                vlSelfRef.tb_debouncer__DOT____VlemExpr_11 
                    = vlSelfRef.tb_debouncer__DOT____VlemExpr_12;
            }
            tb_debouncer__DOT__unnamedblk1__DOT__hold_b 
                = vlSelfRef.tb_debouncer__DOT____VlemExpr_11;
            if ((1U & (~ (::IData)(tb_debouncer__DOT__unnamedblk1__DOT__tgt_b)))) {
                ++(vlSelf->__Vcoverage[270]);
            }
            if (tb_debouncer__DOT__unnamedblk1__DOT__tgt_b) {
                ++(vlSelf->__Vcoverage[271]);
            }
            ++(vlSelf->__Vcoverage[274]);
            ++(vlSelf->__Vcoverage[276]);
        } else {
            ++(vlSelf->__Vcoverage[275]);
            ++(vlSelf->__Vcoverage[277]);
        }
        vlSelfRef.tb_debouncer__DOT__enc_a_raw = tb_debouncer__DOT__unnamedblk1__DOT__tgt_a;
        vlSelfRef.tb_debouncer__DOT__enc_b_raw = tb_debouncer__DOT__unnamedblk1__DOT__tgt_b;
        tb_debouncer__DOT__unnamedblk1__DOT__hold_a 
            = (tb_debouncer__DOT__unnamedblk1__DOT__hold_a 
               - (::IData)(1U));
        tb_debouncer__DOT__unnamedblk1__DOT__hold_b 
            = (tb_debouncer__DOT__unnamedblk1__DOT__hold_b 
               - (::IData)(1U));
        Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(vlSelf, 
                                                            "@(posedge tb_debouncer.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_debouncer.clk)", 
                                                                         "tb/tb_debouncer.sv", 
                                                                         319);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[278]);
    }
    vlSelfRef.tb_debouncer__DOT__errors = (vlSelfRef.tb_debouncer__DOT__errors 
                                           + vlSelfRef.tb_debouncer__DOT__sva_fails);
    VL_WRITEF_NX("tb_debouncer: %0d scoreboard checks, %0d SVA failures, %0d total errors\n",3
                 , '~',32,vlSelfRef.tb_debouncer__DOT__checks
                 , '~',32,vlSelfRef.tb_debouncer__DOT__sva_fails
                 , '~',32,vlSelfRef.tb_debouncer__DOT__errors);
    if ((0U == vlSelfRef.tb_debouncer__DOT__errors)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
        ++(vlSelf->__Vcoverage[279]);
        ++(vlSelf->__Vcoverage[281]);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
        ++(vlSelf->__Vcoverage[280]);
        ++(vlSelf->__Vcoverage[282]);
    }
    VL_FINISH_MT("tb/tb_debouncer.sv", 328, "");
    ++(vlSelf->__Vcoverage[283]);
    co_return;
}

VlCoroutine Vtb_debouncer___024root___eval_initial__TOP__Vtiming__1(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[4U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_debouncer.sv", 
                                                         17);
        vlSelfRef.__Vactivity[4U] = 1U;
        vlSelfRef.tb_debouncer__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__clk)));
        if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__clk)))) {
            ++(vlSelf->__Vcoverage[51]);
        }
        if (vlSelfRef.tb_debouncer__DOT__clk) {
            ++(vlSelf->__Vcoverage[52]);
        }
        ++(vlSelf->__Vcoverage[53]);
    }
    co_return;
}

bool Vtb_debouncer___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___trigger_anySet__ico\n"); );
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

bool Vtb_debouncer___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___trigger_anySet__act\n"); );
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

void Vtb_debouncer___024root___nba_sequent__TOP__0(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___nba_sequent__TOP__0\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ __Vfunc_tb_debouncer__DOT__eff_dw__w_0;
    ::IData/*31:0*/ __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_1;
    ::SData/*15:0*/ __Vfunc_tb_debouncer__DOT__eff_dw__w_2;
    ::IData/*31:0*/ __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_3;
    ::SData/*15:0*/ __Vfunc_tb_debouncer__DOT__eff_dw__w_4;
    ::IData/*31:0*/ __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_5;
    ::SData/*15:0*/ __Vfunc_tb_debouncer__DOT__eff_dw__w_6;
    ::IData/*31:0*/ __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_7;
    ::SData/*15:0*/ __Vdly__tb_debouncer__DOT__m_a_cnt_0;
    ::CData/*0:0*/ __Vdly__tb_debouncer__DOT__m_a_clean_1;
    ::SData/*15:0*/ __Vdly__tb_debouncer__DOT__m_b_cnt_2;
    ::CData/*0:0*/ __Vdly__tb_debouncer__DOT__m_b_clean_3;
    ::CData/*1:0*/ __Vdly__tb_debouncer__DOT__dut__DOT__clean_24;
    // Body
    __Vfunc_tb_debouncer__DOT__eff_dw__w_0 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_1 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw__w_2 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_3 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw__w_4 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_5 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw__w_6 = 0;
    __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_7 = 0;
    __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 0;
    __Vdly__tb_debouncer__DOT__m_a_clean_1 = 0;
    __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 0;
    __Vdly__tb_debouncer__DOT__m_b_clean_3 = 0;
    __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 = 0;
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((~ (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__b_clean_q_8)) 
                                & ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2) 
                                   >> 1U))))) {
                    ++(vlSelf->__Vcoverage[238]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__b_clean_q_8) 
                                & (~ ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2) 
                                      >> 1U)))))) {
                    ++(vlSelf->__Vcoverage[239]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY(((1U & ((~ (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3)) 
                                      & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)))))) {
                    ++(vlSelf->__Vcoverage[236]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3) 
                                & (~ (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)))))) {
                    ++(vlSelf->__Vcoverage[237]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((0U == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__debounce_width_11)) 
                                & ((1U & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)) 
                                   != (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3)))))) {
                    ++(vlSelf->__Vcoverage[241]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((1U == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__debounce_width_11)) 
                                & ((1U & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)) 
                                   != (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3)))))) {
                    ++(vlSelf->__Vcoverage[242]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
                if (VL_LIKELY(((((1U & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)) 
                                 != (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3)) 
                                & ((1U & ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2) 
                                          >> 1U)) != (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__b_clean_q_8)))))) {
                    ++(vlSelf->__Vcoverage[240]);
                }
            }
        }
    }
    __Vdly__tb_debouncer__DOT__m_a_cnt_0 = vlSelfRef.tb_debouncer__DOT__m_a_cnt;
    __Vdly__tb_debouncer__DOT__m_a_clean_1 = vlSelfRef.tb_debouncer__DOT__m_a_clean;
    __Vdly__tb_debouncer__DOT__m_b_cnt_2 = vlSelfRef.tb_debouncer__DOT__m_b_cnt;
    __Vdly__tb_debouncer__DOT__m_b_clean_3 = vlSelfRef.tb_debouncer__DOT__m_b_clean;
    __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 = vlSelfRef.tb_debouncer__DOT__dut__DOT__clean;
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON))) {
            if (VL_UNLIKELY(((1U & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__sb_en_0) 
                                           & (~ (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__rst_n_q_1)))) 
                                       | (::IData)(
                                                   (0U 
                                                    == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2))))))))) {
                vlSelfRef.tb_debouncer__DOT__sva_fails 
                    = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__sva_fails);
                VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:130: Assertion failed in %m: SVA FAIL: clean outputs non-zero after reset (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("tb/tb_debouncer.sv", 130, "");
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                      | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
            vlSelfRef.tb_debouncer__DOT____VlemLogOr_5 
                = ((1U & ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2) 
                          >> 1U)) == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__b_clean_q_8));
            if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_5)))) {
                vlSelfRef.tb_debouncer__DOT____VlemLogOr_5 
                    = ((1U & ((::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2) 
                              >> 1U)) == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__tb_b_ff2_q_9));
                if (vlSelfRef.tb_debouncer__DOT____VlemLogOr_5) {
                    __Vfunc_tb_debouncer__DOT__eff_dw__w_4 
                        = vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_q_5;
                    if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_4))) {
                        ++(vlSelf->__Vcoverage[233]);
                        __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_5 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[234]);
                        __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_5 
                            = (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_4);
                    }
                    vlSelfRef.tb_debouncer__DOT____VlemCall_3__eff_dw 
                        = __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_5;
                    if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_4))) {
                        ++(vlSelf->__Vcoverage[231]);
                    }
                    if ((0U != (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_4))) {
                        ++(vlSelf->__Vcoverage[232]);
                    }
                    ++(vlSelf->__Vcoverage[235]);
                    vlSelfRef.tb_debouncer__DOT____VlemLogOr_5 
                        = VL_LTS_III(32, vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_stable_len_6, vlSelfRef.tb_debouncer__DOT____VlemCall_3__eff_dw);
                    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_5)))) {
                        __Vfunc_tb_debouncer__DOT__eff_dw__w_6 
                            = vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_q_5;
                        if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_6))) {
                            ++(vlSelf->__Vcoverage[233]);
                            __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_7 = 1U;
                        } else {
                            ++(vlSelf->__Vcoverage[234]);
                            __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_7 
                                = (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_6);
                        }
                        vlSelfRef.tb_debouncer__DOT____VlemCall_4__eff_dw 
                            = __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_7;
                        if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_6))) {
                            ++(vlSelf->__Vcoverage[231]);
                        }
                        if ((0U != (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_6))) {
                            ++(vlSelf->__Vcoverage[232]);
                        }
                        ++(vlSelf->__Vcoverage[235]);
                        vlSelfRef.tb_debouncer__DOT____VlemLogOr_5 
                            = VL_GTES_III(32, vlSelfRef.__Vsampled_tb_debouncer__DOT__b_steady_len_10, vlSelfRef.tb_debouncer__DOT____VlemCall_4__eff_dw);
                    }
                }
            }
            if (VL_UNLIKELY(((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_5)))))) {
                if (VL_UNLIKELY(((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON))))) {
                    vlSelfRef.tb_debouncer__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:130: Assertion failed in %m: SVA FAIL: Channel B toggled before debounce window completed (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_debouncer.sv", 130, "");
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)) 
                      | (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q)))))) {
            vlSelfRef.tb_debouncer__DOT____VlemLogOr_2 
                = ((1U & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)) 
                   == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__a_clean_q_3));
            if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_2)))) {
                vlSelfRef.tb_debouncer__DOT____VlemLogOr_2 
                    = ((1U & (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__dut__DOT__clean_2)) 
                       == (::IData)(vlSelfRef.__Vsampled_tb_debouncer__DOT__tb_a_ff2_q_4));
                if (vlSelfRef.tb_debouncer__DOT____VlemLogOr_2) {
                    __Vfunc_tb_debouncer__DOT__eff_dw__w_0 
                        = vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_q_5;
                    if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_0))) {
                        ++(vlSelf->__Vcoverage[233]);
                        __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_1 = 1U;
                    } else {
                        ++(vlSelf->__Vcoverage[234]);
                        __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_1 
                            = (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_0);
                    }
                    vlSelfRef.tb_debouncer__DOT____VlemCall_0__eff_dw 
                        = __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_1;
                    if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_0))) {
                        ++(vlSelf->__Vcoverage[231]);
                    }
                    if ((0U != (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_0))) {
                        ++(vlSelf->__Vcoverage[232]);
                    }
                    ++(vlSelf->__Vcoverage[235]);
                    vlSelfRef.tb_debouncer__DOT____VlemLogOr_2 
                        = VL_LTS_III(32, vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_stable_len_6, vlSelfRef.tb_debouncer__DOT____VlemCall_0__eff_dw);
                    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_2)))) {
                        __Vfunc_tb_debouncer__DOT__eff_dw__w_2 
                            = vlSelfRef.__Vsampled_tb_debouncer__DOT__dw_q_5;
                        if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_2))) {
                            ++(vlSelf->__Vcoverage[233]);
                            __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_3 = 1U;
                        } else {
                            ++(vlSelf->__Vcoverage[234]);
                            __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_3 
                                = (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_2);
                        }
                        vlSelfRef.tb_debouncer__DOT____VlemCall_1__eff_dw 
                            = __Vfunc_tb_debouncer__DOT__eff_dw____VlefCond_0_3;
                        if ((0U == (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_2))) {
                            ++(vlSelf->__Vcoverage[231]);
                        }
                        if ((0U != (::IData)(__Vfunc_tb_debouncer__DOT__eff_dw__w_2))) {
                            ++(vlSelf->__Vcoverage[232]);
                        }
                        ++(vlSelf->__Vcoverage[235]);
                        vlSelfRef.tb_debouncer__DOT____VlemLogOr_2 
                            = VL_GTES_III(32, vlSelfRef.__Vsampled_tb_debouncer__DOT__a_steady_len_7, vlSelfRef.tb_debouncer__DOT____VlemCall_1__eff_dw);
                    }
                }
            }
            if (VL_UNLIKELY(((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT____VlemLogOr_2)))))) {
                if (VL_UNLIKELY(((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON))))) {
                    vlSelfRef.tb_debouncer__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_debouncer.sv:130: Assertion failed in %m: SVA FAIL: Channel A toggled before debounce window completed (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_debouncer.sv", 130, "");
                }
            }
        }
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        if ((0U == (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[136]);
            __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 0U;
            __Vdly__tb_debouncer__DOT__m_a_clean_1 
                = vlSelfRef.tb_debouncer__DOT__m_a_ff2;
            ++(vlSelf->__Vcoverage[137]);
        } else if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_ff2) 
                    == (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean))) {
            ++(vlSelf->__Vcoverage[134]);
            __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 0U;
            ++(vlSelf->__Vcoverage[135]);
        } else if (VL_GTES_III(32, ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_cnt)), (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[130]);
            __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 0U;
            __Vdly__tb_debouncer__DOT__m_a_clean_1 
                = vlSelfRef.tb_debouncer__DOT__m_a_ff2;
            ++(vlSelf->__Vcoverage[132]);
        } else {
            __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 
                (0x0000ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__m_a_cnt)));
            ++(vlSelf->__Vcoverage[131]);
            ++(vlSelf->__Vcoverage[133]);
        }
        if ((0U == (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[144]);
            __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 0U;
            __Vdly__tb_debouncer__DOT__m_b_clean_3 
                = vlSelfRef.tb_debouncer__DOT__m_b_ff2;
            ++(vlSelf->__Vcoverage[145]);
        } else if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_ff2) 
                    == (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean))) {
            ++(vlSelf->__Vcoverage[142]);
            __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 0U;
            ++(vlSelf->__Vcoverage[143]);
        } else if (VL_GTES_III(32, ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_cnt)), (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[138]);
            __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 0U;
            __Vdly__tb_debouncer__DOT__m_b_clean_3 
                = vlSelfRef.tb_debouncer__DOT__m_b_ff2;
            ++(vlSelf->__Vcoverage[140]);
        } else {
            __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 
                (0x0000ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__m_b_cnt)));
            ++(vlSelf->__Vcoverage[139]);
            ++(vlSelf->__Vcoverage[141]);
        }
        ++(vlSelf->__Vcoverage[147]);
        vlSelfRef.tb_debouncer__DOT__m_a_ff2 = vlSelfRef.tb_debouncer__DOT__m_a_ff1;
        ++(vlSelf->__Vcoverage[149]);
        vlSelfRef.tb_debouncer__DOT__m_b_ff2 = vlSelfRef.tb_debouncer__DOT__m_b_ff1;
        vlSelfRef.tb_debouncer__DOT__m_a_ff1 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
        vlSelfRef.tb_debouncer__DOT__m_b_ff1 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    } else {
        ++(vlSelf->__Vcoverage[146]);
        vlSelfRef.tb_debouncer__DOT__m_a_ff1 = 0U;
        vlSelfRef.tb_debouncer__DOT__m_a_ff2 = 0U;
        vlSelfRef.tb_debouncer__DOT__m_b_ff1 = 0U;
        vlSelfRef.tb_debouncer__DOT__m_b_ff2 = 0U;
        __Vdly__tb_debouncer__DOT__m_a_cnt_0 = 0U;
        __Vdly__tb_debouncer__DOT__m_b_cnt_2 = 0U;
        __Vdly__tb_debouncer__DOT__m_a_clean_1 = 0U;
        __Vdly__tb_debouncer__DOT__m_b_clean_3 = 0U;
        ++(vlSelf->__Vcoverage[148]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[150]);
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[151]);
    }
    ++(vlSelf->__Vcoverage[152]);
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2) 
             == (::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q))) {
            vlSelfRef.tb_debouncer__DOT__a_steady_len 
                = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__a_steady_len);
            ++(vlSelf->__Vcoverage[212]);
            ++(vlSelf->__Vcoverage[214]);
        } else {
            vlSelfRef.tb_debouncer__DOT__a_steady_len = 1U;
            ++(vlSelf->__Vcoverage[213]);
            ++(vlSelf->__Vcoverage[215]);
        }
        vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q = vlSelfRef.tb_debouncer__DOT__tb_a_ff2;
        if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff2) 
             == (::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q))) {
            vlSelfRef.tb_debouncer__DOT__b_steady_len 
                = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__b_steady_len);
            ++(vlSelf->__Vcoverage[216]);
            ++(vlSelf->__Vcoverage[218]);
        } else {
            vlSelfRef.tb_debouncer__DOT__b_steady_len = 1U;
            ++(vlSelf->__Vcoverage[217]);
            ++(vlSelf->__Vcoverage[219]);
        }
        vlSelfRef.tb_debouncer__DOT__tb_a_ff2 = vlSelfRef.tb_debouncer__DOT__tb_a_ff1;
        vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q = vlSelfRef.tb_debouncer__DOT__tb_b_ff2;
        if (((::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width) 
             == (::IData)(vlSelfRef.tb_debouncer__DOT__dw_q))) {
            vlSelfRef.tb_debouncer__DOT__dw_stable_len 
                = ((::IData)(1U) + vlSelfRef.tb_debouncer__DOT__dw_stable_len);
            ++(vlSelf->__Vcoverage[220]);
            ++(vlSelf->__Vcoverage[222]);
        } else {
            vlSelfRef.tb_debouncer__DOT__dw_stable_len = 1U;
            ++(vlSelf->__Vcoverage[221]);
            vlSelfRef.tb_debouncer__DOT__dw_q = vlSelfRef.tb_debouncer__DOT__debounce_width;
            ++(vlSelf->__Vcoverage[223]);
        }
        vlSelfRef.tb_debouncer__DOT__tb_a_ff1 = vlSelfRef.tb_debouncer__DOT__enc_a_raw;
        ++(vlSelf->__Vcoverage[225]);
        vlSelfRef.tb_debouncer__DOT__tb_b_ff2 = vlSelfRef.tb_debouncer__DOT__tb_b_ff1;
        ++(vlSelf->__Vcoverage[227]);
        vlSelfRef.tb_debouncer__DOT__tb_b_ff1 = vlSelfRef.tb_debouncer__DOT__enc_b_raw;
    } else {
        vlSelfRef.tb_debouncer__DOT__a_steady_len = 0U;
        vlSelfRef.tb_debouncer__DOT__b_steady_len = 0U;
        vlSelfRef.tb_debouncer__DOT__dw_q = vlSelfRef.tb_debouncer__DOT__debounce_width;
        vlSelfRef.tb_debouncer__DOT__dw_stable_len = 0U;
        ++(vlSelf->__Vcoverage[224]);
        vlSelfRef.tb_debouncer__DOT__tb_a_ff1 = 0U;
        vlSelfRef.tb_debouncer__DOT__tb_a_ff2 = 0U;
        vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q = 0U;
        vlSelfRef.tb_debouncer__DOT__tb_b_ff1 = 0U;
        vlSelfRef.tb_debouncer__DOT__tb_b_ff2 = 0U;
        vlSelfRef.tb_debouncer__DOT__tb_b_ff2_q = 0U;
        ++(vlSelf->__Vcoverage[226]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[228]);
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[229]);
    }
    ++(vlSelf->__Vcoverage[230]);
    vlSelfRef.tb_debouncer__DOT__a_clean_q = (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean));
    vlSelfRef.tb_debouncer__DOT__b_clean_q = (1U & 
                                              ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                               >> 1U));
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        if ((0U == (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[411]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ = 0U;
            __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
                = ((2U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24)) 
                   | (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2)));
            ++(vlSelf->__Vcoverage[412]);
        } else if (((1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2)) 
                    == (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean)))) {
            ++(vlSelf->__Vcoverage[409]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ = 0U;
            ++(vlSelf->__Vcoverage[410]);
        } else if ((vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
                    >= (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[405]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ = 0U;
            __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
                = ((2U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24)) 
                   | (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2)));
            ++(vlSelf->__Vcoverage[407]);
        } else {
            ++(vlSelf->__Vcoverage[406]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ 
                = (0x0000ffffU & vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next);
            ++(vlSelf->__Vcoverage[408]);
        }
    } else {
        ++(vlSelf->__Vcoverage[413]);
        vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__ = 0U;
        __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
            = (2U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24));
        ++(vlSelf->__Vcoverage[414]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[415]);
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[416]);
    }
    ++(vlSelf->__Vcoverage[417]);
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        if ((0U == (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[458]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ = 0U;
            __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
                = ((1U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24)) 
                   | (2U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2)));
            ++(vlSelf->__Vcoverage[459]);
        } else if (((1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2) 
                           >> 1U)) == (1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                                             >> 1U)))) {
            ++(vlSelf->__Vcoverage[456]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ = 0U;
            ++(vlSelf->__Vcoverage[457]);
        } else if ((vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
                    >= (::IData)(vlSelfRef.tb_debouncer__DOT__debounce_width))) {
            ++(vlSelf->__Vcoverage[452]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ = 0U;
            __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
                = ((1U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24)) 
                   | (2U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2)));
            ++(vlSelf->__Vcoverage[454]);
        } else {
            ++(vlSelf->__Vcoverage[453]);
            vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ 
                = (0x0000ffffU & vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next);
            ++(vlSelf->__Vcoverage[455]);
        }
    } else {
        ++(vlSelf->__Vcoverage[460]);
        vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__ = 0U;
        __Vdly__tb_debouncer__DOT__dut__DOT__clean_24 
            = (1U & (::IData)(__Vdly__tb_debouncer__DOT__dut__DOT__clean_24));
        ++(vlSelf->__Vcoverage[461]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[462]);
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[463]);
    }
    ++(vlSelf->__Vcoverage[464]);
    vlSelfRef.tb_debouncer__DOT__m_a_cnt = __Vdly__tb_debouncer__DOT__m_a_cnt_0;
    vlSelfRef.tb_debouncer__DOT__m_a_clean = __Vdly__tb_debouncer__DOT__m_a_clean_1;
    vlSelfRef.tb_debouncer__DOT__m_b_cnt = __Vdly__tb_debouncer__DOT__m_b_cnt_2;
    vlSelfRef.tb_debouncer__DOT__m_b_clean = __Vdly__tb_debouncer__DOT__m_b_clean_3;
    vlSelfRef.tb_debouncer__DOT__rst_n_q = vlSelfRef.tb_debouncer__DOT__rst_n;
    vlSelfRef.tb_debouncer__DOT__dut__DOT__clean = __Vdly__tb_debouncer__DOT__dut__DOT__clean_24;
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_cnt) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 62, vlSelfRef.tb_debouncer__DOT__m_a_cnt, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_cnt 
            = vlSelfRef.tb_debouncer__DOT__m_a_cnt;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_clean) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 126, vlSelfRef.tb_debouncer__DOT__m_a_clean, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_clean 
            = vlSelfRef.tb_debouncer__DOT__m_a_clean;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_cnt) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 94, vlSelfRef.tb_debouncer__DOT__m_b_cnt, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_cnt 
            = vlSelfRef.tb_debouncer__DOT__m_b_cnt;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_clean) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 128, vlSelfRef.tb_debouncer__DOT__m_b_clean, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_clean 
            = vlSelfRef.tb_debouncer__DOT__m_b_clean;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 56, vlSelfRef.tb_debouncer__DOT__m_a_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff2 
            = vlSelfRef.tb_debouncer__DOT__m_a_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 60, vlSelfRef.tb_debouncer__DOT__m_b_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff2 
            = vlSelfRef.tb_debouncer__DOT__m_b_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_a_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 54, vlSelfRef.tb_debouncer__DOT__m_a_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_a_ff1 
            = vlSelfRef.tb_debouncer__DOT__m_a_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__m_b_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 58, vlSelfRef.tb_debouncer__DOT__m_b_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__m_b_ff1 
            = vlSelfRef.tb_debouncer__DOT__m_b_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 172, vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2_q 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff2_q;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 170, vlSelfRef.tb_debouncer__DOT__tb_a_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff2 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff2;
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
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_a_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 168, vlSelfRef.tb_debouncer__DOT__tb_a_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_a_ff1 
            = vlSelfRef.tb_debouncer__DOT__tb_a_ff1;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff2) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 176, vlSelfRef.tb_debouncer__DOT__tb_b_ff2, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff2 
            = vlSelfRef.tb_debouncer__DOT__tb_b_ff2;
    }
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__tb_b_ff1) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 174, vlSelfRef.tb_debouncer__DOT__tb_b_ff1, vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__tb_b_ff1 
            = vlSelfRef.tb_debouncer__DOT__tb_b_ff1;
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
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 300, vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__ 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__;
    }
    if ((0U != (0x0001ffffU & (((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)) 
                               ^ vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next)))) {
        VL_COV_TOGGLE_CHG_ST_I(17, vlSelf->__Vcoverage + 371, 
                               ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)), vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next 
            = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)));
    }
    vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__)));
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 332, vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__ 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__;
    }
    if ((0U != (0x0001ffffU & (((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)) 
                               ^ vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next)))) {
        VL_COV_TOGGLE_CHG_ST_I(17, vlSelf->__Vcoverage + 418, 
                               ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)), vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next 
            = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)));
    }
    vlSelfRef.tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__)));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt = (((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__) 
                                                   << 0x00000010U) 
                                                  | (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__));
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
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 288, vlSelfRef.tb_debouncer__DOT__dut__DOT__clean, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__clean 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__clean;
    }
    vlSelfRef.tb_debouncer__DOT__dut__DOT__enc_a_clean 
        = (1U & (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean));
    vlSelfRef.tb_debouncer__DOT__dut__DOT__enc_b_clean 
        = (1U & ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__clean) 
                 >> 1U));
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[365]);
        vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1;
        ++(vlSelf->__Vcoverage[367]);
        vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__raw;
    } else {
        ++(vlSelf->__Vcoverage[364]);
        vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1 = 0U;
        vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2 = 0U;
        ++(vlSelf->__Vcoverage[366]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_debouncer__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[368]);
    }
    if (vlSelfRef.tb_debouncer__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[369]);
    }
    ++(vlSelf->__Vcoverage[370]);
    if (((::IData)(vlSelfRef.tb_debouncer__DOT__rst_n_q) 
         ^ (::IData)(vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 162, vlSelfRef.tb_debouncer__DOT__rst_n_q, vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q);
        vlSelfRef.tb_debouncer__DOT____Vtogcov__rst_n_q 
            = vlSelfRef.tb_debouncer__DOT__rst_n_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 296, vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff2 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__ff2;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1) 
                ^ (::IData)(vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 292, vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1, vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1);
        vlSelfRef.tb_debouncer__DOT__dut__DOT____Vtogcov__ff1 
            = vlSelfRef.tb_debouncer__DOT__dut__DOT__ff1;
    }
}

void Vtb_debouncer___024root___timing_ready(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___timing_ready\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.ready(
                                                              "@(posedge tb_debouncer.clk)");
    }
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.ready(
                                                              "@(negedge tb_debouncer.clk)");
    }
}

void Vtb_debouncer___024root___timing_resume(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___timing_resume\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.moveToResumeQueue(
                                                                      "@(posedge tb_debouncer.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.moveToResumeQueue(
                                                                      "@(negedge tb_debouncer.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.resume(
                                                           "@(posedge tb_debouncer.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.resume(
                                                           "@(negedge tb_debouncer.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_debouncer___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_debouncer___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0(Vtb_debouncer___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root____VbeforeTrig_hfc213a9d__0\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_debouncer__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0 
        = vlSelfRef.tb_debouncer__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0(Vtb_debouncer___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root____VbeforeTrig_hfc213d74__0\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_debouncer__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_debouncer__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0 
        = vlSelfRef.tb_debouncer__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213a9d__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hfc213d74__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_debouncer___024root___eval_debug_assertions(Vtb_debouncer___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_debouncer___024root___eval_debug_assertions\n"); );
    Vtb_debouncer__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
