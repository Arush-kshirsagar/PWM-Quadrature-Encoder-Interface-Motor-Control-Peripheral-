// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pwm_gen.h for the primary calling header

#include "Vtb_pwm_gen__pch.h"

void Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(Vtb_pwm_gen___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__1(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__0__1\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5;
    ::IData/*31:0*/ tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6;
    // Body
    tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0;
    tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6 = 0;
    vlSelfRef.__Vactivity[4U] = 1U;
    if (VL_UNLIKELY((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180))) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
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
                goto __Vlabel0;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436);
                goto __Vlabel0;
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
            __Vlabel0: ;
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
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__;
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
                goto __Vlabel1;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 = 0U;
                goto __Vlabel1;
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
            __Vlabel1: ;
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
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH1: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__1__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__1__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__1__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
            goto __Vlabel2;
        } else {
            ++(vlSelf->__Vcoverage[205]);
            ++(vlSelf->__Vcoverage[207]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 = 0U;
            goto __Vlabel2;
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
        __Vlabel2: ;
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
    if ((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ 
         != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
            goto __Vlabel3;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459);
            goto __Vlabel3;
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
        __Vlabel3: ;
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
    if ((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ 
         != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
            goto __Vlabel4;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466);
            goto __Vlabel4;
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
        __Vlabel4: ;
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
        = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ 
           == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175);
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
                goto __Vlabel5;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 = 0U;
                goto __Vlabel5;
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
            __Vlabel5: ;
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
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ 
               == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174);
    }
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_423 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
            goto __Vlabel6;
        } else {
            ++(vlSelf->__Vcoverage[188]);
            ++(vlSelf->__Vcoverage[190]);
        }
        if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_422, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421)) {
            vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_420 
                = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_421);
            goto __Vlabel6;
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
        __Vlabel6: ;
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
        = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__ 
           != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_0__exp_high_182);
    if ((1U & (~ (::IData)(vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180)))) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_430 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
                goto __Vlabel7;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_429, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_428)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_427 = 0U;
                goto __Vlabel7;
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
            __Vlabel7: ;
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
            = (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__ 
               != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_1__exp_low_181);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogOr_2_180))) {
        vlSelfRef.tb_pwm_gen__DOT__errors = ((::IData)(1U) 
                                             + vlSelfRef.tb_pwm_gen__DOT__errors);
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_438 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
                goto __Vlabel8;
            } else {
                ++(vlSelf->__Vcoverage[188]);
                ++(vlSelf->__Vcoverage[190]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_437, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_435 
                    = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_436);
                goto __Vlabel8;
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
            __Vlabel8: ;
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
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__;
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
                goto __Vlabel9;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_444, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_443)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_442 = 0U;
                goto __Vlabel9;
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
            __Vlabel9: ;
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
        VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:108: Assertion failed in %m: P=%0d DT=%0d D=%0d CH2: H=%0d (exp %0d) L=%0d (exp %0d)\n",10, 'M',vlSymsp->__Vm_topNames[1].c_str(),"run_case.unnamedblk3", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__d_191__BRA__2__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__h_189__BRA__2__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_3__exp_high_179
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__l_190__BRA__2__KET__
                     , '~',32,vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_4__exp_low_178);
        VL_STOP_MT("tb/tb_pwm_gen.sv", 108, "");
    } else {
        ++(vlSelf->__Vcoverage[222]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_453 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_452 = 0U;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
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
        = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451);
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_450 
        = ((::IData)(1U) + vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_451);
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
    if ((0U != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_5__exp_low_177)) {
        ++(vlSelf->__Vcoverage[223]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_460 = 0U;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_459 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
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
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458 = 0U;
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_461)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_464)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_458;
    if ((0U != vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_6__exp_high_176)) {
        ++(vlSelf->__Vcoverage[224]);
    }
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__d_467 = 0U;
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__p_466 
        = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__p_168;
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
    vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465 = 0U;
    if ((0U == vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468)) {
        ++(vlSelf->__Vcoverage[183]);
    }
    if ((0U != vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__dt_468)) {
        ++(vlSelf->__Vcoverage[184]);
    }
    if (VL_GTS_III(32, 0U, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471)) {
        ++(vlSelf->__Vcoverage[195]);
    }
    if (VL_LTES_III(32, 0U, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__e_471)) {
        ++(vlSelf->__Vcoverage[196]);
    }
    ++(vlSelf->__Vcoverage[199]);
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175 
        = vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_high__Vfuncout_465;
    vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173 
        = (0U == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_7__exp_high_175);
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__dt_475 
            = vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case__dt_169;
        vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474 = 0U;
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
                goto __Vlabel10;
            } else {
                ++(vlSelf->__Vcoverage[205]);
                ++(vlSelf->__Vcoverage[207]);
            }
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__d_474, vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__p_473)) {
                vlSelfRef.__Vfunc_tb_pwm_gen__DOT__exp_low__Vfuncout_472 = 0U;
                goto __Vlabel10;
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
            __Vlabel10: ;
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
            = (0U == vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefCall_8__exp_low_174);
    }
    if (vlSelfRef.__Vtask_tb_pwm_gen__DOT__run_case____VlefLogAnd_9_173) {
        ++(vlSelf->__Vcoverage[225]);
    }
    ++(vlSelf->__Vcoverage[226]);
    ++(vlSelf->__Vcoverage[227]);
    tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5 = 0x000001f4U;
    while (VL_LTS_III(32, 0U, tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5)) {
        tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6 
            = VL_URANDOM_RANGE_I(0x0000000fU, 1U);
        while (VL_LTS_III(32, 0U, tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6)) {
            Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(vlSelf, 
                                                              "@(negedge tb_pwm_gen.clk)");
            co_await vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.trigger(0U, 
                                                                             nullptr, 
                                                                             "@(negedge tb_pwm_gen.clk)", 
                                                                             "tb/tb_pwm_gen.sv", 
                                                                             144);
            vlSelfRef.__Vactivity[4U] = 1U;
            tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6 
                = (tb_pwm_gen__DOT__unnamedblk1_6__DOT__unnamedblk1_7__DOT____Vrepeat6 
                   - (::IData)(1U));
            ++(vlSelf->__Vcoverage[231]);
        }
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_4 = VL_URANDOM_RANGE_I(0x0000001eU, 8U);
        vlSelfRef.tb_pwm_gen__DOT__period = (0x0000ffffU 
                                             & vlSelfRef.tb_pwm_gen__DOT____VlemExpr_4);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5 = VL_URANDOM_RANGE_I(0x00000020U, 0U);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__ 
            = (0x0000ffffU & vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5);
        ++(vlSelf->__Vcoverage[232]);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5 = VL_URANDOM_RANGE_I(0x00000020U, 0U);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__ 
            = (0x0000ffffU & vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5);
        ++(vlSelf->__Vcoverage[232]);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5 = VL_URANDOM_RANGE_I(0x00000020U, 0U);
        vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__ 
            = (0x0000ffffU & vlSelfRef.tb_pwm_gen__DOT____VlemExpr_5);
        ++(vlSelf->__Vcoverage[232]);
        vlSelfRef.tb_pwm_gen__DOT____VlemExpr_6 = VL_URANDOM_RANGE_I(9U, 0U);
        if ((0U == vlSelfRef.tb_pwm_gen__DOT____VlemExpr_6)) {
            vlSelfRef.tb_pwm_gen__DOT__en = (1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)));
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[233]);
            }
            if (vlSelfRef.tb_pwm_gen__DOT__en) {
                ++(vlSelf->__Vcoverage[234]);
            }
            ++(vlSelf->__Vcoverage[235]);
            ++(vlSelf->__Vcoverage[237]);
        } else {
            ++(vlSelf->__Vcoverage[236]);
            ++(vlSelf->__Vcoverage[238]);
        }
        tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5 
            = (tb_pwm_gen__DOT__unnamedblk1_6__DOT____Vrepeat5 
               - (::IData)(1U));
        ++(vlSelf->__Vcoverage[239]);
    }
    vlSelfRef.tb_pwm_gen__DOT__errors = (vlSelfRef.tb_pwm_gen__DOT__errors 
                                         + ((vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails 
                                             + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails) 
                                            + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails));
    if ((0U == vlSelfRef.tb_pwm_gen__DOT__errors)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
        ++(vlSelf->__Vcoverage[240]);
        ++(vlSelf->__Vcoverage[242]);
    } else {
        VL_WRITEF_NX("TEST FAILED: %0d errors\n",1, '~',32,vlSelfRef.tb_pwm_gen__DOT__errors);
        ++(vlSelf->__Vcoverage[241]);
        ++(vlSelf->__Vcoverage[243]);
    }
    VL_FINISH_MT("tb/tb_pwm_gen.sv", 153, "");
    ++(vlSelf->__Vcoverage[244]);
    co_return;
}

VlCoroutine Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__1(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vactivity[5U] = 1U;
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb/tb_pwm_gen.sv", 
                                                         55);
        vlSelfRef.__Vactivity[5U] = 1U;
        vlSelfRef.tb_pwm_gen__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__clk)));
        if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__clk)))) {
            ++(vlSelf->__Vcoverage[180]);
        }
        if (vlSelfRef.tb_pwm_gen__DOT__clk) {
            ++(vlSelf->__Vcoverage[181]);
        }
        ++(vlSelf->__Vcoverage[182]);
    }
    co_return;
}

bool Vtb_pwm_gen___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___trigger_anySet__ico\n"); );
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

bool Vtb_pwm_gen___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___trigger_anySet__act\n"); );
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

void Vtb_pwm_gen___024root___eval_body__act(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_body__act\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__0
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__clk) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pwm_gen__DOT__clk, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk 
                    = vlSelfRef.tb_pwm_gen__DOT__clk;
            }
        }
    }
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[6U] = 1U;
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__1
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_pwm_gen__DOT__rst_n, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n 
                    = vlSelfRef.tb_pwm_gen__DOT__rst_n;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 5, vlSelfRef.tb_pwm_gen__DOT__en, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en 
                    = vlSelfRef.tb_pwm_gen__DOT__en;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__period) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 7, vlSelfRef.tb_pwm_gen__DOT__period, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period 
                    = vlSelfRef.tb_pwm_gen__DOT__period;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__deadtime) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 39, vlSelfRef.tb_pwm_gen__DOT__deadtime, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime 
                    = vlSelfRef.tb_pwm_gen__DOT__deadtime;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 71, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 103, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 135, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)))) {
                ++(vlSelf->__Vcoverage[589]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__))) {
                ++(vlSelf->__Vcoverage[590]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[591]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)))) {
                ++(vlSelf->__Vcoverage[646]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__))) {
                ++(vlSelf->__Vcoverage[647]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[648]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)))) {
                ++(vlSelf->__Vcoverage[703]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__))) {
                ++(vlSelf->__Vcoverage[704]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[705]);
            }
            vlSelfRef.tb_pwm_gen__DOT__duty = (((::QData)((::IData)(
                                                                    (((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                                                                      << 0x00000010U) 
                                                                     | (::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__)))) 
                                                << 0x00000010U) 
                                               | (::QData)((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__)));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)));
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 553, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 610, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 667, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw;
            }
        }
    }
}

void Vtb_pwm_gen___024root___nba_sequent__TOP__0(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___nba_sequent__TOP__0\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2;
    ::IData/*31:0*/ __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7;
    ::IData/*31:0*/ __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12;
    ::SData/*15:0*/ __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20;
    ::SData/*15:0*/ __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21;
    ::SData/*15:0*/ __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25;
    ::SData/*15:0*/ __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27;
    // Body
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2 = 0;
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7 = 0;
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 = 0;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20 = 0;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21 = 0;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25 = 0;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27 = 0;
    ++(vlSelf->__Vcoverage[254]);
    ++(vlSelf->__Vcoverage[273]);
    ++(vlSelf->__Vcoverage[292]);
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21 
        = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25 
        = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27 
        = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
    __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20 = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter;
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap;
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap;
    __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 
        = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap;
    if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON))) {
        if ((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON))) {
            if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
                if (VL_UNLIKELY(((4U & ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                        & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1)))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: shoot-through\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[2].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                                >> 2U) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q_2)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_3, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before H\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[2].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1) 
                                                >> 2U) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q_5)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_3, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before L\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[2].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((2U & ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                        & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1)))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: shoot-through\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[1].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                                >> 1U) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q_8)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_9, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before H\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[1].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ (((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1) 
                                                >> 1U) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q_10)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_9, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before L\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[1].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                        & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1)))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: shoot-through\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[0].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q_11)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before H\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[0].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY(((1U & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1) 
                                               & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q_13)))) 
                                           | VL_GTES_III(32, vlSelfRef.__Vsampled_tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12, (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__deadtime_4)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: dead time short before L\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[0].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY((((((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__s2) 
                                    & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__kill 
                                       == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL)))) 
                                   & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__rst_n_6)) 
                                  & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                            >> 2U)) 
                                        & (~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1) 
                                              >> 2U)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: active while disabled\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[2].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY((((((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__s2) 
                                    & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__kill 
                                       == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL)))) 
                                   & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__rst_n_6)) 
                                  & (~ ((~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0) 
                                            >> 1U)) 
                                        & (~ ((::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1) 
                                              >> 1U)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: active while disabled\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[1].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
                if (VL_UNLIKELY((((((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__s2) 
                                    & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__kill 
                                       == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL)))) 
                                   & (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__rst_n_6)) 
                                  & (~ ((~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_h_0)) 
                                        & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__dut__DOT__pwm_l_1)))))))) {
                    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails 
                        = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__fails);
                    VL_WRITEF_NX("[%0t] %%Error: tb_pwm_gen.sv:12: Assertion failed in %m: active while disabled\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"g_sva[0].chk.fail", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("tb/tb_pwm_gen.sv", 12, "");
                }
            }
        }
    }
    if ((1U & (((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
                | (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en))) 
               | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap)))) {
        ++(vlSelf->__Vcoverage[544]);
        __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20 = 0U;
        ++(vlSelf->__Vcoverage[546]);
    } else {
        __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20 
            = (0x0000ffffU & ((::IData)(1U) + (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter)));
        ++(vlSelf->__Vcoverage[545]);
        ++(vlSelf->__Vcoverage[547]);
    }
    if (vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap) {
        ++(vlSelf->__Vcoverage[548]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
        ++(vlSelf->__Vcoverage[549]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[550]);
    }
    if ((((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
          & (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)) 
         & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap)))) {
        ++(vlSelf->__Vcoverage[551]);
    }
    ++(vlSelf->__Vcoverage[552]);
    if ((1U & (((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
                | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                   >> 2U)) | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                              >> 2U)))) {
        ++(vlSelf->__Vcoverage[255]);
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2 = 0U;
        ++(vlSelf->__Vcoverage[257]);
    } else {
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2 
            = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap);
        ++(vlSelf->__Vcoverage[256]);
        ++(vlSelf->__Vcoverage[258]);
    }
    if ((4U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))) {
        ++(vlSelf->__Vcoverage[259]);
    }
    if ((4U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))) {
        ++(vlSelf->__Vcoverage[260]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[261]);
    }
    if ((((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
          & (~ ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                >> 2U))) & (~ ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                               >> 2U)))) {
        ++(vlSelf->__Vcoverage[262]);
    }
    ++(vlSelf->__Vcoverage[263]);
    if ((1U & (((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
                | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                   >> 1U)) | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                              >> 1U)))) {
        ++(vlSelf->__Vcoverage[274]);
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7 = 0U;
        ++(vlSelf->__Vcoverage[276]);
    } else {
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7 
            = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap);
        ++(vlSelf->__Vcoverage[275]);
        ++(vlSelf->__Vcoverage[277]);
    }
    if ((2U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))) {
        ++(vlSelf->__Vcoverage[278]);
    }
    if ((2U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))) {
        ++(vlSelf->__Vcoverage[279]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[280]);
    }
    if ((((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
          & (~ ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                >> 1U))) & (~ ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                               >> 1U)))) {
        ++(vlSelf->__Vcoverage[281]);
    }
    ++(vlSelf->__Vcoverage[282]);
    if ((1U & (((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
                | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h)) 
               | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l)))) {
        ++(vlSelf->__Vcoverage[293]);
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 = 0U;
        ++(vlSelf->__Vcoverage[295]);
    } else {
        __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12 
            = ((::IData)(1U) + vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap);
        ++(vlSelf->__Vcoverage[294]);
        ++(vlSelf->__Vcoverage[296]);
    }
    if ((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l))) {
        ++(vlSelf->__Vcoverage[297]);
    }
    if ((1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))) {
        ++(vlSelf->__Vcoverage[298]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[299]);
    }
    if ((((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
          & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h))) 
         & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l)))) {
        ++(vlSelf->__Vcoverage[300]);
    }
    ++(vlSelf->__Vcoverage[301]);
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        if ((1U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)) 
                   | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap)))) {
            ++(vlSelf->__Vcoverage[532]);
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s 
                = vlSelfRef.tb_pwm_gen__DOT__period;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s 
                = vlSelfRef.tb_pwm_gen__DOT__deadtime;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__ 
                = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__ 
                = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__ 
                = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__;
            ++(vlSelf->__Vcoverage[534]);
        } else {
            ++(vlSelf->__Vcoverage[533]);
            ++(vlSelf->__Vcoverage[535]);
        }
        if (vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap) {
            ++(vlSelf->__Vcoverage[536]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
            ++(vlSelf->__Vcoverage[537]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
             & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap)))) {
            ++(vlSelf->__Vcoverage[538]);
        }
    } else {
        ++(vlSelf->__Vcoverage[539]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__ = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__ = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__ = 0U;
        ++(vlSelf->__Vcoverage[540]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[541]);
    }
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[542]);
    }
    ++(vlSelf->__Vcoverage[543]);
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 2U));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 2U));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter = __Vdly__tb_pwm_gen__DOT__dut__DOT__counter_20;
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap 
        = __Vdly__tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__gap_2;
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap 
        = __Vdly__tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__gap_7;
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap 
        = __Vdly__tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__gap_12;
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 302, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__counter 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 366, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__deadtime_s 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 334, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__period_s 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s;
    }
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                                                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__period_s));
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 398, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__0__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 430, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__1__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 462, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__duty_s__BRA__2__KET__ 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__;
    }
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s = (
                                                   ((::QData)((::IData)(
                                                                        (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__) 
                                                                          << 0x00000010U) 
                                                                         | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)))) 
                                                    << 0x00000010U) 
                                                   | (::QData)((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)));
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 250, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 252, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT__l_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 269, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 271, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT__l_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 288, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__h_q;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 290, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l_q 
            = vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT__l_q;
    }
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        if ((1U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)) 
                   | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d))))) {
            ++(vlSelf->__Vcoverage[598]);
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21 
                = vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[599]);
        } else if ((0U != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt))) {
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
            ++(vlSelf->__Vcoverage[594]);
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[596]);
        } else {
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw)))) {
                ++(vlSelf->__Vcoverage[592]);
            }
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = ((6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h)) 
                   | (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = ((6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l)) 
                   | (1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw))));
            if (vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) {
                ++(vlSelf->__Vcoverage[593]);
            }
            ++(vlSelf->__Vcoverage[595]);
            ++(vlSelf->__Vcoverage[597]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
             != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d))) {
            ++(vlSelf->__Vcoverage[600]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
            ++(vlSelf->__Vcoverage[601]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
             & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
                == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d)))) {
            ++(vlSelf->__Vcoverage[602]);
        }
        ++(vlSelf->__Vcoverage[604]);
        ++(vlSelf->__Vcoverage[606]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw;
    } else {
        __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21 = 0U;
        ++(vlSelf->__Vcoverage[603]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
            = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
            = (6U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
        ++(vlSelf->__Vcoverage[605]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[607]);
    }
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[608]);
    }
    ++(vlSelf->__Vcoverage[609]);
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        if ((1U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)) 
                   | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d))))) {
            ++(vlSelf->__Vcoverage[655]);
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25 
                = vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[656]);
        } else if ((0U != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt))) {
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
            ++(vlSelf->__Vcoverage[651]);
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[653]);
        } else {
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw)))) {
                ++(vlSelf->__Vcoverage[649]);
            }
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = ((5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h)) 
                   | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
                      << 1U));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = ((5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l)) 
                   | (2U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw)) 
                            << 1U)));
            if (vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) {
                ++(vlSelf->__Vcoverage[650]);
            }
            ++(vlSelf->__Vcoverage[652]);
            ++(vlSelf->__Vcoverage[654]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
             != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d))) {
            ++(vlSelf->__Vcoverage[657]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
            ++(vlSelf->__Vcoverage[658]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
             & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
                == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d)))) {
            ++(vlSelf->__Vcoverage[659]);
        }
        ++(vlSelf->__Vcoverage[661]);
        ++(vlSelf->__Vcoverage[663]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw;
    } else {
        __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25 = 0U;
        ++(vlSelf->__Vcoverage[660]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
            = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
            = (5U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
        ++(vlSelf->__Vcoverage[662]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[664]);
    }
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[665]);
    }
    ++(vlSelf->__Vcoverage[666]);
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        if ((1U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)) 
                   | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
                      != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d))))) {
            ++(vlSelf->__Vcoverage[712]);
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27 
                = vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[713]);
        } else if ((0U != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt))) {
            __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27 
                = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt) 
                                  - (::IData)(1U)));
            ++(vlSelf->__Vcoverage[708]);
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
            ++(vlSelf->__Vcoverage[710]);
        } else {
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw)))) {
                ++(vlSelf->__Vcoverage[706]);
            }
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
                = ((3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h)) 
                   | ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
                      << 2U));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
                = ((3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l)) 
                   | (4U & ((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw)) 
                            << 2U)));
            if (vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) {
                ++(vlSelf->__Vcoverage[707]);
            }
            ++(vlSelf->__Vcoverage[709]);
            ++(vlSelf->__Vcoverage[711]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
             != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d))) {
            ++(vlSelf->__Vcoverage[714]);
        }
        if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
            ++(vlSelf->__Vcoverage[715]);
        }
        if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
             & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
                == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d)))) {
            ++(vlSelf->__Vcoverage[716]);
        }
        ++(vlSelf->__Vcoverage[718]);
        ++(vlSelf->__Vcoverage[720]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw;
    } else {
        __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27 = 0U;
        ++(vlSelf->__Vcoverage[717]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d = 0U;
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h 
            = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l 
            = (3U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
        ++(vlSelf->__Vcoverage[719]);
    }
    if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)))) {
        ++(vlSelf->__Vcoverage[721]);
    }
    if (vlSelfRef.tb_pwm_gen__DOT__rst_n) {
        ++(vlSelf->__Vcoverage[722]);
    }
    ++(vlSelf->__Vcoverage[723]);
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 526, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__wrap 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__wrap;
    }
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt 
        = __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt_21;
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt 
        = __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt_25;
    vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt 
        = __Vdly__tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt_27;
    if ((0U == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[530]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0 = 0U;
    } else {
        ++(vlSelf->__Vcoverage[531]);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0 
            = (0x0000ffffU & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s) 
                              - (::IData)(1U)));
    }
    if ((0U == (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[528]);
    }
    if ((0U != (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__deadtime_s))) {
        ++(vlSelf->__Vcoverage[529]);
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 557, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 555, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 614, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 612, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 671, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__dead_cnt 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__dead_cnt;
    }
    if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d) 
         ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 669, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw_d 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw_d;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load)))) {
        VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 494, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load);
        vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__dt_load 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT____VlemCond_0;
    }
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h)))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSelf->__Vcoverage + 167, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_h 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h;
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                    >> 2U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 245, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                >> 2U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                     >> 2U));
    }
    if ((1U & (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                >> 1U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 264, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                                >> 1U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                     >> 1U));
    }
    if ((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
               ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 283, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__h 
            = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
    }
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__h 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__h 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__h 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_h) 
                 >> 2U));
    if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l)))) {
        VL_COV_TOGGLE_CHG_ST_I(3, vlSelf->__Vcoverage + 173, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l);
        vlSelfRef.tb_pwm_gen__DOT____Vtogcov__pwm_l 
            = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l;
    }
    if ((::IData)((((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                    >> 2U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 247, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                >> 2U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                     >> 2U));
    }
    if ((1U & (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                >> 1U) ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 266, 
                               ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                                >> 1U), vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                     >> 1U));
    }
    if ((1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
               ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l)))) {
        VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 285, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l, vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l);
        vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vtogcov__l 
            = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
    }
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__0__KET____DOT__chk__l 
        = (1U & (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__1__KET____DOT__chk__l 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 1U));
    vlSelfRef.tb_pwm_gen__DOT____Vcellinp__g_sva__BRA__2__KET____DOT__chk__l 
        = (1U & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__pwm_l) 
                 >> 2U));
}

