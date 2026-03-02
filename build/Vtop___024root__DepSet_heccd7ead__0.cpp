// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0;
    top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<4>/*127:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    VlWide<4>/*127:0*/ __Vtemp_10;
    // Body
    vlSelf->top__DOT__dmem_rdata = vlSelf->dmem_rdata;
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs1 
        = (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                           (((IData)(4U) 
                                             + (IData)(0x58U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x18U)))) 
                    | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                       >> 0x18U)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs2 
        = (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                           (((IData)(4U) 
                                             + (IData)(0x53U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x13U)))) 
                    | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                       >> 0x13U)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_rd 
        = (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[
                                          (((IData)(4U) 
                                            + (IData)(0x4eU)) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (IData)(0xeU)))) 
                    | (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                       >> 0xeU)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_wreg 
        = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                 >> 0xdU));
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs1 = 
        (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                         (((IData)(4U) 
                                           + (IData)(0x58U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x18U)))) 
                  | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                     >> 0x18U)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs2 = 
        (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                         (((IData)(4U) 
                                           + (IData)(0x53U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                     >> 0x13U)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_rd = 
        (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[
                                        (((IData)(4U) 
                                          + (IData)(0x4eU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0xeU)))) 
                  | (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                     >> 0xeU)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_wreg 
        = (1U & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
                 >> 0xdU));
    vlSelf->top__DOT__bresolver_inst__DOT__imm = (((QData)((IData)(
                                                                   vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                                                   (((IData)(0x3fU) 
                                                                     + (IData)(0xeU)) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 0xeU)
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - (IData)(0xeU)))) 
                                                  | (((0U 
                                                       == 0xeU)
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                                                       (((IData)(0x1fU) 
                                                                         + (IData)(0xeU)) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - (IData)(0xeU)))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                        >> 0xeU)));
    vlSelf->top__DOT__wb_inst = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst;
    vlSelf->top__DOT__wb_uop[0U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U];
    vlSelf->top__DOT__wb_uop[1U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U];
    vlSelf->top__DOT__wb_uop[2U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U];
    vlSelf->top__DOT__wb_result = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result;
    vlSelf->top__DOT__wb_pc = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc;
    vlSelf->top__DOT__wb_rs1 = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1;
    vlSelf->top__DOT__id_exe_rs1 = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1;
    vlSelf->top__DOT__id_exe_rs2 = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2;
    vlSelf->top__DOT__wb_inst_raw = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw;
    vlSelf->top__DOT__imem_rdata = vlSelf->imem_rdata;
    vlSelf->top__DOT__wb_wenable = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable;
    vlSelf->top__DOT__wb_waddr = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr;
    vlSelf->dmem_rlen = (0x1fU & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                                  >> 5U));
    vlSelf->dmem_wlen = (0x1fU & vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U]);
    vlSelf->top__DOT__exe_dmem_uops[0U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U];
    vlSelf->top__DOT__exe_dmem_uops[1U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[1U];
    vlSelf->top__DOT__exe_dmem_uops[2U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U];
    vlSelf->top__DOT__if_id_pc = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc;
    vlSelf->top__DOT__id_exe_inst_raw = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw;
    vlSelf->top__DOT__exe_dmem_inst = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst;
    vlSelf->top__DOT__exe_dmem_rs1 = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1;
    vlSelf->top__DOT__exe_dmem_inst_raw = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw;
    vlSelf->top__DOT__wb_next_pc = ((1U & (((1ULL == vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result) 
                                            & (IData)(
                                                      (0ULL 
                                                       != 
                                                       (0xfcULL 
                                                        & vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst)))) 
                                           | (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst)))
                                     ? (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc 
                                        + (((QData)((IData)(
                                                            vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U])) 
                                            << 0x32U) 
                                           | (((QData)((IData)(
                                                               vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U])) 
                                               << 0x12U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])) 
                                                 >> 0xeU))))
                                     : ((1U & (IData)(
                                                      (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                       >> 1U)))
                                         ? (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1 
                                            + (((QData)((IData)(
                                                                vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U])) 
                                                << 0x32U) 
                                               | (((QData)((IData)(
                                                                   vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U])) 
                                                   << 0x12U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])) 
                                                     >> 0xeU))))
                                         : (4ULL + vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc)));
    vlSelf->dmem_wen = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                              >> 0xbU));
    vlSelf->dmem_ren = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                              >> 0xcU));
    vlSelf->top__DOT__exe_dmem_pc = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc;
    vlSelf->imem_addr = vlSelf->top__DOT__pc_inst__DOT__pc_out;
    vlSelf->dmem_wdata = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2;
    vlSelf->top__DOT__reset_n = vlSelf->reset_n;
    vlSelf->top__DOT__clk = vlSelf->clk;
    vlSelf->dmem_raddr = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res;
    top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0 
        = ((IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable) 
           & (0U != (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)));
    vlSelf->top__DOT__id_exe_uops[0U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U];
    vlSelf->top__DOT__id_exe_uops[1U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U];
    vlSelf->top__DOT__id_exe_uops[2U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U];
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass = 0U;
    if ((((vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x13U)) == (0x1fU 
                                                & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x13U))))) {
        vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass = 1U;
    }
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass = 0U;
    if ((((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x13U)) == (0x1fU 
                                                & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x13U))))) {
        vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass = 1U;
    }
    vlSelf->top__DOT__id_exe_pc = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc;
    vlSelf->top__DOT__if_id_inst = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst;
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass = 0U;
    if ((((vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x18U)) == (0x1fU 
                                                & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x18U))))) {
        vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass = 1U;
    }
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass = 0U;
    if ((((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x18U)) == (0x1fU 
                                                & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x18U))))) {
        vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass = 1U;
    }
    vlSelf->top__DOT__id_exe_inst = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst;
    vlSelf->top__DOT__wb_memdata = ((1U & (IData)((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                   >> 0x24U)))
                                     ? (((- (QData)((IData)(
                                                            (1U 
                                                             & (IData)(
                                                                       (vlSelf->dmem_rdata 
                                                                        >> 7U)))))) 
                                         << 8U) | (QData)((IData)(
                                                                  (0xffU 
                                                                   & (IData)(vlSelf->dmem_rdata)))))
                                     : ((1U & (IData)(
                                                      (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                       >> 0x23U)))
                                         ? (((- (QData)((IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (vlSelf->dmem_rdata 
                                                                            >> 0xfU)))))) 
                                             << 0x10U) 
                                            | (QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->dmem_rdata)))))
                                         : ((1U & (IData)(
                                                          (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                           >> 0x22U)))
                                             ? (((QData)((IData)(
                                                                 (- (IData)(
                                                                            (1U 
                                                                             & (IData)(
                                                                                (vlSelf->dmem_rdata 
                                                                                >> 0x1fU))))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(vlSelf->dmem_rdata)))
                                             : vlSelf->dmem_rdata)));
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_inst 
        = vlSelf->top__DOT__imem_rdata;
    vlSelf->top__DOT__regfile_inst__DOT__w_enable = vlSelf->top__DOT__wb_wenable;
    vlSelf->top__DOT__regfile_inst__DOT__w_addr = vlSelf->top__DOT__wb_waddr;
    vlSelf->top__DOT__dmem_rlen = vlSelf->dmem_rlen;
    vlSelf->top__DOT__dmem_wlen = vlSelf->dmem_wlen;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[0U] 
        = vlSelf->top__DOT__exe_dmem_uops[0U];
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[1U] 
        = vlSelf->top__DOT__exe_dmem_uops[1U];
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[2U] 
        = vlSelf->top__DOT__exe_dmem_uops[2U];
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_pc = vlSelf->top__DOT__if_id_pc;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst_raw 
        = vlSelf->top__DOT__id_exe_inst_raw;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst 
        = vlSelf->top__DOT__exe_dmem_inst;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_rs1 
        = vlSelf->top__DOT__exe_dmem_rs1;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst_raw 
        = vlSelf->top__DOT__exe_dmem_inst_raw;
    vlSelf->top__DOT__dmem_inst__DOT__wenable = vlSelf->dmem_wen;
    vlSelf->top__DOT__dmem_wen = vlSelf->dmem_wen;
    vlSelf->top__DOT__dmem_inst__DOT__renable = vlSelf->dmem_ren;
    vlSelf->top__DOT__dmem_ren = vlSelf->dmem_ren;
    vlSelf->top__DOT__dmem_inst__DOT__mem_pc = vlSelf->top__DOT__exe_dmem_pc;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_pc 
        = vlSelf->top__DOT__exe_dmem_pc;
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_pc = vlSelf->imem_addr;
    vlSelf->top__DOT__imem_addr = vlSelf->imem_addr;
    vlSelf->top__DOT__pc_val = vlSelf->imem_addr;
    vlSelf->top__DOT__dmem_inst__DOT__wdata = vlSelf->dmem_wdata;
    vlSelf->top__DOT__dmem_wdata = vlSelf->dmem_wdata;
    vlSelf->top__DOT__exe_dmem_rs2 = vlSelf->dmem_wdata;
    vlSelf->top__DOT__pc_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__regfile_inst__DOT__reset_n = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT__reset_n;
    vlSelf->top__DOT__pc_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__if_id_reg_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__regfile_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__dmem_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__clk = vlSelf->top__DOT__clk;
    vlSelf->top__DOT__dmem_inst__DOT__waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_inst__DOT__raddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_alu_res 
        = vlSelf->dmem_raddr;
    vlSelf->dmem_waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_raddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__exe_dmem_result = vlSelf->dmem_raddr;
    vlSelf->top__DOT__alu_inst__DOT__uop[0U] = vlSelf->top__DOT__id_exe_uops[0U];
    vlSelf->top__DOT__alu_inst__DOT__uop[1U] = vlSelf->top__DOT__id_exe_uops[1U];
    vlSelf->top__DOT__alu_inst__DOT__uop[2U] = vlSelf->top__DOT__id_exe_uops[2U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[0U] 
        = vlSelf->top__DOT__id_exe_uops[0U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[1U] 
        = vlSelf->top__DOT__id_exe_uops[1U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[2U] 
        = vlSelf->top__DOT__id_exe_uops[2U];
    vlSelf->top__DOT__alu_rs2_bypass = vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass;
    vlSelf->top__DOT__dmem_rs2_bypass = vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass;
    vlSelf->top__DOT__alu_inst__DOT__pc = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__bresolver_inst__DOT__pc = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_pc 
        = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__decoder_inst__DOT__inst = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst_raw 
        = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__opcode = (0x7fU 
                                                   & vlSelf->top__DOT__if_id_inst);
    vlSelf->top__DOT__decoder_inst__DOT__rs1 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rs2 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U));
    vlSelf->top__DOT__decoder_inst__DOT__rd = (0x1fU 
                                               & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U));
    vlSelf->top__DOT__decoder_inst__DOT__func3 = (7U 
                                                  & (vlSelf->top__DOT__if_id_inst 
                                                     >> 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__func7 = (vlSelf->top__DOT__if_id_inst 
                                                  >> 0x19U);
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffe7ffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x23U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffbffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x22U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffeffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x30U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffcffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x20U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffdffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x29U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffff7fffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffbfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffcfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x1cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffff7ffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffbffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffdffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x19U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffe7fffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x17U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffbfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x16U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffe7ffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x13U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffbffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x12U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fff7fffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x2fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffdffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x11U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffeffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x10U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffff7fffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffbfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffdfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xdU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffeffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 8U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffff7ffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffefffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffbffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffdffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 9U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffdfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x15U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffff3fULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 6U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffffcfULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 4U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffff3ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 2U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffffcULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | (IData)((IData)(((((0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               << 1U) | (0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))))));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffeffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x28U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffff7fffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x27U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffbfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x26U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffdfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x25U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffbfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffdfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffefffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffff7ffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffbffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3effffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x38U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3f7fffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x37U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fbfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x36U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fdfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x35U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fefffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x34U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ff7ffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x33U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffbffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x32U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffdffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x31U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x1fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x2fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x37ffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3bffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3dffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x39U));
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    if ((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
          | (0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
         | (0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                >> 0x14U))));
    } else if ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)(((0xfe0U & (vlSelf->top__DOT__if_id_inst 
                                           >> 0x14U)) 
                                | (0x1fU & (vlSelf->top__DOT__if_id_inst 
                                            >> 7U))))));
    } else if ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xdU) 
             | (QData)((IData)(((0x1000U & (vlSelf->top__DOT__if_id_inst 
                                            >> 0x13U)) 
                                | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                              << 4U)) 
                                   | ((0x7e0U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 0x14U)) 
                                      | (0x1eU & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U))))))));
    } else if (((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                | (0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((QData)((IData)((- (IData)((vlSelf->top__DOT__if_id_inst 
                                          >> 0x1fU))))) 
              << 0x20U) | (QData)((IData)((0xfffff000U 
                                           & vlSelf->top__DOT__if_id_inst))));
    } else if ((0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0x15U) 
             | (QData)((IData)(((0x100000U & (vlSelf->top__DOT__if_id_inst 
                                              >> 0xbU)) 
                                | ((0xff000U & vlSelf->top__DOT__if_id_inst) 
                                   | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 9U)) 
                                      | (0x7feU & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U))))))));
    }
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
            << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 
        (((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
          >> 0x12U) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                >> 0x20U)) << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        (0x1fffffffU & (((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                  >> 0x20U)) >> 0x12U) 
                        | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs1) 
                            << 0x18U) | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs2) 
                                          << 0x13U) 
                                         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rd) 
                                            << 0xeU)))));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffefffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffff7ffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x8000001c0000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffdfffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (0x2000U & ((~ (1U & ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
                                  >> 0xbU) | (0ULL 
                                              != (0xfcULL 
                                                  & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))))) 
                       << 0xdU)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffbffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0xffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffc1fU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (((IData)((0ULL != (0x1200000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
              ? 1U : ((IData)((0ULL != (0x900000000ULL 
                                        & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                       ? 2U : ((IData)((0ULL != (0x20400000000ULL 
                                                 & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                                ? 4U : ((1U & (IData)(
                                                      (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                       >> 0x30U)))
                                         ? 8U : 0U)))) 
            << 5U));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffffe0U & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((1U & (IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                           >> 0x14U))) ? 1U : ((1U 
                                                & (IData)(
                                                          (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                           >> 0x13U)))
                                                ? 2U
                                                : (
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                               >> 0x12U)))
                                                    ? 4U
                                                    : 
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                                >> 0x2fU)))
                                                     ? 8U
                                                     : 0U)))));
    vlSelf->top__DOT__alu_rs1_bypass = vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass;
    vlSelf->top__DOT__dmem_rs1_bypass = vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass;
    vlSelf->top__DOT__alu_inst__DOT__rv64_inst = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__bresolver_inst__DOT__inst = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst 
        = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__wb_wdata = ((0x1000U & vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])
                                   ? vlSelf->top__DOT__wb_memdata
                                   : vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result);
    vlSelf->top__DOT__id_inst = vlSelf->top__DOT__decoder_inst__DOT__rv64_inst;
    vlSelf->top__DOT__regfile_inst__DOT__r_addr1 = 
        (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                         (((IData)(4U) 
                                           + (IData)(0x58U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x18U)))) 
                  | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                     >> 0x18U)));
    vlSelf->top__DOT__regfile_inst__DOT__r_addr2 = 
        (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                         (((IData)(4U) 
                                           + (IData)(0x53U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                     >> 0x13U)));
    vlSelf->top__DOT__decode_uop[0U] = vlSelf->top__DOT__decoder_inst__DOT__uop[0U];
    vlSelf->top__DOT__decode_uop[1U] = vlSelf->top__DOT__decoder_inst__DOT__uop[1U];
    vlSelf->top__DOT__decode_uop[2U] = vlSelf->top__DOT__decoder_inst__DOT__uop[2U];
    vlSelf->top__DOT__load_use = ((vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U] 
                                   >> 0xcU) & ((0U 
                                                != 
                                                (0x1fU 
                                                 & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                    >> 0xeU))) 
                                               & (((0x1fU 
                                                    & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                       >> 0x18U)) 
                                                   == 
                                                   (0x1fU 
                                                    & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                       >> 0xeU))) 
                                                  | ((0x1fU 
                                                      & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                         >> 0x13U)) 
                                                     == 
                                                     (0x1fU 
                                                      & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                         >> 0xeU))))));
    vlSelf->top__DOT__regfile_inst__DOT__w_data = vlSelf->top__DOT__wb_wdata;
    vlSelf->top__DOT__rs1 = (((IData)(top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0) 
                              & ((0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                           >> 0x18U)) 
                                 == (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)))
                              ? vlSelf->top__DOT__wb_wdata
                              : ((0U == (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                  >> 0x18U)))
                                  ? 0ULL : vlSelf->top__DOT__regfile_inst__DOT__regs
                                 [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                            >> 0x18U))]));
    vlSelf->top__DOT__rs2 = (((IData)(top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0) 
                              & ((0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                           >> 0x13U)) 
                                 == (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)))
                              ? vlSelf->top__DOT__wb_wdata
                              : ((0U == (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                  >> 0x13U)))
                                  ? 0ULL : vlSelf->top__DOT__regfile_inst__DOT__regs
                                 [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                            >> 0x13U))]));
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
        = ((IData)(vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass)
            ? vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res
            : ((IData)(vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass)
                ? vlSelf->top__DOT__wb_wdata : vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2));
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
        = ((IData)(vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass)
            ? vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res
            : ((IData)(vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass)
                ? vlSelf->top__DOT__wb_wdata : vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst 
        = vlSelf->top__DOT__id_inst;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[0U] 
        = vlSelf->top__DOT__decode_uop[0U];
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[1U] 
        = vlSelf->top__DOT__decode_uop[1U];
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[2U] 
        = vlSelf->top__DOT__decode_uop[2U];
    vlSelf->top__DOT__pc_inst__DOT__pc_en = (1U & (~ (IData)(vlSelf->top__DOT__load_use)));
    vlSelf->top__DOT__if_id_reg_inst__DOT__enable = 
        (1U & (~ (IData)(vlSelf->top__DOT__load_use)));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs1 
        = vlSelf->top__DOT__rs1;
    vlSelf->top__DOT__regfile_inst__DOT__r_data1 = vlSelf->top__DOT__rs1;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs2 
        = vlSelf->top__DOT__rs2;
    vlSelf->top__DOT__regfile_inst__DOT__r_data2 = vlSelf->top__DOT__rs2;
    vlSelf->top__DOT__alu_inst__DOT__rs2 = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs2 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
    vlSelf->top__DOT__alu_inst__DOT__rs1 = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__bresolver_inst__DOT__rs1_val 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs1 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__alu_inst__DOT__result = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[0U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[1U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U] = 0U;
    if ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__id_exe_inst)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1fU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1eU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   << 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                       >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                              (((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[2U])) 
                                                                << 0x32U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[1U])) 
                                                                   << 0x12U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[0U])) 
                                                                     >> 0xeU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < 
                                                    (((QData)((IData)(
                                                                      vlSelf->top__DOT__id_exe_uops[2U])) 
                                                      << 0x32U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->top__DOT__id_exe_uops[1U])) 
                                                         << 0x12U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->top__DOT__id_exe_uops[0U])) 
                                                           >> 0xeU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   ^ 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                       >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x19U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                                 (0x3fU 
                                                                  & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                     >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x18U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   | (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[2U])) 
                                                       << 0x32U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[1U])) 
                                                          << 0x12U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                                            >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x17U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   & (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[2U])) 
                                                       << 0x32U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[1U])) 
                                                          << 0x12U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                                            >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x16U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__id_exe_pc 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x15U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_uops[2U])) 
                                                    << 0x32U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[1U])) 
                                                       << 0x12U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->top__DOT__id_exe_uops[0U])) 
                                                         >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x28U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = 
            (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
             + (((QData)((IData)(vlSelf->top__DOT__id_exe_uops[2U])) 
                 << 0x32U) | (((QData)((IData)(vlSelf->top__DOT__id_exe_uops[1U])) 
                               << 0x12U) | ((QData)((IData)(
                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                            >> 0xeU))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x27U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                        >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x26U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                        >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x25U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), 
                                                                                (0x1fU 
                                                                                & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                                >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((IData)((0ULL != (0x8000001c0000ULL 
                                 & vlSelf->top__DOT__id_exe_inst)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x11U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x10U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   - vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xfU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xeU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xdU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xcU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,5, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                                 (0x1fU 
                                                                  & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xbU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   >> 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xaU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   | vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 9U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   & vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 8U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   ^ vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2eU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    + (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    - (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 7U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    == vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 6U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    != vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 5U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 4U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_GTES_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 3U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 2U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    >= vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 1U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)(vlSelf->top__DOT__id_exe_inst))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__id_exe_pc 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x38U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MULS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x37U)))) {
        VL_EXTENDS_WQ(128,64, __Vtemp_5, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        VL_EXTENDS_WQ(128,64, __Vtemp_6, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        VL_MULS_WWW(128, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_5, __Vtemp_6);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x36U)))) {
        __Vtemp_7[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        __Vtemp_7[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                 >> 0x20U));
        __Vtemp_7[2U] = 0U;
        __Vtemp_7[3U] = 0U;
        __Vtemp_8[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        __Vtemp_8[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
                                 >> 0x20U));
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_7, __Vtemp_8);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x35U)))) {
        __Vtemp_9[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        __Vtemp_9[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                 >> 0x20U));
        __Vtemp_9[2U] = 0U;
        __Vtemp_9[3U] = 0U;
        __Vtemp_10[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        __Vtemp_10[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
                                  >> 0x20U));
        __Vtemp_10[2U] = 0U;
        __Vtemp_10[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_9, __Vtemp_10);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x34U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIVS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x33U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIV_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x32U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIVS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x31U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIV_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MULS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIVS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIVS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIV_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x39U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIV_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    }
    vlSelf->top__DOT__exe_res = ((IData)((0ULL != (3ULL 
                                                   & vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst)))
                                  ? (4ULL + vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc)
                                  : vlSelf->top__DOT__alu_inst__DOT__result);
    vlSelf->top__DOT__alu_res = vlSelf->top__DOT__alu_inst__DOT__result;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_res 
        = vlSelf->top__DOT__exe_res;
    vlSelf->top__DOT__bresolver_inst__DOT__alu_res 
        = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__bresolver_inst__DOT__branch_addr = 0ULL;
    vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 0U;
    if (((1ULL == vlSelf->top__DOT__alu_res) & (IData)(
                                                       (0ULL 
                                                        != 
                                                        (0xfcULL 
                                                         & vlSelf->top__DOT__id_exe_inst))))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT__id_exe_pc + (((QData)((IData)(
                                                               vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                                               << 0x32U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                                  << 0x12U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                    >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    } else if ((1U & (IData)(vlSelf->top__DOT__id_exe_inst))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT__id_exe_pc + (((QData)((IData)(
                                                               vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                                               << 0x32U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                                  << 0x12U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                    >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 1U)))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
               + (((QData)((IData)(vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                   << 0x32U) | (((QData)((IData)(vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                 << 0x12U) | ((QData)((IData)(
                                                              vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                              >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    }
    vlSelf->top__DOT__branch_addr = vlSelf->top__DOT__bresolver_inst__DOT__branch_addr;
    vlSelf->top__DOT__branch_taken = vlSelf->top__DOT__bresolver_inst__DOT__branch_taken;
    vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n 
        = ((~ (IData)(vlSelf->top__DOT__bresolver_inst__DOT__branch_taken)) 
           & (IData)(vlSelf->reset_n));
    vlSelf->top__DOT__pc_inst__DOT__flush_pc = vlSelf->top__DOT__branch_addr;
    vlSelf->top__DOT__pc_inst__DOT__flush = vlSelf->top__DOT__branch_taken;
    vlSelf->top__DOT__if_id_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n;
    vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n 
        = ((~ (IData)(vlSelf->top__DOT__load_use)) 
           & (IData)(vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n;
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0;
    top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0 = 0;
    QData/*63:0*/ __Vdly__top__DOT__pc_inst__DOT__pc_out;
    __Vdly__top__DOT__pc_inst__DOT__pc_out = 0;
    CData/*4:0*/ __Vdlyvdim0__top__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvdim0__top__DOT__regfile_inst__DOT__regs__v0 = 0;
    QData/*63:0*/ __Vdlyvval__top__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvval__top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v1;
    __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    VlWide<4>/*127:0*/ __Vtemp_10;
    VlWide<4>/*127:0*/ __Vtemp_11;
    VlWide<4>/*127:0*/ __Vtemp_12;
    VlWide<4>/*127:0*/ __Vtemp_13;
    // Body
    __Vdly__top__DOT__pc_inst__DOT__pc_out = vlSelf->top__DOT__pc_inst__DOT__pc_out;
    __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v0 = 0U;
    __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v1 = 0U;
    if ((1U & (~ (IData)(vlSelf->reset_n)))) {
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 7U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 8U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 9U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xaU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xbU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xcU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xdU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xeU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0xfU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x10U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x11U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x12U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x13U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x14U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x15U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x16U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x17U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x18U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x19U;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1aU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1bU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1cU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1dU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1eU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x1fU;
        vlSelf->top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    }
    if (vlSelf->reset_n) {
        if (vlSelf->top__DOT__branch_taken) {
            __Vdly__top__DOT__pc_inst__DOT__pc_out 
                = vlSelf->top__DOT__branch_addr;
        } else if ((1U & (~ (IData)(vlSelf->top__DOT__load_use)))) {
            __Vdly__top__DOT__pc_inst__DOT__pc_out 
                = (4ULL + vlSelf->top__DOT__pc_inst__DOT__pc_out);
        }
        if (((IData)(vlSelf->top__DOT__wb_wenable) 
             & (0U != (IData)(vlSelf->top__DOT__wb_waddr)))) {
            __Vdlyvval__top__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->top__DOT__wb_wdata;
            __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__top__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->top__DOT__wb_waddr;
        }
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw 
            = vlSelf->top__DOT__exe_dmem_inst_raw;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw 
            = vlSelf->top__DOT__id_exe_inst_raw;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1 
            = vlSelf->top__DOT__exe_dmem_rs1;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc 
            = vlSelf->top__DOT__exe_dmem_pc;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2 
            = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1 
            = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc 
            = vlSelf->top__DOT__id_exe_pc;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst 
            = vlSelf->top__DOT__id_exe_inst;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr 
            = (0x1fU & (vlSelf->top__DOT__exe_dmem_uops[2U] 
                        >> 0xeU));
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res 
            = vlSelf->top__DOT__exe_res;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
            = vlSelf->top__DOT__exe_dmem_inst;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result 
            = vlSelf->dmem_raddr;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
            = vlSelf->top__DOT__id_exe_uops[0U];
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[1U] 
            = vlSelf->top__DOT__id_exe_uops[1U];
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
            = vlSelf->top__DOT__id_exe_uops[2U];
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
            = vlSelf->top__DOT__exe_dmem_uops[0U];
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U] 
            = vlSelf->top__DOT__exe_dmem_uops[1U];
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
            = vlSelf->top__DOT__exe_dmem_uops[2U];
    } else {
        __Vdly__top__DOT__pc_inst__DOT__pc_out = 0x80000000ULL;
        __Vdlyvset__top__DOT__regfile_inst__DOT__regs__v1 = 1U;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw = 0U;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw = 0U;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1 = 0ULL;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc = 0ULL;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2 = 0ULL;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1 = 0ULL;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc = 0ULL;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst = 0ULL;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr = 0U;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res = 0ULL;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst = 0ULL;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result = 0ULL;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] = 0U;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[1U] = 0U;
        vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] = 0U;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] = 0U;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U] = 0U;
        vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] = 0U;
    }
    if (vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n) {
        if ((1U & (~ (IData)(vlSelf->top__DOT__load_use)))) {
            vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc 
                = vlSelf->imem_addr;
            vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst 
                = vlSelf->imem_rdata;
        }
    } else {
        vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc = 0ULL;
        vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst = 0U;
    }
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable 
        = ((IData)(vlSelf->reset_n) && (1U & (vlSelf->top__DOT__exe_dmem_uops[0U] 
                                              >> 0xdU)));
    if (vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n) {
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw 
            = vlSelf->top__DOT__if_id_inst;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2 
            = vlSelf->top__DOT__rs2;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc 
            = vlSelf->top__DOT__if_id_pc;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1 
            = vlSelf->top__DOT__rs1;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst 
            = vlSelf->top__DOT__id_inst;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U] 
            = vlSelf->top__DOT__decode_uop[0U];
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U] 
            = vlSelf->top__DOT__decode_uop[1U];
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
            = vlSelf->top__DOT__decode_uop[2U];
    } else {
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw = 0U;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2 = 0ULL;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc = 0ULL;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1 = 0ULL;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst = 0ULL;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U] = 0U;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U] = 0U;
        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] = 0U;
    }
    vlSelf->top__DOT__pc_inst__DOT__pc_out = __Vdly__top__DOT__pc_inst__DOT__pc_out;
    if (__Vdlyvset__top__DOT__regfile_inst__DOT__regs__v0) {
        vlSelf->top__DOT__regfile_inst__DOT__regs[__Vdlyvdim0__top__DOT__regfile_inst__DOT__regs__v0] 
            = __Vdlyvval__top__DOT__regfile_inst__DOT__regs__v0;
    }
    if (__Vdlyvset__top__DOT__regfile_inst__DOT__regs__v1) {
        vlSelf->top__DOT__regfile_inst__DOT__regs[0U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[1U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[2U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[3U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[4U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[5U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[6U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[7U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[8U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[9U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xaU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xbU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xcU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xdU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xeU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0xfU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x10U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x11U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x12U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x13U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x14U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x15U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x16U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x17U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x18U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x19U] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1aU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1bU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1cU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1dU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1eU] = 0ULL;
        vlSelf->top__DOT__regfile_inst__DOT__regs[0x1fU] = 0ULL;
    }
    vlSelf->imem_addr = vlSelf->top__DOT__pc_inst__DOT__pc_out;
    vlSelf->top__DOT__wb_inst_raw = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw;
    vlSelf->top__DOT__exe_dmem_inst_raw = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw;
    vlSelf->top__DOT__wb_rs1 = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1;
    vlSelf->top__DOT__wb_pc = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc;
    vlSelf->top__DOT__if_id_pc = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_pc;
    vlSelf->top__DOT__wb_wenable = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable;
    vlSelf->top__DOT__id_exe_inst_raw = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw;
    vlSelf->dmem_wdata = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2;
    vlSelf->top__DOT__exe_dmem_rs1 = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1;
    vlSelf->top__DOT__exe_dmem_pc = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc;
    vlSelf->top__DOT__exe_dmem_inst = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst;
    vlSelf->top__DOT__wb_waddr = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr;
    top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0 
        = ((IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_wenable) 
           & (0U != (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)));
    vlSelf->top__DOT__id_exe_rs2 = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2;
    vlSelf->top__DOT__id_exe_pc = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc;
    vlSelf->top__DOT__if_id_inst = vlSelf->top__DOT__if_id_reg_inst__DOT__if_id_inst;
    vlSelf->top__DOT__id_exe_rs1 = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1;
    vlSelf->top__DOT__id_exe_inst = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst;
    vlSelf->dmem_raddr = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res;
    vlSelf->top__DOT__wb_inst = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst;
    vlSelf->top__DOT__wb_memdata = ((1U & (IData)((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                   >> 0x24U)))
                                     ? (((- (QData)((IData)(
                                                            (1U 
                                                             & (IData)(
                                                                       (vlSelf->dmem_rdata 
                                                                        >> 7U)))))) 
                                         << 8U) | (QData)((IData)(
                                                                  (0xffU 
                                                                   & (IData)(vlSelf->dmem_rdata)))))
                                     : ((1U & (IData)(
                                                      (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                       >> 0x23U)))
                                         ? (((- (QData)((IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (vlSelf->dmem_rdata 
                                                                            >> 0xfU)))))) 
                                             << 0x10U) 
                                            | (QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->dmem_rdata)))))
                                         : ((1U & (IData)(
                                                          (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                           >> 0x22U)))
                                             ? (((QData)((IData)(
                                                                 (- (IData)(
                                                                            (1U 
                                                                             & (IData)(
                                                                                (vlSelf->dmem_rdata 
                                                                                >> 0x1fU))))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(vlSelf->dmem_rdata)))
                                             : vlSelf->dmem_rdata)));
    vlSelf->top__DOT__wb_result = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result;
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_rd 
        = (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[
                                          (((IData)(4U) 
                                            + (IData)(0x4eU)) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (IData)(0xeU)))) 
                    | (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                       >> 0xeU)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__alu_wreg 
        = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                 >> 0xdU));
    vlSelf->dmem_rlen = (0x1fU & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                                  >> 5U));
    vlSelf->dmem_wlen = (0x1fU & vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U]);
    vlSelf->top__DOT__exe_dmem_uops[0U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U];
    vlSelf->top__DOT__exe_dmem_uops[1U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[1U];
    vlSelf->top__DOT__exe_dmem_uops[2U] = vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U];
    vlSelf->dmem_wen = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                              >> 0xbU));
    vlSelf->dmem_ren = (1U & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
                              >> 0xcU));
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_rd = 
        (0x1fU & (((0U == 0xeU) ? 0U : (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[
                                        (((IData)(4U) 
                                          + (IData)(0x4eU)) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (IData)(0xeU)))) 
                  | (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                     >> 0xeU)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__dmem_wreg 
        = (1U & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
                 >> 0xdU));
    vlSelf->top__DOT__wb_uop[0U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U];
    vlSelf->top__DOT__wb_uop[1U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U];
    vlSelf->top__DOT__wb_uop[2U] = vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U];
    vlSelf->top__DOT__wb_next_pc = ((1U & (((1ULL == vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result) 
                                            & (IData)(
                                                      (0ULL 
                                                       != 
                                                       (0xfcULL 
                                                        & vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst)))) 
                                           | (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst)))
                                     ? (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc 
                                        + (((QData)((IData)(
                                                            vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U])) 
                                            << 0x32U) 
                                           | (((QData)((IData)(
                                                               vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U])) 
                                               << 0x12U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])) 
                                                 >> 0xeU))))
                                     : ((1U & (IData)(
                                                      (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_inst 
                                                       >> 1U)))
                                         ? (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_rs1 
                                            + (((QData)((IData)(
                                                                vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U])) 
                                                << 0x32U) 
                                               | (((QData)((IData)(
                                                                   vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[1U])) 
                                                   << 0x12U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])) 
                                                     >> 0xeU))))
                                         : (4ULL + vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_pc)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs1 
        = (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                           (((IData)(4U) 
                                             + (IData)(0x58U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x18U)))) 
                    | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                       >> 0x18U)));
    vlSelf->top__DOT__alu_bypass_inst__DOT__id_rs2 
        = (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                           (((IData)(4U) 
                                             + (IData)(0x53U)) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (IData)(0x13U)))) 
                    | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                       >> 0x13U)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs1 = 
        (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                         (((IData)(4U) 
                                           + (IData)(0x58U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x18U)))) 
                  | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                     >> 0x18U)));
    vlSelf->top__DOT__u_dmem_bypass__DOT__id_rs2 = 
        (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                         (((IData)(4U) 
                                           + (IData)(0x53U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                     >> 0x13U)));
    vlSelf->top__DOT__bresolver_inst__DOT__imm = (((QData)((IData)(
                                                                   vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                                                   (((IData)(0x3fU) 
                                                                     + (IData)(0xeU)) 
                                                                    >> 5U)])) 
                                                   << 
                                                   ((0U 
                                                     == 0xeU)
                                                     ? 0x20U
                                                     : 
                                                    ((IData)(0x40U) 
                                                     - (IData)(0xeU)))) 
                                                  | (((0U 
                                                       == 0xeU)
                                                       ? 0ULL
                                                       : 
                                                      ((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[
                                                                       (((IData)(0x1fU) 
                                                                         + (IData)(0xeU)) 
                                                                        >> 5U)])) 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - (IData)(0xeU)))) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                        >> 0xeU)));
    vlSelf->top__DOT__id_exe_uops[0U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U];
    vlSelf->top__DOT__id_exe_uops[1U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U];
    vlSelf->top__DOT__id_exe_uops[2U] = vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U];
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass = 0U;
    if ((((vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x13U)) == (0x1fU 
                                                & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x13U))))) {
        vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass = 1U;
    }
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass = 0U;
    if ((((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x13U)) == (0x1fU 
                                                & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x13U))))) {
        vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass = 1U;
    }
    vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass = 0U;
    if ((((vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x18U)) == (0x1fU 
                                                & (vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x18U))))) {
        vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass = 1U;
    }
    vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass = 0U;
    if ((((vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U] 
           >> 0xdU) & ((0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                 >> 0x18U)) == (0x1fU 
                                                & (vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[2U] 
                                                   >> 0xeU)))) 
         & (0U != (0x1fU & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                            >> 0x18U))))) {
        vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass = 1U;
    }
    vlSelf->top__DOT__if_id_reg_inst__DOT__if_pc = vlSelf->imem_addr;
    vlSelf->top__DOT__imem_addr = vlSelf->imem_addr;
    vlSelf->top__DOT__pc_val = vlSelf->imem_addr;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst_raw 
        = vlSelf->top__DOT__exe_dmem_inst_raw;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_pc = vlSelf->top__DOT__if_id_pc;
    vlSelf->top__DOT__regfile_inst__DOT__w_enable = vlSelf->top__DOT__wb_wenable;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst_raw 
        = vlSelf->top__DOT__id_exe_inst_raw;
    vlSelf->top__DOT__dmem_inst__DOT__wdata = vlSelf->dmem_wdata;
    vlSelf->top__DOT__dmem_wdata = vlSelf->dmem_wdata;
    vlSelf->top__DOT__exe_dmem_rs2 = vlSelf->dmem_wdata;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_rs1 
        = vlSelf->top__DOT__exe_dmem_rs1;
    vlSelf->top__DOT__dmem_inst__DOT__mem_pc = vlSelf->top__DOT__exe_dmem_pc;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_pc 
        = vlSelf->top__DOT__exe_dmem_pc;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst 
        = vlSelf->top__DOT__exe_dmem_inst;
    vlSelf->top__DOT__regfile_inst__DOT__w_addr = vlSelf->top__DOT__wb_waddr;
    vlSelf->top__DOT__alu_inst__DOT__pc = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__bresolver_inst__DOT__pc = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_pc 
        = vlSelf->top__DOT__id_exe_pc;
    vlSelf->top__DOT__decoder_inst__DOT__inst = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst_raw 
        = vlSelf->top__DOT__if_id_inst;
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst = 0ULL;
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 0U;
    vlSelf->top__DOT__decoder_inst__DOT__opcode = (0x7fU 
                                                   & vlSelf->top__DOT__if_id_inst);
    vlSelf->top__DOT__decoder_inst__DOT__rs1 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rs2 = (0x1fU 
                                                & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U));
    vlSelf->top__DOT__decoder_inst__DOT__rd = (0x1fU 
                                               & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U));
    vlSelf->top__DOT__decoder_inst__DOT__func3 = (7U 
                                                  & (vlSelf->top__DOT__if_id_inst 
                                                     >> 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__func7 = (vlSelf->top__DOT__if_id_inst 
                                                  >> 0x19U);
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffe7ffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x23U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffbffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x22U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffeffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x30U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffcffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x20U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffdffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x29U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffff7fffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffbfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffcfffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x1cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffff7ffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x1bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffbffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x1aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffdffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((IData)((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                        & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                       & (0U == (0x7eU 
                                                 & (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))))) 
              << 0x19U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffe7fffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x17U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffbfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x16U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffe7ffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 0x13U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffbffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x12U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fff7fffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x2fU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffdffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x11U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffeffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x10U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffff7fffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xfU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffbfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffdfffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xdU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffeffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 8U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffff7ffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffefffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffbffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffdffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 9U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffdfffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) 
              << 0x15U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffff3fULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 6U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffffffffffcfULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 4U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffff3ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                 & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                                << 1U) | ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                          & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3)))))) 
              << 2U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffffffffffffcULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | (IData)((IData)(((((0x67U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               << 1U) | (0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))))));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffeffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)(((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x28U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffff7fffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x27U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffbfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x26U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffffdfffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x25U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffbfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2eU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffdfffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fffefffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffff7ffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffffbffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))) 
                               & (0x20U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))))) 
              << 0x2aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3effffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x38U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3f7fffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x37U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fbfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (2U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x36U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fdfffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x35U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3fefffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x34U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ff7ffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x33U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffbffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x32U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3ffdffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x33U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x31U));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x1fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (0U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3dU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x2fffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (4U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3cU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x37ffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (5U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3bU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3bffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (6U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x3aU));
    vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
        = ((0x3dffffffffffffffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst) 
           | ((QData)((IData)((((0x3bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                                & (1U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func7))) 
                               & (7U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__func3))))) 
              << 0x39U));
    vlSelf->top__DOT__decoder_inst__DOT__imm = 0ULL;
    if ((((3U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
          | (0x13U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) 
         | (0x1bU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                >> 0x14U))));
    } else if ((0x23U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xcU) 
             | (QData)((IData)(((0xfe0U & (vlSelf->top__DOT__if_id_inst 
                                           >> 0x14U)) 
                                | (0x1fU & (vlSelf->top__DOT__if_id_inst 
                                            >> 7U))))));
    } else if ((0x63U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0xdU) 
             | (QData)((IData)(((0x1000U & (vlSelf->top__DOT__if_id_inst 
                                            >> 0x13U)) 
                                | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                              << 4U)) 
                                   | ((0x7e0U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 0x14U)) 
                                      | (0x1eU & (vlSelf->top__DOT__if_id_inst 
                                                  >> 7U))))))));
    } else if (((0x37U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)) 
                | (0x17U == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode)))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((QData)((IData)((- (IData)((vlSelf->top__DOT__if_id_inst 
                                          >> 0x1fU))))) 
              << 0x20U) | (QData)((IData)((0xfffff000U 
                                           & vlSelf->top__DOT__if_id_inst))));
    } else if ((0x6fU == (IData)(vlSelf->top__DOT__decoder_inst__DOT__opcode))) {
        vlSelf->top__DOT__decoder_inst__DOT__imm = 
            (((- (QData)((IData)((vlSelf->top__DOT__if_id_inst 
                                  >> 0x1fU)))) << 0x15U) 
             | (QData)((IData)(((0x100000U & (vlSelf->top__DOT__if_id_inst 
                                              >> 0xbU)) 
                                | ((0xff000U & vlSelf->top__DOT__if_id_inst) 
                                   | ((0x800U & (vlSelf->top__DOT__if_id_inst 
                                                 >> 9U)) 
                                      | (0x7feU & (vlSelf->top__DOT__if_id_inst 
                                                   >> 0x14U))))))));
    }
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0x3fffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
            << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[1U] = 
        (((IData)(vlSelf->top__DOT__decoder_inst__DOT__imm) 
          >> 0x12U) | ((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                >> 0x20U)) << 0xeU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[2U] = 
        (0x1fffffffU & (((IData)((vlSelf->top__DOT__decoder_inst__DOT__imm 
                                  >> 0x20U)) >> 0x12U) 
                        | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs1) 
                            << 0x18U) | (((IData)(vlSelf->top__DOT__decoder_inst__DOT__rs2) 
                                          << 0x13U) 
                                         | ((IData)(vlSelf->top__DOT__decoder_inst__DOT__rd) 
                                            << 0xeU)))));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffefffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xcU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffff7ffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0x8000001c0000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xbU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffdfffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (0x2000U & ((~ (1U & ((vlSelf->top__DOT__decoder_inst__DOT__uop[0U] 
                                  >> 0xbU) | (0ULL 
                                              != (0xfcULL 
                                                  & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))))) 
                       << 0xdU)));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffbffU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((IData)((0ULL != (0xffULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst))) 
            << 0xaU));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xfffffc1fU & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | (((IData)((0ULL != (0x1200000000ULL & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
              ? 1U : ((IData)((0ULL != (0x900000000ULL 
                                        & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                       ? 2U : ((IData)((0ULL != (0x20400000000ULL 
                                                 & vlSelf->top__DOT__decoder_inst__DOT__rv64_inst)))
                                ? 4U : ((1U & (IData)(
                                                      (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                       >> 0x30U)))
                                         ? 8U : 0U)))) 
            << 5U));
    vlSelf->top__DOT__decoder_inst__DOT__uop[0U] = 
        ((0xffffffe0U & vlSelf->top__DOT__decoder_inst__DOT__uop[0U]) 
         | ((1U & (IData)((vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                           >> 0x14U))) ? 1U : ((1U 
                                                & (IData)(
                                                          (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                           >> 0x13U)))
                                                ? 2U
                                                : (
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                               >> 0x12U)))
                                                    ? 4U
                                                    : 
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__decoder_inst__DOT__rv64_inst 
                                                                >> 0x2fU)))
                                                     ? 8U
                                                     : 0U)))));
    vlSelf->top__DOT__alu_inst__DOT__rv64_inst = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__bresolver_inst__DOT__inst = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_inst 
        = vlSelf->top__DOT__id_exe_inst;
    vlSelf->top__DOT__dmem_inst__DOT__waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_inst__DOT__raddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_alu_res 
        = vlSelf->dmem_raddr;
    vlSelf->dmem_waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_raddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__dmem_waddr = vlSelf->dmem_raddr;
    vlSelf->top__DOT__exe_dmem_result = vlSelf->dmem_raddr;
    vlSelf->top__DOT__wb_wdata = ((0x1000U & vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_uop[0U])
                                   ? vlSelf->top__DOT__wb_memdata
                                   : vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_result);
    vlSelf->top__DOT__dmem_rlen = vlSelf->dmem_rlen;
    vlSelf->top__DOT__dmem_wlen = vlSelf->dmem_wlen;
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[0U] 
        = vlSelf->top__DOT__exe_dmem_uops[0U];
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[1U] 
        = vlSelf->top__DOT__exe_dmem_uops[1U];
    vlSelf->top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop[2U] 
        = vlSelf->top__DOT__exe_dmem_uops[2U];
    vlSelf->top__DOT__dmem_inst__DOT__wenable = vlSelf->dmem_wen;
    vlSelf->top__DOT__dmem_wen = vlSelf->dmem_wen;
    vlSelf->top__DOT__dmem_inst__DOT__renable = vlSelf->dmem_ren;
    vlSelf->top__DOT__dmem_ren = vlSelf->dmem_ren;
    vlSelf->top__DOT__alu_inst__DOT__uop[0U] = vlSelf->top__DOT__id_exe_uops[0U];
    vlSelf->top__DOT__alu_inst__DOT__uop[1U] = vlSelf->top__DOT__id_exe_uops[1U];
    vlSelf->top__DOT__alu_inst__DOT__uop[2U] = vlSelf->top__DOT__id_exe_uops[2U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[0U] 
        = vlSelf->top__DOT__id_exe_uops[0U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[1U] 
        = vlSelf->top__DOT__id_exe_uops[1U];
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_uop[2U] 
        = vlSelf->top__DOT__id_exe_uops[2U];
    vlSelf->top__DOT__alu_rs2_bypass = vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass;
    vlSelf->top__DOT__dmem_rs2_bypass = vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass;
    vlSelf->top__DOT__alu_rs1_bypass = vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass;
    vlSelf->top__DOT__dmem_rs1_bypass = vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass;
    vlSelf->top__DOT__id_inst = vlSelf->top__DOT__decoder_inst__DOT__rv64_inst;
    vlSelf->top__DOT__regfile_inst__DOT__r_addr1 = 
        (0x1fU & (((0U == 0x18U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                         (((IData)(4U) 
                                           + (IData)(0x58U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x18U)))) 
                  | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                     >> 0x18U)));
    vlSelf->top__DOT__regfile_inst__DOT__r_addr2 = 
        (0x1fU & (((0U == 0x13U) ? 0U : (vlSelf->top__DOT__decoder_inst__DOT__uop[
                                         (((IData)(4U) 
                                           + (IData)(0x53U)) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (IData)(0x13U)))) 
                  | (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                     >> 0x13U)));
    vlSelf->top__DOT__decode_uop[0U] = vlSelf->top__DOT__decoder_inst__DOT__uop[0U];
    vlSelf->top__DOT__decode_uop[1U] = vlSelf->top__DOT__decoder_inst__DOT__uop[1U];
    vlSelf->top__DOT__decode_uop[2U] = vlSelf->top__DOT__decoder_inst__DOT__uop[2U];
    vlSelf->top__DOT__load_use = ((vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U] 
                                   >> 0xcU) & ((0U 
                                                != 
                                                (0x1fU 
                                                 & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                    >> 0xeU))) 
                                               & (((0x1fU 
                                                    & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                       >> 0x18U)) 
                                                   == 
                                                   (0x1fU 
                                                    & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                       >> 0xeU))) 
                                                  | ((0x1fU 
                                                      & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                         >> 0x13U)) 
                                                     == 
                                                     (0x1fU 
                                                      & (vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U] 
                                                         >> 0xeU))))));
    vlSelf->top__DOT__regfile_inst__DOT__w_data = vlSelf->top__DOT__wb_wdata;
    vlSelf->top__DOT__rs1 = (((IData)(top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0) 
                              & ((0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                           >> 0x18U)) 
                                 == (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)))
                              ? vlSelf->top__DOT__wb_wdata
                              : ((0U == (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                  >> 0x18U)))
                                  ? 0ULL : vlSelf->top__DOT__regfile_inst__DOT__regs
                                 [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                            >> 0x18U))]));
    vlSelf->top__DOT__rs2 = (((IData)(top__DOT__regfile_inst__DOT____VdfgTmp_h244de25c__0) 
                              & ((0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                           >> 0x13U)) 
                                 == (IData)(vlSelf->top__DOT__mem_wb_reg_inst__DOT__wb_waddr)))
                              ? vlSelf->top__DOT__wb_wdata
                              : ((0U == (0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                                  >> 0x13U)))
                                  ? 0ULL : vlSelf->top__DOT__regfile_inst__DOT__regs
                                 [(0x1fU & (vlSelf->top__DOT__decoder_inst__DOT__uop[2U] 
                                            >> 0x13U))]));
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
        = ((IData)(vlSelf->top__DOT__alu_bypass_inst__DOT__rs2_bypass)
            ? vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res
            : ((IData)(vlSelf->top__DOT__u_dmem_bypass__DOT__rs2_bypass)
                ? vlSelf->top__DOT__wb_wdata : vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs2));
    vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
        = ((IData)(vlSelf->top__DOT__alu_bypass_inst__DOT__rs1_bypass)
            ? vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res
            : ((IData)(vlSelf->top__DOT__u_dmem_bypass__DOT__rs1_bypass)
                ? vlSelf->top__DOT__wb_wdata : vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_rs1));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_inst 
        = vlSelf->top__DOT__id_inst;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[0U] 
        = vlSelf->top__DOT__decode_uop[0U];
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[1U] 
        = vlSelf->top__DOT__decode_uop[1U];
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_uop[2U] 
        = vlSelf->top__DOT__decode_uop[2U];
    vlSelf->top__DOT__pc_inst__DOT__pc_en = (1U & (~ (IData)(vlSelf->top__DOT__load_use)));
    vlSelf->top__DOT__if_id_reg_inst__DOT__enable = 
        (1U & (~ (IData)(vlSelf->top__DOT__load_use)));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs1 
        = vlSelf->top__DOT__rs1;
    vlSelf->top__DOT__regfile_inst__DOT__r_data1 = vlSelf->top__DOT__rs1;
    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_rs2 
        = vlSelf->top__DOT__rs2;
    vlSelf->top__DOT__regfile_inst__DOT__r_data2 = vlSelf->top__DOT__rs2;
    vlSelf->top__DOT__alu_inst__DOT__rs2 = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs2 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
    vlSelf->top__DOT__alu_inst__DOT__rs1 = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__bresolver_inst__DOT__rs1_val 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_rs1 
        = vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    vlSelf->top__DOT__alu_inst__DOT__result = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp = 0ULL;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[0U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[1U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U] = 0U;
    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U] = 0U;
    if ((IData)((0ULL != (0x1021f00000000ULL & vlSelf->top__DOT__id_exe_inst)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1fU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1eU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   << 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                       >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                              (((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[2U])) 
                                                                << 0x32U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[1U])) 
                                                                   << 0x12U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->top__DOT__id_exe_uops[0U])) 
                                                                     >> 0xeU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < 
                                                    (((QData)((IData)(
                                                                      vlSelf->top__DOT__id_exe_uops[2U])) 
                                                      << 0x32U) 
                                                     | (((QData)((IData)(
                                                                         vlSelf->top__DOT__id_exe_uops[1U])) 
                                                         << 0x12U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->top__DOT__id_exe_uops[0U])) 
                                                           >> 0xeU))))
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   ^ 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x1aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                       >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x19U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,6, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                                 (0x3fU 
                                                                  & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                     >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x18U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   | (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[2U])) 
                                                       << 0x32U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[1U])) 
                                                          << 0x12U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                                            >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x17U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   & (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[2U])) 
                                                       << 0x32U) 
                                                      | (((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[1U])) 
                                                          << 0x12U) 
                                                         | ((QData)((IData)(
                                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                                            >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x16U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__id_exe_pc 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x15U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_uops[2U])) 
                                                    << 0x32U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->top__DOT__id_exe_uops[1U])) 
                                                       << 0x12U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->top__DOT__id_exe_uops[0U])) 
                                                         >> 0xeU)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x28U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = 
            (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
             + (((QData)((IData)(vlSelf->top__DOT__id_exe_uops[2U])) 
                 << 0x32U) | (((QData)((IData)(vlSelf->top__DOT__id_exe_uops[1U])) 
                               << 0x12U) | ((QData)((IData)(
                                                            vlSelf->top__DOT__id_exe_uops[0U])) 
                                            >> 0xeU))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x27U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                        >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x26U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                        >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x25U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), 
                                                                                (0x1fU 
                                                                                & (vlSelf->top__DOT__id_exe_uops[0U] 
                                                                                >> 0xeU)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((IData)((0ULL != (0x8000001c0000ULL 
                                 & vlSelf->top__DOT__id_exe_inst)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x11U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x10U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   - vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xfU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   << 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xeU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xdU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xcU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_SHIFTRS_QQI(64,64,5, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, 
                                                                 (0x1fU 
                                                                  & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xbU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   >> 
                                                   (0x1fU 
                                                    & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0xaU)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   | vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 9U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   & vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 8U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   ^ vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2eU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    + (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    - (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    << 
                                                                    (0x1fU 
                                                                     & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   ((IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1) 
                                                                    >> 
                                                                    (0x1fU 
                                                                     & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x2aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp = (QData)((IData)(
                                                                   VL_SHIFTRS_III(32,32,5, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)))));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->top__DOT__alu_inst__DOT__res_tmp 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 7U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    == vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 6U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    != vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 5U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_LTS_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 4U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   VL_GTES_IQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 3U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    < vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 2U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                    >= vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2)
                                                    ? 1ULL
                                                    : 0ULL);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 1U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)(vlSelf->top__DOT__id_exe_inst))) {
        vlSelf->top__DOT__alu_inst__DOT__result = (vlSelf->top__DOT__id_exe_pc 
                                                   + 
                                                   (((QData)((IData)(
                                                                     vlSelf->top__DOT__id_exe_uops[2U])) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        vlSelf->top__DOT__id_exe_uops[1U])) 
                                                        << 0x12U) 
                                                       | ((QData)((IData)(
                                                                          vlSelf->top__DOT__id_exe_uops[0U])) 
                                                          >> 0xeU))));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x38U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MULS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x37U)))) {
        VL_EXTENDS_WQ(128,64, __Vtemp_8, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        VL_EXTENDS_WQ(128,64, __Vtemp_9, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        VL_MULS_WWW(128, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_8, __Vtemp_9);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x36U)))) {
        __Vtemp_10[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        __Vtemp_10[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                  >> 0x20U));
        __Vtemp_10[2U] = 0U;
        __Vtemp_10[3U] = 0U;
        __Vtemp_11[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        __Vtemp_11[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
                                  >> 0x20U));
        __Vtemp_11[2U] = 0U;
        __Vtemp_11[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_10, __Vtemp_11);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x35U)))) {
        __Vtemp_12[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1);
        __Vtemp_12[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
                                  >> 0x20U));
        __Vtemp_12[2U] = 0U;
        __Vtemp_12[3U] = 0U;
        __Vtemp_13[0U] = (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
        __Vtemp_13[1U] = (IData)((vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2 
                                  >> 0x20U));
        __Vtemp_13[2U] = 0U;
        __Vtemp_13[3U] = 0U;
        VL_MUL_W(4, vlSelf->top__DOT__alu_inst__DOT__res_tmp_128, __Vtemp_12, __Vtemp_13);
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[3U])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelf->top__DOT__alu_inst__DOT__res_tmp_128[2U])));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x34U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIVS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x33U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_DIV_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x32U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIVS_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x31U)))) {
        vlSelf->top__DOT__alu_inst__DOT__result = VL_MODDIV_QQQ(64, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1, vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2);
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3dU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MULS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3cU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIVS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3aU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIVS_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x3bU)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_DIV_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 0x39U)))) {
        vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
            = VL_MODDIV_III(32, (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1), (IData)(vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2));
        vlSelf->top__DOT__alu_inst__DOT__result = (
                                                   ((QData)((IData)(
                                                                    (- (IData)(
                                                                               (vlSelf->top__DOT__alu_inst__DOT__res_tmp_32 
                                                                                >> 0x1fU))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->top__DOT__alu_inst__DOT__res_tmp_32)));
    }
    vlSelf->top__DOT__exe_res = ((IData)((0ULL != (3ULL 
                                                   & vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_inst)))
                                  ? (4ULL + vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_pc)
                                  : vlSelf->top__DOT__alu_inst__DOT__result);
    vlSelf->top__DOT__alu_res = vlSelf->top__DOT__alu_inst__DOT__result;
    vlSelf->top__DOT__exe_dmem_reg_inst__DOT__exe_res 
        = vlSelf->top__DOT__exe_res;
    vlSelf->top__DOT__bresolver_inst__DOT__alu_res 
        = vlSelf->top__DOT__alu_res;
    vlSelf->top__DOT__bresolver_inst__DOT__branch_addr = 0ULL;
    vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 0U;
    if (((1ULL == vlSelf->top__DOT__alu_res) & (IData)(
                                                       (0ULL 
                                                        != 
                                                        (0xfcULL 
                                                         & vlSelf->top__DOT__id_exe_inst))))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT__id_exe_pc + (((QData)((IData)(
                                                               vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                                               << 0x32U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                                  << 0x12U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                    >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    } else if ((1U & (IData)(vlSelf->top__DOT__id_exe_inst))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT__id_exe_pc + (((QData)((IData)(
                                                               vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                                               << 0x32U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                                  << 0x12U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                                    >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    } else if ((1U & (IData)((vlSelf->top__DOT__id_exe_inst 
                              >> 1U)))) {
        vlSelf->top__DOT__bresolver_inst__DOT__branch_addr 
            = (vlSelf->top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1 
               + (((QData)((IData)(vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[2U])) 
                   << 0x32U) | (((QData)((IData)(vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[1U])) 
                                 << 0x12U) | ((QData)((IData)(
                                                              vlSelf->top__DOT__id_exe_reg_inst__DOT__id_exe_uop[0U])) 
                                              >> 0xeU))));
        vlSelf->top__DOT__bresolver_inst__DOT__branch_taken = 1U;
    }
    vlSelf->top__DOT__branch_addr = vlSelf->top__DOT__bresolver_inst__DOT__branch_addr;
    vlSelf->top__DOT__branch_taken = vlSelf->top__DOT__bresolver_inst__DOT__branch_taken;
    vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n 
        = ((~ (IData)(vlSelf->top__DOT__bresolver_inst__DOT__branch_taken)) 
           & (IData)(vlSelf->reset_n));
    vlSelf->top__DOT__pc_inst__DOT__flush_pc = vlSelf->top__DOT__branch_addr;
    vlSelf->top__DOT__pc_inst__DOT__flush = vlSelf->top__DOT__branch_taken;
    vlSelf->top__DOT__if_id_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n;
    vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n 
        = ((~ (IData)(vlSelf->top__DOT__load_use)) 
           & (IData)(vlSelf->top__DOT____Vcellinp__if_id_reg_inst__reset_n));
    vlSelf->top__DOT__id_exe_reg_inst__DOT__reset_n 
        = vlSelf->top__DOT____Vcellinp__id_exe_reg_inst__reset_n;
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/top.sv", 6, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/top.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/top.sv", 6, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset_n & 0xfeU))) {
        Verilated::overWidthError("reset_n");}
}
#endif  // VL_DEBUG
