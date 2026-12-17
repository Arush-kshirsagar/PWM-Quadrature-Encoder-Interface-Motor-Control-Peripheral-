// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pwm_gen.h for the primary calling header

#include "Vtb_pwm_gen__pch.h"

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0(Vtb_pwm_gen___024root* vlSelf);
VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__1(Vtb_pwm_gen___024root* vlSelf);

void Vtb_pwm_gen___024root___eval_initial(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_initial\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("pwm_gen.vcd"s);
        vlSymsp->_traceDumpOpen();
        ++(vlSelf->__Vcoverage[228]);
    }
    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_pwm_gen___024root___eval_sample(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_sample\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0 
        = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1 
        = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q_2 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_3 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4 
        = vlSelfRef.tb_pwm_gen__DOT__deadtime;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q_5 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__rst_n_6 = vlSelfRef.tb_pwm_gen__DOT__rst_n;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__en_7 = vlSelfRef.tb_pwm_gen__DOT__en;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q_8 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_9 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q_10 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q_11 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap;
    vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q_13 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_pwm_gen___024root___eval_ico(Vtb_pwm_gen___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_ico\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pwm_gen___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_pwm_gen___024root___timing_ready(Vtb_pwm_gen___024root* vlSelf);
void Vtb_pwm_gen___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_pwm_gen___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_pwm_gen___024root___timing_resume(Vtb_pwm_gen___024root* vlSelf);
void Vtb_pwm_gen___024root___eval_body__act(Vtb_pwm_gen___024root* vlSelf);

bool Vtb_pwm_gen___024root___eval_act(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_act\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                               << 3U) 
                                                              | (((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0)) 
                                                                 << 2U)) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0 
            = vlSelfRef.tb_pwm_gen__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__rst_n__0 
            = vlSelfRef.tb_pwm_gen__DOT__rst_n;
    }
    Vtb_pwm_gen___024root___timing_ready(vlSelf);
    Vtb_pwm_gen___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_pwm_gen___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_pwm_gen___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_pwm_gen___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_pwm_gen___024root___timing_resume(vlSelf);
        Vtb_pwm_gen___024root___eval_body__act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_pwm_gen___024root___eval_inact(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_inact\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_pwm_gen.sv", 42, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_pwm_gen___024root___eval_body__nba(Vtb_pwm_gen___024root* vlSelf);
void Vtb_pwm_gen___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_pwm_gen___024root___eval_nba(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_nba\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_pwm_gen___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_pwm_gen___024root___eval_body__nba(vlSelf);
        Vtb_pwm_gen___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_pwm_gen___024root___eval_obs(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_obs\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_pwm_gen___024root___eval_react(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_react\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_pwm_gen___024root___eval_postponed(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_postponed\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__0(Vtb_pwm_gen___024root* vlSelf);
VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__1(Vtb_pwm_gen___024root* vlSelf);

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    co_await Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
    co_return;
}

void Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(Vtb_pwm_gen___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__0(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3;
    ::IData/*31:0*/ tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_2;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_3;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_4;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_1;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_2;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_6;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_8;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_9;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_13;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_14;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_16;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_17;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_21;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_23;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_24;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_28;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_29;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_31;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_32;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_36;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_37;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_39;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_40;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_44;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_46;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_47;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_51;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_53;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_54;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_58;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_59;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_26;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_27;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_28;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_61;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_62;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_66;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_68;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_69;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_73;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_74;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_76;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_77;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_81;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_83;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_84;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_88;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_89;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_91;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_92;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_96;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_97;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_99;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_100;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_104;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_106;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_107;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_111;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_113;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_114;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_118;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_119;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_50;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_51;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_52;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_121;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_122;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_126;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_128;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_129;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_133;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_134;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_136;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_137;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_141;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_143;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_144;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_148;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_149;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_151;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_152;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_156;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_157;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_159;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_160;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_164;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_166;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_167;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_171;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_173;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_174;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_178;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_179;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_74;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_75;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_76;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_181;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_182;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_186;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_188;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_189;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_193;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_194;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_196;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_197;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_201;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_203;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_204;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_208;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_209;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_211;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_212;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_216;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_217;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_219;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_220;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_224;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_226;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_227;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_231;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_233;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_234;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_238;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_239;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_98;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_99;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_100;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_241;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_242;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_246;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_248;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_249;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_253;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_254;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_256;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_257;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_261;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_263;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_264;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_268;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_269;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_271;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_272;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_276;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_277;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_279;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_280;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_284;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_286;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_287;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_291;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_293;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_294;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_298;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_299;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_122;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_123;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_124;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_301;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_302;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_306;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_308;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_309;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_313;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_314;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_316;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_317;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_321;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_323;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_324;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_328;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_329;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_331;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_332;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_336;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_337;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_339;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_340;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_344;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_346;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_347;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_351;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_353;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_354;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_358;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_359;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_144;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_146;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_147;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_148;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155;
    ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_361;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_362;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_366;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_368;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_369;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_373;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_374;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_376;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_377;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_381;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_383;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_384;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_388;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_389;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_391;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_392;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_396;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_397;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_399;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_400;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_404;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_406;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_407;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_411;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_413;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_414;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_418;
    ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_419;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d0_170;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d1_171;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d2_172;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__;
    ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__;
    // Body
    tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_0 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_1 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_2 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_3 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_4 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_1 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_2 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_6 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_8 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_9 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_13 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_14 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_16 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_17 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_21 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_23 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_24 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_28 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_29 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_31 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_32 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_36 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_37 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_39 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_40 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_44 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_46 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_47 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_51 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_53 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_54 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_58 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_59 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_24 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_25 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_26 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_27 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_28 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_61 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_62 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_66 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_68 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_69 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_73 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_74 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_76 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_77 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_81 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_83 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_84 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_88 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_89 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_91 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_92 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_96 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_97 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_99 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_100 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_104 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_106 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_107 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_111 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_113 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_114 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_118 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_119 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_48 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_49 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_50 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_51 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_52 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_121 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_122 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_126 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_128 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_129 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_133 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_134 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_136 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_137 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_141 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_143 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_144 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_148 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_149 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_151 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_152 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_156 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_157 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_159 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_160 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_164 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_166 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_167 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_171 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_173 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_174 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_178 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_179 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_72 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_73 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_74 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_75 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_76 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_181 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_182 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_186 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_188 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_189 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_193 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_194 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_196 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_197 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_201 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_203 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_204 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_208 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_209 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_211 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_212 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_216 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_217 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_219 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_220 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_224 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_226 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_227 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_231 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_233 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_234 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_238 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_239 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_96 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_97 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_98 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_99 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_100 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_241 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_242 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_246 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_248 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_249 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_253 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_254 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_256 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_257 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_261 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_263 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_264 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_268 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_269 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_271 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_272 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_276 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_277 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_279 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_280 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_284 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_286 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_287 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_291 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_293 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_294 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_298 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_299 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_120 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_121 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_122 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_123 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_124 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_301 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_302 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_306 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_308 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_309 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_313 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_314 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_316 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_317 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_321 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_323 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_324 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_328 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_329 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_331 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_332 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_336 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_337 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_339 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_340 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_344 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_346 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_347 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_351 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_353 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_354 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_358 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_359 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__p_144 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_145 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_146 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_147 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_148 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__ = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_361 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_362 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_366 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_368 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_369 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_373 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_374 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_376 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_377 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_381 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_383 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_384 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_388 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_389 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_391 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_392 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_396 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_397 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_399 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_400 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_404 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_406 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_407 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_411 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_413 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_414 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_418 = 0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_419 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_170 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_171 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_172 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186 = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ = 0;
    __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__ = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__rst_n = 0U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = 0U;
    vlSelfRef.tb_pwm_gen__DOT__deadtime = 0U;
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ = 0U;
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ = 0U;
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ = 0U;
    tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3 = 4U;
    while (VL_LTS_III(32, 0U, tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         122);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (tb_pwm_gen__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[229]);
    }
    vlSelfRef.tb_pwm_gen__DOT__rst_n = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__d2_4 = 7U;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_3 = 3U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_2 = 5U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_1 = 2U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_0 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_2;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_3;
    __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_4;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_0);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_1);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_16 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_0));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_17 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_0);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_18 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_2 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_1 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_6 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_2)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
            goto __Vlabel0;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__p_1)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_1);
            goto __Vlabel0;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_2 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_6);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4;
        __Vlabel0: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_9 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_8 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_13 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_9);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_9)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8);
                goto __Vlabel1;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_9, __Vfunc_tb_pwm_gen__DOT__exp_low__p_8)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
                goto __Vlabel1;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_13);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11;
            __Vlabel1: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_17 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_16 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_21 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_17)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
                goto __Vlabel2;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__p_16)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_16);
                goto __Vlabel2;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_17 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_21);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19;
            __Vlabel2: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_24 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_23 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_28 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_24);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_24)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23);
                goto __Vlabel3;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_24, __Vfunc_tb_pwm_gen__DOT__exp_low__p_23)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
                goto __Vlabel3;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_28);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26;
            __Vlabel3: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_0
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_1
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_32 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_31 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_36 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_37 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_32);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_32)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31);
            goto __Vlabel4;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_32, __Vfunc_tb_pwm_gen__DOT__exp_low__p_31)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0U;
            goto __Vlabel4;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_37 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_36);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34;
        __Vlabel4: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_40 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_39 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_44 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_40)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
            goto __Vlabel5;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__p_39)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_39);
            goto __Vlabel5;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_40 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_44);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42;
        __Vlabel5: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_47 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_46 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_51 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_47)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
            goto __Vlabel6;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__p_46)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_46);
            goto __Vlabel6;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_47 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_51);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49;
        __Vlabel6: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_54 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_53 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_58 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_54);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_54)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53);
                goto __Vlabel7;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_54, __Vfunc_tb_pwm_gen__DOT__exp_low__p_53)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
                goto __Vlabel7;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_58);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56;
            __Vlabel7: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_2 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_1 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_6 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_2)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
            goto __Vlabel8;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__p_1)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_1);
            goto __Vlabel8;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_2 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_6);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4;
        __Vlabel8: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_9 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_8 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_13 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_9);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_9)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8);
                goto __Vlabel9;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_9, __Vfunc_tb_pwm_gen__DOT__exp_low__p_8)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
                goto __Vlabel9;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_13);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11;
            __Vlabel9: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_17 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_16 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_21 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_17)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
                goto __Vlabel10;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__p_16)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_16);
                goto __Vlabel10;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_17 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_21);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19;
            __Vlabel10: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_24 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_23 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_28 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_24);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_24)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23);
                goto __Vlabel11;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_24, __Vfunc_tb_pwm_gen__DOT__exp_low__p_23)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
                goto __Vlabel11;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_28);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26;
            __Vlabel11: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_0
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_1
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_32 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_31 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_36 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_37 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_32);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_32)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31);
            goto __Vlabel12;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_32, __Vfunc_tb_pwm_gen__DOT__exp_low__p_31)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0U;
            goto __Vlabel12;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_37 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_36);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_34;
        __Vlabel12: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_40 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_39 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_44 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_40)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
            goto __Vlabel13;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__p_39)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_39);
            goto __Vlabel13;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_40 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_44);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_42;
        __Vlabel13: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_40, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_47 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_46 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_51 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_47)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
            goto __Vlabel14;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__p_46)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_46);
            goto __Vlabel14;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_47 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_51);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_49;
        __Vlabel14: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_47, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_54 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_53 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_58 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_54);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_54)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53);
                goto __Vlabel15;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_54, __Vfunc_tb_pwm_gen__DOT__exp_low__p_53)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
                goto __Vlabel15;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_58);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56;
            __Vlabel15: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_2 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_1 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_6 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_5;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_2)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 = 0U;
            goto __Vlabel16;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__p_1)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_1);
            goto __Vlabel16;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_2 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_6);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_4;
        __Vlabel16: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_3)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_2, __Vfunc_tb_pwm_gen__DOT__exp_high__e_6)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_0;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_14);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_9 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_8 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_13 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_12;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_9);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_9)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_8);
                goto __Vlabel17;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_9, __Vfunc_tb_pwm_gen__DOT__exp_low__p_8)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 = 0U;
                goto __Vlabel17;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_14 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_13);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_11;
            __Vlabel17: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_10)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_14, __Vfunc_tb_pwm_gen__DOT__exp_low__e_13)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_7;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_13);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_12) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_17 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_16 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_21 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_20;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_17)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 = 0U;
                goto __Vlabel18;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__p_16)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_16);
                goto __Vlabel18;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_17 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_21);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_19;
            __Vlabel18: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_18)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_17, __Vfunc_tb_pwm_gen__DOT__exp_high__e_21)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_15;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_24 = __Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_23 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_28 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_27;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_24);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_24)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_23);
                goto __Vlabel19;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_24, __Vfunc_tb_pwm_gen__DOT__exp_low__p_23)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 = 0U;
                goto __Vlabel19;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_29 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_28);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_26;
            __Vlabel19: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_25)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_29, __Vfunc_tb_pwm_gen__DOT__exp_low__e_28)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_22;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_0
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_1
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_23__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_21__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_11
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_22__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_10);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_32 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_31 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_36 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_35;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_37 = ((::IData)(1U) 
                                                + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30 = 
        ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_31);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_33)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_37, __Vfunc_tb_pwm_gen__DOT__exp_low__e_36)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_30;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_9)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_40 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_39 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_44 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_43;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_41)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_44)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_38;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_8)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_47 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_46 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_51 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_50;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_48)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_51)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_45;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_7);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55 = __Vtask_tb_pwm_gen__DOT__run_case__dt_1;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_54 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_53 = __Vtask_tb_pwm_gen__DOT__run_case__p_0;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_58 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_57;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_54);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_54)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_53);
                goto __Vlabel20;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_54, __Vfunc_tb_pwm_gen__DOT__exp_low__p_53)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 = 0U;
                goto __Vlabel20;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_59 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_58);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_56;
            __Vlabel20: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_55)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_59, __Vfunc_tb_pwm_gen__DOT__exp_low__e_58)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_52;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_6);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_5) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pwm_gen__DOT__run_case__d2_28 = 0x0000004bU;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_27 = 0x00000032U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_26 = 0x00000019U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_25 = 5U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_24 = 0x00000063U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_26;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_27;
    __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_28;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_24);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_25);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_40 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_24));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_41 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_24);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_42 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_62 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_61 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_66 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_62)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
            goto __Vlabel21;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__p_61)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_61);
            goto __Vlabel21;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_62 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_66);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64;
        __Vlabel21: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_69 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_68 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_73 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_69);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_69)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68);
                goto __Vlabel22;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_69, __Vfunc_tb_pwm_gen__DOT__exp_low__p_68)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
                goto __Vlabel22;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_73);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71;
            __Vlabel22: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_77 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_76 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_81 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_77)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
                goto __Vlabel23;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__p_76)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_76);
                goto __Vlabel23;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_77 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_81);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79;
            __Vlabel23: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_84 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_83 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_88 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_84);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_84)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83);
                goto __Vlabel24;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_84, __Vfunc_tb_pwm_gen__DOT__exp_low__p_83)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
                goto __Vlabel24;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_88);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86;
            __Vlabel24: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_24
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_25
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_92 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_91 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_96 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_97 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_92);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_92)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91);
            goto __Vlabel25;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_92, __Vfunc_tb_pwm_gen__DOT__exp_low__p_91)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0U;
            goto __Vlabel25;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_97 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_96);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94;
        __Vlabel25: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_100 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_99 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_104 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_100)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
            goto __Vlabel26;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__p_99)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_99);
            goto __Vlabel26;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_100 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_104);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102;
        __Vlabel26: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_107 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_106 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_111 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_107)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
            goto __Vlabel27;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__p_106)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_106);
            goto __Vlabel27;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_107 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_111);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109;
        __Vlabel27: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_114 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_113 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_118 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_114);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_114)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113);
                goto __Vlabel28;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_114, __Vfunc_tb_pwm_gen__DOT__exp_low__p_113)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
                goto __Vlabel28;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_118);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116;
            __Vlabel28: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_62 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_61 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_66 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_62)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
            goto __Vlabel29;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__p_61)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_61);
            goto __Vlabel29;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_62 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_66);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64;
        __Vlabel29: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_69 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_68 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_73 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_69);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_69)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68);
                goto __Vlabel30;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_69, __Vfunc_tb_pwm_gen__DOT__exp_low__p_68)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
                goto __Vlabel30;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_73);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71;
            __Vlabel30: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_77 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_76 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_81 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_77)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
                goto __Vlabel31;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__p_76)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_76);
                goto __Vlabel31;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_77 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_81);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79;
            __Vlabel31: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_84 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_83 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_88 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_84);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_84)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83);
                goto __Vlabel32;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_84, __Vfunc_tb_pwm_gen__DOT__exp_low__p_83)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
                goto __Vlabel32;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_88);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86;
            __Vlabel32: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_24
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_25
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_92 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_91 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_96 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_97 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_92);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_92)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91);
            goto __Vlabel33;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_92, __Vfunc_tb_pwm_gen__DOT__exp_low__p_91)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0U;
            goto __Vlabel33;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_97 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_96);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_94;
        __Vlabel33: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_100 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_99 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_104 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_100)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
            goto __Vlabel34;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__p_99)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_99);
            goto __Vlabel34;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_100 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_104);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_102;
        __Vlabel34: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_100, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_107 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_106 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_111 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_107)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
            goto __Vlabel35;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__p_106)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_106);
            goto __Vlabel35;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_107 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_111);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_109;
        __Vlabel35: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_107, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_114 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_113 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_118 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_114);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_114)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113);
                goto __Vlabel36;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_114, __Vfunc_tb_pwm_gen__DOT__exp_low__p_113)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
                goto __Vlabel36;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_118);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116;
            __Vlabel36: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_62 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_61 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_66 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_65;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_62)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 = 0U;
            goto __Vlabel37;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__p_61)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_61);
            goto __Vlabel37;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_62 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_66);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_64;
        __Vlabel37: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_63)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_62, __Vfunc_tb_pwm_gen__DOT__exp_high__e_66)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_60;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_38);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_69 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_68 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_73 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_72;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_69);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_69)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_68);
                goto __Vlabel38;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_69, __Vfunc_tb_pwm_gen__DOT__exp_low__p_68)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 = 0U;
                goto __Vlabel38;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_74 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_73);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_71;
            __Vlabel38: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_70)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_74, __Vfunc_tb_pwm_gen__DOT__exp_low__e_73)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_67;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_37);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_36) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_77 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_76 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_81 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_80;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_77)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 = 0U;
                goto __Vlabel39;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__p_76)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_76);
                goto __Vlabel39;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_77 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_81);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_79;
            __Vlabel39: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_78)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_77, __Vfunc_tb_pwm_gen__DOT__exp_high__e_81)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_75;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_84 = __Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_83 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_88 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_87;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_84);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_84)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_83);
                goto __Vlabel40;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_84, __Vfunc_tb_pwm_gen__DOT__exp_low__p_83)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 = 0U;
                goto __Vlabel40;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_89 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_88);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_86;
            __Vlabel40: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_85)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_89, __Vfunc_tb_pwm_gen__DOT__exp_low__e_88)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_82;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_24
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_25
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_47__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_45__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_35
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_46__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_34);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_92 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_91 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_96 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_95;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_97 = ((::IData)(1U) 
                                                + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90 = 
        ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_91);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_93)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_97, __Vfunc_tb_pwm_gen__DOT__exp_low__e_96)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_90;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_33)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_100 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_99 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_104 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_103;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_101)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_104)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_98;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_32)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_107 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_106 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_111 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_110;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_108)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_111)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_105;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_31);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115 = __Vtask_tb_pwm_gen__DOT__run_case__dt_25;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_114 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_113 = __Vtask_tb_pwm_gen__DOT__run_case__p_24;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_118 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_117;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_114);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_114)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_113);
                goto __Vlabel41;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_114, __Vfunc_tb_pwm_gen__DOT__exp_low__p_113)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 = 0U;
                goto __Vlabel41;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_119 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_118);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_116;
            __Vlabel41: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_115)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_119, __Vfunc_tb_pwm_gen__DOT__exp_low__e_118)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_112;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_30);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_29) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pwm_gen__DOT__run_case__d2_52 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_51 = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_50 = 5U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_49 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_48 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_50;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_51;
    __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_52;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_48);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_49);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_64 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_48));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_65 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_48);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_66 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_122 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_121 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_126 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_122)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
            goto __Vlabel42;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__p_121)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_121);
            goto __Vlabel42;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_122 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_126);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124;
        __Vlabel42: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_129 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_128 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_133 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_129);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_129)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128);
                goto __Vlabel43;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_129, __Vfunc_tb_pwm_gen__DOT__exp_low__p_128)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
                goto __Vlabel43;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_133);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131;
            __Vlabel43: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_137 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_136 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_141 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_137)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
                goto __Vlabel44;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__p_136)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_136);
                goto __Vlabel44;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_137 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_141);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139;
            __Vlabel44: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_144 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_143 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_148 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_144);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_144)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143);
                goto __Vlabel45;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_144, __Vfunc_tb_pwm_gen__DOT__exp_low__p_143)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
                goto __Vlabel45;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_148);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146;
            __Vlabel45: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_48
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_49
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_152 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_151 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_156 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_157 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_152);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_152)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151);
            goto __Vlabel46;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_152, __Vfunc_tb_pwm_gen__DOT__exp_low__p_151)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0U;
            goto __Vlabel46;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_157 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_156);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154;
        __Vlabel46: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_160 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_159 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_164 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_160)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
            goto __Vlabel47;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__p_159)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_159);
            goto __Vlabel47;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_160 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_164);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162;
        __Vlabel47: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_167 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_166 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_171 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_167)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
            goto __Vlabel48;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__p_166)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_166);
            goto __Vlabel48;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_167 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_171);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169;
        __Vlabel48: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_174 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_173 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_178 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_174);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_174)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173);
                goto __Vlabel49;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_174, __Vfunc_tb_pwm_gen__DOT__exp_low__p_173)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
                goto __Vlabel49;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_178);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176;
            __Vlabel49: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_122 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_121 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_126 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_122)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
            goto __Vlabel50;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__p_121)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_121);
            goto __Vlabel50;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_122 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_126);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124;
        __Vlabel50: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_129 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_128 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_133 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_129);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_129)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128);
                goto __Vlabel51;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_129, __Vfunc_tb_pwm_gen__DOT__exp_low__p_128)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
                goto __Vlabel51;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_133);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131;
            __Vlabel51: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_137 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_136 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_141 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_137)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
                goto __Vlabel52;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__p_136)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_136);
                goto __Vlabel52;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_137 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_141);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139;
            __Vlabel52: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_144 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_143 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_148 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_144);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_144)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143);
                goto __Vlabel53;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_144, __Vfunc_tb_pwm_gen__DOT__exp_low__p_143)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
                goto __Vlabel53;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_148);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146;
            __Vlabel53: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_48
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_49
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_152 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_151 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_156 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_157 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_152);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_152)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151);
            goto __Vlabel54;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_152, __Vfunc_tb_pwm_gen__DOT__exp_low__p_151)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0U;
            goto __Vlabel54;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_157 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_156);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_154;
        __Vlabel54: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_160 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_159 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_164 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_160)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
            goto __Vlabel55;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__p_159)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_159);
            goto __Vlabel55;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_160 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_164);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_162;
        __Vlabel55: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_160, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_167 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_166 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_171 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_167)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
            goto __Vlabel56;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__p_166)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_166);
            goto __Vlabel56;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_167 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_171);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_169;
        __Vlabel56: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_167, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_174 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_173 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_178 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_174);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_174)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173);
                goto __Vlabel57;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_174, __Vfunc_tb_pwm_gen__DOT__exp_low__p_173)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
                goto __Vlabel57;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_178);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176;
            __Vlabel57: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_122 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_121 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_126 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_125;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_122)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 = 0U;
            goto __Vlabel58;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__p_121)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_121);
            goto __Vlabel58;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_122 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_126);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_124;
        __Vlabel58: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_123)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_122, __Vfunc_tb_pwm_gen__DOT__exp_high__e_126)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_120;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_62);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_129 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_128 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_133 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_132;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_129);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_129)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_128);
                goto __Vlabel59;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_129, __Vfunc_tb_pwm_gen__DOT__exp_low__p_128)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 = 0U;
                goto __Vlabel59;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_134 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_133);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_131;
            __Vlabel59: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_130)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_134, __Vfunc_tb_pwm_gen__DOT__exp_low__e_133)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_127;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_61);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_60) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_137 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_136 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_141 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_140;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_137)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 = 0U;
                goto __Vlabel60;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__p_136)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_136);
                goto __Vlabel60;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_137 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_141);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_139;
            __Vlabel60: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_138)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_137, __Vfunc_tb_pwm_gen__DOT__exp_high__e_141)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_135;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_144 = __Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_143 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_148 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_147;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_144);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_144)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_143);
                goto __Vlabel61;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_144, __Vfunc_tb_pwm_gen__DOT__exp_low__p_143)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 = 0U;
                goto __Vlabel61;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_149 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_148);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_146;
            __Vlabel61: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_145)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_149, __Vfunc_tb_pwm_gen__DOT__exp_low__e_148)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_142;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_48
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_49
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_71__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_69__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_59
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_70__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_58);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_152 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_151 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_156 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_155;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_157 = ((::IData)(1U) 
                                                 + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150 
        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_151);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_153)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_157, __Vfunc_tb_pwm_gen__DOT__exp_low__e_156)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_150;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_57)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_160 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_159 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_164 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_163;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_161)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_164)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_158;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_56)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_167 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_166 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_171 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_170;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_168)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_171)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_165;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_55);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175 = __Vtask_tb_pwm_gen__DOT__run_case__dt_49;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_174 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_173 = __Vtask_tb_pwm_gen__DOT__run_case__p_48;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_178 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_177;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_174);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_174)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_173);
                goto __Vlabel62;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_174, __Vfunc_tb_pwm_gen__DOT__exp_low__p_173)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 = 0U;
                goto __Vlabel62;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_179 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_178);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_176;
            __Vlabel62: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_175)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_179, __Vfunc_tb_pwm_gen__DOT__exp_low__e_178)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_172;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_54);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_53) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pwm_gen__DOT__run_case__d2_76 = 0x00000032U;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_75 = 0x0000000aU;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_74 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_73 = 2U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_72 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_74;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_75;
    __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_76;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_72);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_73);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_88 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_72));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_89 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_72);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_90 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_182 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_181 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_186 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_182)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
            goto __Vlabel63;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__p_181)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_181);
            goto __Vlabel63;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_182 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_186);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184;
        __Vlabel63: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_189 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_188 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_193 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_189);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_189)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188);
                goto __Vlabel64;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_189, __Vfunc_tb_pwm_gen__DOT__exp_low__p_188)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
                goto __Vlabel64;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_193);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191;
            __Vlabel64: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_197 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_196 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_201 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_197)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
                goto __Vlabel65;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__p_196)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_196);
                goto __Vlabel65;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_197 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_201);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199;
            __Vlabel65: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_204 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_203 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_208 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_204);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_204)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203);
                goto __Vlabel66;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_204, __Vfunc_tb_pwm_gen__DOT__exp_low__p_203)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
                goto __Vlabel66;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_208);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206;
            __Vlabel66: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_72
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_73
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_212 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_211 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_216 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_217 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_212);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_212)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211);
            goto __Vlabel67;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_212, __Vfunc_tb_pwm_gen__DOT__exp_low__p_211)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0U;
            goto __Vlabel67;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_217 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_216);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214;
        __Vlabel67: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_220 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_219 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_224 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_220)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
            goto __Vlabel68;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__p_219)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_219);
            goto __Vlabel68;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_220 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_224);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222;
        __Vlabel68: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_227 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_226 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_231 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_227)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
            goto __Vlabel69;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__p_226)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_226);
            goto __Vlabel69;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_227 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_231);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229;
        __Vlabel69: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_234 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_233 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_238 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_234);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_234)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233);
                goto __Vlabel70;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_234, __Vfunc_tb_pwm_gen__DOT__exp_low__p_233)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
                goto __Vlabel70;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_238);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236;
            __Vlabel70: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_182 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_181 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_186 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_182)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
            goto __Vlabel71;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__p_181)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_181);
            goto __Vlabel71;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_182 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_186);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184;
        __Vlabel71: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_189 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_188 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_193 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_189);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_189)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188);
                goto __Vlabel72;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_189, __Vfunc_tb_pwm_gen__DOT__exp_low__p_188)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
                goto __Vlabel72;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_193);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191;
            __Vlabel72: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_197 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_196 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_201 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_197)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
                goto __Vlabel73;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__p_196)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_196);
                goto __Vlabel73;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_197 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_201);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199;
            __Vlabel73: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_204 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_203 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_208 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_204);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_204)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203);
                goto __Vlabel74;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_204, __Vfunc_tb_pwm_gen__DOT__exp_low__p_203)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
                goto __Vlabel74;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_208);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206;
            __Vlabel74: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_72
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_73
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_212 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_211 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_216 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_217 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_212);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_212)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211);
            goto __Vlabel75;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_212, __Vfunc_tb_pwm_gen__DOT__exp_low__p_211)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0U;
            goto __Vlabel75;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_217 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_216);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_214;
        __Vlabel75: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_220 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_219 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_224 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_220)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
            goto __Vlabel76;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__p_219)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_219);
            goto __Vlabel76;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_220 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_224);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_222;
        __Vlabel76: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_220, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_227 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_226 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_231 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_227)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
            goto __Vlabel77;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__p_226)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_226);
            goto __Vlabel77;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_227 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_231);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_229;
        __Vlabel77: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_227, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_234 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_233 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_238 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_234);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_234)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233);
                goto __Vlabel78;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_234, __Vfunc_tb_pwm_gen__DOT__exp_low__p_233)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
                goto __Vlabel78;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_238);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236;
            __Vlabel78: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_182 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_181 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_186 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_185;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_182)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 = 0U;
            goto __Vlabel79;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__p_181)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_181);
            goto __Vlabel79;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_182 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_186);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_184;
        __Vlabel79: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_183)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_182, __Vfunc_tb_pwm_gen__DOT__exp_high__e_186)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_180;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_86);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_189 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_188 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_193 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_192;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_189);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_189)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_188);
                goto __Vlabel80;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_189, __Vfunc_tb_pwm_gen__DOT__exp_low__p_188)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 = 0U;
                goto __Vlabel80;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_194 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_193);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_191;
            __Vlabel80: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_190)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_194, __Vfunc_tb_pwm_gen__DOT__exp_low__e_193)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_187;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_85);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_84) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_197 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_196 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_201 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_200;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_197)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 = 0U;
                goto __Vlabel81;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__p_196)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_196);
                goto __Vlabel81;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_197 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_201);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_199;
            __Vlabel81: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_198)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_197, __Vfunc_tb_pwm_gen__DOT__exp_high__e_201)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_195;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_204 = __Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_203 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_208 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_207;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_204);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_204)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_203);
                goto __Vlabel82;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_204, __Vfunc_tb_pwm_gen__DOT__exp_low__p_203)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 = 0U;
                goto __Vlabel82;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_209 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_208);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_206;
            __Vlabel82: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_205)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_209, __Vfunc_tb_pwm_gen__DOT__exp_low__e_208)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_202;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_72
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_73
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_95__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_93__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_83
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_94__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_82);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_212 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_211 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_216 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_215;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_217 = ((::IData)(1U) 
                                                 + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210 
        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_211);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_213)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_217, __Vfunc_tb_pwm_gen__DOT__exp_low__e_216)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_210;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_81)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_220 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_219 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_224 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_223;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_221)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_224)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_218;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_80)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_227 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_226 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_231 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_230;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_228)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_231)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_225;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_79);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235 = __Vtask_tb_pwm_gen__DOT__run_case__dt_73;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_234 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_233 = __Vtask_tb_pwm_gen__DOT__run_case__p_72;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_238 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_237;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_234);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_234)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_233);
                goto __Vlabel83;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_234, __Vfunc_tb_pwm_gen__DOT__exp_low__p_233)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 = 0U;
                goto __Vlabel83;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_239 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_238);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_236;
            __Vlabel83: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_235)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_239, __Vfunc_tb_pwm_gen__DOT__exp_low__e_238)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_232;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_78);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_77) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pwm_gen__DOT__run_case__d2_100 = 8U;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_99 = 3U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_98 = 2U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_97 = 3U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_96 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_98;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_99;
    __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_100;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_96);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_97);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_112 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_96));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_113 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_96);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_114 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_242 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_241 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_246 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_242)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
            goto __Vlabel84;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__p_241)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_241);
            goto __Vlabel84;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_242 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_246);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244;
        __Vlabel84: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_249 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_248 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_253 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_249);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_249)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248);
                goto __Vlabel85;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_249, __Vfunc_tb_pwm_gen__DOT__exp_low__p_248)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
                goto __Vlabel85;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_253);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251;
            __Vlabel85: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_257 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_256 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_261 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_257)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
                goto __Vlabel86;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__p_256)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_256);
                goto __Vlabel86;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_257 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_261);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259;
            __Vlabel86: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_264 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_263 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_268 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_264);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_264)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263);
                goto __Vlabel87;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_264, __Vfunc_tb_pwm_gen__DOT__exp_low__p_263)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
                goto __Vlabel87;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_268);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266;
            __Vlabel87: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_96
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_97
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_272 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_271 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_276 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_277 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_272);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_272)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271);
            goto __Vlabel88;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_272, __Vfunc_tb_pwm_gen__DOT__exp_low__p_271)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0U;
            goto __Vlabel88;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_277 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_276);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274;
        __Vlabel88: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_280 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_279 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_284 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_280)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
            goto __Vlabel89;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__p_279)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_279);
            goto __Vlabel89;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_280 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_284);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282;
        __Vlabel89: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_287 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_286 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_291 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_287)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
            goto __Vlabel90;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__p_286)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_286);
            goto __Vlabel90;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_287 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_291);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289;
        __Vlabel90: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_294 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_293 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_298 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_294);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_294)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293);
                goto __Vlabel91;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_294, __Vfunc_tb_pwm_gen__DOT__exp_low__p_293)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
                goto __Vlabel91;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_298);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296;
            __Vlabel91: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_242 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_241 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_246 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_242)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
            goto __Vlabel92;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__p_241)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_241);
            goto __Vlabel92;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_242 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_246);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244;
        __Vlabel92: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_249 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_248 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_253 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_249);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_249)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248);
                goto __Vlabel93;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_249, __Vfunc_tb_pwm_gen__DOT__exp_low__p_248)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
                goto __Vlabel93;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_253);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251;
            __Vlabel93: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_257 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_256 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_261 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_257)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
                goto __Vlabel94;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__p_256)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_256);
                goto __Vlabel94;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_257 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_261);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259;
            __Vlabel94: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_264 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_263 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_268 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_264);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_264)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263);
                goto __Vlabel95;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_264, __Vfunc_tb_pwm_gen__DOT__exp_low__p_263)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
                goto __Vlabel95;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_268);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266;
            __Vlabel95: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_96
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_97
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_272 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_271 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_276 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_277 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_272);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_272)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271);
            goto __Vlabel96;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_272, __Vfunc_tb_pwm_gen__DOT__exp_low__p_271)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0U;
            goto __Vlabel96;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_277 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_276);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_274;
        __Vlabel96: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_280 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_279 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_284 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_280)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
            goto __Vlabel97;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__p_279)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_279);
            goto __Vlabel97;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_280 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_284);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_282;
        __Vlabel97: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_280, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_287 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_286 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_291 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_287)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
            goto __Vlabel98;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__p_286)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_286);
            goto __Vlabel98;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_287 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_291);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_289;
        __Vlabel98: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_287, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_294 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_293 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_298 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_294);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_294)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293);
                goto __Vlabel99;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_294, __Vfunc_tb_pwm_gen__DOT__exp_low__p_293)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
                goto __Vlabel99;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_298);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296;
            __Vlabel99: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_242 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_241 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_246 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_245;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_242)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 = 0U;
            goto __Vlabel100;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__p_241)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_241);
            goto __Vlabel100;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_242 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_246);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_244;
        __Vlabel100: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_243)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_242, __Vfunc_tb_pwm_gen__DOT__exp_high__e_246)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_240;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_110);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_249 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_248 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_253 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_252;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_249);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_249)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_248);
                goto __Vlabel101;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_249, __Vfunc_tb_pwm_gen__DOT__exp_low__p_248)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 = 0U;
                goto __Vlabel101;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_254 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_253);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_251;
            __Vlabel101: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_250)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_254, __Vfunc_tb_pwm_gen__DOT__exp_low__e_253)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_247;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_109);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_108) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_257 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_256 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_261 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_260;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_257)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 = 0U;
                goto __Vlabel102;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__p_256)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_256);
                goto __Vlabel102;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_257 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_261);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_259;
            __Vlabel102: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_258)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_257, __Vfunc_tb_pwm_gen__DOT__exp_high__e_261)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_255;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_264 = __Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_263 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_268 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_267;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_264);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_264)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_263);
                goto __Vlabel103;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_264, __Vfunc_tb_pwm_gen__DOT__exp_low__p_263)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 = 0U;
                goto __Vlabel103;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_269 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_268);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_266;
            __Vlabel103: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_265)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_269, __Vfunc_tb_pwm_gen__DOT__exp_low__e_268)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_262;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_96
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_97
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_119__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_117__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_107
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_118__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_106);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_272 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_271 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_276 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_275;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_277 = ((::IData)(1U) 
                                                 + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270 
        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_271);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_273)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_277, __Vfunc_tb_pwm_gen__DOT__exp_low__e_276)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_270;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_105)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_280 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_279 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_284 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_283;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_281)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_284)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_278;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_104)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_287 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_286 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_291 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_290;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_288)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_291)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_285;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_103);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295 = __Vtask_tb_pwm_gen__DOT__run_case__dt_97;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_294 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_293 = __Vtask_tb_pwm_gen__DOT__run_case__p_96;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_298 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_297;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_294);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_294)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_293);
                goto __Vlabel104;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_294, __Vfunc_tb_pwm_gen__DOT__exp_low__p_293)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 = 0U;
                goto __Vlabel104;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_299 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_298);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_296;
            __Vlabel104: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_295)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_299, __Vfunc_tb_pwm_gen__DOT__exp_low__e_298)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_292;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_102);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_101) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    __Vtask_tb_pwm_gen__DOT__run_case__d2_124 = 7U;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_123 = 3U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_122 = 5U;
    __Vtask_tb_pwm_gen__DOT__run_case__dt_121 = 0x00000014U;
    __Vtask_tb_pwm_gen__DOT__run_case__p_120 = 9U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_122;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_123;
    __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_124;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & __Vtask_tb_pwm_gen__DOT__run_case__p_120);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & __Vtask_tb_pwm_gen__DOT__run_case__dt_121);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_136 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + __Vtask_tb_pwm_gen__DOT__run_case__p_120));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_137 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138 
        = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_120);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_138 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_302 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_301 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_306 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_302)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
            goto __Vlabel105;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__p_301)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_301);
            goto __Vlabel105;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_302 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_306);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304;
        __Vlabel105: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_309 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_308 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_313 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_309);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_309)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308);
                goto __Vlabel106;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_309, __Vfunc_tb_pwm_gen__DOT__exp_low__p_308)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
                goto __Vlabel106;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_313);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311;
            __Vlabel106: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_317 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_316 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_321 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_317)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
                goto __Vlabel107;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__p_316)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_316);
                goto __Vlabel107;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_317 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_321);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319;
            __Vlabel107: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_324 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_323 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_328 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_324);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_324)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323);
                goto __Vlabel108;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_324, __Vfunc_tb_pwm_gen__DOT__exp_low__p_323)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
                goto __Vlabel108;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_328);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326;
            __Vlabel108: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_120
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_121
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_332 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_331 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_336 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_337 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_332);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_332)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331);
            goto __Vlabel109;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_332, __Vfunc_tb_pwm_gen__DOT__exp_low__p_331)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0U;
            goto __Vlabel109;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_337 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_336);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334;
        __Vlabel109: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_340 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_339 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_344 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_340)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
            goto __Vlabel110;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__p_339)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_339);
            goto __Vlabel110;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_340 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_344);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342;
        __Vlabel110: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_347 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_346 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_351 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_347)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
            goto __Vlabel111;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__p_346)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_346);
            goto __Vlabel111;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_347 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_351);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349;
        __Vlabel111: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_354 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_353 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_358 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_354);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_354)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353);
                goto __Vlabel112;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_354, __Vfunc_tb_pwm_gen__DOT__exp_low__p_353)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
                goto __Vlabel112;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_358);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356;
            __Vlabel112: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_302 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_301 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_306 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_302)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
            goto __Vlabel113;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__p_301)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_301);
            goto __Vlabel113;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_302 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_306);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304;
        __Vlabel113: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_309 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_308 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_313 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_309);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_309)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308);
                goto __Vlabel114;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_309, __Vfunc_tb_pwm_gen__DOT__exp_low__p_308)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
                goto __Vlabel114;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_313);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311;
            __Vlabel114: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_317 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_316 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_321 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_317)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
                goto __Vlabel115;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__p_316)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_316);
                goto __Vlabel115;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_317 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_321);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319;
            __Vlabel115: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_324 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_323 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_328 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_324);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_324)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323);
                goto __Vlabel116;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_324, __Vfunc_tb_pwm_gen__DOT__exp_low__p_323)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
                goto __Vlabel116;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_328);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326;
            __Vlabel116: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_120
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_121
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__1__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_332 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_331 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_336 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_337 = 
            (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331) 
             - __Vfunc_tb_pwm_gen__DOT__exp_low__d_332);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_332)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331);
            goto __Vlabel117;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_332, __Vfunc_tb_pwm_gen__DOT__exp_low__p_331)) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0U;
            goto __Vlabel117;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
            ++(vlSelf->__Vcoverage[214]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334 
                = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_337 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__e_336);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 
            = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_334;
        __Vlabel117: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_340 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_339 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_344 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_340)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
            goto __Vlabel118;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__p_339)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_339);
            goto __Vlabel118;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_340 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_344);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_342;
        __Vlabel118: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_340, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338;
    if ((__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ 
         != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_347 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_346 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_351 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_347)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
            goto __Vlabel119;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__p_346)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_346);
            goto __Vlabel119;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_347 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_351);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_349;
        __Vlabel119: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_347, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ 
           == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_354 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_353 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_358 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_354);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_354)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353);
                goto __Vlabel120;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_354, __Vfunc_tb_pwm_gen__DOT__exp_low__p_353)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
                goto __Vlabel120;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_358);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356;
            __Vlabel120: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_302 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_301 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    {
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_306 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_305;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_302)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 = 0U;
            goto __Vlabel121;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__p_301)) {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
                = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_301);
            goto __Vlabel121;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
            ++(vlSelf->__Vcoverage[197]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 
                = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_302 
                   - __Vfunc_tb_pwm_gen__DOT__exp_high__e_306);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304 = 0U;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300 
            = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_304;
        __Vlabel121: ;
    }
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_303)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_302, __Vfunc_tb_pwm_gen__DOT__exp_high__e_306)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_300;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__ 
           != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_134);
    if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132)))) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_309 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_308 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_313 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_312;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_309);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_309)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_308);
                goto __Vlabel122;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_309, __Vfunc_tb_pwm_gen__DOT__exp_low__p_308)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 = 0U;
                goto __Vlabel122;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_314 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_313);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_311;
            __Vlabel122: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_310)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_314, __Vfunc_tb_pwm_gen__DOT__exp_low__e_313)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_307;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_133);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_132) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_317 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_316 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_321 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_320;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_317)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 = 0U;
                goto __Vlabel123;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__p_316)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_316);
                goto __Vlabel123;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_317 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_321);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_319;
            __Vlabel123: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_318)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_317, __Vfunc_tb_pwm_gen__DOT__exp_high__e_321)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_315;
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_324 = __Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_323 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_328 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_327;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_324);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_324)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_323);
                goto __Vlabel124;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_324, __Vfunc_tb_pwm_gen__DOT__exp_low__p_323)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 = 0U;
                goto __Vlabel124;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_329 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_328);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_326;
            __Vlabel124: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_325)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_329, __Vfunc_tb_pwm_gen__DOT__exp_low__e_328)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_322;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_120
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_121
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_143__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_141__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_131
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_142__BRA__2__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_130);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_low__d_332 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_low__p_331 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[202]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[203]);
        __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_low__e_336 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_335;
    __Vfunc_tb_pwm_gen__DOT__exp_low__off_337 = ((::IData)(1U) 
                                                 + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331);
    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330 
        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_331);
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_333)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_337, __Vfunc_tb_pwm_gen__DOT__exp_low__e_336)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129 
        = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_330;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_129)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_340 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_339 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_344 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_343;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_341)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_344)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_338;
    if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_128)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
    __Vfunc_tb_pwm_gen__DOT__exp_high__d_347 = 0U;
    __Vfunc_tb_pwm_gen__DOT__exp_high__p_346 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[185]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 = 1U;
    } else {
        ++(vlSelf->__Vcoverage[186]);
        __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348;
    }
    __Vfunc_tb_pwm_gen__DOT__exp_high__e_351 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_350;
    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345 = 0U;
    if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_348)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_351)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127 
        = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_345;
    __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
        = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_127);
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355 = __Vtask_tb_pwm_gen__DOT__run_case__dt_121;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_354 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_353 = __Vtask_tb_pwm_gen__DOT__run_case__p_120;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_358 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_357;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_354);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_354)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_353);
                goto __Vlabel125;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_354, __Vfunc_tb_pwm_gen__DOT__exp_low__p_353)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 = 0U;
                goto __Vlabel125;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_359 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_358);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_356;
            __Vlabel125: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_355)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_359, __Vfunc_tb_pwm_gen__DOT__exp_low__e_358)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_352;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_126);
    }
    if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_125) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x000000c8U;
    while (VL_LTS_III(32, 0U, tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p = 0U;
        vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p 
            = VL_URANDOM_RANGE_I(0x0000003cU, 4U);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_0 = VL_URANDOM_RANGE_I(6U, 0U);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_1 = VL_URANDOM_RANGE_I(
                                                                     ((::IData)(2U) 
                                                                      + vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p), 0U);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_2 = VL_URANDOM_RANGE_I(
                                                                     ((::IData)(2U) 
                                                                      + vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p), 0U);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_3 = VL_URANDOM_RANGE_I(
                                                                     ((::IData)(2U) 
                                                                      + vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p), 0U);
        __Vtask_tb_pwm_gen__DOT__run_case__d2_148 = vlSelfRef.tb_pwm_gen__DOT____VlemExpr_3;
        __Vtask_tb_pwm_gen__DOT__run_case__d1_147 = vlSelfRef.tb_pwm_gen__DOT____VlemExpr_2;
        __Vtask_tb_pwm_gen__DOT__run_case__d0_146 = vlSelfRef.tb_pwm_gen__DOT____VlemExpr_1;
        __Vtask_tb_pwm_gen__DOT__run_case__dt_145 = vlSelfRef.tb_pwm_gen__DOT____VlemExpr_0;
        __Vtask_tb_pwm_gen__DOT__run_case__p_144 = vlSelfRef.tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160 = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161 = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162 = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__ 
            = __Vtask_tb_pwm_gen__DOT__run_case__d0_146;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__ 
            = __Vtask_tb_pwm_gen__DOT__run_case__d1_147;
        __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__ 
            = __Vtask_tb_pwm_gen__DOT__run_case__d2_148;
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         86);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_pwm_gen__DOT__en = 0U;
        vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                             & __Vtask_tb_pwm_gen__DOT__run_case__p_144);
        vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                               & __Vtask_tb_pwm_gen__DOT__run_case__dt_145);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
            = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__);
        ++(vlSelf->__Vcoverage[217]);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
            = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__);
        ++(vlSelf->__Vcoverage[217]);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
            = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__);
        ++(vlSelf->__Vcoverage[217]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160 = 3U;
        while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160)) {
            Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                              "@(negedge tb_pwm_gen.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pwm_gen.clk)", 
                                                                             "tb/tb_pwm_gen.sv", 
                                                                             91);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160 
                = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_160 
                   - (::IData)(1U));
            ++(vlSelf->__Vcoverage[218]);
        }
        vlSelfRef.tb_pwm_gen__DOT__en = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161 
            = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                              + __Vtask_tb_pwm_gen__DOT__run_case__p_144));
        while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161)) {
            Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                              "@(negedge tb_pwm_gen.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pwm_gen.clk)", 
                                                                             "tb/tb_pwm_gen.sv", 
                                                                             94);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161 
                = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_161 
                   - (::IData)(1U));
            ++(vlSelf->__Vcoverage[219]);
        }
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ = 0U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162 
            = ((::IData)(1U) + __Vtask_tb_pwm_gen__DOT__run_case__p_144);
        while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162)) {
            Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                              "@(negedge tb_pwm_gen.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pwm_gen.clk)", 
                                                                             "tb/tb_pwm_gen.sv", 
                                                                             98);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ 
                   + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
            __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ 
                   + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
            ++(vlSelf->__Vcoverage[220]);
            __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ 
                   + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                      >> 1U))));
            __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ 
                   + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                      >> 1U))));
            ++(vlSelf->__Vcoverage[220]);
            __Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ 
                   + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                      >> 2U))));
            __Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ 
                   + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                      >> 2U))));
            ++(vlSelf->__Vcoverage[220]);
            __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162 
                = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_162 
                   - (::IData)(1U));
            ++(vlSelf->__Vcoverage[221]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_362 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_361 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_366 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_362)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
                goto __Vlabel126;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__p_361)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_361);
                goto __Vlabel126;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_362 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_366);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364;
            __Vlabel126: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158);
        if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156)))) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_369 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_368 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_373 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_369);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_369)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368);
                    goto __Vlabel127;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_369, __Vfunc_tb_pwm_gen__DOT__exp_low__p_368)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                    goto __Vlabel127;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_373);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371;
                __Vlabel127: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__ 
                   != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156) {
            vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_pwm_gen__DOT__errors);
            __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_high__p_376 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                    ++(vlSelf->__Vcoverage[185]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[186]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 
                        = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__e_381 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_377)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                    goto __Vlabel128;
                } else {
                    ++(vlSelf->__Vcoverage[188]);
                    ++(vlSelf->__Vcoverage[190]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__p_376)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_376);
                    goto __Vlabel128;
                } else {
                    ++(vlSelf->__Vcoverage[192]);
                    ++(vlSelf->__Vcoverage[194]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                    ++(vlSelf->__Vcoverage[197]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                           - __Vfunc_tb_pwm_gen__DOT__exp_high__e_381);
                } else {
                    ++(vlSelf->__Vcoverage[198]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379;
                __Vlabel128: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[183]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[184]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[195]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[196]);
            }
            ++(vlSelf->__Vcoverage[199]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375;
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_384 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_383 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_388 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_384);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_384)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383);
                    goto __Vlabel129;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_384, __Vfunc_tb_pwm_gen__DOT__exp_low__p_383)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                    goto __Vlabel129;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_388);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386;
                __Vlabel129: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382;
            VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_144
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_145
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__0__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__0__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__0__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154);
            VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
        } else {
            ++(vlSelf->__Vcoverage[222]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_392 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_391 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_396 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_397 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_392);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_392)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391);
                goto __Vlabel130;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_392, __Vfunc_tb_pwm_gen__DOT__exp_low__p_391)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0U;
                goto __Vlabel130;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_397 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_396);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394;
            __Vlabel130: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390;
        if ((__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ 
             != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153)) {
            ++(vlSelf->__Vcoverage[223]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_400 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_399 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_404 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_400)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
                goto __Vlabel131;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__p_399)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_399);
                goto __Vlabel131;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_400 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_404);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402;
            __Vlabel131: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398;
        if ((__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ 
             != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152)) {
            ++(vlSelf->__Vcoverage[224]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_407 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_406 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_411 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_407)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
                goto __Vlabel132;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__p_406)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_406);
                goto __Vlabel132;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_407 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_411);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409;
            __Vlabel132: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151);
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_414 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_413 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_418 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_414);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_414)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413);
                    goto __Vlabel133;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_414, __Vfunc_tb_pwm_gen__DOT__exp_low__p_413)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                    goto __Vlabel133;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_418);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416;
                __Vlabel133: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ 
                   == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            ++(vlSelf->__Vcoverage[225]);
        }
        ++(vlSelf->__Vcoverage[226]);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_362 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_361 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_366 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_362)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
                goto __Vlabel134;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__p_361)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_361);
                goto __Vlabel134;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_362 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_366);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364;
            __Vlabel134: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158);
        if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156)))) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_369 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_368 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_373 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_369);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_369)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368);
                    goto __Vlabel135;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_369, __Vfunc_tb_pwm_gen__DOT__exp_low__p_368)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                    goto __Vlabel135;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_373);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371;
                __Vlabel135: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__ 
                   != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156) {
            vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_pwm_gen__DOT__errors);
            __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_high__p_376 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                    ++(vlSelf->__Vcoverage[185]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[186]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 
                        = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__e_381 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_377)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                    goto __Vlabel136;
                } else {
                    ++(vlSelf->__Vcoverage[188]);
                    ++(vlSelf->__Vcoverage[190]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__p_376)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_376);
                    goto __Vlabel136;
                } else {
                    ++(vlSelf->__Vcoverage[192]);
                    ++(vlSelf->__Vcoverage[194]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                    ++(vlSelf->__Vcoverage[197]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                           - __Vfunc_tb_pwm_gen__DOT__exp_high__e_381);
                } else {
                    ++(vlSelf->__Vcoverage[198]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379;
                __Vlabel136: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[183]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[184]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[195]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[196]);
            }
            ++(vlSelf->__Vcoverage[199]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375;
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_384 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_383 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_388 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_384);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_384)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383);
                    goto __Vlabel137;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_384, __Vfunc_tb_pwm_gen__DOT__exp_low__p_383)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                    goto __Vlabel137;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_388);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386;
                __Vlabel137: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382;
            VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_144
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_145
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__1__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__1__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__1__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154);
            VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
        } else {
            ++(vlSelf->__Vcoverage[222]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_392 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_391 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
                ++(vlSelf->__Vcoverage[202]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__e_396 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395;
            __Vfunc_tb_pwm_gen__DOT__exp_low__off_397 
                = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391) 
                   - __Vfunc_tb_pwm_gen__DOT__exp_low__d_392);
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_392)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391);
                goto __Vlabel138;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_392, __Vfunc_tb_pwm_gen__DOT__exp_low__p_391)) {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0U;
                goto __Vlabel138;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
                ++(vlSelf->__Vcoverage[214]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_397 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__e_396);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 
                = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_394;
            __Vlabel138: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390;
        if ((__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ 
             != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153)) {
            ++(vlSelf->__Vcoverage[223]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_400 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_399 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_404 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_400)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
                goto __Vlabel139;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__p_399)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_399);
                goto __Vlabel139;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_400 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_404);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_402;
            __Vlabel139: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_400, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398;
        if ((__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ 
             != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152)) {
            ++(vlSelf->__Vcoverage[224]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_407 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_406 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_411 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_407)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
                goto __Vlabel140;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__p_406)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_406);
                goto __Vlabel140;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_407 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_411);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_409;
            __Vlabel140: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_407, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ 
               == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151);
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_414 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_413 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_418 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_414);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_414)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413);
                    goto __Vlabel141;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_414, __Vfunc_tb_pwm_gen__DOT__exp_low__p_413)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                    goto __Vlabel141;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_418);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416;
                __Vlabel141: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ 
                   == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            ++(vlSelf->__Vcoverage[225]);
        }
        ++(vlSelf->__Vcoverage[226]);
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_362 = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_361 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        {
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
                ++(vlSelf->__Vcoverage[185]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__e_366 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_365;
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_362)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 = 0U;
                goto __Vlabel142;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__p_361)) {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                    = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_361);
                goto __Vlabel142;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
                ++(vlSelf->__Vcoverage[197]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 
                    = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_362 
                       - __Vfunc_tb_pwm_gen__DOT__exp_high__e_366);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364 = 0U;
            }
            __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360 
                = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_364;
            __Vlabel142: ;
        }
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_363)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_362, __Vfunc_tb_pwm_gen__DOT__exp_high__e_366)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_360;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__ 
               != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_158);
        if ((1U & (~ (::IData)(__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156)))) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_369 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_368 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_373 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_372;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_369);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_369)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_368);
                    goto __Vlabel143;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_369, __Vfunc_tb_pwm_gen__DOT__exp_low__p_368)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 = 0U;
                    goto __Vlabel143;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_374 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_373);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_371;
                __Vlabel143: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_370)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_374, __Vfunc_tb_pwm_gen__DOT__exp_low__e_373)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_367;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156 
                = (__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__ 
                   != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_157);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_156) {
            vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                                 + vlSelfRef.tb_pwm_gen__DOT__errors);
            __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_high__p_376 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                    ++(vlSelf->__Vcoverage[185]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[186]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380 
                        = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__e_381 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_380;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__d_377)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 = 0U;
                    goto __Vlabel144;
                } else {
                    ++(vlSelf->__Vcoverage[188]);
                    ++(vlSelf->__Vcoverage[190]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__p_376)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_high__p_376);
                    goto __Vlabel144;
                } else {
                    ++(vlSelf->__Vcoverage[192]);
                    ++(vlSelf->__Vcoverage[194]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                    ++(vlSelf->__Vcoverage[197]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_high__d_377 
                           - __Vfunc_tb_pwm_gen__DOT__exp_high__e_381);
                } else {
                    ++(vlSelf->__Vcoverage[198]);
                    __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375 
                    = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_379;
                __Vlabel144: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[183]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_378)) {
                ++(vlSelf->__Vcoverage[184]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[195]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_high__d_377, __Vfunc_tb_pwm_gen__DOT__exp_high__e_381)) {
                ++(vlSelf->__Vcoverage[196]);
            }
            ++(vlSelf->__Vcoverage[199]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_375;
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_384 
                = __Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_383 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_388 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_387;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_384);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_384)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_383);
                    goto __Vlabel145;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_384, __Vfunc_tb_pwm_gen__DOT__exp_low__p_383)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 = 0U;
                    goto __Vlabel145;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_389 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_388);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_386;
                __Vlabel145: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_385)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_389, __Vfunc_tb_pwm_gen__DOT__exp_low__e_388)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_382;
            VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__p_144
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__dt_145
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_167__BRA__2__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_165__BRA__2__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_155
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_166__BRA__2__KET__
                         , '~',32,__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_154);
            VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
        } else {
            ++(vlSelf->__Vcoverage[222]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_low__d_392 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_low__p_391 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[202]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_low__e_396 = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_395;
        __Vfunc_tb_pwm_gen__DOT__exp_low__off_397 = 
            ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391);
        __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390 
            = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_391);
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_393)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_397, __Vfunc_tb_pwm_gen__DOT__exp_low__e_396)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153 
            = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_390;
        if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_153)) {
            ++(vlSelf->__Vcoverage[223]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_400 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_399 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_404 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_403;
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_401)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_404)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_398;
        if ((0U != __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_152)) {
            ++(vlSelf->__Vcoverage[224]);
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408 = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
        __Vfunc_tb_pwm_gen__DOT__exp_high__d_407 = 0U;
        __Vfunc_tb_pwm_gen__DOT__exp_high__p_406 = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[185]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410 
                = __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408;
        }
        __Vfunc_tb_pwm_gen__DOT__exp_high__e_411 = __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_410;
        __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405 = 0U;
        if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_high__dt_408)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, 0U, __Vfunc_tb_pwm_gen__DOT__exp_high__e_411)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151 
            = __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_405;
        __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
            = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_151);
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415 
                = __Vtask_tb_pwm_gen__DOT__run_case__dt_145;
            __Vfunc_tb_pwm_gen__DOT__exp_low__d_414 = 0U;
            __Vfunc_tb_pwm_gen__DOT__exp_low__p_413 
                = __Vtask_tb_pwm_gen__DOT__run_case__p_144;
            {
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                    ++(vlSelf->__Vcoverage[202]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 = 1U;
                } else {
                    ++(vlSelf->__Vcoverage[203]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417 
                        = __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__e_418 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_417;
                __Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                    = (((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413) 
                       - __Vfunc_tb_pwm_gen__DOT__exp_low__d_414);
                if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__d_414)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                        = ((::IData)(1U) + __Vfunc_tb_pwm_gen__DOT__exp_low__p_413);
                    goto __Vlabel146;
                } else {
                    ++(vlSelf->__Vcoverage[205]);
                    ++(vlSelf->__Vcoverage[207]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__d_414, __Vfunc_tb_pwm_gen__DOT__exp_low__p_413)) {
                    __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 = 0U;
                    goto __Vlabel146;
                } else {
                    ++(vlSelf->__Vcoverage[209]);
                    ++(vlSelf->__Vcoverage[211]);
                }
                if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                    ++(vlSelf->__Vcoverage[214]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 
                        = (__Vfunc_tb_pwm_gen__DOT__exp_low__off_419 
                           - __Vfunc_tb_pwm_gen__DOT__exp_low__e_418);
                } else {
                    ++(vlSelf->__Vcoverage[215]);
                    __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416 = 0U;
                }
                __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412 
                    = __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_416;
                __Vlabel146: ;
            }
            if ((0U == __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[200]);
            }
            if ((0U != __Vfunc_tb_pwm_gen__DOT__exp_low__dt_415)) {
                ++(vlSelf->__Vcoverage[201]);
            }
            if (VL_GTS_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[212]);
            }
            if (VL_LTES_III(32, __Vfunc_tb_pwm_gen__DOT__exp_low__off_419, __Vfunc_tb_pwm_gen__DOT__exp_low__e_418)) {
                ++(vlSelf->__Vcoverage[213]);
            }
            ++(vlSelf->__Vcoverage[216]);
            __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150 
                = __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_412;
            __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149 
                = (0U == __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_150);
        }
        if (__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_149) {
            ++(vlSelf->__Vcoverage[225]);
        }
        ++(vlSelf->__Vcoverage[226]);
        ++(vlSelf->__Vcoverage[227]);
        tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (tb_pwm_gen__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[230]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__d2_172 = 0x0000000fU;
    __Vtask_tb_pwm_gen__DOT__run_case__d1_171 = 5U;
    __Vtask_tb_pwm_gen__DOT__run_case__d0_170 = 0x0000000aU;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169 = 3U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168 = 0x00000014U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186 = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d0_170;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d1_171;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__ 
        = __Vtask_tb_pwm_gen__DOT__run_case__d2_172;
    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                      "@(negedge tb_pwm_gen.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_pwm_gen.clk)", 
                                                                     "tb/tb_pwm_gen.sv", 
                                                                     86);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_pwm_gen__DOT__en = 0U;
    vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                         & vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168);
    vlSelfRef.tb_pwm_gen__DOT__deadtime = (0x0000ffffU 
                                           & vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
        = (0x0000ffffU & __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
        = (0x0000ffffU & vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__);
    ++(vlSelf->__Vcoverage[217]);
    vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
        = (0x0000ffffU & vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__);
    ++(vlSelf->__Vcoverage[217]);
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         91);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_1__DOT____Vrepeat0_184 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[218]);
    }
    vlSelfRef.tb_pwm_gen__DOT__en = 1U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185 
        = VL_MULS_III(32, (::IData)(3U), ((::IData)(1U) 
                                          + vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168));
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         94);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_2__DOT____Vrepeat1_185 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[219]);
    }
    __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ = 0U;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ = 0U;
    __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186 
        = ((::IData)(1U) + vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168);
    while (VL_LTS_III(32, 0U, __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186)) {
        Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                          "@(negedge tb_pwm_gen.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_pwm_gen.clk)", 
                                                                         "tb/tb_pwm_gen.sv", 
                                                                         98);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))));
        __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ 
               + (::IData)((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))));
        ++(vlSelf->__Vcoverage[220]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 1U))));
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 1U))));
        ++(vlSelf->__Vcoverage[220]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                  >> 2U))));
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ 
               + (::IData)((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                  >> 2U))));
        ++(vlSelf->__Vcoverage[220]);
        __Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186 
            = (__Vtask_tb_pwm_gen__DOT__run_case__unnamedblk1_3__DOT____Vrepeat2_186 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[221]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 
        = __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
    {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 = 0U;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
            ++(vlSelf->__Vcoverage[185]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 = 0U;
            goto __Vlabel147;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421);
            goto __Vlabel147;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
            ++(vlSelf->__Vcoverage[197]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424 
                = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424 = 0U;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424;
        __Vlabel147: ;
    }
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180 
        = (__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__ 
           != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182);
    if ((1U & (~ (::IData)(vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180)))) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429 
            = __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
        {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0U;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
                ++(vlSelf->__Vcoverage[202]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432 
                    = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432;
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434 
                = (((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428) 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429);
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428);
                goto __Vlabel148;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0U;
                goto __Vlabel148;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
                ++(vlSelf->__Vcoverage[214]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431 
                    = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434 
                       - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431 = 0U;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431;
            __Vlabel148: ;
        }
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427;
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180 
            = (__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__ 
               != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181);
    }
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437 
            = __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
        {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 = 0U;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438)) {
                ++(vlSelf->__Vcoverage[185]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_440 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[186]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_440 
                    = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_441 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_440;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 = 0U;
                goto __Vlabel149;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436);
                goto __Vlabel149;
            } else {
                ++(vlSelf->__Vcoverage[192]);
                ++(vlSelf->__Vcoverage[194]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_441)) {
                ++(vlSelf->__Vcoverage[197]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_439 
                    = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437 
                       - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_441);
            } else {
                ++(vlSelf->__Vcoverage[198]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_439 = 0U;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_439;
            __Vlabel149: ;
        }
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438)) {
            ++(vlSelf->__Vcoverage[183]);
        }
        if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438)) {
            ++(vlSelf->__Vcoverage[184]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_441)) {
            ++(vlSelf->__Vcoverage[195]);
        }
        if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_441)) {
            ++(vlSelf->__Vcoverage[196]);
        }
        ++(vlSelf->__Vcoverage[199]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444 
            = __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
        {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 = 0U;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445)) {
                ++(vlSelf->__Vcoverage[202]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_447 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_447 
                    = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_448 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_447;
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_449 
                = (((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443) 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444);
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443);
                goto __Vlabel150;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 = 0U;
                goto __Vlabel150;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_449, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_448)) {
                ++(vlSelf->__Vcoverage[214]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_446 
                    = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_449 
                       - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_448);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_446 = 0U;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_446;
            __Vlabel150: ;
        }
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_445)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_449, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_448)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_449, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_448)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442;
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH0: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__0__KET__
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__0__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179
                     , '~',32,__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__0__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
    {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 = 0U;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453)) {
            ++(vlSelf->__Vcoverage[202]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_455 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[203]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_455 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_456 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_455;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_457 
            = (((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451) 
               - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452);
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451);
            goto __Vlabel151;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 = 0U;
            goto __Vlabel151;
        } else {
            ++(vlSelf->__Vcoverage[209]);
            ++(vlSelf->__Vcoverage[211]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_457, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_456)) {
            ++(vlSelf->__Vcoverage[214]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_454 
                = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_457 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_456);
        } else {
            ++(vlSelf->__Vcoverage[215]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_454 = 0U;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_454;
        __Vlabel151: ;
    }
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453)) {
        ++(vlSelf->__Vcoverage[200]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453)) {
        ++(vlSelf->__Vcoverage[201]);
    }
    if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_457, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_456)) {
        ++(vlSelf->__Vcoverage[212]);
    }
    if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_457, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_456)) {
        ++(vlSelf->__Vcoverage[213]);
    }
    ++(vlSelf->__Vcoverage[216]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450;
    if ((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ 
         != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
    {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 = 0U;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461)) {
            ++(vlSelf->__Vcoverage[185]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_463 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_463 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_463;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 = 0U;
            goto __Vlabel152;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459);
            goto __Vlabel152;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464)) {
            ++(vlSelf->__Vcoverage[197]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_462 
                = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_462 = 0U;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_462;
        __Vlabel152: ;
    }
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458;
    if ((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ 
         != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
    {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 = 0U;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468)) {
            ++(vlSelf->__Vcoverage[185]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_470 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_470 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_470;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 = 0U;
            goto __Vlabel153;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466);
            goto __Vlabel153;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471)) {
            ++(vlSelf->__Vcoverage[197]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_469 
                = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_469 = 0U;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_469;
        __Vlabel153: ;
    }
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173 
        = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ 
           == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175);
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
        {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 = 0U;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475)) {
                ++(vlSelf->__Vcoverage[202]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_477 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_477 
                    = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_478 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_477;
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_479 
                = (((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473) 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474);
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473);
                goto __Vlabel154;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 = 0U;
                goto __Vlabel154;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_479, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_478)) {
                ++(vlSelf->__Vcoverage[214]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_476 
                    = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_479 
                       - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_478);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_476 = 0U;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_476;
            __Vlabel154: ;
        }
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_479, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_478)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_479, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_478)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472;
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ 
               == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174);
    }
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
    {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 = 0U;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
            ++(vlSelf->__Vcoverage[185]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425 = 1U;
        } else {
            ++(vlSelf->__Vcoverage[186]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425;
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 = 0U;
            goto __Vlabel155;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421);
            goto __Vlabel155;
        } else {
            ++(vlSelf->__Vcoverage[192]);
            ++(vlSelf->__Vcoverage[194]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
            ++(vlSelf->__Vcoverage[197]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424 
                = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426);
        } else {
            ++(vlSelf->__Vcoverage[198]);
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424 = 0U;
        }
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424;
        __Vlabel155: ;
    }
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_426)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180 
        = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__ 
           != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182);
    if ((1U & (~ (::IData)(vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180)))) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
        {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0U;
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
                ++(vlSelf->__Vcoverage[202]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432 = 1U;
            } else {
                ++(vlSelf->__Vcoverage[203]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432 
                    = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432;
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434 
                = (((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428) 
                   - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429);
            if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428);
                goto __Vlabel156;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0U;
                goto __Vlabel156;
            } else {
                ++(vlSelf->__Vcoverage[209]);
                ++(vlSelf->__Vcoverage[211]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
                ++(vlSelf->__Vcoverage[214]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431 
                    = (vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434 
                       - vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433);
            } else {
                ++(vlSelf->__Vcoverage[215]);
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431 = 0U;
            }
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 
                = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431;
            __Vlabel156: ;
        }
        if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
            ++(vlSelf->__Vcoverage[200]);
        }
        if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430)) {
            ++(vlSelf->__Vcoverage[201]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
            ++(vlSelf->__Vcoverage[212]);
        }
        if (VL_LTES_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__off_434, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__e_433)) {
            ++(vlSelf->__Vcoverage[213]);
        }
        ++(vlSelf->__Vcoverage[216]);
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181 
            = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427;
        vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180 
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__ 
               != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181);
    }
    co_return;
}
