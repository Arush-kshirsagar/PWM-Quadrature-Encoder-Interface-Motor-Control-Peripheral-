// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_reg_bank.h for the primary calling header

#include "Vtb_reg_bank__pch.h"

VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__0(Vtb_reg_bank___024root* vlSelf);
VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__1(Vtb_reg_bank___024root* vlSelf);
VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__2(Vtb_reg_bank___024root* vlSelf);

void Vtb_reg_bank___024root___eval_initial(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_initial\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("reg_bank.vcd"s);
        vlSymsp->_traceDumpOpen();
        ++(vlSelf->__Vcoverage[350]);
    }
    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vtb_reg_bank___024root___eval_sample(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_sample\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_reg_bank___024root___eval_ico(Vtb_reg_bank___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_ico\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_reg_bank___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_reg_bank___024root___timing_ready(Vtb_reg_bank___024root* vlSelf);
void Vtb_reg_bank___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_reg_bank___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_reg_bank___024root___timing_resume(Vtb_reg_bank___024root* vlSelf);
void Vtb_reg_bank___024root___act_comb__TOP__1(Vtb_reg_bank___024root* vlSelf);

bool Vtb_reg_bank___024root___eval_act(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_act\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
                                                             | ((((~ (::IData)(vlSelfRef.tb_reg_bank__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0 
            = vlSelfRef.tb_reg_bank__DOT__clk;
    }
    Vtb_reg_bank___024root___timing_ready(vlSelf);
    Vtb_reg_bank___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_reg_bank___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_reg_bank___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_reg_bank___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_reg_bank___024root___timing_resume(vlSelf);
        {
            // Body
            // Inlined CFunc: _eval_body__act
            if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
                         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk))) {
                        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_reg_bank__DOT__clk, vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk);
                        vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk 
                            = vlSelfRef.tb_reg_bank__DOT__clk;
                    }
                }
            }
            if ((((3ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[5U] = 1U;
                Vtb_reg_bank___024root___act_comb__TOP__1(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_reg_bank___024root___eval_inact(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_inact\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_reg_bank.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_reg_bank___024root___eval_body__nba(Vtb_reg_bank___024root* vlSelf);
void Vtb_reg_bank___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_reg_bank___024root___eval_nba(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_nba\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_reg_bank___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_reg_bank___024root___eval_body__nba(vlSelf);
        Vtb_reg_bank___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_reg_bank___024root___eval_obs(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_obs\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_reg_bank___024root___eval_react(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_react\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_reg_bank___024root___eval_postponed(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_postponed\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(Vtb_reg_bank___024root* vlSelf, const char* __VeventDescription);
void Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(Vtb_reg_bank___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__0(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_1;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_2;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_4;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_5;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_7;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_8;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_9;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_10;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_11;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_13;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_14;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_16;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_17;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_19;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_20;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_22;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_23;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_25;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_26;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_28;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_29;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_31;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_32;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_34;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_35;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_36;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_37;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_38;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_40;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_41;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_42;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_43;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_44;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_46;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_47;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_48;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_49;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_50;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_52;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_53;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_55;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_56;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_58;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_59;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_61;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_62;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_64;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_65;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_66;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_67;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_68;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_70;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_71;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_73;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_74;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_76;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_77;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_79;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_80;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_82;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_83;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_85;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_86;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_87;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_88;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_89;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_91;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_92;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_94;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_95;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_96;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_97;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_98;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_100;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_101;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_103;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_104;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_105;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_106;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_107;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_109;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_110;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_112;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_113;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_write__a_114;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_write__d_115;
    ::CData/*0:0*/ __Vtask_tb_reg_bank__DOT__apb_write__hw_err_116;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_118;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_119;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_121;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_122;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_124;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_125;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_127;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_128;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_130;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_131;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_133;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_134;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_136;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_137;
    ::CData/*5:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__a_139;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__apb_read_check__exp_140;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__got_142;
    ::SData/*15:0*/ __Vtask_tb_reg_bank__DOT__check__exp_143;
    // Body
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_1 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_2 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_4 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_5 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_7 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_8 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_9 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_10 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_11 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_13 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_14 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_16 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_17 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_19 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_20 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_22 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_23 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_25 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_26 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_28 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_29 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_31 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_32 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_34 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_35 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_36 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_37 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_38 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_40 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_41 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_42 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_43 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_44 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_46 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_47 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_48 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_49 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_50 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_52 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_53 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_55 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_56 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_58 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_59 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_61 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_62 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_64 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_65 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_66 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_67 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_68 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_70 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_71 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_73 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_74 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_76 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_77 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_79 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_80 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_82 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_83 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_85 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_86 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_87 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_88 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_89 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_91 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_92 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_94 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_95 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_96 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_97 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_98 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_100 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_101 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_103 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_104 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_105 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_106 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_107 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_109 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_110 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_112 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_113 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__a_114 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__d_115 = 0;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_116 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_118 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_119 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_121 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_122 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_124 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_125 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_127 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_128 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_130 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_131 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_133 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_134 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_136 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_137 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_139 = 0;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_140 = 0;
    __Vtask_tb_reg_bank__DOT__check__got_142 = 0;
    __Vtask_tb_reg_bank__DOT__check__exp_143 = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         58);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[351]);
    }
    vlSelfRef.tb_reg_bank__DOT__rst_n = 1U;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTES_III(32, 8U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
        __Vtask_tb_reg_bank__DOT__apb_read_check__exp_2 = 0U;
        __Vtask_tb_reg_bank__DOT__apb_read_check__a_1 
            = (0x0000003fU & VL_MULS_III(32, (::IData)(4U), tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i));
        vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_0 = "reset"s;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         42);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
        vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_1;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         43);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 1U;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                           "@(posedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         44);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_reg_bank__DOT__check__exp_5 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_2;
        __Vtask_tb_reg_bank__DOT__check__got_4 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
        vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_3 
            = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_0;
        vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__checks);
        if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_4) 
             != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_5))) {
            vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                                  + vlSelfRef.tb_reg_bank__DOT__errors);
            VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                         , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_3)
                         , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_4)
                         , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_5
                         , '#',64,VL_TIME_UNITED_Q(1000));
            ++(vlSelf->__Vcoverage[343]);
            ++(vlSelf->__Vcoverage[345]);
        } else {
            ++(vlSelf->__Vcoverage[344]);
            ++(vlSelf->__Vcoverage[346]);
        }
        ++(vlSelf->__Vcoverage[347]);
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         45);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 0U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        ++(vlSelf->__Vcoverage[349]);
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
            = ((::IData)(1U) + tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        ++(vlSelf->__Vcoverage[352]);
    }
    __Vtask_tb_reg_bank__DOT__check__exp_8 = 1U;
    __Vtask_tb_reg_bank__DOT__check__got_7 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_6 = "pready"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_7) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_8))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_6)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_7)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_8
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[1U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[2U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[3U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[4U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[5U] = 0U;
    ++(vlSelf->__Vcoverage[353]);
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x000000c8U;
    while (VL_LTS_III(32, 0U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
            = VL_URANDOM_RANGE_I(6U, 1U);
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__d 
            = (0x0000ffffU & VL_RANDOM_I());
        __Vtask_tb_reg_bank__DOT__apb_write__hw_err_11 = 0U;
        __Vtask_tb_reg_bank__DOT__apb_write__d_10 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__d;
        __Vtask_tb_reg_bank__DOT__apb_write__a_9 = 
            (0x0000003fU & VL_MULS_III(32, (::IData)(4U), vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a));
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         36);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
        vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_9;
        vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_10;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         37);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 1U;
        vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_11;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         38);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 0U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
        ++(vlSelf->__Vcoverage[348]);
        if (VL_LIKELY(((5U >= (7U & (vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
                                     - (::IData)(1U))))))) {
            vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[(7U 
                                                                 & (vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
                                                                    - (::IData)(1U)))] 
                = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__d;
        }
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
            = VL_URANDOM_RANGE_I(6U, 1U);
        __Vtask_tb_reg_bank__DOT__apb_read_check__exp_14 
            = ((5U >= (7U & (vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
                             - (::IData)(1U)))) ? vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model
               [(7U & (vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a 
                       - (::IData)(1U)))] : 0U);
        __Vtask_tb_reg_bank__DOT__apb_read_check__a_13 
            = (0x0000003fU & VL_MULS_III(32, (::IData)(4U), vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a));
        vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_12 = "rw"s;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         42);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
        vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_13;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         43);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__penable = 1U;
        Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                           "@(posedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         44);
        vlSelfRef.__Vactivity[3U] = 1U;
        __Vtask_tb_reg_bank__DOT__check__exp_17 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_14;
        __Vtask_tb_reg_bank__DOT__check__got_16 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
        vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_15 
            = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_12;
        vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__checks);
        if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_16) 
             != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_17))) {
            vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                                  + vlSelfRef.tb_reg_bank__DOT__errors);
            VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                         , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_15)
                         , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_16)
                         , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_17
                         , '#',64,VL_TIME_UNITED_Q(1000));
            ++(vlSelf->__Vcoverage[343]);
            ++(vlSelf->__Vcoverage[345]);
        } else {
            ++(vlSelf->__Vcoverage[344]);
            ++(vlSelf->__Vcoverage[346]);
        }
        ++(vlSelf->__Vcoverage[347]);
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         45);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__psel = 0U;
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        ++(vlSelf->__Vcoverage[349]);
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[354]);
    }
    __Vtask_tb_reg_bank__DOT__check__exp_20 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0U];
    __Vtask_tb_reg_bank__DOT__check__got_19 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_18 = "out period"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_19) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_20))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_18)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_19)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_20
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__check__exp_23 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[1U];
    __Vtask_tb_reg_bank__DOT__check__got_22 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_21 = "out deadtime"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_22) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_23))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_21)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_22)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_23
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__check__exp_26 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[2U];
    __Vtask_tb_reg_bank__DOT__check__got_25 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_24 = "out duty0"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_25) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_26))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_24)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_25)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_26
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__check__exp_29 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[3U];
    __Vtask_tb_reg_bank__DOT__check__got_28 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_27 = "out duty1"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_28) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_29))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_27)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_28)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_29
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__check__exp_32 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[4U];
    __Vtask_tb_reg_bank__DOT__check__got_31 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_30 = "out duty2"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_31) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_32))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_30)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_31)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_32
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__check__exp_35 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[5U];
    __Vtask_tb_reg_bank__DOT__check__got_34 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_33 = "out debounce"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_34) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_35))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_33)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_34)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_35
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_38 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_37 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_36 = 0U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_36;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_37;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_38;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__check__exp_41 = 1U;
    __Vtask_tb_reg_bank__DOT__check__got_40 = (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg);
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_39 = "pwm_en"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_40) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_41))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_39)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_40)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_41
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_44 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_43 = 2U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_42 = 0U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_42;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_43;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_44;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__check__exp_47 = 2U;
    __Vtask_tb_reg_bank__DOT__check__got_46 = (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg);
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_45 = "qei_en"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_46) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_47))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_45)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_46)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_47
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    vlSelfRef.tb_reg_bank__DOT__clr_cycles = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_50 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_49 = 0xffffU;
    __Vtask_tb_reg_bank__DOT__apb_write__a_48 = 0U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_48;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_49;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_50;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2 = 2U;
    while (VL_LTS_III(32, 0U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         89);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[355]);
    }
    __Vtask_tb_reg_bank__DOT__check__exp_53 = 1U;
    __Vtask_tb_reg_bank__DOT__check__got_52 = (0x0000ffffU 
                                               & vlSelfRef.tb_reg_bank__DOT__clr_cycles);
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_51 = "pos_clear width"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_52) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_53))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_51)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_52)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_53
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_56 = 3U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_55 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_54 = "ctrl readback"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_55;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_59 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_56;
    __Vtask_tb_reg_bank__DOT__check__got_58 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_57 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_54;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_58) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_59))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_57)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_58)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_59
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    vlSelfRef.tb_reg_bank__DOT__qei_position = 0xfffbU;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_62 = 0xfffbU;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_61 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_60 = "pos -5"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_61;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_65 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_62;
    __Vtask_tb_reg_bank__DOT__check__got_64 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_63 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_60;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_64) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_65))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_63)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_64)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_65
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_68 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_67 = 0x1234U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_66 = 0x1cU;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_66;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_67;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_68;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_71 = 0xfffbU;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_70 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_69 = "pos RO"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_70;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_74 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_71;
    __Vtask_tb_reg_bank__DOT__check__got_73 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_72 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_69;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_73) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_74))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_72)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_73)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_74
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    vlSelfRef.tb_reg_bank__DOT__qei_direction = 1U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_77 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_76 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_75 = "direction"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_76;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_80 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_77;
    __Vtask_tb_reg_bank__DOT__check__got_79 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_78 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_75;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_79) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_80))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_78)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_79)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_80
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     102);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     103);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 = 3U;
    while (VL_LTS_III(32, 0U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         104);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[356]);
    }
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_83 = 3U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_82 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_81 = "error sticky"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_82;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_86 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_83;
    __Vtask_tb_reg_bank__DOT__check__got_85 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_84 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_81;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_85) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_86))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_84)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_85)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_86
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_89 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_88 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_87 = 0x20U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_87;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_88;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_89;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_92 = 3U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_91 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_90 = "write 0 keeps"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_91;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_95 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_92;
    __Vtask_tb_reg_bank__DOT__check__got_94 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_93 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_90;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_94) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_95))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_93)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_94)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_95
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_98 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_97 = 2U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_96 = 0x20U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_96;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_97;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_98;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_101 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_100 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_99 = "W1C"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_100;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_104 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_101;
    __Vtask_tb_reg_bank__DOT__check__got_103 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_102 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_99;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_103) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_104))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_102)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_103)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_104
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_107 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_106 = 2U;
    __Vtask_tb_reg_bank__DOT__apb_write__a_105 = 0x20U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_105;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_106;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_107;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_110 = 3U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_109 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_108 = "set wins"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_109;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_113 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_110;
    __Vtask_tb_reg_bank__DOT__check__got_112 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_111 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_108;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_112) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_113))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_111)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_112)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_113
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_write__hw_err_116 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_write__d_115 = 0xdeadU;
    __Vtask_tb_reg_bank__DOT__apb_write__a_114 = 0x24U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     36);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_write__a_114;
    vlSelfRef.tb_reg_bank__DOT__pwdata = __Vtask_tb_reg_bank__DOT__apb_write__d_115;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     37);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = __Vtask_tb_reg_bank__DOT__apb_write__hw_err_116;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     38);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
    ++(vlSelf->__Vcoverage[348]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_119 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_118 = 0x24U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_117 = "unmapped"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_118;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_122 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_119;
    __Vtask_tb_reg_bank__DOT__check__got_121 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_120 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_117;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_121) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_122))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_120)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_121)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_122
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_125 
        = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0U];
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_124 = 4U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_123 = "period intact"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_124;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_128 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_125;
    __Vtask_tb_reg_bank__DOT__check__got_127 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_126 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_123;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_127) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_128))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_126)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_127)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_128
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     119);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 1U;
    vlSelfRef.tb_reg_bank__DOT__paddr = 4U;
    vlSelfRef.tb_reg_bank__DOT__pwdata = (0x0000ffffU 
                                          & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0U])));
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     120);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    __Vtask_tb_reg_bank__DOT__check__exp_131 = vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0U];
    __Vtask_tb_reg_bank__DOT__check__got_130 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_129 = "setup no write"s;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_130) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_131))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_129)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_130)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_131
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    vlSelfRef.tb_reg_bank__DOT__rst_n = 0U;
    tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 = 2U;
    while (VL_LTS_III(32, 0U, tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                           "@(negedge tb_reg_bank.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_reg_bank.clk)", 
                                                                         "tb/tb_reg_bank.sv", 
                                                                         125);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (tb_reg_bank__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[357]);
    }
    vlSelfRef.tb_reg_bank__DOT__rst_n = 1U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_134 = 0U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_133 = 4U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_132 = "re-reset period"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_133;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_137 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_134;
    __Vtask_tb_reg_bank__DOT__check__got_136 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_135 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_132;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_136) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_137))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_135)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_136)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_137
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    __Vtask_tb_reg_bank__DOT__apb_read_check__exp_140 = 1U;
    __Vtask_tb_reg_bank__DOT__apb_read_check__a_139 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_138 = "re-reset status"s;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     42);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
    vlSelfRef.tb_reg_bank__DOT__paddr = __Vtask_tb_reg_bank__DOT__apb_read_check__a_139;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     43);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__penable = 1U;
    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(vlSelf, 
                                                       "@(posedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     44);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_reg_bank__DOT__check__exp_143 = __Vtask_tb_reg_bank__DOT__apb_read_check__exp_140;
    __Vtask_tb_reg_bank__DOT__check__got_142 = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_141 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_138;
    vlSelfRef.tb_reg_bank__DOT__checks = ((::IData)(1U) 
                                          + vlSelfRef.tb_reg_bank__DOT__checks);
    if (((::IData)(__Vtask_tb_reg_bank__DOT__check__got_142) 
         != (::IData)(__Vtask_tb_reg_bank__DOT__check__exp_143))) {
        vlSelfRef.tb_reg_bank__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_reg_bank__DOT__errors);
        VL_WRITEF_NX("FAIL %s: got %h, expected %h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_141)
                     , '#',16,(::IData)(__Vtask_tb_reg_bank__DOT__check__got_142)
                     , '#',16,__Vtask_tb_reg_bank__DOT__check__exp_143
                     , '#',64,VL_TIME_UNITED_Q(1000));
        ++(vlSelf->__Vcoverage[343]);
        ++(vlSelf->__Vcoverage[345]);
    } else {
        ++(vlSelf->__Vcoverage[344]);
        ++(vlSelf->__Vcoverage[346]);
    }
    ++(vlSelf->__Vcoverage[347]);
    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(vlSelf, 
                                                       "@(negedge tb_reg_bank.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_reg_bank.clk)", 
                                                                     "tb/tb_reg_bank.sv", 
                                                                     45);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_reg_bank__DOT__psel = 0U;
    vlSelfRef.tb_reg_bank__DOT__penable = 0U;
    ++(vlSelf->__Vcoverage[349]);
    VL_WRITEF_NX("%0d checks, %0d failures\n",2, '~',32,vlSelfRef.tb_reg_bank__DOT__checks
                 , '~',32,vlSelfRef.tb_reg_bank__DOT__errors);
    if ((0U == vlSelfRef.tb_reg_bank__DOT__errors)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
        ++(vlSelf->__Vcoverage[358]);
        ++(vlSelf->__Vcoverage[360]);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
        ++(vlSelf->__Vcoverage[359]);
        ++(vlSelf->__Vcoverage[361]);
    }
    VL_FINISH_MT("tb/tb_reg_bank.sv", 132, "");
    ++(vlSelf->__Vcoverage[362]);
    co_return;
}

VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__1(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000005f5e100ULL, 
                                                     nullptr, 
                                                     "tb/tb_reg_bank.sv", 
                                                     135);
    VL_WRITEF_NX("TIMEOUT\n",0);
    VL_FINISH_MT("tb/tb_reg_bank.sv", 135, "");
    ++(vlSelf->__Vcoverage[363]);
    co_return;
}

VlCoroutine Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__2(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[4U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_reg_bank.sv", 
                                                         22);
        vlSelfRef.__Vactivity[4U] = 1U;
        vlSelfRef.tb_reg_bank__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__clk)));
        if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__clk)))) {
            ++(vlSelf->__Vcoverage[335]);
        }
        if (vlSelfRef.tb_reg_bank__DOT__clk) {
            ++(vlSelf->__Vcoverage[336]);
        }
        ++(vlSelf->__Vcoverage[337]);
    }
    co_return;
}

bool Vtb_reg_bank___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___trigger_anySet__ico\n"); );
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

bool Vtb_reg_bank___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___trigger_anySet__act\n"); );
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

void Vtb_reg_bank___024root___act_comb__TOP__1(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___act_comb__TOP__1\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__rst_n) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_reg_bank__DOT__rst_n, vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_reg_bank__DOT__rst_n;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6, vlSelfRef.tb_reg_bank__DOT__psel, vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel 
            = vlSelfRef.tb_reg_bank__DOT__psel;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9, vlSelfRef.tb_reg_bank__DOT__penable, vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable 
            = vlSelfRef.tb_reg_bank__DOT__penable;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 12, vlSelfRef.tb_reg_bank__DOT__pwrite, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite 
            = vlSelfRef.tb_reg_bank__DOT__pwrite;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__paddr) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr)))) {
        VL_COV_TOGGLE_CHG_ST_I(6, vlSelf->__Vcoverage + 15, vlSelfRef.tb_reg_bank__DOT__paddr, vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr 
            = vlSelfRef.tb_reg_bank__DOT__paddr;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 28, vlSelfRef.tb_reg_bank__DOT__pwdata, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata 
            = vlSelfRef.tb_reg_bank__DOT__pwdata;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_position) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 95, vlSelfRef.tb_reg_bank__DOT__qei_position, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position 
            = vlSelfRef.tb_reg_bank__DOT__qei_position;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_direction) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 128, vlSelfRef.tb_reg_bank__DOT__qei_direction, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction 
            = vlSelfRef.tb_reg_bank__DOT__qei_direction;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_error) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 131, vlSelfRef.tb_reg_bank__DOT__qei_error, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error 
            = vlSelfRef.tb_reg_bank__DOT__qei_error;
    }
    if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
          & (::IData)(vlSelfRef.tb_reg_bank__DOT__penable)) 
         & (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite))) {
        ++(vlSelf->__Vcoverage[374]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)))) {
        ++(vlSelf->__Vcoverage[375]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__penable)))) {
        ++(vlSelf->__Vcoverage[376]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__psel)))) {
        ++(vlSelf->__Vcoverage[377]);
    }
    if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
          & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__penable))) 
         & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)))) {
        ++(vlSelf->__Vcoverage[378]);
    }
    if (vlSelfRef.tb_reg_bank__DOT__pwrite) {
        ++(vlSelf->__Vcoverage[379]);
    }
    if (vlSelfRef.tb_reg_bank__DOT__penable) {
        ++(vlSelf->__Vcoverage[380]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__psel)))) {
        ++(vlSelf->__Vcoverage[381]);
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en = (
                                                   (~ 
                                                    ((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
                                                     | (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite))) 
                                                   & (::IData)(vlSelfRef.tb_reg_bank__DOT__psel));
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en = ((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
                                                   & ((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
                                                      & (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)));
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 372, vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 370, vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en;
    }
    if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
          & (0U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) 
         & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
            >> 2U))) {
        ++(vlSelf->__Vcoverage[382]);
    }
    if ((1U & (~ ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                  >> 2U)))) {
        ++(vlSelf->__Vcoverage[383]);
    }
    if ((0U != (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
        ++(vlSelf->__Vcoverage[384]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en)))) {
        ++(vlSelf->__Vcoverage[385]);
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear 
        = ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
           & ((0U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr)) 
              & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                 >> 2U)));
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 138, vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear;
    }
}

