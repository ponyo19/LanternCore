.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

VERILOG_SOURCES += $(CURDIR)/../../../OBI/rtl/obi_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/apb_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/obi_to_apb.sv
VERILOG_SOURCES += $(CURDIR)/obi_to_apb_tb.sv

COCOTB_TOPLEVEL = obi_to_apb_tb
COCOTB_TEST_MODULES = test_obi_to_apb

EXTRA_ARGS += --trace --trace-structs

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim
