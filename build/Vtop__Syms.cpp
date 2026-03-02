// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"
#include "Vtop___024unit.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top.configure(this, name(), "top", "top", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__alu_bypass_inst.configure(this, name(), "top.alu_bypass_inst", "alu_bypass_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__alu_inst.configure(this, name(), "top.alu_inst", "alu_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__bresolver_inst.configure(this, name(), "top.bresolver_inst", "bresolver_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__decoder_inst.configure(this, name(), "top.decoder_inst", "decoder_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__dmem_inst.configure(this, name(), "top.dmem_inst", "dmem_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__exe_dmem_reg_inst.configure(this, name(), "top.exe_dmem_reg_inst", "exe_dmem_reg_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__id_exe_reg_inst.configure(this, name(), "top.id_exe_reg_inst", "id_exe_reg_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__if_id_reg_inst.configure(this, name(), "top.if_id_reg_inst", "if_id_reg_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__mem_wb_reg_inst.configure(this, name(), "top.mem_wb_reg_inst", "mem_wb_reg_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__pc_inst.configure(this, name(), "top.pc_inst", "pc_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__regfile_inst.configure(this, name(), "top.regfile_inst", "regfile_inst", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__regfile_inst__unnamedblk1.configure(this, name(), "top.regfile_inst.unnamedblk1", "unnamedblk1", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dmem_bypass.configure(this, name(), "top.u_dmem_bypass", "u_dmem_bypass", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_raddr", &(TOP.dmem_raddr), false, VLVT_UINT64,VLVD_OUT|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_rdata", &(TOP.dmem_rdata), false, VLVT_UINT64,VLVD_IN|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_ren", &(TOP.dmem_ren), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_rlen", &(TOP.dmem_rlen), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,1 ,4,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_waddr", &(TOP.dmem_waddr), false, VLVT_UINT64,VLVD_OUT|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_wdata", &(TOP.dmem_wdata), false, VLVT_UINT64,VLVD_OUT|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_wen", &(TOP.dmem_wen), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"dmem_wlen", &(TOP.dmem_wlen), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,1 ,4,0);
        __Vscope_TOP.varInsert(__Vfinal,"imem_addr", &(TOP.imem_addr), false, VLVT_UINT64,VLVD_OUT|VLVF_PUB_RW,1 ,63,0);
        __Vscope_TOP.varInsert(__Vfinal,"imem_rdata", &(TOP.imem_rdata), false, VLVT_UINT32,VLVD_IN|VLVF_PUB_RW,1 ,31,0);
        __Vscope_TOP.varInsert(__Vfinal,"reset_n", &(TOP.reset_n), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"alu_res", &(TOP.top__DOT__alu_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"alu_rs1_bypass", &(TOP.top__DOT__alu_rs1_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"alu_rs2_bypass", &(TOP.top__DOT__alu_rs2_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"branch_addr", &(TOP.top__DOT__branch_addr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"branch_taken", &(TOP.top__DOT__branch_taken), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"clk", &(TOP.top__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"decode_uop", &(TOP.top__DOT__decode_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_raddr", &(TOP.top__DOT__dmem_raddr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_rdata", &(TOP.top__DOT__dmem_rdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_ren", &(TOP.top__DOT__dmem_ren), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_rlen", &(TOP.top__DOT__dmem_rlen), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_rs1_bypass", &(TOP.top__DOT__dmem_rs1_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_rs2_bypass", &(TOP.top__DOT__dmem_rs2_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_waddr", &(TOP.top__DOT__dmem_waddr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_wdata", &(TOP.top__DOT__dmem_wdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_wen", &(TOP.top__DOT__dmem_wen), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"dmem_wlen", &(TOP.top__DOT__dmem_wlen), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_inst", &(TOP.top__DOT__exe_dmem_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_inst_raw", &(TOP.top__DOT__exe_dmem_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_pc", &(TOP.top__DOT__exe_dmem_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_result", &(TOP.top__DOT__exe_dmem_result), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_rs1", &(TOP.top__DOT__exe_dmem_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_rs2", &(TOP.top__DOT__exe_dmem_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"exe_dmem_uops", &(TOP.top__DOT__exe_dmem_uops), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top.varInsert(__Vfinal,"exe_res", &(TOP.top__DOT__exe_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_inst", &(TOP.top__DOT__id_exe_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_inst_raw", &(TOP.top__DOT__id_exe_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_pc", &(TOP.top__DOT__id_exe_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_rs1", &(TOP.top__DOT__id_exe_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_rs2", &(TOP.top__DOT__id_exe_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"id_exe_uops", &(TOP.top__DOT__id_exe_uops), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top.varInsert(__Vfinal,"id_inst", &(TOP.top__DOT__id_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top.varInsert(__Vfinal,"if_id_inst", &(TOP.top__DOT__if_id_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"if_id_pc", &(TOP.top__DOT__if_id_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"imem_addr", &(TOP.top__DOT__imem_addr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"imem_rdata", &(TOP.top__DOT__imem_rdata), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"load_use", &(TOP.top__DOT__load_use), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"pc_val", &(TOP.top__DOT__pc_val), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_inst", &(TOP.top__DOT__wb_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top.varInsert(__Vfinal,"wb_inst_raw", &(TOP.top__DOT__wb_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top.varInsert(__Vfinal,"wb_memdata", &(TOP.top__DOT__wb_memdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_next_pc", &(TOP.top__DOT__wb_next_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_pc", &(TOP.top__DOT__wb_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_result", &(TOP.top__DOT__wb_result), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_rs1", &(TOP.top__DOT__wb_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_uop", &(TOP.top__DOT__wb_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top.varInsert(__Vfinal,"wb_waddr", &(TOP.top__DOT__wb_waddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top.varInsert(__Vfinal,"wb_wdata", &(TOP.top__DOT__wb_wdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top.varInsert(__Vfinal,"wb_wenable", &(TOP.top__DOT__wb_wenable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"alu_rd", &(TOP.top__DOT__alu_bypass_inst__DOT__alu_rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"alu_wreg", &(TOP.top__DOT__alu_bypass_inst__DOT__alu_wreg), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"id_rs1", &(TOP.top__DOT__alu_bypass_inst__DOT__id_rs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"id_rs2", &(TOP.top__DOT__alu_bypass_inst__DOT__id_rs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"rs1_bypass", &(TOP.top__DOT__alu_bypass_inst__DOT__rs1_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__alu_bypass_inst.varInsert(__Vfinal,"rs2_bypass", &(TOP.top__DOT__alu_bypass_inst__DOT__rs2_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"pc", &(TOP.top__DOT__alu_inst__DOT__pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp", &(TOP.top__DOT__alu_inst__DOT__res_tmp), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp_128", &(TOP.top__DOT__alu_inst__DOT__res_tmp_128), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,127,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"res_tmp_32", &(TOP.top__DOT__alu_inst__DOT__res_tmp_32), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"result", &(TOP.top__DOT__alu_inst__DOT__result), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__alu_inst__DOT__rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__alu_inst__DOT__rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"rv64_inst", &(TOP.top__DOT__alu_inst__DOT__rv64_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__alu_inst.varInsert(__Vfinal,"uop", &(TOP.top__DOT__alu_inst__DOT__uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"alu_res", &(TOP.top__DOT__bresolver_inst__DOT__alu_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"branch_addr", &(TOP.top__DOT__bresolver_inst__DOT__branch_addr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"branch_taken", &(TOP.top__DOT__bresolver_inst__DOT__branch_taken), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"imm", &(TOP.top__DOT__bresolver_inst__DOT__imm), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"inst", &(TOP.top__DOT__bresolver_inst__DOT__inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"pc", &(TOP.top__DOT__bresolver_inst__DOT__pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__bresolver_inst.varInsert(__Vfinal,"rs1_val", &(TOP.top__DOT__bresolver_inst__DOT__rs1_val), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"func3", &(TOP.top__DOT__decoder_inst__DOT__func3), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,2,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"func7", &(TOP.top__DOT__decoder_inst__DOT__func7), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,6,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"imm", &(TOP.top__DOT__decoder_inst__DOT__imm), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"inst", &(TOP.top__DOT__decoder_inst__DOT__inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"opcode", &(TOP.top__DOT__decoder_inst__DOT__opcode), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,6,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rd", &(TOP.top__DOT__decoder_inst__DOT__rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rs1", &(TOP.top__DOT__decoder_inst__DOT__rs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rs2", &(TOP.top__DOT__decoder_inst__DOT__rs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"rv64_inst", &(TOP.top__DOT__decoder_inst__DOT__rv64_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__decoder_inst.varInsert(__Vfinal,"uop", &(TOP.top__DOT__decoder_inst__DOT__uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__dmem_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"mem_pc", &(TOP.top__DOT__dmem_inst__DOT__mem_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"raddr", &(TOP.top__DOT__dmem_inst__DOT__raddr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"rdata", &(TOP.top__DOT__dmem_inst__DOT__rdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"renable", &(TOP.top__DOT__dmem_inst__DOT__renable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"waddr", &(TOP.top__DOT__dmem_inst__DOT__waddr), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"wdata", &(TOP.top__DOT__dmem_inst__DOT__wdata), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__dmem_inst.varInsert(__Vfinal,"wenable", &(TOP.top__DOT__dmem_inst__DOT__wenable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_inst", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_inst_raw", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_pc", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_res", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_rs1", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_rs2", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_dmem_uop", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_dmem_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_inst", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_inst_raw", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_pc", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_res", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_rs1", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_rs2", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"exe_uop", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__exe_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__exe_dmem_reg_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__exe_dmem_reg_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__id_exe_reg_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_inst", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_inst_raw", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_pc", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_rs1", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_rs2", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_exe_uop", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_exe_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_inst", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_inst_raw", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_pc", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_rs1", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_rs2", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_rs2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"id_uop", &(TOP.top__DOT__id_exe_reg_inst__DOT__id_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__id_exe_reg_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__id_exe_reg_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__if_id_reg_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"enable", &(TOP.top__DOT__if_id_reg_inst__DOT__enable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_id_inst", &(TOP.top__DOT__if_id_reg_inst__DOT__if_id_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_id_pc", &(TOP.top__DOT__if_id_reg_inst__DOT__if_id_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_inst", &(TOP.top__DOT__if_id_reg_inst__DOT__if_inst), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"if_pc", &(TOP.top__DOT__if_id_reg_inst__DOT__if_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__if_id_reg_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__if_id_reg_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__mem_wb_reg_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_alu_res", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_alu_res), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_inst", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_inst_raw", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_pc", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_rs1", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"exe_dmem_uop", &(TOP.top__DOT__mem_wb_reg_inst__DOT__exe_dmem_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__mem_wb_reg_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_inst", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_inst), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,61,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_inst_raw", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_inst_raw), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_pc", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_result", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_result), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_rs1", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_rs1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_uop", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_uop), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,1 ,92,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_waddr", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_waddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__mem_wb_reg_inst.varInsert(__Vfinal,"wb_wenable", &(TOP.top__DOT__mem_wb_reg_inst__DOT__wb_wenable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__pc_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"flush", &(TOP.top__DOT__pc_inst__DOT__flush), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"flush_pc", &(TOP.top__DOT__pc_inst__DOT__flush_pc), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"pc_en", &(TOP.top__DOT__pc_inst__DOT__pc_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"pc_out", &(TOP.top__DOT__pc_inst__DOT__pc_out), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__pc_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__pc_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"clk", &(TOP.top__DOT__regfile_inst__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"r_addr1", &(TOP.top__DOT__regfile_inst__DOT__r_addr1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"r_addr2", &(TOP.top__DOT__regfile_inst__DOT__r_addr2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"r_data1", &(TOP.top__DOT__regfile_inst__DOT__r_data1), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"r_data2", &(TOP.top__DOT__regfile_inst__DOT__r_data2), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"regs", &(TOP.top__DOT__regfile_inst__DOT__regs), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,2 ,63,0 ,0,31);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"reset_n", &(TOP.top__DOT__regfile_inst__DOT__reset_n), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"w_addr", &(TOP.top__DOT__regfile_inst__DOT__w_addr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"w_data", &(TOP.top__DOT__regfile_inst__DOT__w_data), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1 ,63,0);
        __Vscope_top__regfile_inst.varInsert(__Vfinal,"w_enable", &(TOP.top__DOT__regfile_inst__DOT__w_enable), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__regfile_inst__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.top__DOT__regfile_inst__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"dmem_rd", &(TOP.top__DOT__u_dmem_bypass__DOT__dmem_rd), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"dmem_wreg", &(TOP.top__DOT__u_dmem_bypass__DOT__dmem_wreg), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"id_rs1", &(TOP.top__DOT__u_dmem_bypass__DOT__id_rs1), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"id_rs2", &(TOP.top__DOT__u_dmem_bypass__DOT__id_rs2), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,4,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"rs1_bypass", &(TOP.top__DOT__u_dmem_bypass__DOT__rs1_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_top__u_dmem_bypass.varInsert(__Vfinal,"rs2_bypass", &(TOP.top__DOT__u_dmem_bypass__DOT__rs2_bypass), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
    }
}
