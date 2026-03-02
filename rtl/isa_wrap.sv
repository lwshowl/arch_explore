package isa_wrap;

    typedef struct packed {
        logic [4:0] rs1;
        logic [4:0] rs2;
        logic [4:0] rd;
        logic [63:0] imm;
        logic wreg;
        logic rmem;
        logic wmem;
        logic jump;
        logic [4:0] rmem_len;
        logic [4:0] wmem_len;
    } uOps;

endpackage
