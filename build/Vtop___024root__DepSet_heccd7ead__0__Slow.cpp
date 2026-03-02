// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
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
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/top.sv", 6, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset_n = VL_RAND_RESET_I(1);
    vlSelf->imem_rdata = VL_RAND_RESET_I(32);
    vlSelf->imem_addr = VL_RAND_RESET_Q(64);
    vlSelf->dmem_raddr = VL_RAND_RESET_Q(64);
    vlSelf->dmem_rlen = VL_RAND_RESET_I(5);
    vlSelf->dmem_wlen = VL_RAND_RESET_I(5);
    vlSelf->dmem_rdata = VL_RAND_RESET_Q(64);
    vlSelf->dmem_waddr = VL_RAND_RESET_Q(64);
    vlSelf->dmem_wdata = VL_RAND_RESET_Q(64);
    vlSelf->dmem_wen = VL_RAND_RESET_I(1);
    vlSelf->dmem_ren = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__imem_rdata = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__imem_addr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_raddr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_rlen = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__dmem_wlen = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__dmem_rdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_waddr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_wdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_wen = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_ren = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__pc_val = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__load_use = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__id_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__decode_uop);
    vlSelf->top__DOT__rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__alu_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_waddr = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__wb_wdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_result = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_memdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_next_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__wb_inst = VL_RAND_RESET_Q(62);
    vlSelf->top__DOT__wb_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__wb_wenable = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__wb_uop);
    vlSelf->top__DOT__if_id_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__if_id_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__id_exe_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_inst = VL_RAND_RESET_Q(62);
    vlSelf->top__DOT__id_exe_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_inst_raw = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__id_exe_uops);
    vlSelf->top__DOT__exe_dmem_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_result = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__exe_dmem_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__exe_dmem_uops);
    vlSelf->top__DOT__alu_rs1_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__alu_rs2_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_rs1_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_rs2_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__branch_addr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__branch_taken = VL_RAND_RESET_I(1);
    vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__pc_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__pc_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__pc_inst__DOT__pc_en = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__pc_inst__DOT__flush = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__pc_inst__DOT__flush_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__pc_inst__DOT__pc_out = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__if_id_reg_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__if_id_reg_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__if_id_reg_inst__DOT__enable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__decoder_inst__DOT__inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__decoder_inst__DOT__uop);
    vlSelf->top__DOT__decoder_inst__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__decoder_inst__DOT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__decoder_inst__DOT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__decoder_inst__DOT__rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__decoder_inst__DOT__func3 = VL_RAND_RESET_I(3);
    vlSelf->top__DOT__decoder_inst__DOT__func7 = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__decoder_inst__DOT__imm = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__regfile_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__regfile_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__regfile_inst__DOT__w_enable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__regfile_inst__DOT__r_addr1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__regfile_inst__DOT__r_addr2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__regfile_inst__DOT__w_addr = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__regfile_inst__DOT__w_data = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__regfile_inst__DOT__r_data1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__regfile_inst__DOT__r_data2 = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_wreg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_wreg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__alu_inst__DOT__uop);
    vlSelf->top__DOT__alu_inst__DOT__rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__alu_inst__DOT__rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__alu_inst__DOT__pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__alu_inst__DOT__rv64_inst = VL_RAND_RESET_Q(62);
    vlSelf->top__DOT__alu_inst__DOT__result = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__alu_inst__DOT__res_tmp = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128);
    vlSelf->top__DOT__bresolver_inst__DOT__inst = VL_RAND_RESET_Q(62);
    vlSelf->top__DOT__bresolver_inst__DOT__pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__bresolver_inst__DOT__alu_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__bresolver_inst__DOT__imm = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__bresolver_inst__DOT__rs1_val = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__bresolver_inst__DOT__branch_addr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__dmem_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_inst__DOT__wenable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_inst__DOT__mem_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_inst__DOT__renable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__dmem_inst__DOT__waddr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_inst__DOT__wdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_inst__DOT__raddr = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__dmem_inst__DOT__rdata = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__reset_n = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_alu_res = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc = VL_RAND_RESET_Q(64);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst = VL_RAND_RESET_Q(62);
    VL_RAND_RESET_W(93, vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1 = VL_RAND_RESET_Q(64);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}