void Vtb_reg_bank___024root___nba_sequent__TOP__0(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___nba_sequent__TOP__0\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear) {
        vlSelfRef.tb_reg_bank__DOT__clr_cycles = ((::IData)(1U) 
                                                  + vlSelfRef.tb_reg_bank__DOT__clr_cycles);
        ++(vlSelf->__Vcoverage[338]);
        ++(vlSelf->__Vcoverage[340]);
    } else {
        ++(vlSelf->__Vcoverage[339]);
        ++(vlSelf->__Vcoverage[341]);
    }
    ++(vlSelf->__Vcoverage[342]);
    if (vlSelfRef.tb_reg_bank__DOT__rst_n) {
        if (vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en) {
            if ((0x00000020U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((0x00000010U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((8U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else {
                    ++(vlSelf->__Vcoverage[439]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                        = (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag) 
                            << 1U) | (::IData)(vlSelfRef.tb_reg_bank__DOT__qei_direction));
                    ++(vlSelf->__Vcoverage[440]);
                }
            } else if ((0x00000010U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((8U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                            ++(vlSelf->__Vcoverage[441]);
                            vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                            ++(vlSelf->__Vcoverage[442]);
                        } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                            ++(vlSelf->__Vcoverage[441]);
                            vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                            ++(vlSelf->__Vcoverage[442]);
                        } else {
                            ++(vlSelf->__Vcoverage[437]);
                            vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                                = vlSelfRef.tb_reg_bank__DOT__qei_position;
                            ++(vlSelf->__Vcoverage[438]);
                        }
                    } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else {
                        ++(vlSelf->__Vcoverage[435]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE;
                        ++(vlSelf->__Vcoverage[436]);
                    }
                } else if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else {
                        ++(vlSelf->__Vcoverage[433]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
                        ++(vlSelf->__Vcoverage[434]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else {
                    ++(vlSelf->__Vcoverage[431]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
                    ++(vlSelf->__Vcoverage[432]);
                }
            } else if ((8U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[441]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                        ++(vlSelf->__Vcoverage[442]);
                    } else {
                        ++(vlSelf->__Vcoverage[429]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
                        ++(vlSelf->__Vcoverage[430]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else {
                    ++(vlSelf->__Vcoverage[427]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME;
                    ++(vlSelf->__Vcoverage[428]);
                }
            } else if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[441]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                    ++(vlSelf->__Vcoverage[442]);
                } else {
                    ++(vlSelf->__Vcoverage[425]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
                    ++(vlSelf->__Vcoverage[426]);
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[441]);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                ++(vlSelf->__Vcoverage[442]);
            } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[441]);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
                ++(vlSelf->__Vcoverage[442]);
            } else {
                ++(vlSelf->__Vcoverage[423]);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata 
                    = (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg);
                ++(vlSelf->__Vcoverage[424]);
            }
            ++(vlSelf->__Vcoverage[443]);
            ++(vlSelf->__Vcoverage[445]);
        } else {
            ++(vlSelf->__Vcoverage[444]);
            ++(vlSelf->__Vcoverage[446]);
        }
    } else {
        ++(vlSelf->__Vcoverage[447]);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata = 0U;
        ++(vlSelf->__Vcoverage[448]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[449]);
    }
    if (vlSelfRef.tb_reg_bank__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[450]);
    }
    ++(vlSelf->__Vcoverage[451]);
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 61, vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata, vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
    }
    if (vlSelfRef.tb_reg_bank__DOT__rst_n) {
        if (vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) {
            if ((0x00000020U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[400]);
                ++(vlSelf->__Vcoverage[401]);
            } else if ((0x00000010U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((8U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else {
                        ++(vlSelf->__Vcoverage[398]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE 
                            = vlSelfRef.tb_reg_bank__DOT__pwdata;
                        ++(vlSelf->__Vcoverage[399]);
                    }
                } else if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else {
                        ++(vlSelf->__Vcoverage[396]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__ 
                            = vlSelfRef.tb_reg_bank__DOT__pwdata;
                        ++(vlSelf->__Vcoverage[397]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else {
                    ++(vlSelf->__Vcoverage[394]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__ 
                        = vlSelfRef.tb_reg_bank__DOT__pwdata;
                    ++(vlSelf->__Vcoverage[395]);
                }
            } else if ((8U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                        ++(vlSelf->__Vcoverage[400]);
                        ++(vlSelf->__Vcoverage[401]);
                    } else {
                        ++(vlSelf->__Vcoverage[392]);
                        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__ 
                            = vlSelfRef.tb_reg_bank__DOT__pwdata;
                        ++(vlSelf->__Vcoverage[393]);
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else {
                    ++(vlSelf->__Vcoverage[390]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME 
                        = vlSelfRef.tb_reg_bank__DOT__pwdata;
                    ++(vlSelf->__Vcoverage[391]);
                }
            } else if ((4U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                    ++(vlSelf->__Vcoverage[400]);
                    ++(vlSelf->__Vcoverage[401]);
                } else {
                    ++(vlSelf->__Vcoverage[388]);
                    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD 
                        = vlSelfRef.tb_reg_bank__DOT__pwdata;
                    ++(vlSelf->__Vcoverage[389]);
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[400]);
                ++(vlSelf->__Vcoverage[401]);
            } else if ((1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[400]);
                ++(vlSelf->__Vcoverage[401]);
            } else {
                ++(vlSelf->__Vcoverage[386]);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg 
                    = (3U & (::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata));
                ++(vlSelf->__Vcoverage[387]);
            }
            ++(vlSelf->__Vcoverage[402]);
            ++(vlSelf->__Vcoverage[404]);
        } else {
            ++(vlSelf->__Vcoverage[403]);
            ++(vlSelf->__Vcoverage[405]);
        }
        if (vlSelfRef.tb_reg_bank__DOT__qei_error) {
            ++(vlSelf->__Vcoverage[414]);
            vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag = 1U;
            ++(vlSelf->__Vcoverage[415]);
        } else {
            if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
                  & (0x20U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) 
                 & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                    >> 1U))) {
                ++(vlSelf->__Vcoverage[406]);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag = 0U;
                ++(vlSelf->__Vcoverage[408]);
            } else {
                ++(vlSelf->__Vcoverage[407]);
                ++(vlSelf->__Vcoverage[409]);
            }
            if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
                  & (0x20U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) 
                 & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                    >> 1U))) {
                ++(vlSelf->__Vcoverage[410]);
            }
            if ((1U & (~ ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                          >> 1U)))) {
                ++(vlSelf->__Vcoverage[411]);
            }
            if ((0x20U != (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[412]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en)))) {
                ++(vlSelf->__Vcoverage[413]);
            }
        }
        ++(vlSelf->__Vcoverage[417]);
        ++(vlSelf->__Vcoverage[419]);
    } else {
        ++(vlSelf->__Vcoverage[416]);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__ = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__ = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__ = 0U;
        vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag = 0U;
        ++(vlSelf->__Vcoverage[418]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[420]);
    }
    if (vlSelfRef.tb_reg_bank__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[421]);
    }
    ++(vlSelf->__Vcoverage[422]);
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 204, vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE, vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 172, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME, vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__period)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 140, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD, vlSelfRef.tb_reg_bank__DOT____Vtogcov__period);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__period 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 364, vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 300, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[2U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 268, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[1U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 236, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[0U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    if ((1U & ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
               ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwm_en)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 134, vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwm_en);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwm_en 
            = (1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg));
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
                    >> 1U) ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_en)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 136, 
                               ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
                                >> 1U), vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_en);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_en 
            = (1U & ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
                     >> 1U));
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 366, vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg;
    }
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__qei_en = 
        (1U & ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
               >> 1U));
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__pwm_en = 
        (1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg));
}

