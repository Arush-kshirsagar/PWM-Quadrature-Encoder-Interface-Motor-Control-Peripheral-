// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_POS_DIR_DECODER__SYMS_H_
#define VERILATED_VTB_POS_DIR_DECODER__SYMS_H_  // guard

#include "verilated.h"
#if VM_TRACE_VCD
#include "verilated_vcd_c.h"
#endif

// INCLUDE MODEL CLASS

#include "Vtb_pos_dir_decoder.h"

// INCLUDE MODULE CLASSES
#include "Vtb_pos_dir_decoder___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_pos_dir_decoder__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_pos_dir_decoder* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumper*p
    VerilatedVcdC* __Vm_dumperVcdp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  // Trace class for $dump*
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtb_pos_dir_decoder___024root  TOP;
        } vlInst;
    };

    // COVERAGE
    uint32_t __Vcoverage[308];

    // CONSTRUCTORS
    Vtb_pos_dir_decoder__Syms(VerilatedContext* contextp, Vtb_pos_dir_decoder* modelp, const char* namep, bool isRoot);
    ~Vtb_pos_dir_decoder__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
