module if_id_reg (
    input clk,
    input reset_n,
    input enable,
    input logic [63:0] if_pc,
    input logic [31:0] if_inst,
    output logic [63:0] if_id_pc,
    output logic [31:0] if_id_inst
);

    always_ff @(posedge clk) begin
        if (!reset_n) begin
            if_id_pc   <= 0;
            if_id_inst <= 0;
        end else if (enable) begin
            if_id_pc   <= if_pc;
            if_id_inst <= if_inst;
        end
    end

endmodule
