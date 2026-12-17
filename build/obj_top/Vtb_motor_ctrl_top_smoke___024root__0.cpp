// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_motor_ctrl_top_smoke.h for the primary calling header

#include "Vtb_motor_ctrl_top_smoke__pch.h"

VlCoroutine Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VlCoroutine Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__1(Vtb_motor_ctrl_top_smoke___024root* vlSelf);

void Vtb_motor_ctrl_top_smoke___024root___eval_initial(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_initial\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[2U] = 1U;
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("tb_motor_ctrl_top_smoke.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_motor_ctrl_top_smoke___024root___eval_sample(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_sample\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_motor_ctrl_top_smoke___024root___eval_ico(Vtb_motor_ctrl_top_smoke___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_ico\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_motor_ctrl_top_smoke___024root___timing_ready(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
void Vtb_motor_ctrl_top_smoke___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_motor_ctrl_top_smoke___024root___timing_resume(Vtb_motor_ctrl_top_smoke___024root* vlSelf);

bool Vtb_motor_ctrl_top_smoke___024root___eval_act(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_act\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
                                                             | ((((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk;
    }
    Vtb_motor_ctrl_top_smoke___024root___timing_ready(vlSelf);
    Vtb_motor_ctrl_top_smoke___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_motor_ctrl_top_smoke___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_motor_ctrl_top_smoke___024root___timing_resume(vlSelf);
        {
            // Body
            // Inlined CFunc: _eval_body__act
            if ((((3ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[5U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata 
                        = (0x0000ffffU & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw 
                        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b) 
                            << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en 
                        = ((~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                               | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite))) 
                           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en 
                        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel) 
                           & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                              & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite)));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear 
                        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en) 
                           & ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)) 
                              & (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
                                 >> 2U)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_motor_ctrl_top_smoke___024root___eval_inact(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_inact\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_motor_ctrl_top_smoke.sv", 5, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_motor_ctrl_top_smoke___024root___nba_sequent__TOP__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
void Vtb_motor_ctrl_top_smoke___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_motor_ctrl_top_smoke___024root___eval_nba(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_nba\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[6U] = 1U;
                Vtb_motor_ctrl_top_smoke___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity[7U] = 1U;
                {
                    // Body
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata 
                        = (0x0000ffffU & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw 
                        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b) 
                            << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en 
                        = ((~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                               | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite))) 
                           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en 
                        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel) 
                           & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                              & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite)));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear 
                        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en) 
                           & ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)) 
                              & (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
                                 >> 2U)));
                }
            }
        }
        Vtb_motor_ctrl_top_smoke___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_motor_ctrl_top_smoke___024root___eval_obs(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_obs\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_motor_ctrl_top_smoke___024root___eval_react(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_react\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_motor_ctrl_top_smoke___024root___eval_postponed(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_postponed\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf, const char* __VeventDescription);
void Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf, const char* __VeventDescription);
extern const ::VlUnpacked<::CData/*1:0*/, 4> Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0;

VlCoroutine Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16;
    ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_1;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_2;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_3;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_4;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_5;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_8;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_10;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_11;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_12;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_13;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_14;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_17;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_19;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_20;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_21;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_22;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_23;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_26;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_29;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_32;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_33;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_34;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_35;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_36;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_37;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_38;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_39;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_40;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_41;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_42;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_43;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_44;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_46;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_47;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_48;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_49;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_50;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_53;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_55;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_56;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_57;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_58;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_59;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_62;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_64;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_65;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_66;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_67;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_68;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_71;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_73;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_74;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_75;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_76;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_77;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_80;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_82;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_83;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_84;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_85;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_86;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_89;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_91;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_92;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_93;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_94;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_95;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_98;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_99;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_100;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_103;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_104;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_105;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_106;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_107;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_108;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111;
    ::CData/*1:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_112;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_114;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_115;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_116;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_117;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_118;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_121;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_123;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_124;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_125;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_126;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_127;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_130;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_131;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_132;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_133;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136;
    ::CData/*1:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_137;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_139;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_140;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_141;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_142;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_143;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_146;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_148;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_149;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_150;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_151;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_152;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_155;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_157;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_158;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_159;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_160;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_161;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_164;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_166;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_167;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_168;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_169;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_170;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_173;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_174;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_175;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_177;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_178;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_179;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_180;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_181;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_184;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_185;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_186;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_187;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190;
    ::CData/*1:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_191;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_192;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_193;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_195;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_196;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_197;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_198;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_199;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_202;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_204;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_205;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_206;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_207;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_208;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_211;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_212;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_213;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_214;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217;
    ::CData/*1:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_218;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_220;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_221;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_222;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_223;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_224;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_227;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_228;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_229;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_230;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_231;
    ::CData/*0:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_232;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235;
    ::CData/*1:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_236;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_238;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_239;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_240;
    ::CData/*5:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_241;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_242;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244;
    ::IData/*31:0*/ __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_245;
    // Body
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16 = 0;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_1 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_2 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_3 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_4 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_5 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_8 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_10 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_11 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_12 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_13 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_14 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_17 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_19 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_20 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_21 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_22 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_23 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_26 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_29 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_32 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_33 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_34 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_35 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_36 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_37 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_38 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_39 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_40 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_41 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_42 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_43 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_44 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_46 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_47 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_48 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_49 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_50 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_53 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_55 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_56 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_57 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_58 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_59 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_62 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_64 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_65 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_66 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_67 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_68 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_71 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_73 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_74 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_75 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_76 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_77 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_80 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_82 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_83 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_84 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_85 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_86 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_89 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_91 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_92 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_93 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_94 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_95 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_98 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_99 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_100 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_103 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_104 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_105 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_106 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_107 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_108 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_112 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_114 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_115 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_116 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_117 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_118 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_121 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_123 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_124 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_125 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_126 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_127 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_130 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_131 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_132 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_133 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_137 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_139 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_140 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_141 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_142 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_143 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_146 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_148 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_149 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_150 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_151 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_152 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_155 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_157 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_158 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_159 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_160 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_161 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_164 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_166 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_167 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_168 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_169 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_170 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_173 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_174 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_175 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_177 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_178 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_179 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_180 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_181 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_184 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_185 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_186 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_187 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_191 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_192 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_193 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_195 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_196 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_197 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_198 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_199 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_202 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_204 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_205 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_206 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_207 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_208 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_211 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_212 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_213 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_214 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_218 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_220 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_221 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_222 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_223 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_224 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_227 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_228 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_229 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_230 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_231 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_232 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_236 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_238 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_239 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_240 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_241 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_242 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_245 = 0;
    vlSelfRef.__Vactivity[3U] = 1U;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 = 3U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         86);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_4__DOT____Vrepeat3 
               - (::IData)(1U));
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn = 1U;
    VL_WRITEF_NX("--- 1. reset values / APB plumbing ---\n",0);
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_2 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_1 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_0 = "CTRL reset"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_3 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_4 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_1;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_5 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_4;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_5 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_3 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_5;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_8 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_2;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_3;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_6 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_0;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_8)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_6)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_8
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_6)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_7);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_11 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_10 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_9 = "POSITION reset"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_12 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_13 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_10;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_14 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_13;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_14 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_12 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_14;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_17 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_11;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_12;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_15 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_9;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_17)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_15)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_17
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_15)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_16);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_20 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_19 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_18 = "STATUS reset"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_21 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_22 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_19;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_23 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_22;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_23 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_21 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_23;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_26 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_20;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_21;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_24 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_18;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_26)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_24)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_26
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_24)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_25);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_29 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28 = 1U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_27 = "pready"s;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_29)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_27)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_29
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_27)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_28);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_32 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_30 = "pslverr"s;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_32)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_30)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_32
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_30)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_31);
    }
    VL_WRITEF_NX("--- 2. register write/read-back ---\n",0);
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_34 = 0xdead0009U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_33 = 4U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_33;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_34;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_36 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_35 = 8U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_35;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_36;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_38 = 3U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_37 = 0x0cU;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_37;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_38;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_40 = 5U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_39 = 0x10U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_39;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_40;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_42 = 0x0000000aU;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_41 = 0x14U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_41;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_42;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_44 = 4U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_43 = 0x18U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_43;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_44;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_47 = 9U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_46 = 4U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_45 = "PWM_PERIOD"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_48 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_49 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_46;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_50 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_49;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_50 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_48 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_50;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_53 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_47;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_48;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_51 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_45;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_53)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_51)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_53
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_51)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_52);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_56 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_55 = 8U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_54 = "PWM_DEADTIME"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_57 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_58 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_55;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_59 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_58;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_59 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_57 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_59;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_62 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_56;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_57;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_60 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_54;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_62)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_60)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_62
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_60)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_61);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_65 = 3U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_64 = 0x0cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_63 = "PWM_DUTY0"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_66 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_67 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_64;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_68 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_67;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_68 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_66 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_68;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_71 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_65;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_66;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_69 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_63;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_71)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_69)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_71
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_69)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_70);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_74 = 5U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_73 = 0x10U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_72 = "PWM_DUTY1"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_75 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_76 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_73;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_77 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_76;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_77 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_75 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_77;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_80 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_74;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_75;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_78 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_72;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_80)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_78)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_80
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_78)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_79);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_83 = 0x0000000aU;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_82 = 0x14U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_81 = "PWM_DUTY2"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_84 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_85 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_82;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_86 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_85;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_86 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_84 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_86;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_89 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_83;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_84;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_87 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_81;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_89)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_87)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_89
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_87)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_88);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_92 = 4U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_91 = 0x18U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_90 = "QEI_DEBOUNCE"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_93 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_94 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_91;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_95 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_94;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_95 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_93 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_95;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_98 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_92;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_93;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_96 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_90;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_98)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_96)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_98
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_96)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_97);
    }
    VL_WRITEF_NX("--- 3. PWM: duty repack + dead time (period = 10 clocks) ---\n",0);
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_100 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_99 = 0U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_99;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_100;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 = 0x00000028U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                       "@(posedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         112);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_5__DOT____Vrepeat4 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch = 0U;
    while (VL_GTS_III(32, 3U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi = 0U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0x00000064U;
        while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                           "@(posedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             115);
            vlSelfRef.__Vactivity[3U] = 1U;
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi 
                = (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi 
                   + (::IData)(((2U >= (3U & tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch)) 
                                && (1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h) 
                                          >> (3U & tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch))))));
            tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5 
                = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk1_6__DOT____Vrepeat5 
                   - (::IData)(1U));
        }
        __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_103 
            = ((0U == tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch)
                ? 0x00000014U : ((1U == tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch)
                                  ? 0x00000028U : 0x00000064U));
        __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi;
        VL_SFORMAT_NX(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_101
                      ,"pwm_h[%0d] high clks/100",1
                      , '~',32,tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch);
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
        if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102 
             != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_103)) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
                = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
            VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                         , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_101)
                         , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102
                         , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_103
                         , '#',64,VL_TIME_UNITED_Q(1000));
        } else {
            VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_101)
                         , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_102);
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch 
            = ((::IData)(1U) + tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk2__DOT__ch);
    }
    VL_WRITEF_NX("--- 4. QEI: bouncy CW then CCW rotation ---\n",0);
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_105 = 3U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_104 = 0U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_104;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_105;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6)) {
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_108 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_107 = 0x0000000cU;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_106 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_112 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)];
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 
            ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_106)
              ? VL_MODDIVS_III(32, ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U))
              : VL_MODDIVS_III(32, ((::IData)(3U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U)));
        if (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_108) {
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109 = 3U;
            while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109)) {
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                59);
                vlSelfRef.__Vactivity[3U] = 1U;
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                       [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110 = 2U;
                while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110)) {
                    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                60);
                    vlSelfRef.__Vactivity[3U] = 1U;
                    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110 
                        = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_110 
                           - (::IData)(1U));
                }
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_112) 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & (::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_112));
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                62);
                vlSelfRef.__Vactivity[3U] = 1U;
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109 
                    = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_109 
                       - (::IData)(1U));
            }
        }
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         65);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
            = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                     [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                     >> 1U));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
            = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111 
            = __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_107;
        while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             66);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111 
                = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_111 
                   - (::IData)(1U));
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_7__DOT____Vrepeat6 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         125);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_8__DOT____Vrepeat7 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_115 = 0x0000000aU;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_114 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_113 = "POSITION after +10"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_116 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_117 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_114;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_118 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_117;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_118 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_116 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_118;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_121 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_115;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_116;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_119 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_113;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_121)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_119)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_121
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_119)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_120);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_124 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_123 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_122 = "STATUS dir=CW"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_125 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_126 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_123;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_127 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_126;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_127 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_125 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_127;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_130 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_124;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_125;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_128 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_122;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_130)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_128)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_130
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_128)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_129);
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8 = 0x00000019U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8)) {
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_133 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_132 = 0x0000000cU;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_131 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_137 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)];
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 
            ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_131)
              ? VL_MODDIVS_III(32, ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U))
              : VL_MODDIVS_III(32, ((::IData)(3U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U)));
        if (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_133) {
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134 = 3U;
            while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134)) {
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                59);
                vlSelfRef.__Vactivity[3U] = 1U;
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                       [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135 = 2U;
                while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135)) {
                    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                60);
                    vlSelfRef.__Vactivity[3U] = 1U;
                    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135 
                        = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_135 
                           - (::IData)(1U));
                }
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_137) 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & (::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_137));
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                62);
                vlSelfRef.__Vactivity[3U] = 1U;
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134 
                    = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_134 
                       - (::IData)(1U));
            }
        }
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         65);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
            = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                     [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                     >> 1U));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
            = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136 
            = __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_132;
        while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             66);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136 
                = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_136 
                   - (::IData)(1U));
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_9__DOT____Vrepeat8 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         129);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_10__DOT____Vrepeat9 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_140 = 0xfffffff1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_139 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_138 = "POSITION -15 (sext)"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_141 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_142 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_139;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_143 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_142;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_143 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_141 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_143;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_146 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_140;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_141;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_144 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_138;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_146)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_144)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_146
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_144)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_145);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_149 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_148 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_147 = "STATUS dir=CCW"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_150 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_151 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_148;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_152 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_151;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_152 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_150 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_152;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_155 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_149;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_150;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_153 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_147;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_155)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_153)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_155
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_153)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_154);
    }
    VL_WRITEF_NX("--- 5. Illegal jump -> sticky error, ONE W1C write clears it ---\n",0);
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     134);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a = 
        (1U & (~ (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                  [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                  >> 1U)));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b = 
        (1U & (~ Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = VL_MODDIVS_III(32, 
                                                               ((::IData)(2U) 
                                                                + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U));
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10 = 0x00000014U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         136);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_11__DOT____Vrepeat10 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_158 = 2U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_157 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_156 = "STATUS error set"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_159 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_160 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_157;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_161 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_160;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_161 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_159 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_161;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_164 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_158;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_159;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_162 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_156;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_164)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_162)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_164
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_162)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_163);
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11 = 0x00000032U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         138);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_12__DOT____Vrepeat11 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_167 = 2U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_166 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_165 = "STATUS error sticky"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_168 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_169 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_166;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_170 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_169;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_170 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_168 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_170;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_173 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_167;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_168;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_171 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_165;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_173)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_171)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_173
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_171)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_172);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_175 = 2U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_174 = 0x20U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_174;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_175;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_178 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_177 = 0x20U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_176 = "STATUS after 1 clear"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_179 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_180 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_177;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_181 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_180;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_181 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_179 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_181;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_184 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_178;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_179;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_182 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_176;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_184)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_182)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_184
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_182)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_183);
    }
    VL_WRITEF_NX("--- 6. pos_clear (W1P) keeps QEI enabled ---\n",0);
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12 = 3U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12)) {
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_187 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_186 = 0x0000000cU;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_185 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_191 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)];
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 
            ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_185)
              ? VL_MODDIVS_III(32, ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U))
              : VL_MODDIVS_III(32, ((::IData)(3U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U)));
        if (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_187) {
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188 = 3U;
            while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188)) {
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                59);
                vlSelfRef.__Vactivity[3U] = 1U;
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                       [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189 = 2U;
                while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189)) {
                    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                60);
                    vlSelfRef.__Vactivity[3U] = 1U;
                    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189 
                        = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_189 
                           - (::IData)(1U));
                }
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_191) 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & (::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_191));
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                62);
                vlSelfRef.__Vactivity[3U] = 1U;
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188 
                    = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_188 
                       - (::IData)(1U));
            }
        }
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         65);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
            = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                     [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                     >> 1U));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
            = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190 
            = __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_186;
        while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             66);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190 
                = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_190 
                   - (::IData)(1U));
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_13__DOT____Vrepeat12 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         145);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_14__DOT____Vrepeat13 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_193 = 7U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_192 = 0U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_192;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_193;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_196 = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_195 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_194 = "POSITION cleared"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_197 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_198 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_195;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_199 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_198;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_199 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_197 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_199;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_202 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_196;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_197;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_200 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_194;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_202)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_200)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_202
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_200)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_201);
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_205 = 3U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_204 = 0U;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_203 = "CTRL (bit2 not RB)"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_206 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_207 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_204;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_208 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_207;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_208 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_206 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_208;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_211 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_205;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_206;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_209 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_203;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_211)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_209)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_211
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_209)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_210);
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14 = 2U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14)) {
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_214 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_213 = 0x0000000cU;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_212 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_218 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)];
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 
            ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_212)
              ? VL_MODDIVS_III(32, ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U))
              : VL_MODDIVS_III(32, ((::IData)(3U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U)));
        if (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_214) {
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215 = 3U;
            while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215)) {
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                59);
                vlSelfRef.__Vactivity[3U] = 1U;
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                       [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216 = 2U;
                while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216)) {
                    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                60);
                    vlSelfRef.__Vactivity[3U] = 1U;
                    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216 
                        = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_216 
                           - (::IData)(1U));
                }
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_218) 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & (::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_218));
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                62);
                vlSelfRef.__Vactivity[3U] = 1U;
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215 
                    = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_215 
                       - (::IData)(1U));
            }
        }
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         65);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
            = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                     [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                     >> 1U));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
            = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217 
            = __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_213;
        while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             66);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217 
                = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_217 
                   - (::IData)(1U));
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_15__DOT____Vrepeat14 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         150);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_16__DOT____Vrepeat15 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_221 = 2U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_220 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_219 = "POSITION counts on"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_222 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_223 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_220;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_224 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_223;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_224 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_222 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_224;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_227 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_221;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_222;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_225 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_219;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_227)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_225)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_227
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_225)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_226);
    }
    VL_WRITEF_NX("--- 7. qei_en = 0 freezes position ---\n",0);
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_229 = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_228 = 0U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     22);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__a_228;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_write__d_229;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     23);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     24);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16 = 4U;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16)) {
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_232 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_231 = 0x0000000cU;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_230 = 1U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235 = 0U;
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_236 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
            [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)];
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 
            ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__cw_230)
              ? VL_MODDIVS_III(32, ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U))
              : VL_MODDIVS_III(32, ((::IData)(3U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q), (::IData)(4U)));
        if (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__bounce_232) {
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233 = 3U;
            while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233)) {
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                59);
                vlSelfRef.__Vactivity[3U] = 1U;
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                             [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                       [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234 = 2U;
                while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234)) {
                    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                60);
                    vlSelfRef.__Vactivity[3U] = 1U;
                    __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234 
                        = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT__unnamedblk1_2__DOT____Vrepeat1_234 
                           - (::IData)(1U));
                }
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
                    = (1U & ((::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_236) 
                             >> 1U));
                vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
                    = (1U & (::IData)(__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__prev_236));
                Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                               "@(negedge tb_motor_ctrl_top_smoke.pclk)");
                co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                                nullptr, 
                                                                                "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                                "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                                62);
                vlSelfRef.__Vactivity[3U] = 1U;
                __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233 
                    = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_1__DOT____Vrepeat0_233 
                       - (::IData)(1U));
            }
        }
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         65);
        vlSelfRef.__Vactivity[3U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a 
            = (1U & (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
                     [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)] 
                     >> 1U));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b 
            = (1U & Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_0
               [(3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q)]);
        __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235 
            = __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__hold_231;
        while (VL_LTS_III(32, 0U, __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235)) {
            Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                             "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                             66);
            vlSelfRef.__Vactivity[3U] = 1U;
            __Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235 
                = (__Vtask_tb_motor_ctrl_top_smoke__DOT__enc_step__unnamedblk1_3__DOT____Vrepeat2_235 
                   - (::IData)(1U));
        }
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_17__DOT____Vrepeat16 
               - (::IData)(1U));
    }
    tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17)) {
        Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                       "@(negedge tb_motor_ctrl_top_smoke.pclk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                         156);
        vlSelfRef.__Vactivity[3U] = 1U;
        tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17 
            = (tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__unnamedblk1_18__DOT____Vrepeat17 
               - (::IData)(1U));
    }
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_239 = 2U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_238 = 0x1cU;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_237 = "POSITION frozen"s;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_240 = 0;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_241 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__a_238;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_242 = 0;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     28);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__a_241;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     29);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 1U;
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(vlSelf, 
                                                                   "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     30);
    vlSelfRef.__Vactivity[3U] = 1U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_242 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(vlSelf, 
                                                                   "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_motor_ctrl_top_smoke.pclk)", 
                                                                     "tb/tb_motor_ctrl_top_smoke.sv", 
                                                                     31);
    vlSelfRef.__Vactivity[3U] = 1U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_240 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__apb_read__d_242;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_245 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__exp_239;
    __Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244 
        = __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__d_240;
    vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_243 
        = vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_237;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks 
        = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks);
    if ((__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244 
         != __Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_245)) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)\n",5, 'T',-9
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_243)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__exp_245
                     , '#',64,VL_TIME_UNITED_Q(1000));
    } else {
        VL_WRITEF_NX("ok   %-22s 0x%08h\n",2, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_243)
                     , '#',32,__Vtask_tb_motor_ctrl_top_smoke__DOT__check__got_244);
    }
    VL_WRITEF_NX("tb_motor_ctrl_top_smoke: %0d checks, %0d errors\n",2
                 , '~',32,vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks
                 , '~',32,vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
    if ((0U == vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
    }
    VL_FINISH_MT("tb/tb_motor_ctrl_top_smoke.sv", 162, "");
    co_return;
}

VlCoroutine Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__1(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[4U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_motor_ctrl_top_smoke.sv", 
                                                         16);
        vlSelfRef.__Vactivity[4U] = 1U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk 
            = (1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk)));
    }
    co_return;
}

bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__ico\n"); );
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

bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act\n"); );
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

extern const ::VlUnpacked<::CData/*0:0*/, 128> Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_3;
extern const ::VlUnpacked<::CData/*0:0*/, 128> Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_4;
extern const ::VlUnpacked<::CData/*0:0*/, 128> Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_2;

void Vtb_motor_ctrl_top_smoke___024root___nba_sequent__TOP__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___nba_sequent__TOP__0\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*6:0*/ __Vtableidx_0;
    ::CData/*6:0*/ __Vtableidx_1;
    ::SData/*15:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4;
    ::CData/*0:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9;
    ::CData/*0:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11;
    ::SData/*15:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19;
    ::SData/*15:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23;
    ::SData/*15:0*/ __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25;
    // Body
    __Vtableidx_0 = 0;
    __Vtableidx_1 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25 = 0;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__;
    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
                      & (0U != ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h) 
                                & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l))))))) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors 
            = ((::IData)(1U) + vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors);
        VL_WRITEF_NX("FAIL shoot-through pwm_h=%b pwm_l=%b (t=%0t)\n",4, 'T',-9
                     , '#',3,vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h
                     , '#',3,(::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l)
                     , '#',64,VL_TIME_UNITED_Q(1000));
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter 
        = ((1U & (((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn)) 
                   | (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg))) 
                  | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap)))
            ? 0U : (0x0000ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter))));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h 
        = ((6U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h)) 
           | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
              && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                            | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw) 
                               != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d))))) 
                  && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt)) 
                      && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw)))));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h 
        = ((5U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h)) 
           | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
               && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                             | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw) 
                                != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d))))) 
                   && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt)) 
                       && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw)))) 
              << 1U));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h 
        = ((3U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h)) 
           | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
               && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                             | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw) 
                                != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d))))) 
                   && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt)) 
                       && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw)))) 
              << 2U));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l 
        = ((6U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l)) 
           | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
              && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                            | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw) 
                               != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d))))) 
                  && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt)) 
                      && (1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw)))))));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l 
        = ((5U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l)) 
           | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
               && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                             | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw) 
                                != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d))))) 
                   && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt)) 
                       && (1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw)))))) 
              << 1U));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l 
        = ((3U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l)) 
           | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
               && ((1U & (~ ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                             | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw) 
                                != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d))))) 
                   && ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt)) 
                       && (1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw)))))) 
              << 2U));
    if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) {
        if ((1U & ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                   | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d))))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load;
        } else if ((0U != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
        }
        if ((1U & ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                   | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d))))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load;
        } else if ((0U != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
        }
        if ((1U & ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                   | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d))))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load;
        } else if ((0U != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
        }
        if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 = 0U;
        } else if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg))) {
            if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins))) {
                if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins))) {
                    if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                        if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins)))) {
                            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                                = (0x0000ffffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count)));
                        }
                    } else if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count) 
                                              - (::IData)(1U)));
                    }
                } else if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count) 
                                              - (::IData)(1U)));
                    }
                } else if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins)))) {
                    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                        = (0x0000ffffU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count)));
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins))) {
                if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                    if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                            = (0x0000ffffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count)));
                    }
                } else if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins)))) {
                    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count) 
                                          - (::IData)(1U)));
                }
            } else if ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins)))) {
                    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count) 
                                          - (::IData)(1U)));
                }
            } else if ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins))) {
                __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 
                    = (0x0000ffffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count)));
            }
        }
        if ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))) {
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9 
                = (1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2));
            __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11 
                = (1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2) 
                         >> 1U));
        } else {
            if (((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2)) 
                 != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__))) {
                if (((0x0001ffffU & ((::IData)(1U) 
                                     + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__))) 
                     >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))) {
                    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9 
                        = (1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2));
                }
            }
            if (((1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2) 
                        >> 1U)) != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__))) {
                if (((0x0001ffffU & ((::IData)(1U) 
                                     + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__))) 
                     >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))) {
                    __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11 
                        = (1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2) 
                                 >> 1U));
                }
            }
        }
        if ((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel) 
              & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable))) 
             & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite)))) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position 
                = (0x1cU == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr));
        }
        if ((1U & ((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)) 
                   | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap)))) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME;
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD;
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__ 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__;
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__ 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__;
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__ 
                = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__;
        }
        if (((~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                 | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite))) 
             & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel))) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata 
                = ((0x00000020U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                    ? ((0x00000010U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                        ? 0U : ((8U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                 ? 0U : ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                          ? 0U : ((2U 
                                                   & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                                    ? 0U
                                                    : 
                                                   (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag) 
                                                     << 1U) 
                                                    | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir)))))))
                    : ((0x00000010U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                        ? ((8U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                            ? ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                ? ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count)))
                                : ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))))
                            : ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                ? ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__)))
                                : ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__)))))
                        : ((8U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                            ? ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                ? ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__)))
                                : ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME))))
                            : ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                ? ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD)))
                                : ((2U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                    ? 0U : ((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))
                                             ? 0U : (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg)))))));
        }
    } else {
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19 = 0U;
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23 = 0U;
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25 = 0U;
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4 = 0U;
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9 = 0U;
        __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11 = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__ = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__ = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__ = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata = 0U;
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count_4;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load 
        = (0x0000ffffU & (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s) 
                           - (::IData)(1U)) & (- (::IData)(
                                                           (0U 
                                                            != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s))))));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter) 
           >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s 
        = (((::QData)((::IData)((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__) 
                                  << 0x00000010U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__)))) 
            << 0x00000010U) | (::QData)((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__)));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_19;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_23;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_25;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata 
        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                             >> 0x0000000fU)))) << 0x00000010U) 
           | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
    __Vtableidx_1 = ((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins) 
                       << 5U) | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins) 
                                 << 3U)) | ((4U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg) 
                                                   << 1U)) 
                                            | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear) 
                                                << 1U) 
                                               | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn))));
    if (Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_3
        [__Vtableidx_1]) {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir 
            = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_4
            [__Vtableidx_1];
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
           && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
           && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) 
           && (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__ 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn)
            ? ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))
                ? 0U : (((1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2)) 
                         == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__))
                         ? 0U : ((vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
                                  >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))
                                  ? 0U : (0x0000ffffU 
                                          & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next))))
            : 0U);
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__)));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__ 
        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn)
            ? ((0U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))
                ? 0U : (((1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2) 
                                >> 1U)) == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__))
                         ? 0U : ((vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
                                  >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE))
                                  ? 0U : (0x0000ffffU 
                                          & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next))))
            : 0U);
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
        = (0x0001ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__)));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt 
        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__) 
            << 0x00000010U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__));
    if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) {
        if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en) {
            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                          >> 5U)))) {
                if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                              >> 4U)))) {
                    if ((8U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                        if ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__ 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                    }
                    if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                  >> 3U)))) {
                        if ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                    }
                }
                if ((0x00000010U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                  >> 3U)))) {
                        if ((4U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__ 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                        if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__ 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                    }
                }
            }
        }
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[2U] 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[1U] 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__;
    } else {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__ = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[2U] 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__ = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[1U] 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__ = 0U;
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[0U] 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p 
        = (((::QData)((::IData)((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__) 
                                  << 0x00000010U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__)))) 
            << 0x00000010U) | (::QData)((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__)));
    __Vtableidx_0 = ((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins) 
                       << 5U) | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins) 
                                 << 3U)) | ((4U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg) 
                                                   << 1U)) 
                                            | (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear) 
                                                << 1U) 
                                               | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn))));
    if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn) {
        if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag = 1U;
        } else if ((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en) 
                     & (0x20U == (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) 
                    & (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata 
                       >> 1U))) {
            vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag = 0U;
        }
        if (vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en) {
            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                          >> 5U)))) {
                if ((0x00000010U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                    if ((8U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE 
                                        = (0x0000ffffU 
                                           & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                    }
                }
                if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                              >> 4U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                  >> 3U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr)))) {
                                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg 
                                        = (3U & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                                }
                            }
                        }
                    }
                }
            }
        }
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1 
            = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b) 
                << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a));
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins 
            = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins 
            = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__) 
                << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__));
    } else {
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2 = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1 = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins = 0U;
    }
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err 
        = Vtb_motor_ctrl_top_smoke__ConstPool__CONSARRAY_2
        [__Vtableidx_0];
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en 
        = (1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg) 
                 >> 1U));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en 
        = (1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw 
        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter) 
            < (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__)) 
           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw 
        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter) 
            < (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__)) 
           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw 
        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter) 
            < (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__)) 
           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg));
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__ 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET___9;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__ 
        = __Vdly__tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET___11;
    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean 
        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__) 
            << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__));
}

void Vtb_motor_ctrl_top_smoke___024root___timing_ready(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___timing_ready\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.ready(
                                                              "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    }
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.ready(
                                                              "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    }
}

void Vtb_motor_ctrl_top_smoke___024root___timing_resume(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___timing_resume\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.moveToResumeQueue(
                                                                      "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.moveToResumeQueue(
                                                                      "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.resume(
                                                           "@(negedge tb_motor_ctrl_top_smoke.pclk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.resume(
                                                           "@(posedge tb_motor_ctrl_top_smoke.pclk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_motor_ctrl_top_smoke___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_motor_ctrl_top_smoke___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h62009f98__0\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0(Vtb_motor_ctrl_top_smoke___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root____VbeforeTrig_h6200b3d1__0\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0)) 
                                       << 1U) | ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0 
        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6200b3d1__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h62009f98__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_motor_ctrl_top_smoke___024root___eval_debug_assertions(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_debug_assertions\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
