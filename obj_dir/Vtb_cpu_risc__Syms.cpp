// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_cpu_risc__pch.h"
#include "Vtb_cpu_risc.h"
#include "Vtb_cpu_risc___024root.h"

// FUNCTIONS
Vtb_cpu_risc__Syms::~Vtb_cpu_risc__Syms()
{
}

Vtb_cpu_risc__Syms::Vtb_cpu_risc__Syms(VerilatedContext* contextp, const char* namep, Vtb_cpu_risc* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
