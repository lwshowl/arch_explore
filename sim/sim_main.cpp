#include <verilated.h>
#include <verilated_vcd_c.h>

#include <map>

#include "Vtop.h"
#include "Vtop___024root.h"
#include "riscv64.h"
#include "socsim/include/sim_mem.h"

static uint64_t sim_time = 0;

static bool read_mem = false, write_mem = false;
static uint64_t mem_addr = 0, mem_len = 0, mem_data = 0;

extern sim_memory mem;
Vtop* top;

uint64_t dmem_read(uint32_t addr, uint32_t len) {
    uint64_t data = 0;
    uint8_t* m = mem.get_mem();

    for (uint32_t i = 0; i < len; i++) {
        data |= ((uint64_t)m[addr + i]) << (8 * i);
    }

    return data;  // zero-extended
}

void dmem_write(uint64_t addr, uint32_t len, uint64_t data) {
    uint8_t* m = mem.get_mem();
    for (uint32_t i = 0; i < len; i++) {
        m[addr + i] = (uint8_t)(data >> (8 * i));
    }
}

void core_pass_registers(uint64_t* regs) {
    for (int i = 0; i < 32; i++)
        regs[i] = top->rootp->top__DOT__regfile_inst__DOT__regs[i];
}

void cpu_execute() {
    top->clk = 1;
    top->eval();

    // instruction memory
    top->imem_rdata = *(uint32_t*)(mem.get_mem() + top->imem_addr);

    if (read_mem || write_mem) {
        if (read_mem) {
            top->dmem_rdata = dmem_read(mem_addr, mem_len);
            read_mem = false;
        } else if (write_mem) {
            dmem_write(mem_addr, mem_len, mem_data);
            write_mem = false;
        }
    }

    if (top->dmem_ren || top->dmem_wen) {
        read_mem = top->dmem_ren;
        write_mem = top->dmem_wen;
        mem_addr = top->dmem_ren ? top->dmem_raddr : top->dmem_waddr;
        mem_len = top->dmem_ren ? top->dmem_rlen : top->dmem_wlen;
        mem_data = top->dmem_wdata;
    }

    // falling edge
    top->clk = 0;
    top->eval();
}

std::pair<uint64_t, uint64_t> core_run_once() {
    extern std::map<uint64_t, uint32_t> imap;
    while (top->rootp->top__DOT__wb_pc == 0) {
        sim_time++;
        cpu_execute();
    }

    uint64_t pc = top->rootp->top__DOT__wb_pc;
    uint64_t next_pc = top->rootp->top__DOT__wb_next_pc;
    uint32_t instr = top->rootp->top__DOT__wb_inst_raw;
    auto it = imap.find((uint32_t)top->rootp->top__DOT__wb_pc);
    if (it == imap.end()) {
        imap.insert(std::make_pair(pc, instr));
    }
    // acutall write
    cpu_execute();

    return std::make_pair(pc, next_pc);
}

int core_init(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    top = new Vtop;

    top->clk = 0;
    top->reset_n = 0;
    top->imem_rdata = 0;

    // reset
    for (int i = 0; i < 5; i++) {
        top->clk ^= 1;
        top->eval();
        sim_time++;
    }

    top->clk = 0;
    top->reset_n = 1;

    return 0;
}