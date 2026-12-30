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
    // Init
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__0__r;
    __Vtask_tb_cpu_risc__DOT__check__0__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__0__exp;
    __Vtask_tb_cpu_risc__DOT__check__0__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__1__r;
    __Vtask_tb_cpu_risc__DOT__check__1__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__1__exp;
    __Vtask_tb_cpu_risc__DOT__check__1__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__2__r;
    __Vtask_tb_cpu_risc__DOT__check__2__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__2__exp;
    __Vtask_tb_cpu_risc__DOT__check__2__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__3__r;
    __Vtask_tb_cpu_risc__DOT__check__3__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__3__exp;
    __Vtask_tb_cpu_risc__DOT__check__3__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__4__r;
    __Vtask_tb_cpu_risc__DOT__check__4__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__4__exp;
    __Vtask_tb_cpu_risc__DOT__check__4__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__5__r;
    __Vtask_tb_cpu_risc__DOT__check__5__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__5__exp;
    __Vtask_tb_cpu_risc__DOT__check__5__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__6__r;
    __Vtask_tb_cpu_risc__DOT__check__6__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__6__exp;
    __Vtask_tb_cpu_risc__DOT__check__6__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__7__r;
    __Vtask_tb_cpu_risc__DOT__check__7__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__7__exp;
    __Vtask_tb_cpu_risc__DOT__check__7__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__8__r;
    __Vtask_tb_cpu_risc__DOT__check__8__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__8__exp;
    __Vtask_tb_cpu_risc__DOT__check__8__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__9__r;
    __Vtask_tb_cpu_risc__DOT__check__9__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__9__exp;
    __Vtask_tb_cpu_risc__DOT__check__9__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__10__r;
    __Vtask_tb_cpu_risc__DOT__check__10__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__10__exp;
    __Vtask_tb_cpu_risc__DOT__check__10__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__11__r;
    __Vtask_tb_cpu_risc__DOT__check__11__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__11__exp;
    __Vtask_tb_cpu_risc__DOT__check__11__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__12__r;
    __Vtask_tb_cpu_risc__DOT__check__12__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__12__exp;
    __Vtask_tb_cpu_risc__DOT__check__12__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__13__r;
    __Vtask_tb_cpu_risc__DOT__check__13__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__13__exp;
    __Vtask_tb_cpu_risc__DOT__check__13__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__14__r;
    __Vtask_tb_cpu_risc__DOT__check__14__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__14__exp;
    __Vtask_tb_cpu_risc__DOT__check__14__exp = 0;
    CData/*4:0*/ __Vtask_tb_cpu_risc__DOT__check__15__r;
    __Vtask_tb_cpu_risc__DOT__check__15__r = 0;
    IData/*31:0*/ __Vtask_tb_cpu_risc__DOT__check__15__exp;
    __Vtask_tb_cpu_risc__DOT__check__15__exp = 0;
    // Body
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       66);
    vlSelf->tb_cpu_risc__DOT__rst = 1U;
    while (((0U == vlSelf->tb_cpu_risc__DOT__done_cycle) 
            & VL_GTS_III(32, 0xc8U, vlSelf->tb_cpu_risc__DOT__cycle))) {
        co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_cpu_risc.clk)", 
                                                           "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                           69);
    }
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       70);
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       70);
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       70);
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       70);
    co_await vlSelf->__VtrigSched_h03f63cbb__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_cpu_risc.clk)", 
                                                       "CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 
                                                       70);
    VL_WRITEF("Time = %0t | PC = %x | x1 = %0# | x2 = %0# | x3 = %0# | x4 = %0# | x5 = %0# | x6 = %0# | x14 = %0# | x15 = %0# | x16 = %0#\n",
              64,VL_TIME_UNITED_Q(1000),-9,32,vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc,
              32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [1U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [2U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [3U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [4U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [5U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [6U],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [0xeU],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [0xfU],32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
              [0x10U]);
    __Vtask_tb_cpu_risc__DOT__check__0__exp = 0x1000U;
    __Vtask_tb_cpu_risc__DOT__check__0__r = 1U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__0__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__0__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__0__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__0__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__0__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__1__exp = 0xaU;
    __Vtask_tb_cpu_risc__DOT__check__1__r = 2U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__1__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__1__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__1__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__1__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__1__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__2__exp = 0x19U;
    __Vtask_tb_cpu_risc__DOT__check__2__r = 3U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__2__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__2__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__2__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__2__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__2__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__3__exp = 0x23U;
    __Vtask_tb_cpu_risc__DOT__check__3__r = 4U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__3__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__3__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__3__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__3__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__3__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__4__exp = 0xfU;
    __Vtask_tb_cpu_risc__DOT__check__4__r = 5U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__4__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__4__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__4__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__4__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__4__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__5__exp = 0x96U;
    __Vtask_tb_cpu_risc__DOT__check__5__r = 6U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__5__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__5__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__5__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__5__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__5__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__6__exp = 3U;
    __Vtask_tb_cpu_risc__DOT__check__6__r = 7U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__6__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__6__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__6__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__6__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__6__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__7__exp = 0x2fU;
    __Vtask_tb_cpu_risc__DOT__check__7__r = 8U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__7__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__7__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__7__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__7__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__7__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__8__exp = 0x2cU;
    __Vtask_tb_cpu_risc__DOT__check__8__r = 9U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__8__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__8__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__8__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__8__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__8__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__9__exp = 1U;
    __Vtask_tb_cpu_risc__DOT__check__9__r = 0xaU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__9__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__9__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__9__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__9__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__9__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__10__exp = 0U;
    __Vtask_tb_cpu_risc__DOT__check__10__r = 0xbU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__10__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__10__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__10__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__10__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__10__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__11__exp = 0x96U;
    __Vtask_tb_cpu_risc__DOT__check__11__r = 0xcU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__11__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__11__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__11__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__11__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__11__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__12__exp = 0x2fU;
    __Vtask_tb_cpu_risc__DOT__check__12__r = 0xdU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__12__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__12__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__12__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__12__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__12__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__13__exp = 0x63U;
    __Vtask_tb_cpu_risc__DOT__check__13__r = 0xeU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__13__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__13__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__13__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__13__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__13__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__14__exp = 0U;
    __Vtask_tb_cpu_risc__DOT__check__14__r = 0xfU;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__14__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__14__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__14__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__14__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__14__exp);
    }
    __Vtask_tb_cpu_risc__DOT__check__15__exp = 0x92U;
    __Vtask_tb_cpu_risc__DOT__check__15__r = 0x10U;
    if (VL_UNLIKELY((vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                     [__Vtask_tb_cpu_risc__DOT__check__15__r] 
                     != __Vtask_tb_cpu_risc__DOT__check__15__exp))) {
        vlSelf->tb_cpu_risc__DOT__errors = ((IData)(1U) 
                                            + vlSelf->tb_cpu_risc__DOT__errors);
        VL_WRITEF("FAIL x%0# = %0#, mong doi %0#\n",
                  5,__Vtask_tb_cpu_risc__DOT__check__15__r,
                  32,vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                  [__Vtask_tb_cpu_risc__DOT__check__15__r],
                  32,__Vtask_tb_cpu_risc__DOT__check__15__exp);
    }
    VL_WRITEF("------------------------------------------------\nSo lenh da thuc thi      : %0d\nSo cycle stall (load-use): %0d\nSo lan flush (nhay)      : %0d\nCycle chay het chuong trinh: %0d\nTong cycle mo phong        : %0d\n",
              32,vlSelf->tb_cpu_risc__DOT__instr_cnt,
              32,vlSelf->tb_cpu_risc__DOT__stall_cnt,
              32,vlSelf->tb_cpu_risc__DOT__flush_cnt,
              32,vlSelf->tb_cpu_risc__DOT__done_cycle,
              32,vlSelf->tb_cpu_risc__DOT__cycle);
    if (((0U != vlSelf->tb_cpu_risc__DOT__done_cycle) 
         & (0U == vlSelf->tb_cpu_risc__DOT__errors))) {
        VL_WRITEF("PASS: CPU hoat dong chinh xac!\n");
    } else {
        VL_WRITEF("FAIL: %0d loi\n",32,vlSelf->tb_cpu_risc__DOT__errors);
    }
    VL_FINISH_MT("CPU_RISC_Simple.srcs/sim_1/new/tb_cpu_risc.v", 91, "");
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
                                           11);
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
    vlSelf->__Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0 = 0U;
    if (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_mem_write) {
        vlSelf->__Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rs2_data;
        vlSelf->__Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0 = 1U;
        vlSelf->__Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0 
            = (0x3fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result 
                        >> 2U));
    }
    if (vlSelf->tb_cpu_risc__DOT__rst) {
        vlSelf->tb_cpu_risc__DOT__cycle = ((IData)(1U) 
                                           + vlSelf->tb_cpu_risc__DOT__cycle);
        if (vlSelf->tb_cpu_risc__DOT__wb_v) {
            VL_WRITEF("cycle=%2d | t=%0t | PC=%x | instr=%x | reg_wr=%b | rd=%0# | wdata=%0#\n",
                      32,vlSelf->tb_cpu_risc__DOT__cycle,
                      64,VL_TIME_UNITED_Q(1000),-9,
                      32,vlSelf->tb_cpu_risc__DOT__wb_p,
                      32,vlSelf->tb_cpu_risc__DOT__wb_i,
                      1,(IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data),
                      5,vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd,
                      32,vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data);
            if ((0U == vlSelf->tb_cpu_risc__DOT__done_cycle)) {
                vlSelf->tb_cpu_risc__DOT__instr_cnt 
                    = ((IData)(1U) + vlSelf->tb_cpu_risc__DOT__instr_cnt);
                if ((0x4cU == vlSelf->tb_cpu_risc__DOT__wb_p)) {
                    vlSelf->tb_cpu_risc__DOT__done_cycle 
                        = vlSelf->tb_cpu_risc__DOT__cycle;
                }
            }
        } else {
            VL_WRITEF("cycle=%2d | t=%0t | --- bubble (chua co lenh o WB) ---\n",
                      32,vlSelf->tb_cpu_risc__DOT__cycle,
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
        if ((0U == vlSelf->tb_cpu_risc__DOT__done_cycle)) {
            if (vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use) {
                vlSelf->tb_cpu_risc__DOT__stall_cnt 
                    = ((IData)(1U) + vlSelf->tb_cpu_risc__DOT__stall_cnt);
            }
            if (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush) {
                vlSelf->tb_cpu_risc__DOT__flush_cnt 
                    = ((IData)(1U) + vlSelf->tb_cpu_risc__DOT__flush_cnt);
            }
        }
        vlSelf->tb_cpu_risc__DOT__wb_v = vlSelf->tb_cpu_risc__DOT__mem_v;
        vlSelf->tb_cpu_risc__DOT__wb_p = vlSelf->tb_cpu_risc__DOT__mem_p;
        vlSelf->tb_cpu_risc__DOT__wb_i = vlSelf->tb_cpu_risc__DOT__mem_i;
        vlSelf->tb_cpu_risc__DOT__mem_v = vlSelf->tb_cpu_risc__DOT__ex_v;
        vlSelf->tb_cpu_risc__DOT__mem_p = vlSelf->tb_cpu_risc__DOT__ex_p;
        vlSelf->tb_cpu_risc__DOT__mem_i = vlSelf->tb_cpu_risc__DOT__ex_i;
        vlSelf->tb_cpu_risc__DOT__ex_v = ((IData)(vlSelf->tb_cpu_risc__DOT__id_v) 
                                          & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush)));
        vlSelf->tb_cpu_risc__DOT__ex_p = vlSelf->tb_cpu_risc__DOT__id_p;
        vlSelf->tb_cpu_risc__DOT__ex_i = vlSelf->tb_cpu_risc__DOT__id_i;
        if (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush) {
            vlSelf->tb_cpu_risc__DOT__id_v = 0U;
        } else if ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use)))) {
            vlSelf->tb_cpu_risc__DOT__id_v = 1U;
            vlSelf->tb_cpu_risc__DOT__id_p = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc;
            vlSelf->tb_cpu_risc__DOT__id_i = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_instr;
        }
    }
}

