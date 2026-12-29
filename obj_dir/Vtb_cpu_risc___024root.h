// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cpu_risc.h for the primary calling header

#ifndef VERILATED_VTB_CPU_RISC___024ROOT_H_
#define VERILATED_VTB_CPU_RISC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cpu_risc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cpu_risc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_cpu_risc__DOT__clk;
    CData/*0:0*/ tb_cpu_risc__DOT__rst;
    CData/*3:0*/ tb_cpu_risc__DOT__uut__DOT__alu_control;
    CData/*2:0*/ tb_cpu_risc__DOT__uut__DOT__imm_src;
    CData/*1:0*/ tb_cpu_risc__DOT__uut__DOT__result_src;
    CData/*0:0*/ tb_cpu_risc__DOT__uut__DOT__reg_write;
    CData/*0:0*/ tb_cpu_risc__DOT__uut__DOT__alu_src;
    CData/*0:0*/ tb_cpu_risc__DOT__uut__DOT__mem_write;
    CData/*0:0*/ tb_cpu_risc__DOT__uut__DOT__branch;
    CData/*0:0*/ tb_cpu_risc__DOT__uut__DOT__jump;
    CData/*5:0*/ __Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0;
    CData/*0:0*/ __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cpu_risc__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cpu_risc__DOT__rst__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__pc_current;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__pc_next;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__instr;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__imm_ext;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__rs1_data;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__rs2_data;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__src_b;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__alu_result;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__i;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i;
    IData/*31:0*/ tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__i;
    IData/*31:0*/ __Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 64> tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__mem;
    VlUnpacked<IData/*31:0*/, 32> tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs;
    VlUnpacked<IData/*31:0*/, 64> tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cpu_risc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cpu_risc___024root(Vtb_cpu_risc__Syms* symsp, const char* v__name);
    ~Vtb_cpu_risc___024root();
    VL_UNCOPYABLE(Vtb_cpu_risc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
