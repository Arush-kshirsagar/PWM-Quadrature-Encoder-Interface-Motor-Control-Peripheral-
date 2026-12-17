// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD data type table

#include "Vtb_pos_dir_decoder__pch.h"

#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

VL_CONSTINIT_CXX20 extern const VlRtmdDataTypeRow Vtb_pos_dir_decoder__RtmdDataTypeTable__chunk__0[] = {
    /*0*/ VlRtmdDataTypeRow::Atom{VlRtmdDataTypeRow::Atom::Kind::INT, true, 32}, // int signed
    /*1*/ VlRtmdDataTypeRow::Atom{VlRtmdDataTypeRow::Atom::Kind::LOGIC, false, 1}, // logic
    /*2*/ VlRtmdDataTypeRow::PackedArray{15, 0, 1, true}, // signed [15:0] of #1
    /*3*/ VlRtmdDataTypeRow::PackedArray{3, 0, 1, true}, // signed [3:0] of #1
    /*4*/ VlRtmdDataTypeRow::Atom{VlRtmdDataTypeRow::Atom::Kind::BIT, false, 1}, // bit
    /*5*/ VlRtmdDataTypeRow::PackedArray{1, 0, 1, false}, // [1:0] of #1
    /*6*/ VlRtmdDataTypeRow::UnpackedArray{0, 3, 5, sizeof(::CData/*1:0*/)}, // [0:3] of #5
    /*7*/ VlRtmdDataTypeRow::End{}, // end of table
};

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
