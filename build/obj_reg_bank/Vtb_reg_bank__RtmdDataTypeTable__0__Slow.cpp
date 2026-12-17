// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD data type table

#include "Vtb_reg_bank__pch.h"

#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

VL_CONSTINIT_CXX20 extern const VlRtmdDataTypeRow Vtb_reg_bank__RtmdDataTypeTable__chunk__0[] = {
    /*0*/ VlRtmdDataTypeRow::Atom{VlRtmdDataTypeRow::Atom::Kind::LOGIC, false, 1}, // logic
    /*1*/ VlRtmdDataTypeRow::PackedArray{5, 0, 0, false}, // [5:0] of #0
    /*2*/ VlRtmdDataTypeRow::PackedArray{15, 0, 0, false}, // [15:0] of #0
    /*3*/ VlRtmdDataTypeRow::PackedArray{15, 0, 0, true}, // signed [15:0] of #0
    /*4*/ VlRtmdDataTypeRow::UnpackedArray{2, 0, 2, sizeof(::SData/*15:0*/)}, // [2:0] of #2
    /*5*/ VlRtmdDataTypeRow::Atom{VlRtmdDataTypeRow::Atom::Kind::INT, true, 32}, // int signed
    /*6*/ VlRtmdDataTypeRow::UnpackedArray{1, 6, 2, sizeof(::SData/*15:0*/)}, // [1:6] of #2
    /*7*/ VlRtmdDataTypeRow::PackedArray{1, 0, 0, false}, // [1:0] of #0
    /*8*/ VlRtmdDataTypeRow::End{}, // end of table
};

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
