// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cpu_risc__Syms.h"


void Vtb_cpu_risc___024root__trace_chg_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_cpu_risc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_chg_0\n"); );
    // Init
    Vtb_cpu_risc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu_risc___024root*>(voidSelf);
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_cpu_risc___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_cpu_risc___024root__trace_chg_0_sub_0(Vtb_cpu_risc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+0,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0]),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[1]),32);
        bufp->chgIData(oldp+2,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[2]),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[3]),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[4]),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[5]),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[6]),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[7]),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[8]),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[9]),32);
        bufp->chgIData(oldp+10,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[10]),32);
        bufp->chgIData(oldp+11,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[11]),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[12]),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[13]),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[14]),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[15]),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[16]),32);
        bufp->chgIData(oldp+17,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[17]),32);
        bufp->chgIData(oldp+18,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[18]),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[19]),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[20]),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[21]),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[22]),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[23]),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[24]),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[25]),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[26]),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[27]),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[28]),32);
        bufp->chgIData(oldp+29,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[29]),32);
        bufp->chgIData(oldp+30,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[30]),32);
        bufp->chgIData(oldp+31,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[31]),32);
        bufp->chgIData(oldp+32,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+33,(vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current),32);
        bufp->chgIData(oldp+34,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result),32);
        bufp->chgIData(oldp+35,(((((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch) 
                                   & (0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)) 
                                  | (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump))
                                  ? (vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext 
                                     + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                                  : ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current))),32);
        bufp->chgIData(oldp+36,(((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)),32);
        bufp->chgIData(oldp+37,((vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext 
                                 + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_cpu_risc__DOT__uut__DOT__instr),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext),32);
        bufp->chgIData(oldp+40,(vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data),32);
        bufp->chgIData(oldp+42,(vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b),32);
        bufp->chgCData(oldp+43,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control),4);
        bufp->chgCData(oldp+44,(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src),3);
        bufp->chgCData(oldp+45,(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src),2);
        bufp->chgBit(oldp+46,(vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write));
        bufp->chgBit(oldp+47,(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src));
        bufp->chgBit(oldp+48,(vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write));
        bufp->chgBit(oldp+49,(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch));
        bufp->chgBit(oldp+50,(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump));
        bufp->chgBit(oldp+51,((0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)));
        bufp->chgBit(oldp+52,((((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch) 
                                & (0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)) 
                               | (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump))));
        bufp->chgCData(oldp+53,((0x7fU & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)),7);
        bufp->chgCData(oldp+54,((7U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                       >> 0xcU))),3);
        bufp->chgBit(oldp+55,((1U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                     >> 0x1eU))));
        bufp->chgBit(oldp+56,((1U & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                     >> 0x19U))));
        bufp->chgCData(oldp+57,((0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                          >> 2U))),6);
        bufp->chgCData(oldp+58,((0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current 
                                          >> 2U))),6);
        bufp->chgIData(oldp+59,((vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                 >> 7U)),25);
        bufp->chgCData(oldp+60,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+61,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+62,((0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                          >> 7U))),5);
    }
    bufp->chgBit(oldp+63,(vlSelf->tb_cpu_risc__DOT__clk));
    bufp->chgBit(oldp+64,(vlSelf->tb_cpu_risc__DOT__rst));
    bufp->chgIData(oldp+65,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                            [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                       >> 2U))]),32);
    bufp->chgIData(oldp+66,(((1U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                              ? vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                             [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                        >> 2U))] : 
                             ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                               ? ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                               : vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result))),32);
    bufp->chgIData(oldp+67,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__i),32);
    bufp->chgIData(oldp+68,(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__i),32);
}

void Vtb_cpu_risc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root__trace_cleanup\n"); );
    // Init
    Vtb_cpu_risc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cpu_risc___024root*>(voidSelf);
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
