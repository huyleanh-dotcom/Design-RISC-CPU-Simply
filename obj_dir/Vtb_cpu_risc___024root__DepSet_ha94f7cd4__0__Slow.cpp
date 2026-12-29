// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cpu_risc.h for the primary calling header

#include "Vtb_cpu_risc__pch.h"
#include "Vtb_cpu_risc___024root.h"

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_static(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_initial__TOP(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    IData/*31:0*/ __Vilp;
    // Body
    vlSelf->tb_cpu_risc__DOT__clk = 0U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__mem[__Vilp] = 0x13U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__i = 0x40U;
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x70726fU;
    VL_READMEM_N(true, 32, 64, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__mem)
                 , 0, ~0ULL);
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
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i = 0x20U;
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram[__Vilp] = 0U;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__i = 0x40U;
}

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_final(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__stl(Vtb_cpu_risc___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_cpu_risc___024root___eval_phase__stl(Vtb_cpu_risc___024root* vlSelf);

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_settle(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_settle\n"); );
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
            Vtb_cpu_risc___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_cpu_risc___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__stl(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cpu_risc___024root___stl_sequent__TOP__0(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___stl_sequent__TOP__0\n"); );
    // Body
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

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_stl(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_cpu_risc___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_cpu_risc___024root___eval_triggers__stl(Vtb_cpu_risc___024root* vlSelf);

VL_ATTR_COLD bool Vtb_cpu_risc___024root___eval_phase__stl(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_cpu_risc___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_cpu_risc___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__act(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_cpu_risc.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_cpu_risc.clk or negedge tb_cpu_risc.rst)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cpu_risc___024root___dump_triggers__nba(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_cpu_risc.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_cpu_risc.clk or negedge tb_cpu_risc.rst)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cpu_risc___024root___ctor_var_reset(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_cpu_risc__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_current = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__pc_next = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__instr = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_ext = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__rs1_data = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__src_b = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_control = VL_RAND_RESET_I(4);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__imm_src = VL_RAND_RESET_I(3);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__result_src = VL_RAND_RESET_I(2);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__alu_src = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__mem_write = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__branch = VL_RAND_RESET_I(1);
    vlSelf->tb_cpu_risc__DOT__uut__DOT__jump = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_imem__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_regfile__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvdim0__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 = 0;
    vlSelf->__Vdlyvval__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 = VL_RAND_RESET_I(32);
    vlSelf->__Vdlyvset__tb_cpu_risc__DOT__uut__DOT__u_dmem__DOT__ram__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu_risc__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_cpu_risc__DOT__rst__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