void Vtb_reg_bank___024root___eval_body__nba(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_body__nba\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__0
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_reg_bank__DOT__clk, vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk 
                    = vlSelfRef.tb_reg_bank__DOT__clk;
            }
        }
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__1
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__rst_n) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_reg_bank__DOT__rst_n, vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__rst_n 
                    = vlSelfRef.tb_reg_bank__DOT__rst_n;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 6, vlSelfRef.tb_reg_bank__DOT__psel, vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__psel 
                    = vlSelfRef.tb_reg_bank__DOT__psel;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 9, vlSelfRef.tb_reg_bank__DOT__penable, vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__penable 
                    = vlSelfRef.tb_reg_bank__DOT__penable;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 12, vlSelfRef.tb_reg_bank__DOT__pwrite, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwrite 
                    = vlSelfRef.tb_reg_bank__DOT__pwrite;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__paddr) 
                        ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr)))) {
                VL_COV_TOGGLE_CHG_ST_I(6, vlSelf->__Vcoverage + 15, vlSelfRef.tb_reg_bank__DOT__paddr, vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__paddr 
                    = vlSelfRef.tb_reg_bank__DOT__paddr;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                        ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 28, vlSelfRef.tb_reg_bank__DOT__pwdata, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__pwdata 
                    = vlSelfRef.tb_reg_bank__DOT__pwdata;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_position) 
                        ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 95, vlSelfRef.tb_reg_bank__DOT__qei_position, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_position 
                    = vlSelfRef.tb_reg_bank__DOT__qei_position;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_direction) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 128, vlSelfRef.tb_reg_bank__DOT__qei_direction, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_direction 
                    = vlSelfRef.tb_reg_bank__DOT__qei_direction;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__qei_error) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 131, vlSelfRef.tb_reg_bank__DOT__qei_error, vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__qei_error 
                    = vlSelfRef.tb_reg_bank__DOT__qei_error;
            }
            if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
                  & (::IData)(vlSelfRef.tb_reg_bank__DOT__penable)) 
                 & (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite))) {
                ++(vlSelf->__Vcoverage[374]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)))) {
                ++(vlSelf->__Vcoverage[375]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__penable)))) {
                ++(vlSelf->__Vcoverage[376]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__psel)))) {
                ++(vlSelf->__Vcoverage[377]);
            }
            if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
                  & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__penable))) 
                 & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)))) {
                ++(vlSelf->__Vcoverage[378]);
            }
            if (vlSelfRef.tb_reg_bank__DOT__pwrite) {
                ++(vlSelf->__Vcoverage[379]);
            }
            if (vlSelfRef.tb_reg_bank__DOT__penable) {
                ++(vlSelf->__Vcoverage[380]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__psel)))) {
                ++(vlSelf->__Vcoverage[381]);
            }
        }
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[6U] = 1U;
        Vtb_reg_bank___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[7U] = 1U;
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en 
                = ((~ ((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
                       | (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite))) 
                   & (::IData)(vlSelfRef.tb_reg_bank__DOT__psel));
            vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en 
                = ((::IData)(vlSelfRef.tb_reg_bank__DOT__psel) 
                   & ((::IData)(vlSelfRef.tb_reg_bank__DOT__penable) 
                      & (::IData)(vlSelfRef.tb_reg_bank__DOT__pwrite)));
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 372, vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en 
                    = vlSelfRef.tb_reg_bank__DOT__dut__DOT__rd_en;
            }
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 370, vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en);
                vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en 
                    = vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en;
            }
            if ((((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
                  & (0U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) 
                 & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                    >> 2U))) {
                ++(vlSelf->__Vcoverage[382]);
            }
            if ((1U & (~ ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                          >> 2U)))) {
                ++(vlSelf->__Vcoverage[383]);
            }
            if ((0U != (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr))) {
                ++(vlSelf->__Vcoverage[384]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en)))) {
                ++(vlSelf->__Vcoverage[385]);
            }
            vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear 
                = ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__wr_en) 
                   & ((0U == (::IData)(vlSelfRef.tb_reg_bank__DOT__paddr)) 
                      & ((::IData)(vlSelfRef.tb_reg_bank__DOT__pwdata) 
                         >> 2U)));
            if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear) 
                 ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 138, vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear);
                vlSelfRef.tb_reg_bank__DOT____Vtogcov__pos_clear 
                    = vlSelfRef.tb_reg_bank__DOT__dut__DOT__pos_clear;
            }
        }
    }
}

void Vtb_reg_bank___024root___timing_ready(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___timing_ready\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.ready(
                                                              "@(negedge tb_reg_bank.clk)");
    }
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.ready(
                                                              "@(posedge tb_reg_bank.clk)");
    }
}

void Vtb_reg_bank___024root___timing_resume(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___timing_resume\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.moveToResumeQueue(
                                                                      "@(negedge tb_reg_bank.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.moveToResumeQueue(
                                                                      "@(posedge tb_reg_bank.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.resume(
                                                           "@(negedge tb_reg_bank.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.resume(
                                                           "@(posedge tb_reg_bank.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_reg_bank___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_reg_bank___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0(Vtb_reg_bank___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root____VbeforeTrig_h38bd04e7__0\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_reg_bank__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0 
        = vlSelfRef.tb_reg_bank__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0(Vtb_reg_bank___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root____VbeforeTrig_h38bd0222__0\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_reg_bank__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0 
        = vlSelfRef.tb_reg_bank__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd0222__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h38bd04e7__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_reg_bank___024root___eval_debug_assertions(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_debug_assertions\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
