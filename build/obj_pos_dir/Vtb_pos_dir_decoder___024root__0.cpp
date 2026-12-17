// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pos_dir_decoder.h for the primary calling header

#include "Vtb_pos_dir_decoder__pch.h"

VlCoroutine Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__0(Vtb_pos_dir_decoder___024root* vlSelf);
VlCoroutine Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__1(Vtb_pos_dir_decoder___024root* vlSelf);

void Vtb_pos_dir_decoder___024root___eval_initial(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_initial\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("tb_pos_dir_decoder.vcd"s);
        vlSymsp->_traceDumpOpen();
        ++(vlSelf->__Vcoverage[228]);
    }
    Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_pos_dir_decoder___024root___eval_sample(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_sample\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__sb_en_0 
        = vlSelfRef.tb_pos_dir_decoder__DOT__sb_en;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__rst_n_q_1 
        = vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5 
        = vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6 
        = vlSelfRef.tb_pos_dir_decoder__DOT__count_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__enable_q_7 
        = vlSelfRef.tb_pos_dir_decoder__DOT__enable_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__step_err_q_8 
        = vlSelfRef.tb_pos_dir_decoder__DOT__step_err_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__w_count_q_9 
        = vlSelfRef.tb_pos_dir_decoder__DOT__w_count_q;
    vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_10 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_pos_dir_decoder___024root___eval_ico(Vtb_pos_dir_decoder___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_ico\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pos_dir_decoder___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_pos_dir_decoder___024root___timing_ready(Vtb_pos_dir_decoder___024root* vlSelf);
void Vtb_pos_dir_decoder___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_pos_dir_decoder___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_pos_dir_decoder___024root___timing_resume(Vtb_pos_dir_decoder___024root* vlSelf);

bool Vtb_pos_dir_decoder___024root___eval_act(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_act\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
                                                             | ((((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0 
            = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
    }
    Vtb_pos_dir_decoder___024root___timing_ready(vlSelf);
    Vtb_pos_dir_decoder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pos_dir_decoder___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_pos_dir_decoder___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_pos_dir_decoder___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_pos_dir_decoder___024root___timing_resume(vlSelf);
        {
            // Body
            // Inlined CFunc: _eval_body__act
            if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
                         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pos_dir_decoder__DOT__clk, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk);
                        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk 
                            = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__1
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
                    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__sb_en) 
                         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 64, vlSelfRef.tb_pos_dir_decoder__DOT__sb_en, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en);
                        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en 
                            = vlSelfRef.tb_pos_dir_decoder__DOT__sb_en;
                    }
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_pos_dir_decoder___024root___eval_inact(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_inact\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_pos_dir_decoder.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_pos_dir_decoder___024root___eval_body__nba(Vtb_pos_dir_decoder___024root* vlSelf);
void Vtb_pos_dir_decoder___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_pos_dir_decoder___024root___eval_nba(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_nba\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_pos_dir_decoder___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_pos_dir_decoder___024root___eval_body__nba(vlSelf);
        Vtb_pos_dir_decoder___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_pos_dir_decoder___024root___eval_obs(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_obs\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_pos_dir_decoder___024root___eval_react(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_react\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_pos_dir_decoder___024root___eval_postponed(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_postponed\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(Vtb_pos_dir_decoder___024root* vlSelf, const char* __VeventDescription);
void Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(Vtb_pos_dir_decoder___024root* vlSelf, const char* __VeventDescription);
extern const ::VlUnpacked<::CData/*1:0*/, 4> Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0;

VlCoroutine Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__0(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2;
    ::IData/*31:0*/ tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_10;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_12;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_13;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_14;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_15;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_16;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_17;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_18;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_19;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_20;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_25;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_27;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_28;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_29;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_30;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_31;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_32;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_33;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_34;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_35;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_40;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_42;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_43;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_44;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_45;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_46;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_47;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_48;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_49;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_50;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_55;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_57;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_58;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_59;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_60;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_61;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_62;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_63;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_64;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_65;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_70;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_72;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_73;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_74;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_75;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_76;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_77;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_78;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_79;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_80;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_81;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_82;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_83;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_84;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_85;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_86;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_87;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_88;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_89;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_94;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_95;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_96;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_97;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_98;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_99;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_104;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_105;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_106;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_111;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_112;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_113;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_114;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_115;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_116;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_121;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_122;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_123;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_128;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_129;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_130;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_131;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_132;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_133;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_138;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_139;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_140;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_141;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_142;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_143;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_144;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_145;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_146;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_147;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_148;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_149;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_150;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_151;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_152;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_157;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_158;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_159;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_160;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_161;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_162;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_163;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_164;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_165;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_166;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_167;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_168;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_169;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_170;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_171;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_176;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_178;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_179;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_180;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_181;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_182;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_183;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_184;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_185;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_186;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_187;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_188;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_189;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_190;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_191;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_192;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_197;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_198;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_199;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_200;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_201;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_202;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_207;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_208;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_209;
    ::SData/*15:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_214;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_215;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_216;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_217;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_219;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_220;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_221;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_222;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_223;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_224;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_225;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_226;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_227;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_228;
    ::IData/*31:0*/ __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_230;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_231;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_232;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_233;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_234;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_235;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_236;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_237;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_238;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_239;
    ::CData/*0:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_240;
    ::CData/*1:0*/ __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_241;
    // Body
    tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_10 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_12 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_13 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_14 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_15 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_16 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_17 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_18 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_19 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_20 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_25 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_27 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_28 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_29 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_30 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_31 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_32 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_33 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_34 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_35 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_40 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_42 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_43 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_44 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_45 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_46 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_47 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_48 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_49 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_50 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_55 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_57 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_58 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_59 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_60 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_61 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_62 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_63 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_64 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_65 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_70 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_72 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_73 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_74 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_75 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_76 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_77 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_78 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_79 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_80 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_81 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_82 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_83 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_84 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_85 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_86 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_87 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_88 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_89 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_94 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_95 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_96 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_97 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_98 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_99 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_104 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_105 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_106 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_111 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_112 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_113 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_114 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_115 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_116 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_121 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_122 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_123 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_128 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_129 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_130 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_131 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_132 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_133 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_138 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_139 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_140 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_141 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_142 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_143 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_144 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_145 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_146 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_147 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_148 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_149 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_150 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_151 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_152 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_157 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_158 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_159 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_160 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_161 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_162 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_163 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_164 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_165 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_166 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_167 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_168 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_169 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_170 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_171 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_176 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_178 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_179 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_180 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_181 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_182 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_183 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_184 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_185 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_186 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_187 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_188 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_189 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_190 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_191 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_192 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_197 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_198 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_199 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_200 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_201 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_202 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_207 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_208 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_209 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_214 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_215 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_216 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_217 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_219 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_220 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_221 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_222 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_223 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_224 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_225 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_226 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_227 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_228 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_230 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_231 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_232 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_233 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_234 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_235 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_236 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_237 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_238 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_239 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_240 = 0;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_241 = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__rst_n = 0U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = 0U;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = 0U;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 0U;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 0U;
    vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 0U;
    tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2 = 3U;
    while (VL_LTS_III(32, 0U, tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         230);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (tb_pos_dir_decoder__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[229]);
    }
    vlSelfRef.tb_pos_dir_decoder__DOT__sb_en = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     232);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__rst_n = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     234);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_6 = "reset"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_6)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_7)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_8))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_9)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_10 = 4U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11 
        = __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_10;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_14 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_13 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_12 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_12;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_13;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_14) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_14));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_11 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[217]);
    }
    ++(vlSelf->__Vcoverage[218]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_17 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_16 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_15 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_15;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_16;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_17) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_17));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_20 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_19 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_18 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_18;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_19;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_20) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_20));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22 = 4U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_21 = "cw_full_cycle"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_21)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_22)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_23))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_24)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_25 = 4U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26 
        = __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_25;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(3U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_29 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_28 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_27 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_27;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_28;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_29) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_29));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_26 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    ++(vlSelf->__Vcoverage[220]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_32 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_31 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_30 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_30;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_31;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_32) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_32));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_35 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_34 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_33 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_33;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_34;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_35) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_35));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_36 = "ccw_full_cycle"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_36)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_37)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_38))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_39)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_40 = 5U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41 
        = __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_40;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(3U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_44 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_43 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_42 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_42;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_43;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_44) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_44));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_41 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    ++(vlSelf->__Vcoverage[220]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_47 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_46 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_45 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_45;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_46;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_47) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_47));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_50 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_49 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_48 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_48;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_49;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_50) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_50));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52 = 0xfffbU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_51 = "neg_count"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_51)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_52)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_53))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_54)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_55 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56 
        = __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_55;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_59 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_58 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_57 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_57;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_58;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_59) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_59));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_56 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[217]);
    }
    ++(vlSelf->__Vcoverage[218]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_62 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_61 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_60 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_60;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_61;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_62) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_62));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_65 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_64 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_63 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_63;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_64;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_65) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_65));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67 = 0xfffdU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_66 = "reverse_to_cw"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_66)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_67)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_68))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_69)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_70 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71 
        = __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_70;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(3U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_74 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_73 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_72 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_72;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_73;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_74) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_74));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_71 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    ++(vlSelf->__Vcoverage[220]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_77 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_76 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_75 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_75;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_76;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_77) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_77));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_80 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_79 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_78 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_78;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_79;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_80) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_80));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_83 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_82 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_81 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_81;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_82;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_83) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_83));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_86 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_85 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_84 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_84;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_85;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_86) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_86));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_89 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_88 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_87 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_87;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_88;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_89) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_89));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_90 = "err_00_11"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_90)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_91)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_92))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_93)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_96 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_95 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_94 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_94;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_95;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_96) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_96));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_99 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_98 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_97 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_97;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_98;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_99) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_99));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_100 = "err_pulse_ended"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_100)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_101)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_102))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_103)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_106 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_105 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_104 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_104;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_105;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_106) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_106));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_107 = "err_stays_low_1"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_107)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_108)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_109))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_110)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_113 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_112 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_111 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_111;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_112;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_113) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_113));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_116 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_115 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_114 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_114;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_115;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_116) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_116));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_117 = "err_10_01"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_117)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_118)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_119))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_120)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_123 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_122 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_121 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_121;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_122;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_123) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_123));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_124 = "err_stays_low_2"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_124)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_125)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_126))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_127)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_130 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_129 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_128 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_128;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_129;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_130) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_130));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_133 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_132 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_131 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_131;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_132;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_133) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_133));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_134 = "err_01_10"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_134)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_135)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_136))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_137)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_140 = 2U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_139 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_138 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_138;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_139;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_140) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_140));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_143 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_142 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_141 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_141;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_142;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_143) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_143));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_146 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_145 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_144 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_144;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_145;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_146) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_146));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_149 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_148 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_147 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_147;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_148;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_149) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_149));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_152 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_151 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_150 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_150;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_151;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_152) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_152));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_153 = "err_11_00"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_153)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_154)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_155))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_156)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_159 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_158 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_157 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_157;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_158;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_159) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_159));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_162 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_161 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_160 = 0U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_160;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_161;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_162) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_162));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_165 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_164 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_163 = 0U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_163;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_164;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_165) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_165));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_168 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_167 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_166 = 0U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_166;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_167;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_168) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_168));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_171 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_170 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_169 = 0U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_169;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_170;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_171) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_171));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_172 = "disabled_hold"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_172)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_173)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_174))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_175)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_176 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177 
        = __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_176;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_180 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_179 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_178 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_178;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_179;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_180) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_180));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_177 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[217]);
    }
    ++(vlSelf->__Vcoverage[218]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_183 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_182 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_181 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_181;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_182;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_183) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_183));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_186 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_185 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_184 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_184;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_185;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_186) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_186));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = (3U 
                                                & ((::IData)(1U) 
                                                   + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_189 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_188 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_187 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_187;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_188;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_189) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_189));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_192 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_191 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_190 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_190;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_191;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_192) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_192));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_193 = "reset_pos_priority"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_193)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_194)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_195))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_196)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_199 
        = (3U & (~ (::IData)(Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)])));
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_198 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_197 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_197;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_198;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_199) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_199));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_202 
        = (3U & (~ (::IData)(Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)])));
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_201 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_200 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_200;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_201;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_202) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_202));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_203 = "illegal_pulse"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_203)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_204)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_205))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_206)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_209 
        = (3U & (~ (::IData)(Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)])));
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_208 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_207 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_207;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_208;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_209) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_209));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = (3U 
                                                & ((::IData)(2U) 
                                                   + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_210 = "illegal_pulse_ended"s;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     212);
    vlSelfRef.__Vactivity[3U] = 1U;
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211)) 
          | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212))) 
         | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213)))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:215: Assertion failed in %m: DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"expect_state", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_210)
                     , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                     , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                     , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                     , '~',16,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211)
                     , '#',1,(::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212)
                     , '#',1,__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213);
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 215, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213))) {
        ++(vlSelf->__Vcoverage[223]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212))) {
        ++(vlSelf->__Vcoverage[224]);
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
         != (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211))) {
        ++(vlSelf->__Vcoverage[225]);
    }
    if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
           == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_c_211)) 
          & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
             == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_cw_212))) 
         & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
            == (::IData)(__Vtask_tb_pos_dir_decoder__DOT__expect_state__exp_err_213)))) {
        ++(vlSelf->__Vcoverage[226]);
    }
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_216 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_215 = 1U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_214 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_214;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_215;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_216) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_216));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_217 = 9U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218 
        = __Vtask_tb_pos_dir_decoder__DOT__step_cw__n_217;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_221 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_220 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_219 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_219;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_220;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_221) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_221));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_cw__unnamedblk1_1__DOT____Vrepeat0_218 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[217]);
    }
    ++(vlSelf->__Vcoverage[218]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_224 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_223 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_222 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_222;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_223;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_224) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_224));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_227 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_226 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_225 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_225;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_226;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_227) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_227));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    if ((9U != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:326: Assertion failed in %m: WRAP POS FAIL: w_count=%0d exp -7\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',4,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count));
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 326, "");
    } else {
        ++(vlSelf->__Vcoverage[230]);
    }
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_228 = 3U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229 
        = __Vtask_tb_pos_dir_decoder__DOT__step_ccw__n_228;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 
            (3U & ((::IData)(3U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_232 
            = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_231 = 0U;
        __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_230 = 1U;
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                  "@(negedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         179);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_230;
        vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
            = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_231;
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 
            (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_232) 
                   >> 1U));
        vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 
            (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_232));
        Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                  "@(posedge tb_pos_dir_decoder.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_pos_dir_decoder.clk)", 
                                                                         "tb/tb_pos_dir_decoder.sv", 
                                                                         184);
        vlSelfRef.__Vactivity[3U] = 1U;
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229 
            = (__Vtask_tb_pos_dir_decoder__DOT__step_ccw__unnamedblk1_2__DOT____Vrepeat1_229 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    ++(vlSelf->__Vcoverage[220]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_235 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_234 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_233 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_233;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_234;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_235) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_235));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_238 
        = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
        [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_237 = 0U;
    __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_236 = 1U;
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     179);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_236;
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_237;
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = (1U 
                                                 & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_238) 
                                                    >> 1U));
    vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = (1U 
                                                 & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_238));
    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_pos_dir_decoder.clk)", 
                                                                     "tb/tb_pos_dir_decoder.sv", 
                                                                     184);
    vlSelfRef.__Vactivity[3U] = 1U;
    ++(vlSelf->__Vcoverage[216]);
    ++(vlSelf->__Vcoverage[221]);
    if ((6U != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count))) {
        vlSelfRef.tb_pos_dir_decoder__DOT__errors = 
            ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
        VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:332: Assertion failed in %m: WRAP NEG FAIL: w_count=%0d exp 6\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',4,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count));
        VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 332, "");
    } else {
        ++(vlSelf->__Vcoverage[231]);
    }
    tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0x000007d0U;
    while (VL_LTS_III(32, 0U, tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__action 
            = VL_URANDOM_RANGE_I(0x00000063U, 0U);
        vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_0 
            = VL_URANDOM_RANGE_I(9U, 0U);
        vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_en 
            = (0U != vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_0);
        vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_1 
            = VL_URANDOM_RANGE_I(0x00000027U, 0U);
        vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_rpos 
            = (0U == vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_1);
        if (VL_GTS_III(32, 0x00000028U, vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__action)) {
            vlSelfRef.tb_pos_dir_decoder__DOT__q_idx 
                = (3U & ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
            ++(vlSelf->__Vcoverage[238]);
            ++(vlSelf->__Vcoverage[239]);
        } else if (VL_GTS_III(32, 0x00000050U, vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__action)) {
            vlSelfRef.tb_pos_dir_decoder__DOT__q_idx 
                = (3U & ((::IData)(3U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
            ++(vlSelf->__Vcoverage[236]);
            ++(vlSelf->__Vcoverage[237]);
        } else if (VL_GTS_III(32, 0x0000005cU, vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__action)) {
            ++(vlSelf->__Vcoverage[232]);
            ++(vlSelf->__Vcoverage[234]);
        } else {
            vlSelfRef.tb_pos_dir_decoder__DOT__q_idx 
                = (3U & ((::IData)(2U) + vlSelfRef.tb_pos_dir_decoder__DOT__q_idx));
            ++(vlSelf->__Vcoverage[233]);
            ++(vlSelf->__Vcoverage[235]);
        }
        vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_2 
            = VL_URANDOM_RANGE_I(0x000000c7U, 0U);
        if ((0U == vlSelfRef.tb_pos_dir_decoder__DOT____VlemExpr_2)) {
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                      "@(negedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             347);
            vlSelfRef.__Vactivity[3U] = 1U;
            vlSelfRef.tb_pos_dir_decoder__DOT__rst_n = 0U;
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                      "@(posedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(posedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             349);
            vlSelfRef.__Vactivity[3U] = 1U;
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                      "@(negedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             350);
            vlSelfRef.__Vactivity[3U] = 1U;
            vlSelfRef.tb_pos_dir_decoder__DOT__rst_n = 1U;
            vlSelfRef.tb_pos_dir_decoder__DOT__q_idx = 0U;
            vlSelfRef.tb_pos_dir_decoder__DOT__chan_a = 0U;
            vlSelfRef.tb_pos_dir_decoder__DOT__chan_b = 0U;
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                      "@(posedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(posedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             355);
            vlSelfRef.__Vactivity[3U] = 1U;
            ++(vlSelf->__Vcoverage[240]);
            ++(vlSelf->__Vcoverage[242]);
        } else {
            __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_241 
                = Vtb_pos_dir_decoder__ConstPool__CONSARRAY_0
                [(3U & vlSelfRef.tb_pos_dir_decoder__DOT__q_idx)];
            __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_240 
                = vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_rpos;
            __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_239 
                = vlSelfRef.tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_en;
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(vlSelf, 
                                                                      "@(negedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             179);
            vlSelfRef.__Vactivity[3U] = 1U;
            vlSelfRef.tb_pos_dir_decoder__DOT__enable 
                = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__en_i_239;
            vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos 
                = __Vtask_tb_pos_dir_decoder__DOT__drive_cycle__rpos_i_240;
            vlSelfRef.tb_pos_dir_decoder__DOT__chan_a 
                = (1U & ((::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_241) 
                         >> 1U));
            vlSelfRef.tb_pos_dir_decoder__DOT__chan_b 
                = (1U & (::IData)(__Vtask_tb_pos_dir_decoder__DOT__drive_cycle__ab_i_241));
            Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(vlSelf, 
                                                                      "@(posedge tb_pos_dir_decoder.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(posedge tb_pos_dir_decoder.clk)", 
                                                                             "tb/tb_pos_dir_decoder.sv", 
                                                                             184);
            vlSelfRef.__Vactivity[3U] = 1U;
            ++(vlSelf->__Vcoverage[216]);
            ++(vlSelf->__Vcoverage[241]);
            ++(vlSelf->__Vcoverage[243]);
        }
        tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[244]);
    }
    vlSelfRef.tb_pos_dir_decoder__DOT__errors = (vlSelfRef.tb_pos_dir_decoder__DOT__errors 
                                                 + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
    VL_WRITEF_NX("tb_pos_dir_decoder: %0d scoreboard checks, %0d SVA failures, %0d total errors\n",3
                 , '~',32,vlSelfRef.tb_pos_dir_decoder__DOT__checks
                 , '~',32,vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails
                 , '~',32,vlSelfRef.tb_pos_dir_decoder__DOT__errors);
    if ((0U == vlSelfRef.tb_pos_dir_decoder__DOT__errors)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
        ++(vlSelf->__Vcoverage[245]);
        ++(vlSelf->__Vcoverage[247]);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
        ++(vlSelf->__Vcoverage[246]);
        ++(vlSelf->__Vcoverage[248]);
    }
    VL_FINISH_MT("tb/tb_pos_dir_decoder.sv", 366, "");
    ++(vlSelf->__Vcoverage[249]);
    co_return;
}

VlCoroutine Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__1(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[4U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_pos_dir_decoder.sv", 
                                                         27);
        vlSelfRef.__Vactivity[4U] = 1U;
        vlSelfRef.tb_pos_dir_decoder__DOT__clk = (1U 
                                                  & (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk)));
        if ((1U & (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk)))) {
            ++(vlSelf->__Vcoverage[67]);
        }
        if (vlSelfRef.tb_pos_dir_decoder__DOT__clk) {
            ++(vlSelf->__Vcoverage[68]);
        }
        ++(vlSelf->__Vcoverage[69]);
    }
    co_return;
}

bool Vtb_pos_dir_decoder___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___trigger_anySet__ico\n"); );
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

bool Vtb_pos_dir_decoder___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___trigger_anySet__act\n"); );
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

void Vtb_pos_dir_decoder___024root___nba_sequent__TOP__0(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___nba_sequent__TOP__0\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0;
    ::SData/*15:0*/ __Vdly__tb_pos_dir_decoder__DOT__m_count_2;
    ::CData/*3:0*/ __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3;
    ::CData/*1:0*/ __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12;
    ::CData/*3:0*/ __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14;
    ::CData/*1:0*/ __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17;
    ::SData/*15:0*/ __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19;
    // Body
    __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__m_count_2 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17 = 0;
    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 = 0;
    ++(vlSelf->__Vcoverage[204]);
    ++(vlSelf->__Vcoverage[207]);
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__step_err_q_8)) 
                                & (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4))))) {
                    ++(vlSelf->__Vcoverage[210]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__step_err_q_8) 
                                & (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4)))))) {
                    ++(vlSelf->__Vcoverage[211]);
                }
            }
        }
    }
    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins;
    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins;
    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
        = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count;
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY(((((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                 & (7U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__w_count_q_9))) 
                                & (8U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_10)))))) {
                    ++(vlSelf->__Vcoverage[213]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY(((((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                 & (8U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__w_count_q_9))) 
                                & (7U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_10)))))) {
                    ++(vlSelf->__Vcoverage[214]);
                }
            }
        }
    }
    __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0 
        = vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins;
    __Vdly__tb_pos_dir_decoder__DOT__m_count_2 = vlSelfRef.tb_pos_dir_decoder__DOT__m_count;
    __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 = vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count;
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                   == (0x0000ffffU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6)))))))) {
                    ++(vlSelf->__Vcoverage[208]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY((((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                   == (0x0000ffffU 
                                       & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6) 
                                          - (::IData)(1U)))))))) {
                    ++(vlSelf->__Vcoverage[209]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 2>(VerilatedAssertCtlQuery::ASSERT_CTL_PASS_ON_NONVACUOUS))) {
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_LIKELY(((((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5) 
                                 & (0U != (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6))) 
                                & (0U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2)))))) {
                    ++(vlSelf->__Vcoverage[212]);
                }
            }
        }
    }
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON))) {
            if (VL_UNLIKELY(((1U & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__sb_en_0) 
                                           & (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__rst_n_q_1)))) 
                                       | (((0U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2)) 
                                           & (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3))) 
                                          & (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4))))))))) {
                vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                    = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: outputs non-zero after reset (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
            }
            if ((1U & (~ ((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)) 
                          | (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q)))))) {
                if (VL_UNLIKELY(((1U & (~ ((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4)) 
                                           | ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__enable_q_7) 
                                              & (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5))))))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: step_err raised while disabled or during reset_pos (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                           | (0U == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2)))))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: count not zero after reset_pos (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5) 
                                           | ((((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                                == (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6)) 
                                               | ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                                  == 
                                                  (0x0000ffffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6))))) 
                                              | ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                                 == 
                                                 (0x0000ffffU 
                                                  & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6) 
                                                     - (::IData)(1U))))))))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: count jumped by more than +/-1 (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ ((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                               & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                                  == 
                                                  (0x0000ffffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6)))))) 
                                           | (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3))))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: cw_dir low on increment (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ ((~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5)) 
                                               & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2) 
                                                  == 
                                                  (0x0000ffffU 
                                                   & ((::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__count_q_6) 
                                                      - (::IData)(1U)))))) 
                                           | (~ (::IData)(vlSelfRef.__Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3)))))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__sva_fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:131: Assertion failed in %m: SVA FAIL: cw_dir high on decrement (t=%0t)\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"sva_fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 131, "");
                }
            }
        }
    }
    vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q 
        = vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos;
    vlSelfRef.tb_pos_dir_decoder__DOT__enable_q = vlSelfRef.tb_pos_dir_decoder__DOT__enable;
    vlSelfRef.tb_pos_dir_decoder__DOT__count_q = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count;
    vlSelfRef.tb_pos_dir_decoder__DOT__w_count_q = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
    vlSelfRef.tb_pos_dir_decoder__DOT__step_err_q = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err;
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 0U;
        if (vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos) {
            ++(vlSelf->__Vcoverage[270]);
            __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 = 0U;
            ++(vlSelf->__Vcoverage[271]);
        } else if (vlSelfRef.tb_pos_dir_decoder__DOT__enable) {
            if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins))) {
                    if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                        if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                            ++(vlSelf->__Vcoverage[262]);
                            ++(vlSelf->__Vcoverage[263]);
                        } else {
                            __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                                = (0x0000000fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count)));
                            ++(vlSelf->__Vcoverage[258]);
                            vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 1U;
                            ++(vlSelf->__Vcoverage[259]);
                        }
                    } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                            = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[260]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[261]);
                    } else {
                        ++(vlSelf->__Vcoverage[264]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 1U;
                        ++(vlSelf->__Vcoverage[265]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                            = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[260]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[261]);
                    } else {
                        ++(vlSelf->__Vcoverage[262]);
                        ++(vlSelf->__Vcoverage[263]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[264]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 1U;
                    ++(vlSelf->__Vcoverage[265]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                        = (0x0000000fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count)));
                    ++(vlSelf->__Vcoverage[258]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 1U;
                    ++(vlSelf->__Vcoverage[259]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins))) {
                if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                            = (0x0000000fU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count)));
                        ++(vlSelf->__Vcoverage[258]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 1U;
                        ++(vlSelf->__Vcoverage[259]);
                    } else {
                        ++(vlSelf->__Vcoverage[264]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 1U;
                        ++(vlSelf->__Vcoverage[265]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[262]);
                    ++(vlSelf->__Vcoverage[263]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                        = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[260]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[261]);
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[264]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 1U;
                    ++(vlSelf->__Vcoverage[265]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                        = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[260]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[261]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins))) {
                __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 
                    = (0x0000000fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count)));
                ++(vlSelf->__Vcoverage[258]);
                vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 1U;
                ++(vlSelf->__Vcoverage[259]);
            } else {
                ++(vlSelf->__Vcoverage[262]);
                ++(vlSelf->__Vcoverage[263]);
            }
            ++(vlSelf->__Vcoverage[266]);
            ++(vlSelf->__Vcoverage[268]);
        } else {
            ++(vlSelf->__Vcoverage[267]);
            ++(vlSelf->__Vcoverage[269]);
        }
        ++(vlSelf->__Vcoverage[273]);
        ++(vlSelf->__Vcoverage[275]);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins 
            = (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_a) 
                << 1U) | (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_b));
    } else {
        ++(vlSelf->__Vcoverage[272]);
        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12 = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins = 0U;
        __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14 = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err = 0U;
        ++(vlSelf->__Vcoverage[274]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[276]);
    }
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[277]);
    }
    ++(vlSelf->__Vcoverage[278]);
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_pins;
        vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 0U;
        if (vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos) {
            ++(vlSelf->__Vcoverage[134]);
            __Vdly__tb_pos_dir_decoder__DOT__m_count_2 = 0U;
            __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 = 0U;
            ++(vlSelf->__Vcoverage[135]);
        } else if (vlSelfRef.tb_pos_dir_decoder__DOT__enable) {
            if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins))) {
                    if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                        if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                            ++(vlSelf->__Vcoverage[126]);
                            ++(vlSelf->__Vcoverage[127]);
                        } else {
                            __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                                = (0x0000ffffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)));
                            __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                                = (0x0000000fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)));
                            ++(vlSelf->__Vcoverage[122]);
                            vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 1U;
                            ++(vlSelf->__Vcoverage[123]);
                        }
                    } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count) 
                                              - (::IData)(1U)));
                        __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                            = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[124]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[125]);
                    } else {
                        ++(vlSelf->__Vcoverage[128]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 1U;
                        ++(vlSelf->__Vcoverage[129]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count) 
                                              - (::IData)(1U)));
                        __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                            = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[124]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[125]);
                    } else {
                        ++(vlSelf->__Vcoverage[126]);
                        ++(vlSelf->__Vcoverage[127]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                    ++(vlSelf->__Vcoverage[128]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 1U;
                    ++(vlSelf->__Vcoverage[129]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                        = (0x0000ffffU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)));
                    __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                        = (0x0000000fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)));
                    ++(vlSelf->__Vcoverage[122]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 1U;
                    ++(vlSelf->__Vcoverage[123]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins))) {
                if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                            = (0x0000ffffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)));
                        __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                            = (0x0000000fU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)));
                        ++(vlSelf->__Vcoverage[122]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 1U;
                        ++(vlSelf->__Vcoverage[123]);
                    } else {
                        ++(vlSelf->__Vcoverage[128]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 1U;
                        ++(vlSelf->__Vcoverage[129]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                    ++(vlSelf->__Vcoverage[126]);
                    ++(vlSelf->__Vcoverage[127]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count) 
                                          - (::IData)(1U)));
                    __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                        = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[124]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[125]);
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                    ++(vlSelf->__Vcoverage[128]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 1U;
                    ++(vlSelf->__Vcoverage[129]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count) 
                                          - (::IData)(1U)));
                    __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                        = (0x0000000fU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[124]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[125]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins))) {
                __Vdly__tb_pos_dir_decoder__DOT__m_count_2 
                    = (0x0000ffffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)));
                __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 
                    = (0x0000000fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)));
                ++(vlSelf->__Vcoverage[122]);
                vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 1U;
                ++(vlSelf->__Vcoverage[123]);
            } else {
                ++(vlSelf->__Vcoverage[126]);
                ++(vlSelf->__Vcoverage[127]);
            }
            ++(vlSelf->__Vcoverage[130]);
            ++(vlSelf->__Vcoverage[132]);
        } else {
            ++(vlSelf->__Vcoverage[131]);
            ++(vlSelf->__Vcoverage[133]);
        }
        ++(vlSelf->__Vcoverage[137]);
        ++(vlSelf->__Vcoverage[139]);
        vlSelfRef.tb_pos_dir_decoder__DOT__m_pins = 
            (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_a) 
              << 1U) | (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_b));
    } else {
        ++(vlSelf->__Vcoverage[136]);
        vlSelfRef.tb_pos_dir_decoder__DOT__m_pins = 0U;
        __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0 = 0U;
        __Vdly__tb_pos_dir_decoder__DOT__m_count_2 = 0U;
        __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3 = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err = 0U;
        ++(vlSelf->__Vcoverage[138]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[140]);
    }
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[141]);
    }
    ++(vlSelf->__Vcoverage[142]);
    vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q = vlSelfRef.tb_pos_dir_decoder__DOT__rst_n;
    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins 
        = __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins_12;
    vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count 
        = __Vdly__tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_14;
    vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins 
        = __Vdly__tb_pos_dir_decoder__DOT__m_prev_pins_0;
    vlSelfRef.tb_pos_dir_decoder__DOT__m_count = __Vdly__tb_pos_dir_decoder__DOT__m_count_2;
    vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count = __Vdly__tb_pos_dir_decoder__DOT__m_w_count_3;
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 160, vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos_q;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__enable_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 205, vlSelfRef.tb_pos_dir_decoder__DOT__enable_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__enable_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__enable_q;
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
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 0U;
        if (vlSelfRef.tb_pos_dir_decoder__DOT__reset_pos) {
            ++(vlSelf->__Vcoverage[299]);
            __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 = 0U;
            ++(vlSelf->__Vcoverage[300]);
        } else if (vlSelfRef.tb_pos_dir_decoder__DOT__enable) {
            if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins))) {
                    if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                        if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                            ++(vlSelf->__Vcoverage[291]);
                            ++(vlSelf->__Vcoverage[292]);
                        } else {
                            __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                                = (0x0000ffffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)));
                            ++(vlSelf->__Vcoverage[287]);
                            vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 1U;
                            ++(vlSelf->__Vcoverage[288]);
                        }
                    } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[289]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[290]);
                    } else {
                        ++(vlSelf->__Vcoverage[293]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 1U;
                        ++(vlSelf->__Vcoverage[294]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                                              - (::IData)(1U)));
                        ++(vlSelf->__Vcoverage[289]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 0U;
                        ++(vlSelf->__Vcoverage[290]);
                    } else {
                        ++(vlSelf->__Vcoverage[291]);
                        ++(vlSelf->__Vcoverage[292]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[293]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 1U;
                    ++(vlSelf->__Vcoverage[294]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                        = (0x0000ffffU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)));
                    ++(vlSelf->__Vcoverage[287]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 1U;
                    ++(vlSelf->__Vcoverage[288]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins))) {
                if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                            = (0x0000ffffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)));
                        ++(vlSelf->__Vcoverage[287]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 1U;
                        ++(vlSelf->__Vcoverage[288]);
                    } else {
                        ++(vlSelf->__Vcoverage[293]);
                        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 1U;
                        ++(vlSelf->__Vcoverage[294]);
                    }
                } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[291]);
                    ++(vlSelf->__Vcoverage[292]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[289]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[290]);
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                    ++(vlSelf->__Vcoverage[293]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 1U;
                    ++(vlSelf->__Vcoverage[294]);
                } else {
                    __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                                          - (::IData)(1U)));
                    ++(vlSelf->__Vcoverage[289]);
                    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 0U;
                    ++(vlSelf->__Vcoverage[290]);
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins))) {
                __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 
                    = (0x0000ffffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)));
                ++(vlSelf->__Vcoverage[287]);
                vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 1U;
                ++(vlSelf->__Vcoverage[288]);
            } else {
                ++(vlSelf->__Vcoverage[291]);
                ++(vlSelf->__Vcoverage[292]);
            }
            ++(vlSelf->__Vcoverage[295]);
            ++(vlSelf->__Vcoverage[297]);
        } else {
            ++(vlSelf->__Vcoverage[296]);
            ++(vlSelf->__Vcoverage[298]);
        }
        ++(vlSelf->__Vcoverage[302]);
        ++(vlSelf->__Vcoverage[304]);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins 
            = (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_a) 
                << 1U) | (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__chan_b));
    } else {
        ++(vlSelf->__Vcoverage[301]);
        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17 = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins = 0U;
        __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19 = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir = 0U;
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err = 0U;
        ++(vlSelf->__Vcoverage[303]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[305]);
    }
    if (vlSelfRef.tb_pos_dir_decoder__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[306]);
    }
    ++(vlSelf->__Vcoverage[307]);
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 254, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 59, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 57, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 250, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count)))) {
        VL_COV_TOGGLE_CHG_ST_I(4, vlSelf->__Vcoverage + 49, vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__w_count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 74, vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_prev_pins;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 120, vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err;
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
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 70, vlSelfRef.tb_pos_dir_decoder__DOT__m_pins, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__m_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__m_pins;
    }
    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins 
        = __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__prev_pins_17;
    vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count 
        = __Vdly__tb_pos_dir_decoder__DOT__dut__DOT__count_19;
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 158, vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q 
            = vlSelfRef.tb_pos_dir_decoder__DOT__rst_n_q;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 283, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__prev_pins;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 47, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__step_err 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err;
    }
    if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
         ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 45, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__cw_dir 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 279, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins);
        vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__pins;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 13, vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count);
        vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__count 
            = vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count;
    }
}

