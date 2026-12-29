
.DEFAULT_GOAL := sim

SIM ?= verilator
TOPLEVEL_LANG ?= verilog

# ----------------------------------------------
# DIRECTORY
# ----------------------------------------------
IP_DIR       := $(abspath $(CURDIR)/../../../..)
APB_DIR      := $(IP_DIR)/interconnect/APB/rtl
REGISTER_DIR := $(IP_DIR)/peripheral/register
RTL_DIR      := $(IP_DIR)/peripheral/I2S/rtl

# ----------------------------------------------
# PACKAGES
# ----------------------------------------------
VERILOG_SOURCES += $(REGISTER_DIR)/reg_pkg.sv
VERILOG_SOURCES += $(APB_DIR)/apb_pkg.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_pkg.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_reg_pkg.sv

# ----------------------------------------------
# REGISTER INTERFACE AND APB ADAPTER
# ----------------------------------------------
VERILOG_SOURCES += $(REGISTER_DIR)/reg_field.sv
VERILOG_SOURCES += $(APB_DIR)/apb_to_reg.sv

# ----------------------------------------------
# I2S 
# ----------------------------------------------
VERILOG_SOURCES += $(RTL_DIR)/fifo.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_clkgen.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_tx.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_rx.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_top.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_reg_top.sv
VERILOG_SOURCES += $(RTL_DIR)/i2s_apb.sv

VERILOG_SOURCES += $(CURDIR)/i2s_apb_tb.sv

COCOTB_TOPLEVEL = i2s_apb_tb
COCOTB_TEST_MODULES = test_i2s_apb

EXTRA_ARGS += --trace --trace-structs
EXTRA_ARGS += --no-public-flat-rw --public-depth 1

export WAVES=1

include $(shell cocotb-config --makefiles)/Makefile.sim