void Vtb_pwm_gen___024root___nba_sequent__TOP__3(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___nba_sequent__TOP__3\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__s2 
        = ((((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON)) 
             & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__en_7))) 
            & (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
           & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__kill 
              == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL))));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__s2 
        = ((((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON)) 
             & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__en_7))) 
            & (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
           & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__kill 
              == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL))));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__s2 
        = ((((vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON)) 
             & (~ (::IData)(vlSelfRef.__Vsampled_tb_pwm_gen__DOT__en_7))) 
            & (::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n)) 
           & (vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__kill 
              == (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL))));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__kill 
        = (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__kill 
        = (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL));
    vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__kill 
        = (vlSymsp->_vm_contextp__->assertCtlGet<1, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_KILL));
}

void Vtb_pwm_gen___024root___eval_body__nba(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_body__nba\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[7U] = 1U;
        Vtb_pwm_gen___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((((8ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _act_comb__TOP__0
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__clk) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 0, vlSelfRef.tb_pwm_gen__DOT__clk, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__clk 
                    = vlSelfRef.tb_pwm_gen__DOT__clk;
            }
        }
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[8U] = 1U;
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__1
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__rst_n) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 3, vlSelfRef.tb_pwm_gen__DOT__rst_n, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__rst_n 
                    = vlSelfRef.tb_pwm_gen__DOT__rst_n;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 5, vlSelfRef.tb_pwm_gen__DOT__en, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__en 
                    = vlSelfRef.tb_pwm_gen__DOT__en;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__period) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 7, vlSelfRef.tb_pwm_gen__DOT__period, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__period 
                    = vlSelfRef.tb_pwm_gen__DOT__period;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__deadtime) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 39, vlSelfRef.tb_pwm_gen__DOT__deadtime, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__deadtime 
                    = vlSelfRef.tb_pwm_gen__DOT__deadtime;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 71, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__0__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 103, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__1__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__;
            }
            if ((0U != ((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                        ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__)))) {
                VL_COV_TOGGLE_CHG_ST_I(16, vlSelf->__Vcoverage + 135, vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__, vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__);
                vlSelfRef.tb_pwm_gen__DOT____Vtogcov__duty__BRA__2__KET__ 
                    = vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__;
            }
            vlSelfRef.tb_pwm_gen__DOT__duty = (((::QData)((::IData)(
                                                                    (((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__2__KET__) 
                                                                      << 0x00000010U) 
                                                                     | (::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__1__KET__)))) 
                                                << 0x00000010U) 
                                               | (::QData)((::IData)(vlSelfRef.tb_pwm_gen__DOT__duty__BRA__0__KET__)));
        }
    }
    if ((((5ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vactivity[9U] = 1U;
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__2
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)))) {
                ++(vlSelf->__Vcoverage[589]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__))) {
                ++(vlSelf->__Vcoverage[590]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[591]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)))) {
                ++(vlSelf->__Vcoverage[646]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__))) {
                ++(vlSelf->__Vcoverage[647]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[648]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                 & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                    < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)))) {
                ++(vlSelf->__Vcoverage[703]);
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                 >= (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__))) {
                ++(vlSelf->__Vcoverage[704]);
            }
            if ((1U & (~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__en)))) {
                ++(vlSelf->__Vcoverage[705]);
            }
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__0__KET__)));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__1__KET__)));
            vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw 
                = ((::IData)(vlSelfRef.tb_pwm_gen__DOT__en) 
                   & ((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__counter) 
                      < (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__duty_s__BRA__2__KET__)));
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 553, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__raw;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 610, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__raw;
            }
            if (((::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw) 
                 ^ (::IData)(vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw))) {
                VL_COV_TOGGLE_CHG_ST_I(1, vlSelf->__Vcoverage + 667, vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw, vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw);
                vlSelfRef.tb_pwm_gen__DOT__dut__DOT____Vtogcov__g_ch__BRA__2__KET__raw 
                    = vlSelfRef.tb_pwm_gen__DOT__dut__DOT__g_ch__BRA__2__KET____DOT__raw;
            }
        }
    }
    if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_sequent__TOP__2
            vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__2__KET____DOT__chk__DOT____Vnfa___0__s2 = 0U;
            vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__1__KET____DOT__chk__DOT____Vnfa___0__s2 = 0U;
            vlSelfRef.tb_pwm_gen__DOT__g_sva__BRA__0__KET____DOT__chk__DOT____Vnfa___0__s2 = 0U;
        }
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtb_pwm_gen___024root___nba_sequent__TOP__3(vlSelf);
    }
}

void Vtb_pwm_gen___024root___timing_ready(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___timing_ready\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.ready(
                                                              "@(negedge tb_pwm_gen.clk)");
    }
}

void Vtb_pwm_gen___024root___timing_resume(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___timing_resume\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.moveToResumeQueue(
                                                                      "@(negedge tb_pwm_gen.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.resume(
                                                           "@(negedge tb_pwm_gen.clk)");
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_pwm_gen___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_pwm_gen___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0(Vtb_pwm_gen___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root____VbeforeTrig_h3e1d1f8e__0\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)((((::IData)(((~ (::IData)(vlSelfRef.tb_pwm_gen__DOT__clk)) 
                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0))) 
                                       << 2U) | (::IData)(
                                                          ((::IData)(vlSelfRef.tb_pwm_gen__DOT__clk) 
                                                           & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_pwm_gen__DOT__clk__0 
        = vlSelfRef.tb_pwm_gen__DOT__clk;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h3e1d1f8e__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_pwm_gen___024root___eval_debug_assertions(Vtb_pwm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_pwm_gen___024root___eval_debug_assertions\n"); );
    Vtb_pwm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
