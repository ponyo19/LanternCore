.DEFAULT_GOAL := sim
 
SIM = verilator
TOPLEVEL_LANG = verilog
 
OBI_RTL ?= $(CURDIR)/../../rtl
 
VERILOG_SOURCES += $(OBI_RTL)/obi_pkg.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_if.sv
VERILOG_SOURCES += $(OBI_RTL)/obi_demux.sv
VERILOG_SOURCES += $(CURDIR)/demux_tb.sv
 
TOPLEVEL = demux_tb
 
COCOTB_TEST_MODULES = test_obi_demux
 
include $(shell cocotb-config --makefiles)/Makefile.sim
 