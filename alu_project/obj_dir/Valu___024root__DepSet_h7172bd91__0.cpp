// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Valu.h for the primary calling header

#include "Valu__pch.h"
#include "Valu__Syms.h"
#include "Valu___024root.h"

VL_INLINE_OPT VlCoroutine Valu___024root___eval_initial__TOP__Vtiming__0(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_initial__TOP__Vtiming__0\n"); );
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
VL_ATTR_COLD void Valu___024root___dump_triggers__act(Valu___024root* vlSelf);
#endif  // VL_DEBUG

void Valu___024root___eval_triggers__act(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Valu___024root___dump_triggers__act(vlSelf);
    }
#endif
}
