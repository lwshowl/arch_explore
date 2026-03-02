#include <stdint.h>

#include "include/sim_mem.h"

sim_memory mem;

uint64_t mem_read(uint32_t addr, uint32_t len) {
    uint64_t data = 0;
    uint8_t* m = mem.get_mem();

    for (uint32_t i = 0; i < len; i++) {
        data |= ((uint64_t)m[addr + i]) << (8 * i);
    }

    return data;  // zero-extended
}