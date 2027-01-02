.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

# DIRECTORY
IP_DIR        := $(abspath $(CURDIR)/../../../..)
REGISTER_DIR  := $(IP_DIR)/peripheral/register
SUBSYSTEM_DIR := $(IP_DIR)/peripheral/peripheral_subsystem

# DEPENDENCY
COMPILE_ARGS += -F $(REGISTER_DIR)/register_hw.f
VERILOG_SOURCES += $(SUBSYSTEM_DIR)/rtl/obi_periph_subsystem_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/uart_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/uart_reg_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/uart_reg_top.sv
VERILOG_SOURCES += $(CURDIR)/reg_top_tb.sv


COCOTB_TOPLEVEL = reg_top_tb
COCOTB_TEST_MODULES = test_reg_top

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim
