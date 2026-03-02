import riscv64::rv64_instr;
import isa_wrap::uOps;

`include "rtl/macros.sv"

module top (
    input logic clk,
    input logic reset_n,
    input logic [31:0] imem_rdata,
    output logic [63:0] imem_addr,
    output logic [63:0] dmem_raddr,
    output logic [4:0] dmem_rlen,
    output logic [4:0] dmem_wlen,
    input logic [63:0] dmem_rdata,
    output logic [63:0] dmem_waddr,
    output logic [63:0] dmem_wdata,
    output logic dmem_wen,
    output logic dmem_ren
);
    // fetch
    logic [63:0] pc_val;
    logic load_use;

    // id
    rv64_instr id_inst;
    uOps decode_uop;
    logic [63:0] rs1, rs2;

    // exe
    logic [63:0] alu_res;
    logic [63:0] exe_res;

    // wb
    logic [4:0] wb_waddr;
    logic [63:0] wb_wdata;
    logic [63:0] wb_result;
    logic [63:0] wb_memdata;
    logic [63:0] wb_pc;
    /* verilator lint_off UNUSEDSIGNAL */
    logic [63:0] wb_next_pc;
    /* verilator lint_off UNUSEDSIGNAL */
    logic [31:0] wb_inst_raw;
    /* verilator lint_off UNUSEDSIGNAL */
    rv64_instr wb_inst;
    logic [63:0] wb_rs1;
    logic wb_wenable;
    uOps wb_uop;

    // if-id intermediates
    logic [63:0] if_id_pc;
    logic [31:0] if_id_inst;

    // id - exe intermediates
    logic [63:0] id_exe_pc;
    rv64_instr id_exe_inst;
    logic [63:0] id_exe_rs1;
    logic [63:0] id_exe_rs2;
    logic [31:0] id_exe_inst_raw;
    uOps id_exe_uops;

    // exe-dmem
    logic [63:0] exe_dmem_pc;
    logic [63:0] exe_dmem_result;
    logic [63:0] exe_dmem_rs1;
    logic [63:0] exe_dmem_rs2;
    logic [31:0] exe_dmem_inst_raw;
    rv64_instr exe_dmem_inst;
    uOps exe_dmem_uops;

    // bypass
    logic alu_rs1_bypass, alu_rs2_bypass;
    logic dmem_rs1_bypass, dmem_rs2_bypass;

    // branch
    logic [63:0] branch_addr;
    logic branch_taken;

    assign imem_addr = pc_val;
    assign dmem_raddr = exe_dmem_result;
    assign dmem_rlen = exe_dmem_uops.rmem_len;
    assign dmem_wlen = exe_dmem_uops.wmem_len;
    assign dmem_waddr = exe_dmem_result;
    assign dmem_wdata = exe_dmem_rs2;
    assign dmem_ren = exe_dmem_uops.rmem;
    assign dmem_wen = exe_dmem_uops.wmem;

    assign wb_memdata = wb_inst.lb ?
        `SEXT(dmem_rdata, 8, 64)
        : wb_inst.lh ?
        `SEXT(dmem_rdata, 16, 64)
        : wb_inst.lw ?
        `SEXT(dmem_rdata, 32, 64)
        : dmem_rdata;

    assign wb_wdata = wb_uop.rmem ? wb_memdata : wb_result;
    assign wb_next_pc = (wb_result == 64'd1 && (wb_inst.beq || wb_inst.bge || wb_inst.bne || wb_inst.blt || wb_inst.bltu || wb_inst.bgeu) || wb_inst.jal) ?
                    (wb_pc + wb_uop.imm) : wb_inst.jalr? wb_rs1 + wb_uop.imm : wb_pc + 64'd4;

    assign exe_res = (id_exe_inst.jal || id_exe_inst.jalr) ? id_exe_pc + 64'd4 : alu_res;
    assign load_use = id_exe_uops.rmem && id_exe_uops.rd != 0 && 
                    ((decode_uop.rs1 == id_exe_uops.rd) || (decode_uop.rs2 == id_exe_uops.rd));

    pc pc_inst (
        .clk(clk),
        .reset_n(reset_n),
        .pc_en(!load_use),
        .flush(branch_taken),
        .flush_pc(branch_addr),
        .pc_out(pc_val)
    );

    if_id_reg if_id_reg_inst (
        .clk(clk),
        .enable(!load_use),
        .reset_n(reset_n & !branch_taken),
        .if_pc(pc_val),
        .if_inst(imem_rdata),
        .if_id_pc(if_id_pc),
        .if_id_inst(if_id_inst)
    );

    decoder decoder_inst (
        .inst(if_id_inst),
        .rv64_inst(id_inst),
        .uop(decode_uop)
    );

    regfile regfile_inst (
        .clk(clk),
        .reset_n(reset_n),
        .r_addr1(decode_uop.rs1),
        .r_data1(rs1),
        .r_addr2(decode_uop.rs2),
        .r_data2(rs2),
        .w_enable(wb_wenable),
        .w_addr(wb_waddr),
        .w_data(wb_wdata)
    );

    alu_bypass alu_bypass_inst (
        .id_rs1(id_exe_uops.rs1),
        .id_rs2(id_exe_uops.rs2),
        .alu_rd(exe_dmem_uops.rd),
        .alu_wreg(exe_dmem_uops.wreg),
        .rs1_bypass(alu_rs1_bypass),
        .rs2_bypass(alu_rs2_bypass)
    );

    dmem_bypass u_dmem_bypass (
        .id_rs1    (id_exe_uops.rs1),
        .id_rs2    (id_exe_uops.rs2),
        .dmem_rd   (wb_uop.rd),
        .dmem_wreg (wb_uop.wreg),
        .rs1_bypass(dmem_rs1_bypass),
        .rs2_bypass(dmem_rs2_bypass)
    );

    id_exe_reg id_exe_reg_inst (
        .clk(clk),
        .reset_n(reset_n & !branch_taken & !load_use),
        .id_rs1(rs1),
        .id_rs2(rs2),
        .id_pc(if_id_pc),
        .id_inst_raw(if_id_inst),
        .id_inst(id_inst),
        .id_uop(decode_uop),

        .id_exe_rs1(id_exe_rs1),
        .id_exe_rs2(id_exe_rs2),
        .id_exe_pc(id_exe_pc),
        .id_exe_inst_raw(id_exe_inst_raw),
        .id_exe_inst(id_exe_inst),
        .id_exe_uop(id_exe_uops)
    );

    alu alu_inst (
        .uop(id_exe_uops),
        .rs1(alu_rs1_bypass ? exe_dmem_result : dmem_rs1_bypass ? wb_wdata : id_exe_rs1),
        .rs2(alu_rs2_bypass ? exe_dmem_result : dmem_rs2_bypass ? wb_wdata : id_exe_rs2),
        .pc(id_exe_pc),
        .rv64_inst(id_exe_inst),
        .result(alu_res)
    );

    branch_resolver bresolver_inst (
        .inst        (id_exe_inst),
        .pc          (id_exe_pc),
        .alu_res     (alu_res),
        .imm         (id_exe_uops.imm),
        .rs1_val     (alu_rs1_bypass ? exe_dmem_result : dmem_rs1_bypass ? wb_wdata : id_exe_rs1),
        .branch_addr (branch_addr),
        .branch_taken(branch_taken)
    );


    exe_dmem_reg exe_dmem_reg_inst (
        .clk    (clk),
        .reset_n(reset_n),

        .exe_pc      (id_exe_pc),
        .exe_inst    (id_exe_inst),
        .exe_uop     (id_exe_uops),
        .exe_res     (exe_res),
        .exe_rs1     (alu_rs1_bypass ? exe_dmem_result : dmem_rs1_bypass ? wb_wdata : id_exe_rs1),
        .exe_rs2     (alu_rs2_bypass ? exe_dmem_result : dmem_rs2_bypass ? wb_wdata : id_exe_rs2),
        .exe_inst_raw(id_exe_inst_raw),

        .exe_dmem_pc      (exe_dmem_pc),
        .exe_dmem_inst    (exe_dmem_inst),
        .exe_dmem_uop     (exe_dmem_uops),
        .exe_dmem_res     (exe_dmem_result),
        .exe_dmem_rs1     (exe_dmem_rs1),
        .exe_dmem_rs2     (exe_dmem_rs2),
        .exe_dmem_inst_raw(exe_dmem_inst_raw)
    );

    /* verilator lint_off PINMISSING */
    dmem dmem_inst (
        .clk(clk),
        .wenable(exe_dmem_uops.wmem),
        .renable(exe_dmem_uops.rmem),
        .mem_pc(exe_dmem_pc),
        .waddr(exe_dmem_result),
        .wdata(exe_dmem_rs2),
        .raddr(exe_dmem_result)
        // .rdata(dmem_rdata)
    );

    dmem_wb_reg mem_wb_reg_inst (
        .clk    (clk),
        .reset_n(reset_n),

        .exe_dmem_pc      (exe_dmem_pc),
        .exe_dmem_inst    (exe_dmem_inst),
        .exe_dmem_uop     (exe_dmem_uops),
        .exe_dmem_alu_res (exe_dmem_result),
        .exe_dmem_inst_raw(exe_dmem_inst_raw),
        .exe_dmem_rs1     (exe_dmem_rs1),

        .wb_waddr   (wb_waddr),
        .wb_wenable (wb_wenable),
        .wb_result  (wb_result),
        .wb_pc      (wb_pc),
        .wb_inst    (wb_inst),
        .wb_uop     (wb_uop),
        .wb_rs1     (wb_rs1),
        .wb_inst_raw(wb_inst_raw)
    );

    always_ff @(posedge clk) begin
    end

endmodule
