.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

VERILOG_SOURCES += $(CURDIR)/../../../register/reg_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../../register/reg_field.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/i2s_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/i2s_reg_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/i2s_reg_top.sv
VERILOG_SOURCES += $(CURDIR)/reg_top_tb.sv


COCOTB_TOPLEVEL = reg_top_tb
COCOTB_TEST_MODULES = test_reg_top

EXTRA_ARGS += --trace --trace-structs

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim
