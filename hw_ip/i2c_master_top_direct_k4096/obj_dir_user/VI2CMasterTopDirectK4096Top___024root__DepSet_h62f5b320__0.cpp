// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VI2CMasterTopDirectK4096Top.h for the primary calling header

#include "VI2CMasterTopDirectK4096Top__pch.h"
#include "VI2CMasterTopDirectK4096Top___024root.h"

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___ico_sequent__TOP__0(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i 
        = (1U & vlSelf->in_data_1);
}

void VI2CMasterTopDirectK4096Top___024root___eval_ico(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VI2CMasterTopDirectK4096Top___024root___eval_triggers__ico(VI2CMasterTopDirectK4096Top___024root* vlSelf);

bool VI2CMasterTopDirectK4096Top___024root___eval_phase__ico(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VI2CMasterTopDirectK4096Top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VI2CMasterTopDirectK4096Top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VI2CMasterTopDirectK4096Top___024root___eval_act(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_act\n"); );
}

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__0(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr;
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           & ((~ vlSelf->in_data_0) & (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sta_condition) 
                                        | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy)) 
                                       & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sto_condition)))));
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           && ((1U & (~ vlSelf->in_data_0)) && ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al) 
                                                | ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al) 
                                                   & (~ 
                                                      ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr) 
                                                       >> 7U))))));
    if (vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) {
        if ((1U & vlSelf->in_data_0)) {
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr = 0U;
        } else {
            if (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done) 
                 | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al))) {
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr 
                    = (0xfU & (IData)(vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr));
            }
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr 
                = (0xf8U & (IData)(vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr));
            if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld) {
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt = 7U;
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr 
                    = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__txr;
            } else if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift) {
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt 
                    = (7U & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt) 
                             - (IData)(1U)));
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr 
                    = ((0xfeU & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr) 
                                 << 1U)) | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_rxd));
            }
        }
    } else {
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr = 0U;
    }
    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           && ((1U & (~ vlSelf->in_data_0)) && ((((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done) 
                                                  | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al)) 
                                                 | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag)) 
                                                & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr)))));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sta_condition = 0U;
}

