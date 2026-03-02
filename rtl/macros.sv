`define SEXT(val, BITS, OUT_W) \
    ({{((OUT_W)-(BITS)){val[(BITS)-1]}}, val[(BITS)-1:0]})
