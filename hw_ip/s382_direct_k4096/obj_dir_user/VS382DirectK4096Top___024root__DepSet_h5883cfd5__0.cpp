// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VS382DirectK4096Top.h for the primary calling header

#include "VS382DirectK4096Top__pch.h"
#include "VS382DirectK4096Top___024root.h"

VL_INLINE_OPT void VS382DirectK4096Top___024root___ico_sequent__TOP__0(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                 | vlSelf->in_data_2));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & ((~ (vlSelf->in_data_1 
                                              & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL))) 
                                          & (vlSelf->in_data_1 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & (((~ vlSelf->in_data_0) 
                                           | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML))) 
                                          & (vlSelf->in_data_0 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD 
        = (1U & (~ (vlSelf->in_data_2 | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))) 
                                             & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9))) 
                                             & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)) 
                                                 | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11))) 
                                             & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2) 
                                                 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0)))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                                                 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)) 
                                                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0)))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16 
        = (1U & (~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)) 
                        | vlSelf->in_data_2)) & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0)) 
                                                 | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML) 
                                                    | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                       | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84 
        = ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16) 
           & (~ ((~ (vlSelf->in_data_2 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                                          | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))))) 
                 & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))));
}

void VS382DirectK4096Top___024root___eval_ico(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VS382DirectK4096Top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VS382DirectK4096Top___024root___eval_triggers__ico(VS382DirectK4096Top___024root* vlSelf);

bool VS382DirectK4096Top___024root___eval_phase__ico(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VS382DirectK4096Top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VS382DirectK4096Top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VS382DirectK4096Top___024root___eval_act(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_act\n"); );
}

extern const VlWide<128>/*4095:0*/ VS382DirectK4096Top__ConstPool__CONST_h87196b58_0;

VL_INLINE_OPT void VS382DirectK4096Top___024root___nba_sequent__TOP__0(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__S382DirectK4096Top__DOT__busy;
    __Vdly__S382DirectK4096Top__DOT__busy = 0;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__0;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__1;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__2;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__3;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__4;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__5;
    IData/*31:0*/ __Vdeeptemp_h8a24c20a__6;
    // Body
    __Vdly__S382DirectK4096Top__DOT__busy = vlSelf->S382DirectK4096Top__DOT__busy;
    if (vlSelf->reset) {
        vlSelf->done = 0U;
        __Vdly__S382DirectK4096Top__DOT__busy = 0U;
        vlSelf->out_data_0 = 0U;
        vlSelf->out_data_1 = 0U;
    } else if (((IData)(vlSelf->start) & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__busy)))) {
        __Vdeeptemp_h8a24c20a__0 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__1 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__2 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__3 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__4 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__5 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        __Vdeeptemp_h8a24c20a__6 = ((((((((((((((((
                                                   (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0U]) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[1U] 
                                                                                ^ 
                                                                                vlSelf->key_data[1U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[2U] 
                                                                                ^ 
                                                                                vlSelf->key_data[2U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[3U] 
                                                                                ^ 
                                                                                vlSelf->key_data[3U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[4U] 
                                                                                ^ 
                                                                                vlSelf->key_data[4U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[5U] 
                                                                                ^ 
                                                                                vlSelf->key_data[5U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[6U] 
                                                                                ^ 
                                                                                vlSelf->key_data[6U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[7U] 
                                                                                ^ 
                                                                                vlSelf->key_data[7U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[8U] 
                                                                                ^ 
                                                                                vlSelf->key_data[8U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[9U] 
                                                                                ^ 
                                                                                vlSelf->key_data[9U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xaU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xaU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xbU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xbU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xcU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xcU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xdU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xdU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xeU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xeU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0xfU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0xfU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x10U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x10U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x11U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x11U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x12U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x12U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x13U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x13U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x14U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x14U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x15U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x15U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x16U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x16U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x17U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x17U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x18U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x18U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x19U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x19U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x1fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x1fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x20U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x20U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x21U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x21U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x22U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x22U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x23U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x23U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x24U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x24U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x25U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x25U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x26U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x26U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x27U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x27U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x28U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x28U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x29U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x29U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x2fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x2fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x30U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x30U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x31U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x31U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x32U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x32U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x33U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x33U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x34U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x34U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x35U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x35U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x36U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x36U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x37U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x37U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x38U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x38U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x39U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x39U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3aU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3bU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3cU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3dU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3eU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3eU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x3fU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x3fU])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x40U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x40U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x41U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x41U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x42U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x42U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x43U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x43U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x44U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x44U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x45U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x45U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x46U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x46U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x47U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x47U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x48U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x48U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x49U] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x49U])) 
                                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4aU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4aU])) 
                                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4bU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4bU])) 
                                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4cU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4cU])) 
                                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4dU] 
                                                                                ^ 
                                                                                vlSelf->key_data[0x4dU])) 
                                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4eU] 
                                                                               ^ 
                                                                               vlSelf->key_data[0x4eU])) 
                                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x4fU] 
                                                                              ^ 
                                                                              vlSelf->key_data[0x4fU])) 
                                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x50U] 
                                                                             ^ 
                                                                             vlSelf->key_data[0x50U])) 
                                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x51U] 
                                                                            ^ 
                                                                            vlSelf->key_data[0x51U])) 
                                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x52U] 
                                                                           ^ 
                                                                           vlSelf->key_data[0x52U])) 
                                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x53U] 
                                                                          ^ 
                                                                          vlSelf->key_data[0x53U])) 
                                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x54U] 
                                                                         ^ 
                                                                         vlSelf->key_data[0x54U])) 
                                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x55U] 
                                                                        ^ 
                                                                        vlSelf->key_data[0x55U])) 
                                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x56U] 
                                                                       ^ 
                                                                       vlSelf->key_data[0x56U])) 
                                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x57U] 
                                                                      ^ 
                                                                      vlSelf->key_data[0x57U])) 
                                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x58U] 
                                                                     ^ 
                                                                     vlSelf->key_data[0x58U])) 
                                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x59U] 
                                                                    ^ 
                                                                    vlSelf->key_data[0x59U])) 
                                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5aU] 
                                                                   ^ 
                                                                   vlSelf->key_data[0x5aU])) 
                                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5bU] 
                                                                  ^ 
                                                                  vlSelf->key_data[0x5bU])) 
                                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5cU] 
                                                                 ^ 
                                                                 vlSelf->key_data[0x5cU])) 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5dU] 
                                                                ^ 
                                                                vlSelf->key_data[0x5dU])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5eU] 
                                                               ^ 
                                                               vlSelf->key_data[0x5eU])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x5fU] 
                                                              ^ 
                                                              vlSelf->key_data[0x5fU])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x60U] 
                                                             ^ 
                                                             vlSelf->key_data[0x60U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x61U] 
                                                            ^ 
                                                            vlSelf->key_data[0x61U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x62U] 
                                                           ^ 
                                                           vlSelf->key_data[0x62U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x63U] 
                                                          ^ 
                                                          vlSelf->key_data[0x63U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x64U] 
                                                         ^ 
                                                         vlSelf->key_data[0x64U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x65U] 
                                                        ^ 
                                                        vlSelf->key_data[0x65U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x66U] 
                                                       ^ 
                                                       vlSelf->key_data[0x66U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x67U] 
                                                      ^ 
                                                      vlSelf->key_data[0x67U])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x68U] 
                                                     ^ 
                                                     vlSelf->key_data[0x68U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x69U] 
                                                    ^ 
                                                    vlSelf->key_data[0x69U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6aU] 
                                                   ^ 
                                                   vlSelf->key_data[0x6aU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6bU] 
                                                  ^ 
                                                  vlSelf->key_data[0x6bU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6cU] 
                                                 ^ 
                                                 vlSelf->key_data[0x6cU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6dU] 
                                                ^ vlSelf->key_data[0x6dU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6eU] 
                                               ^ vlSelf->key_data[0x6eU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x6fU] 
                                              ^ vlSelf->key_data[0x6fU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x70U] 
                                             ^ vlSelf->key_data[0x70U])) 
                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x71U] 
                                            ^ vlSelf->key_data[0x71U])) 
                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x72U] 
                                           ^ vlSelf->key_data[0x72U])) 
                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x73U] 
                                          ^ vlSelf->key_data[0x73U])) 
                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x74U] 
                                         ^ vlSelf->key_data[0x74U])) 
                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x75U] 
                                        ^ vlSelf->key_data[0x75U])) 
                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x76U] 
                                       ^ vlSelf->key_data[0x76U]));
        vlSelf->out_data_0 = ((((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_6)) 
                                & (0U == (((((((((__Vdeeptemp_h8a24c20a__0 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                     ^ 
                                                     vlSelf->key_data[0x77U])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                    ^ 
                                                    vlSelf->key_data[0x78U])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                   ^ 
                                                   vlSelf->key_data[0x79U])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                  ^ 
                                                  vlSelf->key_data[0x7aU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                 ^ 
                                                 vlSelf->key_data[0x7bU])) 
                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                ^ vlSelf->key_data[0x7cU])) 
                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                               ^ vlSelf->key_data[0x7dU])) 
                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                              ^ vlSelf->key_data[0x7eU])) 
                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                             ^ vlSelf->key_data[0x7fU])))) 
                               << 6U) | ((((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_5)) 
                                           & (0U == 
                                              (((((((((__Vdeeptemp_h8a24c20a__1 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                          ^ 
                                                          vlSelf->key_data[0x77U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                         ^ 
                                                         vlSelf->key_data[0x78U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                        ^ 
                                                        vlSelf->key_data[0x79U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                       ^ 
                                                       vlSelf->key_data[0x7aU])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7bU])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7cU])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                    ^ 
                                                    vlSelf->key_data[0x7dU])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                   ^ 
                                                   vlSelf->key_data[0x7eU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                  ^ 
                                                  vlSelf->key_data[0x7fU])))) 
                                          << 5U) | 
                                         ((((0U == 
                                             (((((((((__Vdeeptemp_h8a24c20a__2 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                         ^ 
                                                         vlSelf->key_data[0x77U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                        ^ 
                                                        vlSelf->key_data[0x78U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                       ^ 
                                                       vlSelf->key_data[0x79U])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7aU])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7bU])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                    ^ 
                                                    vlSelf->key_data[0x7cU])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                   ^ 
                                                   vlSelf->key_data[0x7dU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                  ^ 
                                                  vlSelf->key_data[0x7eU])) 
                                              | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                 ^ 
                                                 vlSelf->key_data[0x7fU]))) 
                                            & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_Y2L)) 
                                           << 4U) | 
                                          ((((0U == 
                                              (((((((((__Vdeeptemp_h8a24c20a__3 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                          ^ 
                                                          vlSelf->key_data[0x77U])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                         ^ 
                                                         vlSelf->key_data[0x78U])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                        ^ 
                                                        vlSelf->key_data[0x79U])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                       ^ 
                                                       vlSelf->key_data[0x7aU])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7bU])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7cU])) 
                                                 | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                    ^ 
                                                    vlSelf->key_data[0x7dU])) 
                                                | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                   ^ 
                                                   vlSelf->key_data[0x7eU])) 
                                               | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                  ^ 
                                                  vlSelf->key_data[0x7fU]))) 
                                             & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_R1L)) 
                                            << 3U) 
                                           | ((((0U 
                                                 == 
                                                 (((((((((__Vdeeptemp_h8a24c20a__4 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                             ^ 
                                                             vlSelf->key_data[0x77U])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                            ^ 
                                                            vlSelf->key_data[0x78U])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                           ^ 
                                                           vlSelf->key_data[0x79U])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                          ^ 
                                                          vlSelf->key_data[0x7aU])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                         ^ 
                                                         vlSelf->key_data[0x7bU])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                        ^ 
                                                        vlSelf->key_data[0x7cU])) 
                                                    | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                       ^ 
                                                       vlSelf->key_data[0x7dU])) 
                                                   | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                      ^ 
                                                      vlSelf->key_data[0x7eU])) 
                                                  | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                     ^ 
                                                     vlSelf->key_data[0x7fU]))) 
                                                & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G2L)) 
                                               << 2U) 
                                              | ((((0U 
                                                    == 
                                                    (((((((((__Vdeeptemp_h8a24c20a__5 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                                ^ 
                                                                vlSelf->key_data[0x77U])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                               ^ 
                                                               vlSelf->key_data[0x78U])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                              ^ 
                                                              vlSelf->key_data[0x79U])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                             ^ 
                                                             vlSelf->key_data[0x7aU])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                            ^ 
                                                            vlSelf->key_data[0x7bU])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                           ^ 
                                                           vlSelf->key_data[0x7cU])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                          ^ 
                                                          vlSelf->key_data[0x7dU])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                         ^ 
                                                         vlSelf->key_data[0x7eU])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                        ^ 
                                                        vlSelf->key_data[0x7fU]))) 
                                                   & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G1L)) 
                                                  << 1U) 
                                                 | (0U 
                                                    == 
                                                    (((((((((__Vdeeptemp_h8a24c20a__6 
                                                             | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x77U] 
                                                                ^ 
                                                                vlSelf->key_data[0x77U])) 
                                                            | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x78U] 
                                                               ^ 
                                                               vlSelf->key_data[0x78U])) 
                                                           | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x79U] 
                                                              ^ 
                                                              vlSelf->key_data[0x79U])) 
                                                          | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7aU] 
                                                             ^ 
                                                             vlSelf->key_data[0x7aU])) 
                                                         | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7bU] 
                                                            ^ 
                                                            vlSelf->key_data[0x7bU])) 
                                                        | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7cU] 
                                                           ^ 
                                                           vlSelf->key_data[0x7cU])) 
                                                       | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7dU] 
                                                          ^ 
                                                          vlSelf->key_data[0x7dU])) 
                                                      | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7eU] 
                                                         ^ 
                                                         vlSelf->key_data[0x7eU])) 
                                                     | (VS382DirectK4096Top__ConstPool__CONST_h87196b58_0[0x7fU] 
                                                        ^ 
                                                        vlSelf->key_data[0x7fU])))))))));
        vlSelf->out_data_1 = 0U;
        vlSelf->done = 1U;
        __Vdly__S382DirectK4096Top__DOT__busy = 1U;
    } else {
        vlSelf->done = 0U;
        __Vdly__S382DirectK4096Top__DOT__busy = 0U;
    }
    vlSelf->S382DirectK4096Top__DOT__busy = __Vdly__S382DirectK4096Top__DOT__busy;
}

