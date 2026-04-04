// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VS382DirectK4096Top.h for the primary calling header

#include "VS382DirectK4096Top__pch.h"
#include "VS382DirectK4096Top__Syms.h"
#include "VS382DirectK4096Top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VS382DirectK4096Top___024root___dump_triggers__stl(VS382DirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VS382DirectK4096Top___024root___eval_triggers__stl(VS382DirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VS382DirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VS382DirectK4096Top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VS382DirectK4096Top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
