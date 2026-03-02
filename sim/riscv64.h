#pragma once
#include <stdint.h>

#include <string>

#define INST_LEN 10

typedef struct {
    uint8_t ld : 1, sd : 1;
    uint8_t addw : 1, subw : 1, sllw : 1, srlw : 1, sraw : 1, lwu : 1;
    uint8_t addiw : 1, slliw : 1, srliw : 1, sraiw : 1;
    uint8_t lb : 1, lh : 1, lw : 1, lbu : 1, lhu : 1;
    uint8_t addi : 1, slli : 1, slti : 1, sltiu : 1;
    uint8_t xori : 1, srli : 1, srai : 1, ori : 1, andi : 1;
    uint8_t auipc : 1, lui : 1;
    uint8_t sb : 1, sh : 1, sw : 1;
    uint8_t add : 1, sub : 1;
    uint8_t sll : 1, slt : 1, sltu : 1;
    uint8_t sra : 1, srl : 1, orr : 1, andd : 1, xorr : 1;
    uint8_t beq : 1, bne : 1, blt : 1, bge : 1, bltu : 1, bgeu : 1;
    uint8_t jalr : 1, jal : 1;
} rv32_instr;

static const char inst_names[][INST_LEN] = {
    "ld",    "sd",    "addw",  "subw", "sllw", "srlw", "sraw", "lwu",  "addiw",
    "slliw", "srliw", "sraiw", "lb",   "lh",   "lw",   "lbu",  "lhu",  "addi",
    "slli",  "slti",  "sltiu", "xori", "srli", "srai", "ori",  "andi", "auipc",
    "lui",   "sb",    "sh",    "sw",   "add",  "sub",  "sll",  "slt",  "sltu",
    "sra",   "srl",   "orr",   "and",  "xor",  "beq",  "bne",  "blt",  "bge",
    "bltu",  "bgeu",  "jalr",  "jal"};

std::string get_inst_name(uint64_t inst) {
    for (int i = sizeof(inst_names) / INST_LEN - 1; i >= 0; i--) {
        if (inst & 1) {
            return std::string(inst_names[i]);
        }
        inst = inst >> 1;
    }
    return std::string();
}