TOP := top
SIM := sim/sim_main.cpp
BUILD := ./build
TARGET ?= ./sim/cpu_test/build/basic_test.bin

SRCS := rtl/macros.sv rtl/isa_wrap.sv rtl/riscv64.sv
SRCS += rtl/exe_dmem_reg.sv rtl/id_exe_reg.sv rtl/if_id_reg.sv rtl/dmem_wb_reg.sv
SRCS += rtl/alu_bypass.sv rtl/dmem_bypass.sv rtl/branch_resolver.sv
SRCS += rtl/decoder.sv rtl/pc.sv rtl/top.sv rtl/regfile.sv rtl/alu.sv rtl/dmem.sv

CFLAGS := -fPIC -g -O3
LDFLAGS := -g -on-pie ../sim/socsim/build/socsim.a
LDFLAGS += $(shell llvm-config-14 --libs all)

lint:
	@-verilator -Wall -Wpedantic --lint-only $(SRCS) --top-module top

env: executable
	make -C ./sim/socsim all IMAGE=./sim/cpu_test/build/$(TARGET).bin

executable:
	make -C ./sim/cpu_test TARGET=$(TARGET)

model: env
	@-rm ./build/Vtop
	@verilator -Wall -Wpedantic --cc \
		$(SRCS) \
		--top-module top \
		--exe $(SIM) \
		--Mdir build \
		--public-flat-rw \
		-CFLAGS "$(CFLAGS)" \
        -LDFLAGS "$(LDFLAGS)"

sim: model
	$(MAKE) -C $(BUILD) -f V$(TOP).mk

.THONNY: env model

run: sim
	./build/Vtop


	