.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

#-----------------------------------------
# FIRMWARE COMPILE
#-----------------------------------------
CROSS_COMPILE ?= riscv64-unknown-elf-
BOOT_ADDR ?= 0x00000000
FW_SRC ?= $(CURDIR)/firmware/passthrough.S
FW_DIR := $(CURDIR)/build
FW := $(FW_DIR)/passthrough

.PHONY: firmware
firmware: $(FW).hex $(FW).dis

$(FW_DIR):
	mkdir -p $@

$(FW).o: $(FW_SRC) Makefile | $(FW_DIR)
	$(CROSS_COMPILE)as -march=rv32i -mabi=ilp32 $< -o $@

$(FW).elf: $(FW).o
	$(CROSS_COMPILE)ld -m elf32lriscv -Ttext=$(BOOT_ADDR) -e _start $< -o $@

$(FW).hex: $(FW).elf
	$(CROSS_COMPILE)objcopy -j .text -O binary $< $(FW).bin
	od -An -v -w4 -tx4 --endian=little $(FW).bin > $@

$(FW).dis: $(FW).elf
	$(CROSS_COMPILE)objdump -d $< > $@

CUSTOM_SIM_DEPS += $(FW).hex $(FW).dis

#-----------------------------------------
# COCOTB
#-----------------------------------------
# DIRECTORY
IP_DIR := $(abspath $(CURDIR)/../../../..)

export PYTHONPATH := $(abspath $(CURDIR)/../common):$(PYTHONPATH)
COMPILE_ARGS += -F $(IP_DIR)/peripheral/peripheral_subsystem/subsystem_hw.f
COMPILE_ARGS += -F $(IP_DIR)/core/lc_hw.f
COMPILE_ARGS += -F $(IP_DIR)/memory/memory_hw.f

VERILOG_SOURCES += $(CURDIR)/cpu_peripheral_tb.sv

COCOTB_TOPLEVEL = cpu_peripheral_tb
COCOTB_TEST_MODULES = cpu_peripheral_test

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim

