// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VI2CMasterTopDirectK2048Top__pch.h"
#include "VI2CMasterTopDirectK2048Top.h"
#include "VI2CMasterTopDirectK2048Top___024root.h"

// FUNCTIONS
VI2CMasterTopDirectK2048Top__Syms::~VI2CMasterTopDirectK2048Top__Syms()
{
}

VI2CMasterTopDirectK2048Top__Syms::VI2CMasterTopDirectK2048Top__Syms(VerilatedContext* contextp, const char* namep, VI2CMasterTopDirectK2048Top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-11);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
