import riscv64::rv64_instr;
import isa_wrap::uOps;

module dmem_wb_reg (
    input logic clk,
    input logic reset_n,

    input logic      [63:0] exe_dmem_pc,
    input rv64_instr        exe_dmem_inst,
    input uOps              exe_dmem_uop,
    input logic      [63:0] exe_dmem_alu_res,
    input logic      [31:0] exe_dmem_inst_raw,
    input logic      [63:0] exe_dmem_rs1,

    output logic      [ 4:0] wb_waddr,
    output logic             wb_wenable,
    output logic      [63:0] wb_result,
    output logic      [63:0] wb_pc,
    output rv64_instr        wb_inst,
    output uOps              wb_uop,
    output logic      [31:0] wb_inst_raw,
    output logic      [63:0] wb_rs1
);

    always_ff @(posedge clk) begin
        if (!reset_n) begin
            wb_waddr    <= '0;
            wb_wenable  <= 1'b0;
            wb_result   <= '0;
            wb_pc       <= '0;
            wb_inst     <= '0;
            wb_uop      <= '0;
            wb_inst_raw <= '0;
            wb_rs1      <= '0;
        end else begin
            wb_waddr    <= exe_dmem_uop.rd;
            wb_wenable  <= exe_dmem_uop.wreg;
            wb_result   <= exe_dmem_alu_res;
            wb_pc       <= exe_dmem_pc;
            wb_inst     <= exe_dmem_inst;
            wb_uop      <= exe_dmem_uop;
            wb_inst_raw <= exe_dmem_inst_raw;
            wb_rs1      <= exe_dmem_rs1;
        end
    end

endmodule
