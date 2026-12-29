.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

export PYTHONPATH := $(abspath $(CURDIR)/../common):$(PYTHONPATH)
SUBSYSTEM_F ?= $(abspath $(CURDIR)/../../subsystem_hw.f)
COMPILE_ARGS += -F $(SUBSYSTEM_F)
VERILOG_SOURCES += $(CURDIR)/subsystem_tb.sv


COCOTB_TOPLEVEL = subsystem_tb
COCOTB_TEST_MODULES = test_peripheral_subsystem

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim
