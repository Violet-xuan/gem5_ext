// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VI2CMasterTopDirectK4096Top.h for the primary calling header

#ifndef VERILATED_VI2CMASTERTOPDIRECTK4096TOP___024ROOT_H_
#define VERILATED_VI2CMASTERTOPDIRECTK4096TOP___024ROOT_H_  // guard

#include "verilated.h"


class VI2CMasterTopDirectK4096Top__Syms;

class alignas(VL_CACHE_LINE_BYTES) VI2CMasterTopDirectK4096Top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__arst_i;
        VL_IN8(start,0,0);
        VL_OUT8(done,0,0);
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__busy;
        CData/*7:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_dat_o;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_ack_o;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_inta_o;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o;
        CData/*7:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr;
        CData/*7:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__txr;
        CData/*7:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__rxack;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__tip;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al;
        CData/*3:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_rxd;
        CData/*7:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__go;
        CData/*2:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt;
        CData/*4:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dscl_oen;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dSCL;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sta_condition;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sto_condition;
        CData/*0:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop;
        CData/*7:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al;
        CData/*7:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr;
        CData/*2:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt;
        CData/*3:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
        CData/*4:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o;
        CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__I2CMasterTopDirectK4096Top__DOT__arst_i__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer;
        SData/*15:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt;
        SData/*15:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt;
        VL_IN(in_data_0,31,0);
        VL_IN(in_data_1,31,0);
        VL_IN(in_data_2,31,0);
    };
    struct {
        VL_IN(in_data_3,31,0);
        VL_IN(in_data_4,31,0);
        VL_INW(key_data,4095,0,128);
        VL_OUT(out_data_0,31,0);
        VL_OUT(out_data_1,31,0);
        IData/*16:0*/ I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state;
        IData/*16:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state;
        IData/*31:0*/ __VactIterCount;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    VI2CMasterTopDirectK4096Top__Syms* const vlSymsp;

    // CONSTRUCTORS
    VI2CMasterTopDirectK4096Top___024root(VI2CMasterTopDirectK4096Top__Syms* symsp, const char* v__name);
    ~VI2CMasterTopDirectK4096Top___024root();
    VL_UNCOPYABLE(VI2CMasterTopDirectK4096Top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
