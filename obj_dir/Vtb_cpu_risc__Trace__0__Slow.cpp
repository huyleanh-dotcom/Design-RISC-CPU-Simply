// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu_risc__Syms.h"


VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_init_sub__TOP__0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_cpu_risc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+64,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"alu_res",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("uut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+64,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"alu_res",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"pc_current",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"pc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"pc_plus4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"pc_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,0,"imm_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"src_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"dmem_read_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"write_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"alu_control",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+45,0,"imm_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+46,0,"result_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+47,0,"reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+51,0,"jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"zero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"pc_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("u_alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+41,0,"in_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,0,"in_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"alu_control",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+35,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+52,0,"zero",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+70,0,"ALU_HLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+71,0,"ALU_SKZ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+72,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+73,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+74,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+75,0,"ALU_LDA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+76,0,"ALU_ST0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+77,0,"ALU_JMP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+78,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+79,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+80,0,"ALU_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+81,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_ctrl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+54,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+55,0,"funct3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+56,0,"funct7_5",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"funct7_0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"reg_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"imm_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+48,0,"alu_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+46,0,"result_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+50,0,"branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+51,0,"jump",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+44,0,"alu_control",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+72,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+73,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+74,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+75,0,"ALU_LDA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+78,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+79,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+80,0,"ALU_MUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+81,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_dmem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+64,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"word_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+42,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"read_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_imem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+82,0,"HEX_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 87,0);
    tracep->declBus(c+59,0,"word_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+39,0,"instr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_immgen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+60,0,"instr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,7);
    tracep->declBus(c+45,0,"imm_src",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+40,0,"imm_ext",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+64,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"pc_next",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"pc_current",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_regfile", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+64,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+61,0,"rs1_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+62,0,"rs2_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+63,0,"rd_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+47,0,"reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+67,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,0,"rs1_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,0,"rs2_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("regs", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+33,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_init_top(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_init_top\n"); );
    // Body
    Vtb_cpu_risc___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu_risc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_cpu_risc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_register(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_cpu_risc___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_cpu_risc___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_cpu_risc___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_cpu_risc___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_const_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_const_0\n"); );
    // Init
    Vtb_cpu_risc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu_risc___024root*>(voidSelf);
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu_risc___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_const_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    bufp->fullCData(oldp+70,(0U),4);
    bufp->fullCData(oldp+71,(1U),4);
    bufp->fullCData(oldp+72,(2U),4);
    bufp->fullCData(oldp+73,(3U),4);
    bufp->fullCData(oldp+74,(4U),4);
    bufp->fullCData(oldp+75,(5U),4);
    bufp->fullCData(oldp+76,(6U),4);
    bufp->fullCData(oldp+77,(7U),4);
    bufp->fullCData(oldp+78,(8U),4);
    bufp->fullCData(oldp+79,(9U),4);
    bufp->fullCData(oldp+80,(0xaU),4);
    bufp->fullCData(oldp+81,(0xbU),4);
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x70726fU;
    bufp->fullWData(oldp+82,(__Vtemp_1),88);
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_full_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_full_0\n"); );
    // Init
    Vtb_cpu_risc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu_risc___024root*>(voidSelf);
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_cpu_risc___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_cpu_risc___024root__trace_full_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0]),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[1]),32);
    bufp->fullIData(oldp+3,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[2]),32);
    bufp->fullIData(oldp+4,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[3]),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[4]),32);
    bufp->fullIData(oldp+6,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[5]),32);
    bufp->fullIData(oldp+7,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[6]),32);
    bufp->fullIData(oldp+8,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[7]),32);
    bufp->fullIData(oldp+9,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[8]),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[9]),32);
    bufp->fullIData(oldp+11,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[10]),32);
    bufp->fullIData(oldp+12,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[11]),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[12]),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[13]),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[14]),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[15]),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[16]),32);
    bufp->fullIData(oldp+18,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[17]),32);
    bufp->fullIData(oldp+19,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[18]),32);
    bufp->fullIData(oldp+20,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[19]),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[20]),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[21]),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[22]),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[23]),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[24]),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[25]),32);
    bufp->fullIData(oldp+27,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[26]),32);
    bufp->fullIData(oldp+28,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[27]),32);
    bufp->fullIData(oldp+29,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[28]),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[29]),32);
    bufp->fullIData(oldp+31,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[30]),32);
    bufp->fullIData(oldp+32,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[31]),32);
    bufp->fullIData(oldp+33,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i),32);
    bufp->fullIData(oldp+34,(vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current),32);
    bufp->fullIData(oldp+35,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result),32);
    bufp->fullIData(oldp+36,(((((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch) 
                                & (0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)) 
                               | (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump))
                               ? (vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext 
                                  + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                               : ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current))),32);
    bufp->fullIData(oldp+37,(((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)),32);
    bufp->fullIData(oldp+38,((vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext 
                              + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_cpu_risc__DOT__uut__DOT__instr),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext),32);
    bufp->fullIData(oldp+41,(vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data),32);
    bufp->fullIData(oldp+42,(vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data),32);
    bufp->fullIData(oldp+43,(vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b),32);
    bufp->fullCData(oldp+44,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control),4);
    bufp->fullCData(oldp+45,(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src),3);
    bufp->fullCData(oldp+46,(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src),2);
    bufp->fullBit(oldp+47,(vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write));
    bufp->fullBit(oldp+48,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src));
    bufp->fullBit(oldp+49,(vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write));
    bufp->fullBit(oldp+50,(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch));
    bufp->fullBit(oldp+51,(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump));
    bufp->fullBit(oldp+52,((0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)));
    bufp->fullBit(oldp+53,((((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch) 
                             & (0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)) 
                            | (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump))));
    bufp->fullCData(oldp+54,((0x7fU & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)),7);
    bufp->fullCData(oldp+55,((7U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                    >> 0xcU))),3);
    bufp->fullBit(oldp+56,((1U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+57,((1U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                  >> 0x19U))));
    bufp->fullCData(oldp+58,((0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                       >> 2U))),6);
    bufp->fullCData(oldp+59,((0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current 
                                       >> 2U))),6);
    bufp->fullIData(oldp+60,((vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 7U)),25);
    bufp->fullCData(oldp+61,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+62,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+63,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                       >> 7U))),5);
    bufp->fullBit(oldp+64,(vlSelf->tb_cpu_risc__DOT__clk));
    bufp->fullBit(oldp+65,(vlSelf->tb_cpu_risc__DOT__rst));
    bufp->fullIData(oldp+66,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                             [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                        >> 2U))]),32);
    bufp->fullIData(oldp+67,(((1U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                               ? vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                              [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                         >> 2U))] : 
                              ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                                ? ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                                : vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result))),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__i),32);
    bufp->fullIData(oldp+69,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__i),32);
}
