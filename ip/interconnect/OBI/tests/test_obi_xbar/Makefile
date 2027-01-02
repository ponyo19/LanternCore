.DEFAULT_GOAL := sim

SIM = verilator
TOPLEVEL_LANG = verilog

OBI_RTL ?= $(CURDIR)/../../rtl

VERILOG_SOURCES += $(OBI_RTL)/obi_pkg.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_if.sv
VERILOG_SOURCES += $(OBI_RTL)/rr_arbiter.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_decoder.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_demux.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_mux.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_xbar.sv
VERILOG_SOURCES += $(CURDIR)/xbar_tb.sv

TOPLEVEL = xbar_tb

COCOTB_TEST_MODULES = test_obi_xbar

include $(shell cocotb-config --makefiles)/Makefile.sim