VL_INLINE_OPT void Vtb_cpu_risc___024root___nba_sequent__TOP__1(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0;
    __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v1;
    __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v1 = 0;
    // Body
    __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 = 0U;
    __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v1 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__rst)))) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__i = 0x20U;
    }
    if (vlSelf->tb_cpu_risc__DOT__rst) {
        if (((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data) 
             & (0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd)))) {
            __Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data;
            __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd;
        }
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_alu_result 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_read_data 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram
            [(0x3fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result 
                       >> 2U))];
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_result_src 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_result_src;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_pc_plus4 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_pc_plus4;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rs2_data 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_fwd;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_alu_result;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_result_src 
            = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_result_src;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_pc_plus4 
            = ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_pc);
        if (vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush) {
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_imm = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1 = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2 = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1_data = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2_data = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_result_src = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_pc = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd = 0U;
        } else {
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_imm 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1 
                = (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                            >> 0xfU));
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2 
                = (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                            >> 0x14U));
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1_data 
                = ((0U == (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                    >> 0xfU))) ? 0U
                    : (((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data) 
                        & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd) 
                           == (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                        >> 0xfU))))
                        ? vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data
                        : vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                       [(0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 0xfU))]));
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2_data 
                = ((0U == (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                    >> 0x14U))) ? 0U
                    : (((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data) 
                        & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd) 
                           == (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                        >> 0x14U))))
                        ? vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data
                        : vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs
                       [(0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 0x14U))]));
            vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_result_src 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__id_result_src;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_pc 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_pc;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd 
                = (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                            >> 7U));
        }
        if (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush) {
            vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_pc = 0U;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr = 0x13U;
        } else if ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use)))) {
            vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_pc 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc;
            vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_instr;
        }
        if ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use)))) {
            vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc 
                = vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc_next;
        }
    } else {
        __Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v1 = 1U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_imm = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_alu_result = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_read_data = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1 = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2 = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_result_src = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_pc_plus4 = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1_data = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2_data = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rs2_data = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_result_src = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_pc_plus4 = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_result_src = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_pc = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_pc = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr = 0x13U;
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_branch 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && 
           ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush))) 
            && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_branch)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_jump 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && 
           ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush))) 
            && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_jump)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_src 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && 
           ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush))) 
            && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_mem_write 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_mem_write));
    if (__Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[__Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0] 
            = __Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v0;
    }
    if (__Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs__v1) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[1U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[2U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[3U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[4U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[5U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[6U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[7U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[8U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[9U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xaU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xbU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xcU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xdU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xeU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0xfU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x10U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x11U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x12U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x13U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x14U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x15U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x16U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x17U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x18U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x19U] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1aU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1bU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1cU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1dU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1eU] = 0U;
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_regfile__DOT__regs[0x1fU] = 0U;
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data 
        = ((1U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_result_src))
            ? vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_read_data
            : ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_result_src))
                ? vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_pc_plus4
                : vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_alu_result));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_reg_write));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_mem_write 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && 
           ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush))) 
            && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_mem_write)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_forward_data 
        = ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_result_src))
            ? vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_pc_plus4
            : vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_alu_result);
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_reg_write 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_reg_write));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_reg_write 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__rst) && 
           ((1U & (~ (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush))) 
            && (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_a = 0U;
    if ((((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_reg_write) 
          & (0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd))) 
         & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd) 
            == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1)))) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_a = 2U;
    }
    if ((((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data) 
          & (0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd))) 
         & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd) 
            == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1)))) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_a = 1U;
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_b = 0U;
    if ((((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_reg_write) 
          & (0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd))) 
         & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_mem_rd) 
            == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2)))) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_b = 2U;
    }
    if ((((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_write_data) 
          & (0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd))) 
         & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_wb_rd) 
            == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2)))) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_b = 1U;
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
        = ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_a))
            ? vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_forward_data
            : ((1U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_a))
                ? vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data
                : vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs1_data));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_fwd 
        = ((2U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_b))
            ? vlSelf->tb_cpu_risc__DOT__dut__DOT__mem_forward_data
            : ((1U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__forward_b))
                ? vlSelf->tb_cpu_risc__DOT__dut__DOT__wb_write_data
                : vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rs2_data));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_src)
            ? vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_imm
            : vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_fwd);
    vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_alu_result 
        = ((8U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
            ? ((4U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                ? vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data
                : ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                    ? ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                        ? (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                           | vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data)
                        : (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                           * vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data))
                    : ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                        ? (VL_LTS_III(32, vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data, vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data)
                            ? 1U : 0U) : (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                                          - vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data))))
            : ((4U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                ? ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                    ? vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data
                    : ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                        ? vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data
                        : (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                           ^ vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data)))
                : ((2U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                    ? ((1U & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_alu_control))
                        ? (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                           & vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data)
                        : (vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data 
                           + vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs2_data))
                    : vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_rs1_data)));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__if_instr = 
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_imem__DOT__mem
        [(0x3fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc 
                   >> 2U))];
    vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush 
        = (((0U == vlSelf->tb_cpu_risc__DOT__dut__DOT__ex_alu_result) 
            & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_branch)) 
           | (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_jump));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_mem_write = 0U;
    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                  >> 6U)))) {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
            if ((0x10U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src = 1U;
                            }
                        }
                    }
                }
            } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                 >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src = 1U;
                        }
                    }
                }
            }
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_mem_write = 1U;
                            }
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src = 1U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                             >> 3U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 2U)))) {
                if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                    if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_src = 1U;
                    }
                }
            }
        }
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_result_src = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_branch = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_jump = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control = 2U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 0U;
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs2 = 0U;
    if ((0x40U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 4U)))) {
                if ((8U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_result_src = 2U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_jump = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 4U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                     >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 2U;
                        }
                    }
                }
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_branch = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control = 8U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs2 = 1U;
                            }
                        }
                    }
                }
            }
        }
    } else {
        if ((0x20U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
            if ((0x10U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 3U)))) {
                    if ((4U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control = 5U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 3U;
                            }
                        }
                    } else if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 1U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control 
                                = ((0x4000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                    ? ((0x2000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 3U : 0xbU)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 2U : 4U))
                                    : ((0x2000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 2U : 9U)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 2U : 
                                           ((0x40000000U 
                                             & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                             ? 8U : 
                                            ((0x2000000U 
                                              & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                              ? 0xaU
                                              : 2U)))));
                        }
                    }
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 1U;
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs2 = 1U;
                            }
                        }
                    }
                }
            } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                 >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control = 2U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 1U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 1U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs2 = 1U;
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 2U)))) {
                    if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 1U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control 
                                = ((0x4000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                    ? ((0x2000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 3U : 0xbU)
                                        : ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 2U : 4U))
                                    : ((0x2000U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                        ? ((0x1000U 
                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                            ? 2U : 9U)
                                        : 2U));
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 0U;
                            vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 1U;
                        }
                    }
                }
            }
        } else if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                             >> 3U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 2U)))) {
                if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                    if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_reg_write = 1U;
                        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_alu_control = 2U;
                        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src = 0U;
                        vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1 = 1U;
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                      >> 5U)))) {
            if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                          >> 4U)))) {
                if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 2U)))) {
                        if ((2U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                            if ((1U & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)) {
                                vlSelf->tb_cpu_risc__DOT__dut__DOT__id_result_src = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc_next 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush)
            ? (vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_imm 
               + vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_pc)
            : ((IData)(4U) + vlSelf->tb_cpu_risc__DOT__dut__DOT__if_pc));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm = ((4U 
                                                   & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                     ? 0U
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 0x1fU))) 
                                                      << 0x15U) 
                                                     | ((0x100000U 
                                                         & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                            >> 0xbU)) 
                                                        | ((0xff000U 
                                                            & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr) 
                                                           | ((0x800U 
                                                               & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 9U)) 
                                                              | (0x7feU 
                                                                 & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                    >> 0x14U))))))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                     ? 
                                                    (0xfffff000U 
                                                     & vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr)
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 0x1fU))) 
                                                      << 0xdU) 
                                                     | ((0x1000U 
                                                         & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                            >> 0x13U)) 
                                                        | ((0x800U 
                                                            & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                               << 4U)) 
                                                           | ((0x7e0U 
                                                               & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 0x14U)) 
                                                              | (0x1eU 
                                                                 & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                    >> 7U)))))))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_imm_src))
                                                     ? 
                                                    (((- (IData)(
                                                                 (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | ((0xfe0U 
                                                         & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                            >> 0x14U)) 
                                                        | (0x1fU 
                                                           & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                              >> 7U))))
                                                     : 
                                                    (((- (IData)(
                                                                 (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                        >> 0x14U)))));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use 
        = ((1U == (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_result_src)) 
           & ((0U != (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd)) 
              & (((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs1) 
                  & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd) 
                     == (0x1fU & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                  >> 0xfU)))) | ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_uses_rs2) 
                                                 & ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_rd) 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_instr 
                                                        >> 0x14U)))))));
    vlSelf->tb_cpu_risc__DOT__dut__DOT__id_ex_flush 
        = ((IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__u_hazard__DOT__load_use) 
           | (IData)(vlSelf->tb_cpu_risc__DOT__dut__DOT__if_id_flush));
}

VL_INLINE_OPT void Vtb_cpu_risc___024root___nba_sequent__TOP__2(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0) {
        vlSelf->tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram[vlSelf->__Vdlyvdim0__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0] 
            = vlSelf->__Vdlyvval__tb_cpu_risc__DOT__dut__DOT__u_dmem__DOT__ram__v0;
    }
}

void Vtb_cpu_risc___024root___eval_nba(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cpu_risc___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cpu_risc___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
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
        vlSelf->__VtrigSched_h03f63cbb__0.resume("@(negedge tb_cpu_risc.clk)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_cpu_risc___024root___timing_commit(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___timing_commit\n"); );
    // Body
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h03f63cbb__0.commit("@(negedge tb_cpu_risc.clk)");
    }
}

void Vtb_cpu_risc___024root___eval_triggers__act(Vtb_cpu_risc___024root* vlSelf);

bool Vtb_cpu_risc___024root___eval_phase__act(Vtb_cpu_risc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cpu_risc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cpu_risc___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cpu_risc___024root___eval_triggers__act(vlSelf);
    Vtb_cpu_risc___024root___timing_commit(vlSelf);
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
