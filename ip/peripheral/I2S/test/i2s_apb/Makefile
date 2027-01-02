.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

# DIRECTORY
IP_DIR        := $(abspath $(CURDIR)/../../../..)
OBI_DIR       := $(IP_DIR)/interconnect/OBI/rtl
APB_DIR       := $(IP_DIR)/interconnect/APB/rtl
REGISTER_DIR  := $(IP_DIR)/peripheral/register

# DEPENDENCY
COMPILE_ARGS += -F $(REGISTER_DIR)/register_hw.f
COMPILE_ARGS += -F $(APB_DIR)/../apb_hw.f
COMPILE_ARGS += -F $(OBI_DIR)/../obi_hw.f
COMPILE_ARGS += -F $(CURDIR)/../../i2s_hw.f

VERILOG_SOURCES += $(CURDIR)/i2s_apb_tb.sv

COCOTB_TOPLEVEL = i2s_apb_tb
COCOTB_TEST_MODULES = test_i2s_apb

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim