// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_motor_ctrl_top_smoke.h for the primary calling header

#ifndef VERILATED_VTB_MOTOR_CTRL_TOP_SMOKE___024ROOT_H_
#define VERILATED_VTB_MOTOR_CTRL_TOP_SMOKE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_motor_ctrl_top_smoke__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_motor_ctrl_top_smoke___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__pclk;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__presetn;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__psel;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__penable;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__pwrite;
        ::CData/*5:0*/ tb_motor_ctrl_top_smoke__DOT__paddr;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__enc_a;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__enc_b;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2;
        ::CData/*2:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h;
        ::CData/*2:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag;
        ::CData/*1:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en;
        ::CData/*0:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_motor_ctrl_top_smoke__DOT__pclk__0;
        ::QData/*47:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__0__KET__;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt__BRA__1__KET__;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__0__KET__;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__1__KET__;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s__BRA__2__KET__;
        ::QData/*47:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__0__KET__;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__1__KET__;
        ::SData/*15:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY__BRA__2__KET__;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__pwdata;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__errors;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__checks;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__q;
    };
    struct {
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__d;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi;
        ::IData/*31:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata;
        ::IData/*16:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next;
        ::IData/*16:0*/ tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next;
        ::VlUnpacked<::SData/*15:0*/, 3> tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 8> __Vactivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_0;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_6;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_9;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_15;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_18;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_24;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_27;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_30;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_45;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_51;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_54;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_60;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_63;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_69;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_72;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_78;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_81;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_87;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_90;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_96;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_101;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_113;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_119;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_122;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_128;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_138;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_144;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_147;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_153;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_156;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_162;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_165;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_171;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_176;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_182;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_194;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_200;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_203;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_209;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_219;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_225;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__read_check__name_237;
            ::std::string __Vtask_tb_motor_ctrl_top_smoke__DOT__check__name_243;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h62009f98__0;
            ::VlTriggerScheduler __VtrigSched_h6200b3d1__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_motor_ctrl_top_smoke__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_motor_ctrl_top_smoke___024root(Vtb_motor_ctrl_top_smoke__Syms* symsp, const char* namep);
    ~Vtb_motor_ctrl_top_smoke___024root();
    VL_UNCOPYABLE(Vtb_motor_ctrl_top_smoke___024root);
    VL_UNMOVABLE(Vtb_motor_ctrl_top_smoke___024root);

    // INTERNAL METHODS
};


#endif  // guard
