// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu_risc.h for the primary calling header

#include "Vtb_cpu_risc__pch.h"
#include "Vtb_cpu_risc___024root.h"

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_initial__TOP(Vtb_cpu_risc___024root* vlSelf);
VlCoroutine Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu_risc___024root* vlSelf);
VlCoroutine Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__1(Vtb_cpu_risc___024root* vlSelf);

void Vtb_cpu_risc___024root___eval_initial(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_initial\n"); );
    // Body
    Vtb_cpu_risc___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu_risc__DOT__clk__0 
        = vlSelf->tb_cpu_risc__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu_risc__DOT__rst__0 
        = vlSelf->tb_cpu_risc__DOT__rst;
}

VL_INLINE_OPT VlCoroutine Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__0(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_cpu_risc__DOT__rst = 0U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                       28);
    vlSelf->tb_cpu_risc__DOT__rst = 1U;
    co_await vlSelf->__VdlySched.delay(0x3a980ULL, 
                                       nullptr, "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                       32);
    VL_WRITEF("Time = %t | PC = %x | x1 = %0# | x2 = %0# | x3 = %0# | x4 = %0# | x5 = %0# | x6 = %0# | x14 = %0# | x15 = %0# | x16 = %0#\n",
              64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current,
              32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [1U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [2U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [3U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [4U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [5U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [6U],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [0xeU],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [0xfU],32,vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
              [0x10U]);
    if (((((((((((0x1000U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                  [1U]) & (0x19U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                           [3U])) & (0x23U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                                     [4U])) & (0xfU 
                                               == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                                               [5U])) 
              & (0x96U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                 [6U])) & (0x96U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                           [0xcU])) & (0x2fU == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                                       [0xdU])) & (0x63U 
                                                   == 
                                                   vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                                                   [0xeU])) 
          & (0U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
             [0xfU])) & (0x92U == vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
                         [0x10U]))) {
        VL_WRITEF("PASS: CPU hoat dong chinh xac!\n");
    } else {
        VL_WRITEF("FAIL: Ket qua sai!\n");
    }
    VL_FINISH_MT("CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 60, "");
}

VL_INLINE_OPT VlCoroutine Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__1(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                           18);
        vlSelf->tb_cpu_risc__DOT__clk = (1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__clk)));
    }
}

void Vtb_cpu_risc___024root___eval_act(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtb_cpu_risc___024root___nba_sequent__TOP__0(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 = 0U;
    if (VL_UNLIKELY(vlSelf->tb_cpu_risc__DOT__rst)) {
        VL_WRITEF("t=%0t | PC=%x | instr=%x | reg_wr=%b | rd=%0# | wdata=%0#\n",
                  64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current,
                  32,vlSelf->tb_cpu_risc__DOT__uut__DOT__instr,
                  1,(IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write),
                  5,(0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 7U)),32,((1U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                                           ? vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                                          [(0x3fU & 
                                            (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                                             >> 2U))]
                                           : ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                                               ? ((IData)(4U) 
                                                  + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                                               : vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)));
    }
    if (vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write) {
        vlSelf->__Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 
            = vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data;
        vlSelf->__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 = 1U;
        vlSelf->__Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 
            = (0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                        >> 2U));
    }
}

VL_INLINE_OPT void Vtb_cpu_risc___024root___nba_sequent__TOP__1(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v1;
    __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v1 = 0;
    // Body
    __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 = 0U;
    __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v1 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__rst)))) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i = 0x20U;
    }
    if (vlSelf->tb_cpu_risc__DOT__rst) {
        if (((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write) 
             & (0U != (0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                >> 7U))))) {
            __Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 
                = ((1U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                    ? vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram
                   [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
                              >> 2U))] : ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src))
                                           ? ((IData)(4U) 
                                              + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                                           : vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result));
            __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0 
                = (0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                            >> 7U));
        }
        vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current 
            = vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_next;
    } else {
        __Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v1 = 1U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current = 0U;
    }
    if (__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[__Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0] 
            = __Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v0;
    }
    if (__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs__v1) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[1U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[2U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[3U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[4U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[5U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[6U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[7U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[8U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[9U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xaU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xbU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xcU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xdU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xeU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0xfU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x10U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x11U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x12U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x13U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x14U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x15U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x16U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x17U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x18U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x19U] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1aU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1bU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1cU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1dU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1eU] = 0U;
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[0x1fU] = 0U;
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__instr = vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__mem
        [(0x3fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current 
                   >> 2U))];
    vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 0U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write = 0U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src = 0U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__branch = 0U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__jump = 0U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = 2U;
    vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data = 
        ((0U == (0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 0xfU))) ? 0U : vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
         [(0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                    >> 0xfU))]);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = 0U;
    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                  >> 6U)))) {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write = 1U;
                            }
                        }
                    }
                }
            }
            if ((0x10U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = 1U;
                            }
                        }
                    }
                }
            } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                 >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = 1U;
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = 1U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                             >> 3U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 2U)))) {
                if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                    if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = 1U;
                    }
                }
            }
        }
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data = 
        ((0U == (0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 0x14U))) ? 0U : vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs
         [(0x1fU & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                    >> 0x14U))]);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 0U;
    if ((0x40U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 4U)))) {
                if ((8U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 1U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src = 2U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__jump = 1U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 4U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                     >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 2U;
                        }
                    }
                }
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__branch = 1U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = 8U;
                            }
                        }
                    }
                }
            }
        }
    } else {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
            if ((0x10U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 1U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = 5U;
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 3U;
                            }
                        }
                    } else if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 1U;
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control 
                                = ((0x4000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                    ? ((0x2000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 3U : 0xbU)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 2U : 4U))
                                    : ((0x2000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 2U : 9U)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 2U : 
                                           ((0x40000000U 
                                             & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                             ? 8U : 
                                            ((0x2000000U 
                                              & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                              ? 0xaU
                                              : 2U)))));
                        }
                    }
                }
            } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                 >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = 2U;
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 1U;
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 1U;
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control 
                                = ((0x4000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                    ? ((0x2000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 3U : 0xbU)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 2U : 4U))
                                    : ((0x2000U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                            ? 2U : 9U)
                                        : 2U));
                            vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 0U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                             >> 3U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 2U)))) {
                if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                    if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                        vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = 1U;
                        vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = 2U;
                        vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = 0U;
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)) {
                                vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext = (
                                                   (4U 
                                                    & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                      ? 0U
                                                      : 
                                                     (((- (IData)(
                                                                  (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 0x1fU))) 
                                                       << 0x15U) 
                                                      | ((0x100000U 
                                                          & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                             >> 0xbU)) 
                                                         | ((0xff000U 
                                                             & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr) 
                                                            | ((0x800U 
                                                                & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 9U)) 
                                                               | (0x7feU 
                                                                  & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                     >> 0x14U))))))))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                      ? 
                                                     (0xfffff000U 
                                                      & vlSelf->tb_cpu_risc__DOT__uut__DOT__instr)
                                                      : 
                                                     (((- (IData)(
                                                                  (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 0x1fU))) 
                                                       << 0xdU) 
                                                      | ((0x1000U 
                                                          & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                             >> 0x13U)) 
                                                         | ((0x800U 
                                                             & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                << 4U)) 
                                                            | ((0x7e0U 
                                                                & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 0x14U)) 
                                                               | (0x1eU 
                                                                  & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                     >> 7U)))))))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src))
                                                      ? 
                                                     (((- (IData)(
                                                                  (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 0x1fU))) 
                                                       << 0xcU) 
                                                      | ((0xfe0U 
                                                          & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                             >> 0x14U)) 
                                                         | (0x1fU 
                                                            & (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                               >> 7U))))
                                                      : 
                                                     (((- (IData)(
                                                                  (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                                   >> 0x1fU))) 
                                                       << 0xcU) 
                                                      | (vlSelf->tb_cpu_risc__DOT__uut__DOT__instr 
                                                         >> 0x14U)))));
    vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b = ((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src)
                                                  ? vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext
                                                  : vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result 
        = ((8U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
            ? ((4U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                ? vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data
                : ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                    ? ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                        ? (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                           | vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b)
                        : (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                           * vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b))
                    : ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                        ? (VL_LTS_III(32, vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data, vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b)
                            ? 1U : 0U) : (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                                          - vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b))))
            : ((4U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                ? ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                    ? vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data
                    : ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                        ? vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b
                        : (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                           ^ vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b)))
                : ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                    ? ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control))
                        ? (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                           & vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b)
                        : (vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data 
                           + vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b))
                    : vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data)));
    vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_next = (
                                                   (((IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__branch) 
                                                     & (0U 
                                                        == vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result)) 
                                                    | (IData)(vlSelf->tb_cpu_risc__DOT__uut__DOT__jump))
                                                    ? 
                                                   (vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext 
                                                    + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current)
                                                    : 
                                                   ((IData)(4U) 
                                                    + vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current));
}

VL_INLINE_OPT void Vtb_cpu_risc___024root___nba_sequent__TOP__2(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram[vlSelf->__Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0] 
            = vlSelf->__Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0;
    }
}

void Vtb_cpu_risc___024root___eval_nba(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cpu_risc___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cpu_risc___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cpu_risc___024root___nba_sequent__TOP__2(vlSelf);
    }
}

void Vtb_cpu_risc___024root___timing_resume(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___timing_resume\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_cpu_risc___024root___eval_triggers__act(Vtb_cpu_risc___024root* vlSelf);

bool Vtb_cpu_risc___024root___eval_phase__act(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cpu_risc___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_cpu_risc___024root___timing_resume(vlSelf);
        Vtb_cpu_risc___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cpu_risc___024root___eval_phase__nba(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cpu_risc___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__nba(Vtb_cpu_risc___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__act(Vtb_cpu_risc___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cpu_risc___024root___eval(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_cpu_risc___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cpu_risc___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_cpu_risc___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_cpu_risc___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cpu_risc___024root___eval_debug_assertions(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
