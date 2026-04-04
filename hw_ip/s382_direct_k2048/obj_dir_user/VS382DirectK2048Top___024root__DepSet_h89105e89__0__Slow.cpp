// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VS382DirectK2048Top.h for the primary calling header

#include "VS382DirectK2048Top__pch.h"
#include "VS382DirectK2048Top___024root.h"

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_static(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_static\n"); );
}

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_initial(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = vlSelf->reset;
}

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_final(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK2048Top___024root___dump_triggers__stl(VS382DirectK2048Top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VS382DirectK2048Top___024root___eval_phase__stl(VS382DirectK2048Top___024root* vlSelf);

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_settle(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_settle\n"); );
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
            VS382DirectK2048Top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("S382DirectK2048Top.v", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VS382DirectK2048Top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK2048Top___024root___dump_triggers__stl(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VS382DirectK2048Top___024root___stl_sequent__TOP__0(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                 | vlSelf->in_data_2));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & ((~ (vlSelf->in_data_1 
                                              & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL))) 
                                          & (vlSelf->in_data_1 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD 
        = (1U & ((~ vlSelf->in_data_2) & (((~ vlSelf->in_data_0) 
                                           | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FML))) 
                                          & (vlSelf->in_data_0 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10)) 
                 | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0 
        = ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)) 
           & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)) 
                 | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0 
        = (1U & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18)) 
                 | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0 
        = ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0) 
           | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF 
        = ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10) 
           | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16 
        = (1U & (~ ((~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL)) 
                        | vlSelf->in_data_2)) & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0)) 
                                                 | ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FML) 
                                                    | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                       | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)))))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO 
        = (((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9) 
            | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF)) 
           & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__II84 
        = ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16) 
           & (~ ((~ (vlSelf->in_data_2 | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FML)) 
                                          | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))))) 
                 & (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD 
        = (1U & (~ (vlSelf->in_data_2 | ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9))) 
                                             & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0)) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9)) 
                                                 | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0))) 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11))) 
                                             & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN 
        = ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO) 
           | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2 
        = (1U & ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17) 
                     | ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18) 
                        | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))) 
                 | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                    | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17))) 
                                             & ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)))) 
                                         | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18))) 
                                             & ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18)))) 
                                         | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19))) 
                                             & ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19)))) 
                                         | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN)) 
                                                 | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17)) 
                                                    | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0)))) 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16))) 
                                         | (~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1 
        = (1U & (~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2) 
                    | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0 
        = (1U & (~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)) 
                    | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27 
        = (1U & (~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2) 
                        | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0))) 
                    | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3)) 
                       | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2))) 
                                             & ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1))) 
                                             & ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1)))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                 & (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0))) 
                                             & ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2)) 
                                                | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0)))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD 
        = (1U & (~ (vlSelf->in_data_2 | ((~ ((~ ((IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2) 
                                                 | ((~ (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2)) 
                                                    | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0)))) 
                                             | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3))) 
                                         | (IData)(vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27)))));
}

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_stl(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VS382DirectK2048Top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VS382DirectK2048Top___024root___eval_triggers__stl(VS382DirectK2048Top___024root* vlSelf);

VL_ATTR_COLD bool VS382DirectK2048Top___024root___eval_phase__stl(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VS382DirectK2048Top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VS382DirectK2048Top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK2048Top___024root___dump_triggers__ico(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VS382DirectK2048Top___024root___dump_triggers__act(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___dump_triggers__act\n"); );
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
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK2048Top___024root___dump_triggers__nba(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___dump_triggers__nba\n"); );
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
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VS382DirectK2048Top___024root___ctor_var_reset(VS382DirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK2048Top___024root___ctor_var_reset\n"); );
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
    vlSelf->S382DirectK2048Top__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTL = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TESTLVIINLATCHVCDAD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FML = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__FMLVIINLATCHVCDAD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_Y2L = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_6 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCHVUC_5 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_R1L = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G2L = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_G1L = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__OLATCH_FEL = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q3VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q2VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q1VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3_Q0VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_16VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_17VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_18VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_19VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_8VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_9VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_11VD = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VIINHN = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__CO2 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__II84 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_10VZVOR1NF = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO1 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C2VCO0 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO1 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C3VCO0 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__TCOMBVNODE16 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__C1_CO = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT__UC_27 = VL_RAND_RESET_I(1);
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h65adca52__0 = 0;
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hf0573484__0 = 0;
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hce7c4bc0__0 = 0;
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_hc5c47158__0 = 0;
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h810759b2__0 = 0;
    vlSelf->S382DirectK2048Top__DOT__logic_core__DOT__u_orig_module__DOT____VdfgTmp_h366b8b91__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = VL_RAND_RESET_I(1);
}
