// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VS382DirectK4096Top__pch.h"
#include "VS382DirectK4096Top.h"
#include "VS382DirectK4096Top___024root.h"

// FUNCTIONS
VS382DirectK4096Top__Syms::~VS382DirectK4096Top__Syms()
{
}

VS382DirectK4096Top__Syms::VS382DirectK4096Top__Syms(VerilatedContext* contextp, const char* namep, VS382DirectK4096Top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
