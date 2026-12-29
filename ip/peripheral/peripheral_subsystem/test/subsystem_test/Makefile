.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

SUBSYSTEM_F ?= $(abspath $(CURDIR)/../../subsystem_hw.f)
COMPILE_ARGS += -F $(SUBSYSTEM_F)
VERILOG_SOURCES += $(CURDIR)/subsystem_tb.sv

IP_DIR := $(abspath $(dir $(SUBSYSTEM_F))/../..)
RTL_DIRS := $(IP_DIR)/interconnect/APB $(IP_DIR)/interconnect/OBI \
            $(IP_DIR)/peripheral/I2S $(IP_DIR)/peripheral/peripheral_subsystem
CUSTOM_COMPILE_DEPS += $(SUBSYSTEM_F) $(wildcard $(addsuffix /*.f,$(RTL_DIRS))) \
    $(wildcard $(addsuffix /rtl/*.sv,$(RTL_DIRS))) \
    $(wildcard $(IP_DIR)/peripheral/common/*.sv $(IP_DIR)/peripheral/common/*.f)

COCOTB_TOPLEVEL = subsystem_tb
COCOTB_TEST_MODULES = test_peripheral_subsystem

WAVES ?= 1
ifeq ($(WAVES),1)
EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1
SIM_BUILD := sim_build_waves
endif

include $(shell cocotb-config --makefiles)/Makefile.sim
