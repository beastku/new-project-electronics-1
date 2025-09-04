// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu.h for the primary calling header

#include "Vtb_alu__pch.h"
#include "Vtb_alu__Syms.h"
#include "Vtb_alu___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_alu___024root___eval_initial__TOP__Vtiming__0(Vtb_alu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    vlSelf->tb_alu__DOT__a = 0xaU;
    vlSelf->tb_alu__DOT__b = 5U;
    vlSelf->tb_alu__DOT__opcode = 0U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "sim/tb_alu.sv", 
                                       24);
    VL_WRITEF("ADD Test: %0# + %0# = %0#\n",8,vlSelf->tb_alu__DOT__a,
              8,(IData)(vlSelf->tb_alu__DOT__b),8,vlSelf->tb_alu__DOT__result);
    vlSelf->tb_alu__DOT__a = 0x14U;
    vlSelf->tb_alu__DOT__b = 7U;
    vlSelf->tb_alu__DOT__opcode = 1U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "sim/tb_alu.sv", 
                                       29);
    VL_WRITEF("SUB Test: %0# - %0# = %0#\n",8,vlSelf->tb_alu__DOT__a,
              8,(IData)(vlSelf->tb_alu__DOT__b),8,vlSelf->tb_alu__DOT__result);
    VL_FINISH_MT("sim/tb_alu.sv", 33, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__act(Vtb_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_alu___024root___eval_triggers__act(Vtb_alu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_alu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
