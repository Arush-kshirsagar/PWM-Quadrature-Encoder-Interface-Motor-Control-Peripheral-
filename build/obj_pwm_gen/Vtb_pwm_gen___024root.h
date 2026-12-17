// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_pwm_gen.h for the primary calling header

#ifndef VERILATED_VTB_PWM_GEN___024ROOT_H_
#define VERILATED_VTB_PWM_GEN___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_covergroup.h"
#include "verilated_timing.h"


class Vtb_pwm_gen__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_pwm_gen___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ tb_pwm_gen__DOT__clk;
        ::CData/*0:0*/ tb_pwm_gen__DOT__rst_n;
        ::CData/*0:0*/ tb_pwm_gen__DOT__en;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vtogcov__clk;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vtogcov__rst_n;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vtogcov__en;
        ::CData/*2:0*/ tb_pwm_gen__DOT____Vtogcov__pwm_h;
        ::CData/*2:0*/ tb_pwm_gen__DOT____Vtogcov__pwm_l;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__s2;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__s2;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q;
        ::CData/*0:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__s2;
        ::CData/*2:0*/ tb_pwm_gen__DOT__dut__DOT__pwm_h;
        ::CData/*2:0*/ tb_pwm_gen__DOT__dut__DOT__pwm_l;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__wrap;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw;
        ::CData/*0:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d;
        ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173;
        ::CData/*0:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180;
        ::CData/*2:0*/ __Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0;
        ::CData/*2:0*/ __Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q_2;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q_5;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__rst_n_6;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__en_7;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q_8;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q_10;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q_11;
        ::CData/*0:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q_13;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0;
    };
    struct {
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_pwm_gen__DOT__rst_n__0;
        ::SData/*15:0*/ tb_pwm_gen__DOT__period;
        ::SData/*15:0*/ tb_pwm_gen__DOT__deadtime;
        ::SData/*15:0*/ tb_pwm_gen__DOT__duty__BRA__0__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__duty__BRA__1__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__duty__BRA__2__KET__;
        ::QData/*47:0*/ tb_pwm_gen__DOT__duty;
        ::SData/*15:0*/ tb_pwm_gen__DOT____Vtogcov__period;
        ::SData/*15:0*/ tb_pwm_gen__DOT____Vtogcov__deadtime;
        ::SData/*15:0*/ tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__counter;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__period_s;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__deadtime_s;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__;
        ::QData/*47:0*/ tb_pwm_gen__DOT__dut__DOT__duty_s;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
        ::SData/*15:0*/ tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
        ::SData/*15:0*/ __Vsampled_tb_pwm_gen__DOT__deadtime_4;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_6;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_5;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_4;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_3;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_2;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_1;
        ::IData/*31:0*/ tb_pwm_gen__DOT____VlemExpr_0;
        ::IData/*31:0*/ tb_pwm_gen__DOT__errors;
        ::IData/*31:0*/ tb_pwm_gen__DOT__unnamedblk1_5__DOT__unnamedblk4__DOT__p;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__kill;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__kill;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap;
        ::IData/*31:0*/ tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__kill;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__p_168;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__;
    };
    struct {
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
        ::IData/*31:0*/ __Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_421;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_422;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_423;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_424;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_425;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_426;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_428;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_429;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_430;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_431;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_432;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_433;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_434;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_436;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_437;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_438;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_439;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_440;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_441;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_443;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_444;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_445;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_446;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_447;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_448;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_449;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_451;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_452;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_453;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_454;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_455;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_456;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_457;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_459;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_460;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_461;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_462;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_463;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_464;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__p_466;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__d_467;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__dt_468;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_1_469;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high____VlefCond_0_470;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_high__e_471;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__p_473;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__d_474;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__dt_475;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_1_476;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low____VlefCond_0_477;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__e_478;
        ::IData/*31:0*/ __Vfunc_tb_pwm_gen__DOT__exp_low__off_479;
    };
    struct {
        ::IData/*31:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_3;
        ::IData/*31:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_9;
        ::IData/*31:0*/ __Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 10> __Vactivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h3e1d1f8e__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_pwm_gen__Syms* vlSymsp;
    const char* vlNamep;
    uint32_t __Vcoverage[724]{};

    // CONSTRUCTORS
    Vtb_pwm_gen___024root(Vtb_pwm_gen__Syms* symsp, const char* namep);
    ~Vtb_pwm_gen___024root();
    VL_UNCOPYABLE(Vtb_pwm_gen___024root);
    VL_UNMOVABLE(Vtb_pwm_gen___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp,
        const char* fsmVarp, const char* fsmFromp, const char* fsmTop, const char* fsmTagp);
    void __vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp);
};


#endif  // guard
