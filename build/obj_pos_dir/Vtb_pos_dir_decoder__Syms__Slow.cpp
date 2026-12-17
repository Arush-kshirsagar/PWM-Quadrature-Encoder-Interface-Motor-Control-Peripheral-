// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_pos_dir_decoder__pch.h"


void Vtb_pos_dir_decoder__Syms__ctor(Vtb_pos_dir_decoder__Syms* vlSymsp, const char* namep) {
    // Setup top module instance
    VL_INPLACE_CONSTRUCT(vlSymsp->vlInst.TOP, vlSymsp, namep);
    // Check resources
    Verilated::stackCheck(301);
    // Setup names of the model and of its top module instances
    vlSymsp->__Vm_topNames[0] = vlSymsp->name();
    vlSymsp->__Vm_topNames[1] = vlSymsp->__Vm_isRoot ? Verilated::catName(vlSymsp->name(), "tb_pos_dir_decoder") : vlSymsp->name();
    // Setup sub module instances
    // Configure time unit / time precision
    vlSymsp->_vm_contextp__->timeunit(-9);
    vlSymsp->_vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    vlSymsp->vlInst.TOP.__Vconfigure(true);
}

Vtb_pos_dir_decoder__Syms::Vtb_pos_dir_decoder__Syms(VerilatedContext* contextp, Vtb_pos_dir_decoder* modelp, const char* namep, bool isRoot)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_isRoot{isRoot}
    , __Vm_didInit{modelp->m_didInit}
{
    Vtb_pos_dir_decoder__Syms__ctor(this, namep);
}

void Vtb_pos_dir_decoder__Syms__dtor(Vtb_pos_dir_decoder__Syms* vlSymsp) {
    if (vlSymsp->__Vm_dumping) vlSymsp->_traceDumpClose();
    // Tear down scopes
    // Tear down sub module instances
    // Tear down top module instance
    VL_INPLACE_DESTRUCT(vlSymsp->vlInst.TOP);
}

Vtb_pos_dir_decoder__Syms::~Vtb_pos_dir_decoder__Syms() {
    Vtb_pos_dir_decoder__Syms__dtor(this);
}

void Vtb_pos_dir_decoder__Syms::_traceDump() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    __Vm_dumperVcdp->dump(VL_TIME_Q());
}

void Vtb_pos_dir_decoder__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    if (VL_UNLIKELY(!__Vm_dumperVcdp)) {
        const std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperVcdp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperVcdp, 0, 0);
        __Vm_dumperVcdp->open(dumpfile.c_str());
    }
    __Vm_dumping = true;
}

void Vtb_pos_dir_decoder__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock{__Vm_dumperMutex};
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperVcdp, __Vm_dumperVcdp = nullptr);
}