extern const VlWide<128>/*4095:0*/ VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0;

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__1(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*0:0*/ __Vdly__I2CMasterTopDirectK4096Top__DOT__busy;
    __Vdly__I2CMasterTopDirectK4096Top__DOT__busy = 0;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__0;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__1;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__2;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__3;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__4;
    IData/*31:0*/ __Vdeeptemp_h38661ad6__5;
    // Body
    __Vdly__I2CMasterTopDirectK4096Top__DOT__busy = vlSelf->I2CMasterTopDirectK4096Top__DOT__busy;
    if (vlSelf->reset) {
        vlSelf->done = 0U;
        __Vdly__I2CMasterTopDirectK4096Top__DOT__busy = 0U;
        vlSelf->out_data_0 = 0U;
        vlSelf->out_data_1 = 0U;
    } else if (((IData)(vlSelf->start) & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__busy)))) {
        __Vdeeptemp_h38661ad6__0 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h38661ad6__1 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h38661ad6__2 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h38661ad6__3 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h38661ad6__4 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h38661ad6__5 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        vlSelf->out_data_0 = ((((0U == (((((((((__Vdeeptemp_h38661ad6__0 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                   ^ 
                                                   vlSelf->key_data[0x77U])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                  ^ 
                                                  vlSelf->key_data[0x78U])) 
                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                 ^ 
                                                 vlSelf->key_data[0x79U])) 
                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                ^ vlSelf->key_data[0x7aU])) 
                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                               ^ vlSelf->key_data[0x7bU])) 
                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                              ^ vlSelf->key_data[0x7cU])) 
                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                             ^ vlSelf->key_data[0x7dU])) 
                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                            ^ vlSelf->key_data[0x7eU])) 
                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                           ^ vlSelf->key_data[0x7fU]))) 
                                & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o)) 
                               << 0xeU) | ((((0U == 
                                              (((((((((__Vdeeptemp_h38661ad6__1 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                          ^ 
                                                          vlSelf->key_data[0x77U])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                         ^ 
                                                         vlSelf->key_data[0x78U])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                        ^ 
                                                        vlSelf->key_data[0x79U])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                       ^ 
                                                       vlSelf->key_data[0x7aU])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7bU])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7cU])) 
                                                 | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                                    ^ 
                                                    vlSelf->key_data[0x7dU])) 
                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                                   ^ 
                                                   vlSelf->key_data[0x7eU])) 
                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                                  ^ 
                                                  vlSelf->key_data[0x7fU]))) 
                                             & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o)) 
                                            << 0xcU) 
                                           | ((((0U 
                                                 == 
                                                 (((((((((__Vdeeptemp_h38661ad6__2 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                             ^ 
                                                             vlSelf->key_data[0x77U])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                            ^ 
                                                            vlSelf->key_data[0x78U])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                           ^ 
                                                           vlSelf->key_data[0x79U])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                          ^ 
                                                          vlSelf->key_data[0x7aU])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                                         ^ 
                                                         vlSelf->key_data[0x7bU])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                                        ^ 
                                                        vlSelf->key_data[0x7cU])) 
                                                    | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                                       ^ 
                                                       vlSelf->key_data[0x7dU])) 
                                                   | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7eU])) 
                                                  | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7fU]))) 
                                                & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_inta_o)) 
                                               << 0xaU) 
                                              | ((((0U 
                                                    == 
                                                    (((((((((__Vdeeptemp_h38661ad6__3 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                                ^ 
                                                                vlSelf->key_data[0x77U])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                               ^ 
                                                               vlSelf->key_data[0x78U])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                              ^ 
                                                              vlSelf->key_data[0x79U])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                             ^ 
                                                             vlSelf->key_data[0x7aU])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                                            ^ 
                                                            vlSelf->key_data[0x7bU])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                                           ^ 
                                                           vlSelf->key_data[0x7cU])) 
                                                       | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                                          ^ 
                                                          vlSelf->key_data[0x7dU])) 
                                                      | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                                         ^ 
                                                         vlSelf->key_data[0x7eU])) 
                                                     | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                                        ^ 
                                                        vlSelf->key_data[0x7fU]))) 
                                                   & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_ack_o)) 
                                                  << 9U) 
                                                 | ((((0U 
                                                       == 
                                                       (((((((((__Vdeeptemp_h38661ad6__4 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x77U])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x78U])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x79U])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                                ^ 
                                                                vlSelf->key_data[0x7aU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                                               ^ 
                                                               vlSelf->key_data[0x7bU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                                              ^ 
                                                              vlSelf->key_data[0x7cU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                                             ^ 
                                                             vlSelf->key_data[0x7dU])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                                            ^ 
                                                            vlSelf->key_data[0x7eU])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                                           ^ 
                                                           vlSelf->key_data[0x7fU])))
                                                       ? (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_dat_o)
                                                       : 0U) 
                                                     << 1U) 
                                                    | (0U 
                                                       == 
                                                       (((((((((__Vdeeptemp_h38661ad6__5 
                                                                | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x77U] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x77U])) 
                                                               | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x78U] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x78U])) 
                                                              | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x79U] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x79U])) 
                                                             | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7aU] 
                                                                ^ 
                                                                vlSelf->key_data[0x7aU])) 
                                                            | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7bU] 
                                                               ^ 
                                                               vlSelf->key_data[0x7bU])) 
                                                           | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7cU] 
                                                              ^ 
                                                              vlSelf->key_data[0x7cU])) 
                                                          | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7dU] 
                                                             ^ 
                                                             vlSelf->key_data[0x7dU])) 
                                                         | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7eU] 
                                                            ^ 
                                                            vlSelf->key_data[0x7eU])) 
                                                        | (VI2CMasterTopDirectK4096Top__ConstPool__CONST_hdd7956ef_0[0x7fU] 
                                                           ^ 
                                                           vlSelf->key_data[0x7fU]))))))));
        vlSelf->out_data_1 = 0U;
        vlSelf->done = 1U;
        __Vdly__I2CMasterTopDirectK4096Top__DOT__busy = 1U;
    } else {
        vlSelf->done = 0U;
        __Vdly__I2CMasterTopDirectK4096Top__DOT__busy = 0U;
    }
    vlSelf->I2CMasterTopDirectK4096Top__DOT__busy = __Vdly__I2CMasterTopDirectK4096Top__DOT__busy;
}

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__2(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_ack_o = 0U;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_dat_o 
        = (0xffU & ((4U & vlSelf->in_data_2) ? ((2U 
                                                 & vlSelf->in_data_2)
                                                 ? 
                                                ((1U 
                                                  & vlSelf->in_data_2)
                                                  ? 0U
                                                  : (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))
                                                 : 
                                                ((1U 
                                                  & vlSelf->in_data_2)
                                                  ? (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__txr)
                                                  : 
                                                 (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__rxack) 
                                                   << 7U) 
                                                  | (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy) 
                                                      << 6U) 
                                                     | (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al) 
                                                         << 5U) 
                                                        | (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__tip) 
                                                            << 1U) 
                                                           | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag)))))))
                     : ((2U & vlSelf->in_data_2) ? 
                        ((1U & vlSelf->in_data_2) ? (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr)
                          : (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr))
                         : ((1U & vlSelf->in_data_2)
                             ? ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer) 
                                >> 8U) : (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer)))));
}

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__3(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_busy;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__al;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_wb_inta_o 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           & ((~ vlSelf->in_data_0) & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag) 
                                       & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr) 
                                          >> 6U))));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__tip 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           && ((1U & (~ vlSelf->in_data_0)) && (IData)(
                                                       (0U 
                                                        != 
                                                        (0x30U 
                                                         & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))))));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__rxack 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           && ((1U & (~ vlSelf->in_data_0)) && (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack)));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irq_flag;
    if (vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) {
        if ((1U & vlSelf->in_data_0)) {
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__txr = 0U;
        }
        if ((1U & (vlSelf->in_data_0 | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al)))) {
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack = 0U;
        } else {
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
                = (1U & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr) 
                         >> 7U));
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done = 0U;
            if ((0U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__go) {
                    if ((0x80U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 1U;
                    } else if ((0x20U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 2U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 8U;
                    } else if ((0x10U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 4U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 4U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0x10U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 2U;
                    }
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = 1U;
                }
            } else if ((1U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack) {
                    if ((0x20U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 2U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 8U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 4U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 4U;
                    }
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = 1U;
                }
            } else if ((4U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack) {
                    if ((0U != (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 4U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 4U;
                        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = 1U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 8U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 8U;
                    }
                }
            } else if ((2U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack) {
                    if ((0U != (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 2U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 8U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 8U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 4U;
                    }
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = 1U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
                        = (1U & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr) 
                                 >> 3U));
                }
            } else if ((8U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack) {
                    if ((0x40U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0x10U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 2U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 0U;
                        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done = 1U;
                    }
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack 
                        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_rxd;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd = 1U;
                } else {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
                        = (1U & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr) 
                                 >> 3U));
                }
            } else if ((0x10U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state))) {
                if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack) {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 0U;
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done = 1U;
                }
            }
        }
    } else {
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__txr = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__shift = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__ld = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__irxack = 0U;
    }
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__c_state;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__dcnt;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__sr;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__go 
        = ((~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__done)) 
           & (0U != (0x70U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__cr))));
    if (vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) {
        if ((1U & (vlSelf->in_data_0 | (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al)))) {
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
        } else {
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 0U;
            if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en) {
                if (((((((((0U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state) 
                           | (1U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                          | (2U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                         | (4U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                        | (8U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                       | (0x10U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                      | (0x20U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                     | (0x40U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state))) {
                    if ((0U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o 
                            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
                            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state 
                            = ((8U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                ? ((4U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                    ? 0U : ((2U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                             ? 0U : 
                                            ((1U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                              ? 0U : 0x200U)))
                                : ((4U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                    ? ((2U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                        ? 0U : ((1U 
                                                 & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                                 ? 0U
                                                 : 0x2000U))
                                    : ((2U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                        ? ((1U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                            ? 0U : 0x20U)
                                        : ((1U & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd))
                                            ? 1U : 0U))));
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((1U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o 
                            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 2U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((2U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 4U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((4U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 8U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((8U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x10U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x10U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
                        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x20U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x40U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x80U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    }
                } else if (((((((((0x80U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state) 
                                  | (0x100U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                                 | (0x200U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                                | (0x400U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                               | (0x800U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                              | (0x1000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                             | (0x2000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) 
                            | (0x4000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state))) {
                    if ((0x80U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x100U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x100U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
                        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x200U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x400U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x400U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x800U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x800U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x1000U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x1000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
                        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else if ((0x2000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x4000U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
                            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                    } else {
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x8000U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
                            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
                        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 1U;
                    }
                } else if ((0x8000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0x10000U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
                        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 1U;
                } else if ((0x10000U == vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state)) {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 1U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 0U;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
                        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
                }
            }
        }
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
            = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al 
            = ((~ vlSelf->in_data_0) & ((((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk) 
                                          & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL))) 
                                         & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o)) 
                                        | (((0U != vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state) 
                                            & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sto_condition)) 
                                           & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop)))));
        if ((1U & vlSelf->in_data_0)) {
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop = 0U;
            vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt = 0U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = 1U;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer = 0xffffU;
            vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr = 0U;
        } else {
            if (vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en) {
                vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop 
                    = (2U == (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd));
            }
            if ((1U & ((~ (IData)((0U != (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt)))) 
                       | (~ ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr) 
                             >> 7U))))) {
                if (((~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL)) 
                     & (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dscl_oen))) {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt 
                        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt;
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = 0U;
                } else {
                    vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt 
                        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer;
                    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = 1U;
                }
            } else {
                vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt 
                    = (0xffffU & ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt) 
                                  - (IData)(1U)));
                vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = 0U;
            }
        }
    } else {
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_ack = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o = 1U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o = 1U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd 
            = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_txd;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__i2c_al = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cmd_stop = 0U;
        vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt = 0U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__clk_en = 1U;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__prer = 0xffffU;
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__ctr = 0U;
    }
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sda_chk;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__c_state;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_sda_padoen_o;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sto_condition 
        = ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i) 
           && ((1U & (~ vlSelf->in_data_0)) && ((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL) 
                                                & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dSCL)))));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_cmd;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__cnt;
}

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__4(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__4\n"); );
    // Body
    if (((IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL) 
         & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dSCL)))) {
        vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__core_rxd 
            = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL;
    }
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dscl_oen 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
}

VL_INLINE_OPT void VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__5(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__5\n"); );
    // Body
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o 
        = vlSelf->__Vdly__I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__orig_scl_padoen_o;
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__dSCL 
        = ((1U & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i))) 
           || ((1U & vlSelf->in_data_0) || (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL)));
    vlSelf->I2CMasterTopDirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__byte_controller__DOT__bit_controller__DOT__sSCL 
        = ((1U & (~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i))) 
           || (1U & vlSelf->in_data_0));
}

void VI2CMasterTopDirectK4096Top___024root___eval_nba(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_nba\n"); );
    // Body
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VI2CMasterTopDirectK4096Top___024root___nba_sequent__TOP__5(vlSelf);
    }
}

void VI2CMasterTopDirectK4096Top___024root___eval_triggers__act(VI2CMasterTopDirectK4096Top___024root* vlSelf);

bool VI2CMasterTopDirectK4096Top___024root___eval_phase__act(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VI2CMasterTopDirectK4096Top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VI2CMasterTopDirectK4096Top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VI2CMasterTopDirectK4096Top___024root___eval_phase__nba(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VI2CMasterTopDirectK4096Top___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK4096Top___024root___dump_triggers__ico(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK4096Top___024root___dump_triggers__nba(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK4096Top___024root___dump_triggers__act(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG

void VI2CMasterTopDirectK4096Top___024root___eval(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            VI2CMasterTopDirectK4096Top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("I2CMasterTopDirectK4096Top.v", 2, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VI2CMasterTopDirectK4096Top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VI2CMasterTopDirectK4096Top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("I2CMasterTopDirectK4096Top.v", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VI2CMasterTopDirectK4096Top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("I2CMasterTopDirectK4096Top.v", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VI2CMasterTopDirectK4096Top___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VI2CMasterTopDirectK4096Top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VI2CMasterTopDirectK4096Top___024root___eval_debug_assertions(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->start & 0xfeU))) {
        Verilated::overWidthError("start");}
}
#endif  // VL_DEBUG
