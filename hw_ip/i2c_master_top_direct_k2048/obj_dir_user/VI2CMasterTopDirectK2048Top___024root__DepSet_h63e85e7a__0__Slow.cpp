// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VI2CMasterTopDirectK2048Top.h for the primary calling header

#include "VI2CMasterTopDirectK2048Top__pch.h"
#include "VI2CMasterTopDirectK2048Top___024root.h"

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_static(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_static\n"); );
}

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_initial(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = vlSelf->reset;
    vlSelf->__Vtrigprevexpr___TOP__I2CMasterTopDirectK2048Top__DOT__arst_i__0 
        = vlSelf->I2CMasterTopDirectK2048Top__DOT__arst_i;
}

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_final(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VI2CMasterTopDirectK2048Top___024root___eval_phase__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf);

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_settle(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("I2CMasterTopDirectK2048Top.v", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VI2CMasterTopDirectK2048Top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___stl_sequent__TOP__0(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->I2CMasterTopDirectK2048Top__DOT__arst_i 
        = (1U & vlSelf->in_data_1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__go 
        = ((~ (IData)(vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__done)) 
           & (0U != (0x70U & (IData)(vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))));
}

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_stl(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VI2CMasterTopDirectK2048Top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_triggers__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf);

VL_ATTR_COLD bool VI2CMasterTopDirectK2048Top___024root___eval_phase__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VI2CMasterTopDirectK2048Top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VI2CMasterTopDirectK2048Top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__ico(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__act(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk or posedge reset)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge I2CMasterTopDirectK2048Top.arst_i or posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__nba(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk or posedge reset)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge I2CMasterTopDirectK2048Top.arst_i or posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___ctor_var_reset(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->start = VL_RAND_RESET_I(1);
    vlSelf->done = VL_RAND_RESET_I(1);
    vlSelf->in_data_0 = VL_RAND_RESET_I(32);
    vlSelf->in_data_1 = VL_RAND_RESET_I(32);
    vlSelf->in_data_2 = VL_RAND_RESET_I(32);
    vlSelf->in_data_3 = VL_RAND_RESET_I(32);
    vlSelf->in_data_4 = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(2048, vlSelf->key_data);
    vlSelf->out_data_0 = VL_RAND_RESET_I(32);
    vlSelf->out_data_1 = VL_RAND_RESET_I(32);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__arst_i = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_wb_dat_o = VL_RAND_RESET_I(8);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_wb_ack_o = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_wb_inta_o = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_scl_padoen_o = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_sda_padoen_o = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__prer = VL_RAND_RESET_I(16);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr = VL_RAND_RESET_I(8);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__txr = VL_RAND_RESET_I(8);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__cr = VL_RAND_RESET_I(8);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__rxack = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__tip = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__al = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = VL_RAND_RESET_I(4);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_rxd = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr = VL_RAND_RESET_I(8);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__go = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt = VL_RAND_RESET_I(3);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = VL_RAND_RESET_I(5);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dscl_oen = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt = VL_RAND_RESET_I(16);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = VL_RAND_RESET_I(17);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dSCL = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sta_condition = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sto_condition = VL_RAND_RESET_I(1);
    vlSelf->I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__cr = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__al = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = VL_RAND_RESET_I(17);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_scl_padoen_o = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__orig_sda_padoen_o = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__I2CMasterTopDirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__I2CMasterTopDirectK2048Top__DOT__arst_i__0 = VL_RAND_RESET_I(1);
}
