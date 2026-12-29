// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu_risc.h for the primary calling header

#include "Vtb_cpu_risc__pch.h"
#include "Vtb_cpu_risc__Syms.h"
#include "Vtb_cpu_risc___024root.h"

void Vtb_cpu_risc___024root___ctor_var_reset(Vtb_cpu_risc___024root* vlSelf);

Vtb_cpu_risc___024root::Vtb_cpu_risc___024root(Vtb_cpu_risc__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_cpu_risc___024root___ctor_var_reset(this);
}

void Vtb_cpu_risc___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_cpu_risc___024root::~Vtb_cpu_risc___024root() {
}
