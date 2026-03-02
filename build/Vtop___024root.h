// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset_n,0,0);
        VL_OUT8(dmem_rlen,4,0);
        VL_OUT8(dmem_wlen,4,0);
        VL_OUT8(dmem_wen,0,0);
        VL_OUT8(dmem_ren,0,0);
        CData/*0:0*/ top__DOT__clk;
        CData/*0:0*/ top__DOT__reset_n;
        CData/*4:0*/ top__DOT__dmem_rlen;
        CData/*4:0*/ top__DOT__dmem_wlen;
        CData/*0:0*/ top__DOT__dmem_wen;
        CData/*0:0*/ top__DOT__dmem_ren;
        CData/*0:0*/ top__DOT__load_use;
        CData/*4:0*/ top__DOT__wb_waddr;
        CData/*0:0*/ top__DOT__wb_wenable;
        CData/*0:0*/ top__DOT__alu_rs1_bypass;
        CData/*0:0*/ top__DOT__alu_rs2_bypass;
        CData/*0:0*/ top__DOT__dmem_rs1_bypass;
        CData/*0:0*/ top__DOT__dmem_rs2_bypass;
        CData/*0:0*/ top__DOT__branch_taken;
        CData/*0:0*/ top__DOT____Vcellinp__if_id_reg_inst__reset_n;
        CData/*0:0*/ top__DOT____Vcellinp__id_exe_reg_inst__reset_n;
        CData/*0:0*/ top__DOT__pc_inst__DOT__clk;
        CData/*0:0*/ top__DOT__pc_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__pc_inst__DOT__pc_en;
        CData/*0:0*/ top__DOT__pc_inst__DOT__flush;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__clk;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__if_id_reg_inst__DOT__enable;
        CData/*6:0*/ top__DOT__decoder_inst__DOT__opcode;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rs1;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rs2;
        CData/*4:0*/ top__DOT__decoder_inst__DOT__rd;
        CData/*2:0*/ top__DOT__decoder_inst__DOT__func3;
        CData/*6:0*/ top__DOT__decoder_inst__DOT__func7;
        CData/*0:0*/ top__DOT__regfile_inst__DOT__clk;
        CData/*0:0*/ top__DOT__regfile_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__regfile_inst__DOT__w_enable;
        CData/*4:0*/ top__DOT__regfile_inst__DOT__r_addr1;
        CData/*4:0*/ top__DOT__regfile_inst__DOT__r_addr2;
        CData/*4:0*/ top__DOT__regfile_inst__DOT__w_addr;
        CData/*4:0*/ top__DOT__alu_bypass_inst__DOT__id_rs1;
        CData/*4:0*/ top__DOT__alu_bypass_inst__DOT__id_rs2;
        CData/*4:0*/ top__DOT__alu_bypass_inst__DOT__alu_rd;
        CData/*0:0*/ top__DOT__alu_bypass_inst__DOT__alu_wreg;
        CData/*0:0*/ top__DOT__alu_bypass_inst__DOT__rs1_bypass;
        CData/*0:0*/ top__DOT__alu_bypass_inst__DOT__rs2_bypass;
        CData/*4:0*/ top__DOT__u_dmem_bypass__DOT__id_rs1;
        CData/*4:0*/ top__DOT__u_dmem_bypass__DOT__id_rs2;
        CData/*4:0*/ top__DOT__u_dmem_bypass__DOT__dmem_rd;
        CData/*0:0*/ top__DOT__u_dmem_bypass__DOT__dmem_wreg;
        CData/*0:0*/ top__DOT__u_dmem_bypass__DOT__rs1_bypass;
        CData/*0:0*/ top__DOT__u_dmem_bypass__DOT__rs2_bypass;
        CData/*0:0*/ top__DOT__id_exe_reg_inst__DOT__clk;
        CData/*0:0*/ top__DOT__id_exe_reg_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__bresolver_inst__DOT__branch_taken;
        CData/*0:0*/ top__DOT__exe_dmem_reg_inst__DOT__clk;
        CData/*0:0*/ top__DOT__exe_dmem_reg_inst__DOT__reset_n;
        CData/*0:0*/ top__DOT__dmem_inst__DOT__clk;
        CData/*0:0*/ top__DOT__dmem_inst__DOT__wenable;
        CData/*0:0*/ top__DOT__dmem_inst__DOT__renable;
        CData/*0:0*/ top__DOT__mem_wb_reg_inst__DOT__clk;
        CData/*0:0*/ top__DOT__mem_wb_reg_inst__DOT__reset_n;
        CData/*4:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_waddr;
    };
    struct {
        CData/*0:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_wenable;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_IN(imem_rdata,31,0);
        IData/*31:0*/ top__DOT__imem_rdata;
        IData/*31:0*/ top__DOT__wb_inst_raw;
        IData/*31:0*/ top__DOT__if_id_inst;
        IData/*31:0*/ top__DOT__id_exe_inst_raw;
        IData/*31:0*/ top__DOT__exe_dmem_inst_raw;
        IData/*31:0*/ top__DOT__if_id_reg_inst__DOT__if_inst;
        IData/*31:0*/ top__DOT__if_id_reg_inst__DOT__if_id_inst;
        IData/*31:0*/ top__DOT__decoder_inst__DOT__inst;
        IData/*31:0*/ top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ top__DOT__id_exe_reg_inst__DOT__id_inst_raw;
        IData/*31:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw;
        IData/*31:0*/ top__DOT__alu_inst__DOT__res_tmp_32;
        VlWide<4>/*127:0*/ top__DOT__alu_inst__DOT__res_tmp_128;
        IData/*31:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_inst_raw;
        IData/*31:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw;
        IData/*31:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst_raw;
        IData/*31:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(imem_addr,63,0);
        VL_OUT64(dmem_raddr,63,0);
        VL_IN64(dmem_rdata,63,0);
        VL_OUT64(dmem_waddr,63,0);
        VL_OUT64(dmem_wdata,63,0);
        QData/*63:0*/ top__DOT__imem_addr;
        QData/*63:0*/ top__DOT__dmem_raddr;
        QData/*63:0*/ top__DOT__dmem_rdata;
        QData/*63:0*/ top__DOT__dmem_waddr;
        QData/*63:0*/ top__DOT__dmem_wdata;
        QData/*63:0*/ top__DOT__pc_val;
        QData/*61:0*/ top__DOT__id_inst;
        VlWide<3>/*92:0*/ top__DOT__decode_uop;
        QData/*63:0*/ top__DOT__rs1;
        QData/*63:0*/ top__DOT__rs2;
        QData/*63:0*/ top__DOT__alu_res;
        QData/*63:0*/ top__DOT__exe_res;
        QData/*63:0*/ top__DOT__wb_wdata;
        QData/*63:0*/ top__DOT__wb_result;
        QData/*63:0*/ top__DOT__wb_memdata;
        QData/*63:0*/ top__DOT__wb_pc;
        QData/*63:0*/ top__DOT__wb_next_pc;
        QData/*61:0*/ top__DOT__wb_inst;
        QData/*63:0*/ top__DOT__wb_rs1;
        VlWide<3>/*92:0*/ top__DOT__wb_uop;
        QData/*63:0*/ top__DOT__if_id_pc;
        QData/*63:0*/ top__DOT__id_exe_pc;
        QData/*61:0*/ top__DOT__id_exe_inst;
        QData/*63:0*/ top__DOT__id_exe_rs1;
        QData/*63:0*/ top__DOT__id_exe_rs2;
        VlWide<3>/*92:0*/ top__DOT__id_exe_uops;
        QData/*63:0*/ top__DOT__exe_dmem_pc;
        QData/*63:0*/ top__DOT__exe_dmem_result;
        QData/*63:0*/ top__DOT__exe_dmem_rs1;
        QData/*63:0*/ top__DOT__exe_dmem_rs2;
        QData/*61:0*/ top__DOT__exe_dmem_inst;
        VlWide<3>/*92:0*/ top__DOT__exe_dmem_uops;
        QData/*63:0*/ top__DOT__branch_addr;
        QData/*63:0*/ top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs2;
        QData/*63:0*/ top__DOT____Vcellinp__exe_dmem_reg_inst__exe_rs1;
    };
    struct {
        QData/*63:0*/ top__DOT__pc_inst__DOT__flush_pc;
        QData/*63:0*/ top__DOT__pc_inst__DOT__pc_out;
        QData/*63:0*/ top__DOT__if_id_reg_inst__DOT__if_pc;
        QData/*63:0*/ top__DOT__if_id_reg_inst__DOT__if_id_pc;
        QData/*61:0*/ top__DOT__decoder_inst__DOT__rv64_inst;
        VlWide<3>/*92:0*/ top__DOT__decoder_inst__DOT__uop;
        QData/*63:0*/ top__DOT__decoder_inst__DOT__imm;
        QData/*63:0*/ top__DOT__regfile_inst__DOT__w_data;
        QData/*63:0*/ top__DOT__regfile_inst__DOT__r_data1;
        QData/*63:0*/ top__DOT__regfile_inst__DOT__r_data2;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_rs1;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_rs2;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_pc;
        QData/*61:0*/ top__DOT__id_exe_reg_inst__DOT__id_inst;
        VlWide<3>/*92:0*/ top__DOT__id_exe_reg_inst__DOT__id_uop;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_rs1;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_rs2;
        QData/*63:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_pc;
        QData/*61:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_inst;
        VlWide<3>/*92:0*/ top__DOT__id_exe_reg_inst__DOT__id_exe_uop;
        VlWide<3>/*92:0*/ top__DOT__alu_inst__DOT__uop;
        QData/*63:0*/ top__DOT__alu_inst__DOT__rs1;
        QData/*63:0*/ top__DOT__alu_inst__DOT__rs2;
        QData/*63:0*/ top__DOT__alu_inst__DOT__pc;
        QData/*61:0*/ top__DOT__alu_inst__DOT__rv64_inst;
        QData/*63:0*/ top__DOT__alu_inst__DOT__result;
        QData/*63:0*/ top__DOT__alu_inst__DOT__res_tmp;
        QData/*61:0*/ top__DOT__bresolver_inst__DOT__inst;
        QData/*63:0*/ top__DOT__bresolver_inst__DOT__pc;
        QData/*63:0*/ top__DOT__bresolver_inst__DOT__alu_res;
        QData/*63:0*/ top__DOT__bresolver_inst__DOT__imm;
        QData/*63:0*/ top__DOT__bresolver_inst__DOT__rs1_val;
        QData/*63:0*/ top__DOT__bresolver_inst__DOT__branch_addr;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_pc;
        QData/*61:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_inst;
        VlWide<3>/*92:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_uop;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_res;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_rs2;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_rs1;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc;
        QData/*61:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst;
        VlWide<3>/*92:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1;
        QData/*63:0*/ top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2;
        QData/*63:0*/ top__DOT__dmem_inst__DOT__mem_pc;
        QData/*63:0*/ top__DOT__dmem_inst__DOT__waddr;
        QData/*63:0*/ top__DOT__dmem_inst__DOT__wdata;
        QData/*63:0*/ top__DOT__dmem_inst__DOT__raddr;
        QData/*63:0*/ top__DOT__dmem_inst__DOT__rdata;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_pc;
        QData/*61:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst;
        VlWide<3>/*92:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_alu_res;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__exe_dmem_rs1;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_result;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_pc;
        QData/*61:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_inst;
        VlWide<3>/*92:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_uop;
        QData/*63:0*/ top__DOT__mem_wb_reg_inst__DOT__wb_rs1;
        VlUnpacked<QData/*63:0*/, 32> top__DOT__regfile_inst__DOT__regs;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
