import riscv64::rv64_instr;
import isa_wrap::uOps;

module exe_dmem_reg (
    input logic clk,
    input logic reset_n,

    input logic      [63:0] exe_pc,
    input rv64_instr        exe_inst,
    input uOps              exe_uop,
    input logic      [63:0] exe_res,
    input logic      [63:0] exe_rs2,
    input logic      [63:0] exe_rs1,
    input logic      [31:0] exe_inst_raw,

    output logic      [63:0] exe_dmem_pc,
    output rv64_instr        exe_dmem_inst,
    output uOps              exe_dmem_uop,
    output logic      [63:0] exe_dmem_res,
    output logic      [63:0] exe_dmem_rs1,
    output logic      [63:0] exe_dmem_rs2,
    output logic      [31:0] exe_dmem_inst_raw
);

    always_ff @(posedge clk) begin
        if (!reset_n) begin
            exe_dmem_pc       <= '0;
            exe_dmem_inst     <= '0;
            exe_dmem_uop      <= '0;
            exe_dmem_res      <= '0;
            exe_dmem_rs2      <= '0;
            exe_dmem_rs1      <= '0;
            exe_dmem_inst_raw <= '0;
        end else begin
            exe_dmem_pc       <= exe_pc;
            exe_dmem_inst     <= exe_inst;
            exe_dmem_uop      <= exe_uop;
            exe_dmem_res      <= exe_res;
            exe_dmem_rs1      <= exe_rs1;
            exe_dmem_rs2      <= exe_rs2;
            exe_dmem_inst_raw <= exe_inst_raw;
        end
    end

endmodule