void Vtb_pos_dir_decoder___024root___eval_body__nba(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_body__nba\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[5U] = 1U;
        Vtb_pos_dir_decoder___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__0
            if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
                 ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pos_dir_decoder__DOT__clk, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk);
                vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__clk 
                    = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
            }
        }
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__1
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
            if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__sb_en) 
                 ^ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 64, vlSelfRef.tb_pos_dir_decoder__DOT__sb_en, vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en);
                vlSelfRef.tb_pos_dir_decoder__DOT____Vtogcov__sb_en 
                    = vlSelfRef.tb_pos_dir_decoder__DOT__sb_en;
            }
        }
    }
    if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[6U] = 1U;
        {
            // Body
            // Inlined CFunc: _nba_sequent__TOP__1
            if (vlSelfRef.tb_pos_dir_decoder__DOT__sb_en) {
                vlSelfRef.tb_pos_dir_decoder__DOT__checks 
                    = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__checks);
                if (VL_UNLIKELY((((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                                    != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)) 
                                   | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
                                      != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) 
                                  | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
                                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err)))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__errors 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:104: Assertion failed in %m: DUT16 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count)
                                 , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir)
                                 , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err
                                 , '~',16,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)
                                 , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir)
                                 , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err);
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 104, "");
                } else {
                    ++(vlSelf->__Vcoverage[143]);
                }
                if (VL_UNLIKELY((((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                                    != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)) 
                                   | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir) 
                                      != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) 
                                  | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err) 
                                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err)))))) {
                    vlSelfRef.tb_pos_dir_decoder__DOT__errors 
                        = ((::IData)(1U) + vlSelfRef.tb_pos_dir_decoder__DOT__errors);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pos_dir_decoder.sv:109: Assertion failed in %m: DUT4 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',4,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count)
                                 , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir)
                                 , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err
                                 , '~',4,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)
                                 , '#',1,(::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir)
                                 , '#',1,vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err);
                    VL_STOP_MT("tb/tb_pos_dir_decoder.sv", 109, "");
                } else {
                    ++(vlSelf->__Vcoverage[148]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err))) {
                    ++(vlSelf->__Vcoverage[144]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) {
                    ++(vlSelf->__Vcoverage[145]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count))) {
                    ++(vlSelf->__Vcoverage[146]);
                }
                if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__count) 
                       == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_count)) 
                      & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__cw_dir) 
                         == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) 
                     & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut__DOT__step_err) 
                        == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err)))) {
                    ++(vlSelf->__Vcoverage[147]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err))) {
                    ++(vlSelf->__Vcoverage[149]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) {
                    ++(vlSelf->__Vcoverage[150]);
                }
                if (((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                     != (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count))) {
                    ++(vlSelf->__Vcoverage[151]);
                }
                if (((((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__count) 
                       == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_w_count)) 
                      & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir) 
                         == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_cw_dir))) 
                     & ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err) 
                        == (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__m_step_err)))) {
                    ++(vlSelf->__Vcoverage[152]);
                }
                ++(vlSelf->__Vcoverage[153]);
                ++(vlSelf->__Vcoverage[155]);
            } else {
                ++(vlSelf->__Vcoverage[154]);
                ++(vlSelf->__Vcoverage[156]);
            }
            ++(vlSelf->__Vcoverage[157]);
        }
    }
}

void Vtb_pos_dir_decoder___024root___timing_ready(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___timing_ready\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.ready(
                                                              "@(posedge tb_pos_dir_decoder.clk)");
    }
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.ready(
                                                              "@(negedge tb_pos_dir_decoder.clk)");
    }
}

void Vtb_pos_dir_decoder___024root___timing_resume(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___timing_resume\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.moveToResumeQueue(
                                                                      "@(posedge tb_pos_dir_decoder.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.moveToResumeQueue(
                                                                      "@(negedge tb_pos_dir_decoder.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.resume(
                                                           "@(posedge tb_pos_dir_decoder.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.resume(
                                                           "@(negedge tb_pos_dir_decoder.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_pos_dir_decoder___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_pos_dir_decoder___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0(Vtb_pos_dir_decoder___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae53f8ad__0\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0 
        = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0(Vtb_pos_dir_decoder___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root____VbeforeTrig_hae530344__0\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_pos_dir_decoder__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0 
        = vlSelfRef.tb_pos_dir_decoder__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae53f8ad__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_hae530344__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_pos_dir_decoder___024root___eval_debug_assertions(Vtb_pos_dir_decoder___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pos_dir_decoder___024root___eval_debug_assertions\n"); );
    Vtb_pos_dir_decoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
