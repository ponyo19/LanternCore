.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

COMPILE_ARGS += -F $(CURDIR)/../../../OBI/obi_hw.f
VERILOG_SOURCES += $(CURDIR)/../../rtl/apb_pkg.sv
VERILOG_SOURCES += $(CURDIR)/../../rtl/obi_to_apb.sv
VERILOG_SOURCES += $(CURDIR)/obi_to_apb_tb.sv

COCOTB_TOPLEVEL = obi_to_apb_tb
COCOTB_TEST_MODULES = test_obi_to_apb

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim
