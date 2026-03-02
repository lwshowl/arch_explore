module dmem (
    input logic clk,
    input logic wenable,
    /* verilator lint_off UNUSEDSIGNAL */
    input logic [63:0] mem_pc,
    /* verilator lint_off UNUSEDSIGNAL */
    input logic renable,
    input logic [63:0] waddr,
    input logic [63:0] wdata,
    input logic [63:0] raddr,
    /* verilator lint_off UNDRIVEN */
    output logic [63:0] rdata
);

    always_ff @(posedge clk) begin
        if (wenable) begin
        end
    end

endmodule
