#pragma once
#include <stdint.h>

#include <fstream>
#include <iostream>
#include <string>

class sim_memory {
   public:
    sim_memory(uint64_t size = 4096l * 1024 * 1024) {
        mem = new uint8_t[size];
        mem_size = size;
        if (mem == nullptr) {
            exit(-1);
        }
    }

    void load_binary(const char* init_file, uint64_t start_addr = 0) {
        std::ifstream file(init_file,
                           std::ios::in | std::ios::binary | std::ios::ate);
        if (!file.is_open()) {
            std::cerr << "failed to open: " << init_file << std::endl;
            exit(-1);
        }

        size_t file_size = file.tellg();
        file.seekg(std::ios_base::beg);
        if (start_addr >= mem_size || file_size > mem_size - start_addr) {
            std::cerr << "memory size is not big enough for init file."
                      << std::endl;
            file_size = mem_size;
        }
        this->prog_size = file_size;
        file.read((char*)mem + start_addr, file_size);
    }

    uint64_t mem_read(uint32_t addr, uint32_t len) {
        uint64_t data = 0;
        uint8_t* m = mem;

        for (uint32_t i = 0; i < len; i++) {
            data |= ((uint64_t)m[addr + i]) << (8 * i);
        }

        return data;  // zero-extended
    }
    
    uint32_t get_progsize() { return prog_size; }
    uint8_t* get_mem() { return this->mem; }

   private:
    uint64_t mem_size, prog_size;
    uint8_t* mem;
};