VL_INLINE_OPT void VS382DirectK4096Top___024root___nba_sequent__TOP__1(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_5 
        = (1U & (~ (((~ (((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                          | vlSelf->in_data_2) & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0) 
                                                  | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0)))) 
                     & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84)) 
                    | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84)) 
                       & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G1L 
        = (1U & (~ ((~ ((~ vlSelf->in_data_2) & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                                                 & (((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                                                     | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML))) 
                                                    & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                                                       | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0)))))) 
                    | ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                           & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                              & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0)))) 
                       & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_Y2L 
        = (1U & (~ ((~ ((~ vlSelf->in_data_2) & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)) 
                                                 & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                    & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))))) 
                    | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_R1L 
        = (1U & (~ ((~ vlSelf->in_data_2) & (((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                                              | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3) 
                                                 | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL))) 
                                             & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)) 
                                                | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1) 
                                                   | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                                                      | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL))))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G2L 
        = (1U & (~ (((~ vlSelf->in_data_2) & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)) 
                    | (((~ vlSelf->in_data_2) & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                       | (((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0) 
                           & ((~ vlSelf->in_data_2) 
                              & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))) 
                          | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)) 
                             & ((~ vlSelf->in_data_2) 
                                & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3))))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_6 
        = (1U & (~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16) 
                        & (~ ((~ (((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                                   | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0)) 
                                  & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                     | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3) 
                                        | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                                           | vlSelf->in_data_2))))) 
                              & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)) 
                                 & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))))))) 
                    & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84) 
                       | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18)) 
                 | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & ((~ (vlSelf->in_data_1 
                                              & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL))) 
                                          & (vlSelf->in_data_1 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10)) 
                 | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF 
        = ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10) 
           | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL 
        = (1U & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84)));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17 
        = vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD;
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO 
        = (((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9) 
            | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF)) 
           & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD 
        = (1U & (~ (vlSelf->in_data_2 | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9))) 
                                             & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)) 
                                                 | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11))) 
                                             & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN 
        = ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO) 
           | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & (((~ vlSelf->in_data_0) 
                                           | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML))) 
                                          & (vlSelf->in_data_0 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                 | vlSelf->in_data_2));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0 
        = ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)) 
           & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)) 
                 | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0 
        = ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0) 
           | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2 
        = (1U & ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17) 
                     | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18) 
                        | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))) 
                 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16 
        = (1U & (~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)) 
                        | vlSelf->in_data_2)) & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0)) 
                                                 | ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML) 
                                                    | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                       | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                                                 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)) 
                                                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0)))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16))) 
                                         | (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1 
        = (1U & (~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2) 
                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)) 
                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27 
        = (1U & (~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                        | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0))) 
                    | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                       | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__II84 
        = ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16) 
           & (~ ((~ (vlSelf->in_data_2 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                                          | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))))) 
                 & (~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))) 
                                             & ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                 & (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))) 
                                             & ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2) 
                                                 | ((~ (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                    | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0)))) 
                                             | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3))) 
                                         | (IData)(vlSelf->S382DirectK4096Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
}

void VS382DirectK4096Top___024root___eval_nba(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VS382DirectK4096Top___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VS382DirectK4096Top___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VS382DirectK4096Top___024root___eval_triggers__act(VS382DirectK4096Top___024root* vlSelf);

bool VS382DirectK4096Top___024root___eval_phase__act(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VS382DirectK4096Top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VS382DirectK4096Top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VS382DirectK4096Top___024root___eval_phase__nba(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VS382DirectK4096Top___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK4096Top___024root___dump_triggers__ico(VS382DirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK4096Top___024root___dump_triggers__nba(VS382DirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK4096Top___024root___dump_triggers__act(VS382DirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG

void VS382DirectK4096Top___024root___eval(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval\n"); );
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
            VS382DirectK4096Top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("S382DirectK4096Top.v", 2, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VS382DirectK4096Top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VS382DirectK4096Top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("S382DirectK4096Top.v", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VS382DirectK4096Top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("S382DirectK4096Top.v", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VS382DirectK4096Top___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VS382DirectK4096Top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VS382DirectK4096Top___024root___eval_debug_assertions(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->start & 0xfeU))) {
        Verilated::overWidthError("start");}
}
#endif  // VL_DEBUG
