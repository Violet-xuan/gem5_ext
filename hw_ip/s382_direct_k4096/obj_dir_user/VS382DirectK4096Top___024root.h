// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VS382DirectK4096Top.h for the primary calling header

#ifndef VERILATED_VS382DIRECTK4096TOP___024ROOT_H_
#define VERILATED_VS382DIRECTK4096TOP___024ROOT_H_  // guard

#include "verilated.h"


class VS382DirectK4096Top__Syms;

class alignas(VL_CACHE_LINE_BYTES) VS382DirectK4096Top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_IN8(start,0,0);
        VL_OUT8(done,0,0);
        CData/*0:0*/ S382DirectK4096Top__DOT__busy;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_Y2L;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_6;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_5;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_R1L;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G2L;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G1L;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0;
        CData/*0:0*/ S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
        CData/*0:0*/ __VactContinue;
        VL_IN(in_data_0,31,0);
        VL_IN(in_data_1,31,0);
    };
    struct {
        VL_IN(in_data_2,31,0);
        VL_IN(in_data_3,31,0);
        VL_IN(in_data_4,31,0);
        VL_INW(key_data,4095,0,128);
        VL_OUT(out_data_0,31,0);
        VL_OUT(out_data_1,31,0);
        IData/*31:0*/ __VactIterCount;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    VS382DirectK4096Top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VS382DirectK4096Top___024root(VS382DirectK4096Top__Syms* symsp, const char* v__name);
    ~VS382DirectK4096Top___024root();
    VL_UNCOPYABLE(VS382DirectK4096Top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
