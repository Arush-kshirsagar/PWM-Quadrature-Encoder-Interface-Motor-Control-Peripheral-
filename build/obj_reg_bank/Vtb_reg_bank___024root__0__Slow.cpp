// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_reg_bank.h for the primary calling header

#include "Vtb_reg_bank__pch.h"

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_static(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_static\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity.fill(1U);
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_reg_bank__DOT__clk = 0U;
        ++(vlSelf->__Vcoverage[2]);
        vlSelfRef.tb_reg_bank__DOT__rst_n = 0U;
        ++(vlSelf->__Vcoverage[5]);
        vlSelfRef.tb_reg_bank__DOT__psel = 0U;
        ++(vlSelf->__Vcoverage[8]);
        vlSelfRef.tb_reg_bank__DOT__penable = 0U;
        ++(vlSelf->__Vcoverage[11]);
        vlSelfRef.tb_reg_bank__DOT__pwrite = 0U;
        ++(vlSelf->__Vcoverage[14]);
        vlSelfRef.tb_reg_bank__DOT__paddr = 0U;
        ++(vlSelf->__Vcoverage[27]);
        vlSelfRef.tb_reg_bank__DOT__pwdata = 0U;
        ++(vlSelf->__Vcoverage[60]);
        vlSelfRef.tb_reg_bank__DOT__qei_position = 0U;
        ++(vlSelf->__Vcoverage[127]);
        vlSelfRef.tb_reg_bank__DOT__qei_direction = 0U;
        ++(vlSelf->__Vcoverage[130]);
        vlSelfRef.tb_reg_bank__DOT__qei_error = 0U;
        ++(vlSelf->__Vcoverage[133]);
        vlSelfRef.tb_reg_bank__DOT__errors = 0U;
        ++(vlSelf->__Vcoverage[332]);
        vlSelfRef.tb_reg_bank__DOT__checks = 0U;
        ++(vlSelf->__Vcoverage[333]);
        vlSelfRef.tb_reg_bank__DOT__clr_cycles = 0U;
        ++(vlSelf->__Vcoverage[334]);
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13572005895546173208ull);
        VL_UNPACKED_FILL(vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model.data(), sizeof(vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__model[0]), 6);
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__d = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17346533224697181955ull);
        vlSelfRef.tb_reg_bank__DOT__unnamedblk1__DOT__a = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0 = 0U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_reg_bank___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtb_reg_bank___024root___stl_comb__TOP__0(Vtb_reg_bank___024root* vlSelf);

