module regfile (
    input logic clk,
    input logic reset_n,
    input logic w_enable,
    input logic [4:0] r_addr1,
    input logic [4:0] r_addr2,
    input logic [4:0] w_addr,
    input logic [63:0] w_data,
    output logic [63:0] r_data1,
    output logic [63:0] r_data2
);

    logic [63:0] regs[0:31];

    always_ff @(posedge clk) begin
        if (!reset_n) for (int i = 0; i < 32; i++) regs[i] <= 64'd0;
        else if (w_enable && w_addr != 0) regs[w_addr] <= w_data;
    end

    always_comb begin
        if (w_enable && w_addr != 0 && (r_addr1 == w_addr)) r_data1 = w_data;
        else if (r_addr1 == 0) r_data1 = 0;
        else r_data1 = regs[r_addr1];
    end

    always_comb begin
        if (w_enable && w_addr != 0 && (r_addr2 == w_addr)) r_data2 = w_data;
        else if (r_addr2 == 0) r_data2 = 0;
        else r_data2 = regs[r_addr2];
    end

endmodule
