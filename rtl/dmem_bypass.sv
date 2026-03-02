module dmem_bypass (
    input logic [4:0] id_rs1,
    input logic [4:0] id_rs2,
    input logic [4:0] dmem_rd,
    input logic dmem_wreg,
    output logic rs1_bypass,
    output logic rs2_bypass
);

    always_comb begin
        rs1_bypass = 0;
        rs2_bypass = 0;

        if (dmem_wreg && id_rs1 == dmem_rd && id_rs1 != 0) begin
            rs1_bypass = 1'd1;
        end

        if (dmem_wreg && id_rs2 == dmem_rd && id_rs2 != 0) begin
            rs2_bypass = 1'd1;
        end
    end

endmodule