VL_ATTR_COLD bool Vtb_reg_bank___024root___eval_stl(Vtb_reg_bank___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_stl\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_reg_bank___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_reg_bank___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vactivity.fill(1U);
                Vtb_reg_bank___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__stl(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__stl\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_reg_bank___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__ico(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__ico\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_reg_bank___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__act(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__act\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_reg_bank___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__nba(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__nba\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_reg_bank___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__obs(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__obs\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__react(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_dump_triggers__react\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_reg_bank___024root___eval_final(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___eval_final\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_reg_bank___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_reg_bank___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_reg_bank___024root___stl_comb__TOP__0(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___stl_comb__TOP__0\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__pready)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 93, 1U, vlSelfRef.tb_reg_bank__DOT____Vtogcov__pready);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__pready = 1U;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__clk) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_reg_bank__DOT__clk, vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__clk 
            = vlSelfRef.tb_reg_bank__DOT__clk;
    }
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
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 61, vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata, vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__prdata 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__prdata;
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
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__period)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 140, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD, vlSelfRef.tb_reg_bank__DOT____Vtogcov__period);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__period 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 172, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME, vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__deadtime 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 204, vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE, vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__debounce 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 236, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 268, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 300, vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__, vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__);
        vlSelfRef.tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__ 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
    }
    if (((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag) 
         ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 364, vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__error_flag;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
                ^ (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg)))) {
        VL_COV_TOGGLE_CHG_ST_I(2, vlSelf->__Vcoverage + 366, vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg, vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg);
        vlSelfRef.tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg 
            = vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg;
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
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__qei_en = 
        (1U & ((::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg) 
               >> 1U));
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__pwm_en = 
        (1U & (::IData)(vlSelfRef.tb_reg_bank__DOT__dut__DOT__ctrl_reg));
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[0U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[1U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY[2U] 
        = vlSelfRef.tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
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

bool Vtb_reg_bank___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_reg_bank___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_reg_bank___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_reg_bank___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_reg_bank.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_reg_bank.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_reg_bank___024root___ctor_var_reset(Vtb_reg_bank___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___ctor_var_reset\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_reg_bank__DOT____Vtogcov__clk = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__rst_n = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__psel = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__penable = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__pwrite = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__paddr = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__pwdata = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__prdata = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__pready = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__qei_position = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__qei_direction = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__qei_error = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__pwm_en = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__qei_en = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__pos_clear = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__period = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__deadtime = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__debounce = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__ = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__ = 0;
    vlSelf->tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__ = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_reg_bank__DOT__dut__DOT__prdata = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12779878447947623088ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__pwm_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12664609174847022552ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__qei_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1352472029604720360ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__pos_clear = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15320841397855579121ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_PERIOD = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14845140259447709755ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9896588058214274615ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7221750517790447167ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1551482748515639559ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18053043124395015711ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__ = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 834987573985968850ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY[0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16370991999120312999ull);
    VL_UNPACKED_FILL(vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY.data(), sizeof(vlSelf->tb_reg_bank__DOT__dut__DOT__PWM_DUTY[0]), 3);
    vlSelf->tb_reg_bank__DOT__dut__DOT__error_flag = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3406231931367015837ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__ctrl_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4167011950401197154ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__wr_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18029604741737872541ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT__rd_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14994533371540962604ull);
    vlSelf->tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag = 0;
    vlSelf->tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg = 0;
    vlSelf->tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en = 0;
    vlSelf->tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vactivity[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__Vactivity.data(), sizeof(vlSelf->__Vactivity[0]), 8);
}

VL_ATTR_COLD void Vtb_reg_bank___024root___configure_coverage(Vtb_reg_bank___024root* vlSelf, bool first) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_reg_bank___024root___configure_coverage\n"); );
    Vtb_reg_bank__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    (void)first;  // Prevent unused variable warning
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "tb/tb_reg_bank.sv", 3, 11, ".tb_reg_bank", "v_toggle/tb_reg_bank", "clk");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 2, first, true, "tb/tb_reg_bank.sv", 3, 17, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "3", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 2, first, false, "tb/tb_reg_bank.sv", 3, 17, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "3", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "tb/tb_reg_bank.sv", 3, 20, ".tb_reg_bank", "v_toggle/tb_reg_bank", "rst_n");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 5, first, true, "tb/tb_reg_bank.sv", 3, 28, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "3", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 5, first, false, "tb/tb_reg_bank.sv", 3, 28, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "3", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 6, first, true, "tb/tb_reg_bank.sv", 4, 11, ".tb_reg_bank", "v_toggle/tb_reg_bank", "psel");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 8, first, true, "tb/tb_reg_bank.sv", 4, 18, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 8, first, false, "tb/tb_reg_bank.sv", 4, 18, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 9, first, true, "tb/tb_reg_bank.sv", 4, 21, ".tb_reg_bank", "v_toggle/tb_reg_bank", "penable");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 11, first, true, "tb/tb_reg_bank.sv", 4, 31, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 11, first, false, "tb/tb_reg_bank.sv", 4, 31, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 12, first, true, "tb/tb_reg_bank.sv", 4, 34, ".tb_reg_bank", "v_toggle/tb_reg_bank", "pwrite");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 14, first, true, "tb/tb_reg_bank.sv", 4, 43, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 14, first, false, "tb/tb_reg_bank.sv", 4, 43, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "4", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, vlSelf->__Vcoverage + 15, first, true, "tb/tb_reg_bank.sv", 5, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "paddr");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 27, first, true, "tb/tb_reg_bank.sv", 5, 26, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "5", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 27, first, false, "tb/tb_reg_bank.sv", 5, 26, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "5", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 28, first, true, "tb/tb_reg_bank.sv", 6, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "pwdata");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 60, first, true, "tb/tb_reg_bank.sv", 6, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "6", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 60, first, false, "tb/tb_reg_bank.sv", 6, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "6", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 61, first, true, "tb/tb_reg_bank.sv", 6, 30, ".tb_reg_bank", "v_toggle/tb_reg_bank", "prdata");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 93, first, true, "tb/tb_reg_bank.sv", 7, 11, ".tb_reg_bank", "v_toggle/tb_reg_bank", "pready");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 95, first, true, "tb/tb_reg_bank.sv", 8, 25, ".tb_reg_bank", "v_toggle/tb_reg_bank", "qei_position");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 127, first, true, "tb/tb_reg_bank.sv", 8, 40, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "8", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 127, first, false, "tb/tb_reg_bank.sv", 8, 40, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "8", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 128, first, true, "tb/tb_reg_bank.sv", 9, 11, ".tb_reg_bank", "v_toggle/tb_reg_bank", "qei_direction");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 130, first, true, "tb/tb_reg_bank.sv", 9, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "9", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 130, first, false, "tb/tb_reg_bank.sv", 9, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "9", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 131, first, true, "tb/tb_reg_bank.sv", 9, 30, ".tb_reg_bank", "v_toggle/tb_reg_bank", "qei_error");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 133, first, true, "tb/tb_reg_bank.sv", 9, 42, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "9", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 133, first, false, "tb/tb_reg_bank.sv", 9, 42, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "9", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 134, first, true, "tb/tb_reg_bank.sv", 10, 11, ".tb_reg_bank", "v_toggle/tb_reg_bank", "pwm_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 136, first, true, "tb/tb_reg_bank.sv", 10, 19, ".tb_reg_bank", "v_toggle/tb_reg_bank", "qei_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 138, first, true, "tb/tb_reg_bank.sv", 10, 27, ".tb_reg_bank", "v_toggle/tb_reg_bank", "pos_clear");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 140, first, true, "tb/tb_reg_bank.sv", 11, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "period");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 172, first, true, "tb/tb_reg_bank.sv", 11, 26, ".tb_reg_bank", "v_toggle/tb_reg_bank", "deadtime");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 204, first, true, "tb/tb_reg_bank.sv", 11, 36, ".tb_reg_bank", "v_toggle/tb_reg_bank", "debounce");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 236, first, true, "tb/tb_reg_bank.sv", 12, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "duty[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 268, first, true, "tb/tb_reg_bank.sv", 12, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "duty[1]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 300, first, true, "tb/tb_reg_bank.sv", 12, 18, ".tb_reg_bank", "v_toggle/tb_reg_bank", "duty[2]");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 332, first, true, "tb/tb_reg_bank.sv", 13, 18, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 332, first, false, "tb/tb_reg_bank.sv", 13, 18, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 333, first, true, "tb/tb_reg_bank.sv", 13, 30, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 333, first, false, "tb/tb_reg_bank.sv", 13, 30, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 334, first, true, "tb/tb_reg_bank.sv", 13, 46, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 334, first, false, "tb/tb_reg_bank.sv", 13, 46, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "13", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 335, first, true, "tb/tb_reg_bank.sv", 22, 21, ".tb_reg_bank", "v_expr/tb_reg_bank", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 335, first, false, "tb/tb_reg_bank.sv", 22, 21, ".tb_reg_bank", "v_expr/tb_reg_bank", "(clk==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 336, first, true, "tb/tb_reg_bank.sv", 22, 21, ".tb_reg_bank", "v_expr/tb_reg_bank", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 336, first, false, "tb/tb_reg_bank.sv", 22, 21, ".tb_reg_bank", "v_expr/tb_reg_bank", "(clk==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 337, first, true, "tb/tb_reg_bank.sv", 22, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 337, first, false, "tb/tb_reg_bank.sv", 22, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "22", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 338, first, true, "tb/tb_reg_bank.sv", 23, 27, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 338, first, false, "tb/tb_reg_bank.sv", 23, 27, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 339, first, true, "tb/tb_reg_bank.sv", 23, 28, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 339, first, false, "tb/tb_reg_bank.sv", 23, 28, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 340, first, true, "tb/tb_reg_bank.sv", 23, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 340, first, false, "tb/tb_reg_bank.sv", 23, 27, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 341, first, true, "tb/tb_reg_bank.sv", 23, 28, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 341, first, false, "tb/tb_reg_bank.sv", 23, 28, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 342, first, true, "tb/tb_reg_bank.sv", 23, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 342, first, false, "tb/tb_reg_bank.sv", 23, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "23", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 343, first, true, "tb/tb_reg_bank.sv", 27, 9, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "27-29", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 343, first, false, "tb/tb_reg_bank.sv", 27, 9, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "27-29", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 344, first, true, "tb/tb_reg_bank.sv", 27, 10, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 344, first, false, "tb/tb_reg_bank.sv", 27, 10, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 345, first, true, "tb/tb_reg_bank.sv", 27, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "27-29", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 345, first, false, "tb/tb_reg_bank.sv", 27, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "27-29", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 346, first, true, "tb/tb_reg_bank.sv", 27, 10, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 346, first, false, "tb/tb_reg_bank.sv", 27, 10, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 347, first, true, "tb/tb_reg_bank.sv", 25, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "25-26", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 347, first, false, "tb/tb_reg_bank.sv", 25, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "25-26", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 348, first, true, "tb/tb_reg_bank.sv", 35, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35-38", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 348, first, false, "tb/tb_reg_bank.sv", 35, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35-38", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 349, first, true, "tb/tb_reg_bank.sv", 41, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "41-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 349, first, false, "tb/tb_reg_bank.sv", 41, 20, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "41-45", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 350, first, true, "tb/tb_reg_bank.sv", 48, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "48-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 350, first, false, "tb/tb_reg_bank.sv", 48, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "48-50", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 351, first, true, "tb/tb_reg_bank.sv", 58, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "58", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 351, first, false, "tb/tb_reg_bank.sv", 58, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "58", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 352, first, true, "tb/tb_reg_bank.sv", 62, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 352, first, false, "tb/tb_reg_bank.sv", 62, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "62", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 353, first, true, "tb/tb_reg_bank.sv", 66, 24, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 353, first, false, "tb/tb_reg_bank.sv", 66, 24, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 354, first, true, "tb/tb_reg_bank.sv", 67, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35,67-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 354, first, false, "tb/tb_reg_bank.sv", 67, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35,67-73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 355, first, true, "tb/tb_reg_bank.sv", 89, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 355, first, false, "tb/tb_reg_bank.sv", 89, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "89", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 356, first, true, "tb/tb_reg_bank.sv", 104, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "104", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 356, first, false, "tb/tb_reg_bank.sv", 104, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "104", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 357, first, true, "tb/tb_reg_bank.sv", 125, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 357, first, false, "tb/tb_reg_bank.sv", 125, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "125", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 358, first, true, "tb/tb_reg_bank.sv", 131, 9, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 358, first, false, "tb/tb_reg_bank.sv", 131, 9, ".tb_reg_bank", "v_branch/tb_reg_bank", "if", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 359, first, true, "tb/tb_reg_bank.sv", 131, 10, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 359, first, false, "tb/tb_reg_bank.sv", 131, 10, ".tb_reg_bank", "v_branch/tb_reg_bank", "else", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 360, first, true, "tb/tb_reg_bank.sv", 131, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 360, first, false, "tb/tb_reg_bank.sv", 131, 9, ".tb_reg_bank", "v_line/tb_reg_bank", "if", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 361, first, true, "tb/tb_reg_bank.sv", 131, 10, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 361, first, false, "tb/tb_reg_bank.sv", 131, 10, ".tb_reg_bank", "v_line/tb_reg_bank", "else", "131", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 362, first, true, "tb/tb_reg_bank.sv", 53, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35,53-56,58-59,62-63,66-67,75-80,83-91,94-97,100-111,114-116,119-121,124-128,130,132", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 362, first, false, "tb/tb_reg_bank.sv", 53, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "35,53-56,58-59,62-63,66-67,75-80,83-91,94-97,100-111,114-116,119-121,124-128,130,132", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 363, first, true, "tb/tb_reg_bank.sv", 135, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "135", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 363, first, false, "tb/tb_reg_bank.sv", 135, 5, ".tb_reg_bank", "v_line/tb_reg_bank", "block", "135", "", "", "", "");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 0, first, true, "rtl/reg_bank.sv", 10, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "clk");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 3, first, true, "rtl/reg_bank.sv", 11, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "rst_n");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 6, first, true, "rtl/reg_bank.sv", 14, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "psel");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 9, first, true, "rtl/reg_bank.sv", 15, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "penable");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 12, first, true, "rtl/reg_bank.sv", 16, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "pwrite");
    vlSelf->__vlCoverToggleInsert(0, 5, 1, vlSelf->__Vcoverage + 15, first, true, "rtl/reg_bank.sv", 17, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "paddr");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 28, first, true, "rtl/reg_bank.sv", 18, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "pwdata");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 61, first, true, "rtl/reg_bank.sv", 19, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "prdata");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 93, first, true, "rtl/reg_bank.sv", 20, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "pready");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 95, first, true, "rtl/reg_bank.sv", 23, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "QEI_POSITION");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 128, first, true, "rtl/reg_bank.sv", 24, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "qei_direction");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 131, first, true, "rtl/reg_bank.sv", 25, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "qei_error");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 134, first, true, "rtl/reg_bank.sv", 28, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "pwm_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 136, first, true, "rtl/reg_bank.sv", 29, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "qei_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 138, first, true, "rtl/reg_bank.sv", 30, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "pos_clear");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 140, first, true, "rtl/reg_bank.sv", 31, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "PWM_PERIOD");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 172, first, true, "rtl/reg_bank.sv", 32, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "PWM_DEADTIME");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 204, first, true, "rtl/reg_bank.sv", 33, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "QEI_DEBOUNCE");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 236, first, true, "rtl/reg_bank.sv", 34, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "PWM_DUTY[0]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 268, first, true, "rtl/reg_bank.sv", 34, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "PWM_DUTY[1]");
    vlSelf->__vlCoverToggleInsert(0, 15, 1, vlSelf->__Vcoverage + 300, first, true, "rtl/reg_bank.sv", 34, 32, ".tb_reg_bank.dut", "v_toggle/reg_bank", "PWM_DUTY[2]");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 364, first, true, "rtl/reg_bank.sv", 37, 17, ".tb_reg_bank.dut", "v_toggle/reg_bank", "error_flag");
    vlSelf->__vlCoverToggleInsert(0, 1, 1, vlSelf->__Vcoverage + 366, first, true, "rtl/reg_bank.sv", 38, 17, ".tb_reg_bank.dut", "v_toggle/reg_bank", "ctrl_reg");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 370, first, true, "rtl/reg_bank.sv", 41, 11, ".tb_reg_bank.dut", "v_toggle/reg_bank", "wr_en");
    vlSelf->__vlCoverToggleInsert(0, 0, 0, vlSelf->__Vcoverage + 372, first, true, "rtl/reg_bank.sv", 42, 11, ".tb_reg_bank.dut", "v_toggle/reg_bank", "rd_en");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 374, first, true, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==1 && penable==1 && pwrite==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 374, first, false, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==1 && penable==1 && pwrite==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 375, first, true, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwrite==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 375, first, false, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwrite==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 376, first, true, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(penable==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 376, first, false, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(penable==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 377, first, true, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 377, first, false, "rtl/reg_bank.sv", 44, 37, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 378, first, true, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==1 && penable==0 && pwrite==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 378, first, false, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==1 && penable==0 && pwrite==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 379, first, true, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwrite==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 379, first, false, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwrite==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 380, first, true, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(penable==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 380, first, false, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(penable==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 381, first, true, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 381, first, false, "rtl/reg_bank.sv", 45, 38, ".tb_reg_bank.dut", "v_expr/reg_bank", "(psel==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 382, first, true, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==1 && (paddr == 6'h0)==1 && pwdata[2]==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 382, first, false, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==1 && (paddr == 6'h0)==1 && pwdata[2]==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 383, first, true, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwdata[2]==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 383, first, false, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwdata[2]==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 384, first, true, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "((paddr == 6'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 384, first, false, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "((paddr == 6'h0)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 385, first, true, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 385, first, false, "rtl/reg_bank.sv", 51, 50, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 386, first, true, "rtl/reg_bank.sv", 67, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 386, first, false, "rtl/reg_bank.sv", 67, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 387, first, true, "rtl/reg_bank.sv", 67, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 387, first, false, "rtl/reg_bank.sv", 67, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "67", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 388, first, true, "rtl/reg_bank.sv", 68, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 388, first, false, "rtl/reg_bank.sv", 68, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 389, first, true, "rtl/reg_bank.sv", 68, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 389, first, false, "rtl/reg_bank.sv", 68, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "68", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 390, first, true, "rtl/reg_bank.sv", 69, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 390, first, false, "rtl/reg_bank.sv", 69, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 391, first, true, "rtl/reg_bank.sv", 69, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 391, first, false, "rtl/reg_bank.sv", 69, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "69", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 392, first, true, "rtl/reg_bank.sv", 70, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 392, first, false, "rtl/reg_bank.sv", 70, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 393, first, true, "rtl/reg_bank.sv", 70, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 393, first, false, "rtl/reg_bank.sv", 70, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "70", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 394, first, true, "rtl/reg_bank.sv", 71, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "71", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 394, first, false, "rtl/reg_bank.sv", 71, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "71", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 395, first, true, "rtl/reg_bank.sv", 71, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "71", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 395, first, false, "rtl/reg_bank.sv", 71, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "71", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 396, first, true, "rtl/reg_bank.sv", 72, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "72", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 396, first, false, "rtl/reg_bank.sv", 72, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "72", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 397, first, true, "rtl/reg_bank.sv", 72, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "72", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 397, first, false, "rtl/reg_bank.sv", 72, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "72", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 398, first, true, "rtl/reg_bank.sv", 73, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 398, first, false, "rtl/reg_bank.sv", 73, 26, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 399, first, true, "rtl/reg_bank.sv", 73, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 399, first, false, "rtl/reg_bank.sv", 73, 26, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "73", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 400, first, true, "rtl/reg_bank.sv", 74, 21, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 400, first, false, "rtl/reg_bank.sv", 74, 21, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 401, first, true, "rtl/reg_bank.sv", 74, 21, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 401, first, false, "rtl/reg_bank.sv", 74, 21, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "74", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 402, first, true, "rtl/reg_bank.sv", 65, 13, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "65-66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 402, first, false, "rtl/reg_bank.sv", 65, 13, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "65-66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 403, first, true, "rtl/reg_bank.sv", 65, 14, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 403, first, false, "rtl/reg_bank.sv", 65, 14, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 404, first, true, "rtl/reg_bank.sv", 65, 13, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "65-66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 404, first, false, "rtl/reg_bank.sv", 65, 13, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "65-66", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 405, first, true, "rtl/reg_bank.sv", 65, 14, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 405, first, false, "rtl/reg_bank.sv", 65, 14, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 406, first, true, "rtl/reg_bank.sv", 81, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "81-82", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 406, first, false, "rtl/reg_bank.sv", 81, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "81-82", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 407, first, true, "rtl/reg_bank.sv", 81, 23, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 407, first, false, "rtl/reg_bank.sv", 81, 23, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 408, first, true, "rtl/reg_bank.sv", 81, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "81-82", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 408, first, false, "rtl/reg_bank.sv", 81, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "81-82", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 409, first, true, "rtl/reg_bank.sv", 81, 23, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 409, first, false, "rtl/reg_bank.sv", 81, 23, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 410, first, true, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==1 && (paddr == 6'h20)==1 && pwdata[1]==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 410, first, false, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==1 && (paddr == 6'h20)==1 && pwdata[1]==1) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 411, first, true, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwdata[1]==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 411, first, false, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(pwdata[1]==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 412, first, true, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "((paddr == 6'h20)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 412, first, false, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "((paddr == 6'h20)==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 413, first, true, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 413, first, false, "rtl/reg_bank.sv", 81, 52, ".tb_reg_bank.dut", "v_expr/reg_bank", "(wr_en==0) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 414, first, true, "rtl/reg_bank.sv", 79, 13, ".tb_reg_bank.dut", "v_branch/reg_bank", "elsif", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 414, first, false, "rtl/reg_bank.sv", 79, 13, ".tb_reg_bank.dut", "v_branch/reg_bank", "elsif", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 415, first, true, "rtl/reg_bank.sv", 79, 13, ".tb_reg_bank.dut", "v_line/reg_bank", "elsif", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 415, first, false, "rtl/reg_bank.sv", 79, 13, ".tb_reg_bank.dut", "v_line/reg_bank", "elsif", "79-80", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 416, first, true, "rtl/reg_bank.sv", 55, 9, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "55-63", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 416, first, false, "rtl/reg_bank.sv", 55, 9, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "55-63", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 417, first, true, "rtl/reg_bank.sv", 55, 10, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 417, first, false, "rtl/reg_bank.sv", 55, 10, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 418, first, true, "rtl/reg_bank.sv", 55, 9, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "55-63", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 418, first, false, "rtl/reg_bank.sv", 55, 9, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "55-63", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 419, first, true, "rtl/reg_bank.sv", 55, 10, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 419, first, false, "rtl/reg_bank.sv", 55, 10, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "64", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 420, first, true, "rtl/reg_bank.sv", 55, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 420, first, false, "rtl/reg_bank.sv", 55, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 421, first, true, "rtl/reg_bank.sv", 55, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 421, first, false, "rtl/reg_bank.sv", 55, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 422, first, true, "rtl/reg_bank.sv", 54, 5, ".tb_reg_bank.dut", "v_line/reg_bank", "block", "54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 422, first, false, "rtl/reg_bank.sv", 54, 5, ".tb_reg_bank.dut", "v_line/reg_bank", "block", "54", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 423, first, true, "rtl/reg_bank.sv", 93, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 423, first, false, "rtl/reg_bank.sv", 93, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 424, first, true, "rtl/reg_bank.sv", 93, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 424, first, false, "rtl/reg_bank.sv", 93, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "93", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 425, first, true, "rtl/reg_bank.sv", 94, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 425, first, false, "rtl/reg_bank.sv", 94, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 426, first, true, "rtl/reg_bank.sv", 94, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 426, first, false, "rtl/reg_bank.sv", 94, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "94", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 427, first, true, "rtl/reg_bank.sv", 95, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "95", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 427, first, false, "rtl/reg_bank.sv", 95, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "95", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 428, first, true, "rtl/reg_bank.sv", 95, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "95", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 428, first, false, "rtl/reg_bank.sv", 95, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "95", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 429, first, true, "rtl/reg_bank.sv", 96, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "96", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 429, first, false, "rtl/reg_bank.sv", 96, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "96", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 430, first, true, "rtl/reg_bank.sv", 96, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "96", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 430, first, false, "rtl/reg_bank.sv", 96, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "96", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 431, first, true, "rtl/reg_bank.sv", 97, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "97", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 431, first, false, "rtl/reg_bank.sv", 97, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "97", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 432, first, true, "rtl/reg_bank.sv", 97, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "97", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 432, first, false, "rtl/reg_bank.sv", 97, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "97", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 433, first, true, "rtl/reg_bank.sv", 98, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "98", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 433, first, false, "rtl/reg_bank.sv", 98, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "98", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 434, first, true, "rtl/reg_bank.sv", 98, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "98", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 434, first, false, "rtl/reg_bank.sv", 98, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "98", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 435, first, true, "rtl/reg_bank.sv", 99, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 435, first, false, "rtl/reg_bank.sv", 99, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 436, first, true, "rtl/reg_bank.sv", 99, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 436, first, false, "rtl/reg_bank.sv", 99, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "99", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 437, first, true, "rtl/reg_bank.sv", 100, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "100", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 437, first, false, "rtl/reg_bank.sv", 100, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "100", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 438, first, true, "rtl/reg_bank.sv", 100, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "100", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 438, first, false, "rtl/reg_bank.sv", 100, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "100", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 439, first, true, "rtl/reg_bank.sv", 101, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 439, first, false, "rtl/reg_bank.sv", 101, 22, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 440, first, true, "rtl/reg_bank.sv", 101, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 440, first, false, "rtl/reg_bank.sv", 101, 22, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "101", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 441, first, true, "rtl/reg_bank.sv", 102, 17, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "102", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 441, first, false, "rtl/reg_bank.sv", 102, 17, ".tb_reg_bank.dut", "v_line/reg_bank", "case", "102", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 442, first, true, "rtl/reg_bank.sv", 102, 17, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "102", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 442, first, false, "rtl/reg_bank.sv", 102, 17, ".tb_reg_bank.dut", "v_branch/reg_bank", "case", "102", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 443, first, true, "rtl/reg_bank.sv", 91, 18, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "91-92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 443, first, false, "rtl/reg_bank.sv", 91, 18, ".tb_reg_bank.dut", "v_branch/reg_bank", "if", "91-92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 444, first, true, "rtl/reg_bank.sv", 91, 19, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 444, first, false, "rtl/reg_bank.sv", 91, 19, ".tb_reg_bank.dut", "v_branch/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 445, first, true, "rtl/reg_bank.sv", 91, 18, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "91-92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 445, first, false, "rtl/reg_bank.sv", 91, 18, ".tb_reg_bank.dut", "v_line/reg_bank", "if", "91-92", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 446, first, true, "rtl/reg_bank.sv", 91, 19, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 446, first, false, "rtl/reg_bank.sv", 91, 19, ".tb_reg_bank.dut", "v_line/reg_bank", "else", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 447, first, true, "rtl/reg_bank.sv", 89, 9, ".tb_reg_bank.dut", "v_branch/reg_bank", "elsif", "89-90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 447, first, false, "rtl/reg_bank.sv", 89, 9, ".tb_reg_bank.dut", "v_branch/reg_bank", "elsif", "89-90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 448, first, true, "rtl/reg_bank.sv", 89, 9, ".tb_reg_bank.dut", "v_line/reg_bank", "elsif", "89-90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 448, first, false, "rtl/reg_bank.sv", 89, 9, ".tb_reg_bank.dut", "v_line/reg_bank", "elsif", "89-90", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 449, first, true, "rtl/reg_bank.sv", 89, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 449, first, false, "rtl/reg_bank.sv", 89, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==0) => 1", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 450, first, true, "rtl/reg_bank.sv", 89, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 450, first, false, "rtl/reg_bank.sv", 89, 13, ".tb_reg_bank.dut", "v_expr/reg_bank", "(rst_n==1) => 0", "", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSelf->__Vcoverage + 451, first, true, "rtl/reg_bank.sv", 88, 5, ".tb_reg_bank.dut", "v_line/reg_bank", "block", "88", "", "", "", "");
    vlSelf->__vlCoverInsert(vlSymsp->__Vcoverage + 451, first, false, "rtl/reg_bank.sv", 88, 5, ".tb_reg_bank.dut", "v_line/reg_bank", "block", "88", "", "", "", "");
}
