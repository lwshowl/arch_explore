import riscv64::rv64_instr;
import isa_wrap::uOps;

module id_exe_reg (
    input clk,
    input reset_n,
    input logic [63:0] id_rs1,
    input logic [63:0] id_rs2,
    input logic [63:0] id_pc,
    input logic [31:0] id_inst_raw,
    input rv64_instr id_inst,
    input uOps id_uop,

    output logic [63:0] id_exe_rs1,
    output logic [63:0] id_exe_rs2,
    output logic [63:0] id_exe_pc,
    output logic [31:0] id_exe_inst_raw,
    output rv64_instr id_exe_inst,
    output uOps id_exe_uop
);


    always_ff @(posedge clk) begin
        if (!reset_n) begin
            id_exe_rs1 <= 0;
            id_exe_rs2 <= 0;
            id_exe_pc <= 0;
            id_exe_inst_raw <= 0;
            id_exe_inst <= '0;
            id_exe_uop <= '0;
        end else begin
            id_exe_rs1 <= id_rs1;
            id_exe_rs2 <= id_rs2;
            id_exe_inst <= id_inst;
            id_exe_inst_raw <= id_inst_raw;
            id_exe_uop <= id_uop;
            id_exe_pc <= id_pc;
        end
    end

endmodule

