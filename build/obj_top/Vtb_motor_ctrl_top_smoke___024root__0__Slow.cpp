// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_motor_ctrl_top_smoke.h for the primary calling header

#include "Vtb_motor_ctrl_top_smoke__pch.h"

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_static(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_static\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pclk = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__presetn = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__paddr = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__errors = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__checks = 0U;
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__q = 0U;
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__d = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14022192248915369263ull);
        vlSelfRef.tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0 = 0U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vtb_motor_ctrl_top_smoke___024root___eval_stl(Vtb_motor_ctrl_top_smoke___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_stl\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_motor_ctrl_top_smoke___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity.fill(1U);
                {
                    // Body
                    // Inlined CFunc: _stl_comb__TOP__0
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata 
                        = (0x0000ffffU & vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwdata);
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en 
                        = (1U & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg) 
                                 >> 1U));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en 
                        = (1U & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next 
                        = (0x0001ffffU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__)));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next 
                        = (0x0001ffffU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__)));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load 
                        = (0x0000ffffU & (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s) 
                                           - (::IData)(1U)) 
                                          & (- (::IData)(
                                                         (0U 
                                                          != (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s))))));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw 
                        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_b) 
                            << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__enc_a));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata 
                        = (((- (::IData)(((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position) 
                                          & ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata) 
                                             >> 0x0000000fU)))) 
                            << 0x00000010U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean 
                        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__) 
                            << 1U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap 
                        = ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter) 
                           >= (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt 
                        = (((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__) 
                            << 0x00000010U) | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en 
                        = ((~ ((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__penable) 
                               | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__pwrite))) 
                           & (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__psel));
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
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s 
                        = (((::QData)((::IData)((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__) 
                                                  << 0x00000010U) 
                                                 | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__)))) 
                            << 0x00000010U) | (::QData)((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__)));
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[0U] 
                        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__;
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[1U] 
                        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__;
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[2U] 
                        = vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__;
                    vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p 
                        = (((::QData)((::IData)((((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__) 
                                                  << 0x00000010U) 
                                                 | (::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__)))) 
                            << 0x00000010U) | (::QData)((::IData)(vlSelfRef.tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__)));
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__stl(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__stl\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__ico(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__ico\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__act(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__act\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__nba(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__nba\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__obs(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__obs\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__react(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__react\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_final(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___eval_final\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__stl\n"); );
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

bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_motor_ctrl_top_smoke___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_motor_ctrl_top_smoke.pclk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_motor_ctrl_top_smoke.pclk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___ctor_var_reset(Vtb_motor_ctrl_top_smoke___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_motor_ctrl_top_smoke___024root___ctor_var_reset\n"); );
    Vtb_motor_ctrl_top_smoke__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16897516720466115629ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 2613266265231768464ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12969202954281830765ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata = 0;
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10789460053100259113ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15345029296909374938ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9692432239301990934ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16124209908990489865ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6785324371408230866ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11951796316124684690ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__ = 0;
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__ = 0;
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8212167119247812909ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2045938374097705099ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15792665033030074171ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16555545784906356550ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15078243744081548305ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15659784017304133024ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 6366531264090884515ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 4920909401899960131ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6474121233603792367ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15706458223340626601ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12461342757609866395ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11446114509000033985ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11284824969641237430ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16501001533269252704ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8736252199594372480ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2770815442194754700ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 12450546773967503696ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4208554697625423499ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18331559180784131444ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16532095227345269392ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9166712705493585623ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5368258678516600970ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4174978641754562128ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4808684565712504616ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15933181772803120976ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9492065655783719256ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16203590875453236202ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16084562595444865701ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17090031744946197499ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15762059810130779308ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8662279732075818361ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16882073945028155970ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3159462890675232512ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2398988019042457973ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 661732232866632314ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8039858814295225219ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16920757771463987319ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10499910275265234611ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9653132648733714014ull);
    VL_UNPACKED_FILL(vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY.data(), sizeof(vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY[0]), 3);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16218058381594975937ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8970798053232380015ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11356282597279920122ull);
    vlSelf->tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 864106808498508941ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 8);
}
