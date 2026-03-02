import riscv64::rv64_instr;

module branch_resolver (
    /* verilator lint_off UNUSEDSIGNAL */
    input rv64_instr inst,
    input logic [63:0] pc,
    input logic [63:0] alu_res,
    input logic [63:0] imm,
    input logic [63:0] rs1_val,
    output logic [63:0] branch_addr,
    output logic branch_taken
);


    always_comb begin
        branch_taken = 1'd0;
        branch_addr = 64'd0;
        if (alu_res == 64'd1 && (inst.beq || inst.bne || inst.blt  || inst.bge || inst.bltu || inst.bgeu)) begin
            branch_taken = 1'd1;
            branch_addr  = pc + imm;
        end else if (inst.jal) begin
            branch_taken = 1'd1;
            branch_addr  = pc + imm;
        end else if (inst.jalr) begin
            branch_taken = 1'd1;
            branch_addr  = rs1_val + imm;
        end
    end

endmodule
