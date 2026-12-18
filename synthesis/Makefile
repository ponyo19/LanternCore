FILELISTS ?= ../ip/interconnect/OBI/obi_hw.f ../ip/core/lc_hw.f

# $1 = filelist -> the .sv/.v files it lists, relative to synthesis/
srcs_of = $(addprefix $(dir $1),$(filter %.v %.sv,$(shell sed 's://.*::' $1)))
SRCS    ?= $(foreach f,$(FILELISTS),$(call srcs_of,$f))

# every module declared in those files, for checking TOP
MODULES := $(sort $(shell sed -nE 's/^\s*module\s+(\w+).*/\1/p' $(SRCS)))

CONFIG ?= config.yaml

# Leave a variable unset and its key in config.yaml is not touched.
TOP          ?=
CLOCK_PORT   ?=
CLOCK_PERIOD ?=
SET          ?=

# $1 = key, $2 = value: replace the "key: ..." line, or append it if missing
set_key = awk -v k='$1' -v v='$2' \
  '$$0 ~ "^"k":" {print k": "v; done=1; next} {print} END {if (!done) print k": "v}' \
  $(CONFIG) > $(CONFIG).tmp && mv $(CONFIG).tmp $(CONFIG)

# $1 = key, $2 = items: drop the key and its "  - ..." lines, append the new list
set_list = awk -v k='$1' \
  '$$0 ~ "^"k":" {skip=1; next} skip && /^[ \t]+-/ {next} {skip=0; print}' \
  $(CONFIG) > $(CONFIG).tmp && \
  { cat $(CONFIG).tmp; echo "$1:"; $(foreach i,$2,echo "  - $i";) } > $(CONFIG) && \
  rm -f $(CONFIG).tmp

config:
	$(if $(TOP),$(if $(filter $(TOP),$(MODULES)),,$(error Module '$(TOP)' not found. Available: $(MODULES))))
	$(if $(TOP),@$(call set_key,DESIGN_NAME,$(TOP)))
	$(if $(TOP),@$(call set_list,VERILOG_FILES,$(addprefix dir::,$(SRCS))))
	$(if $(CLOCK_PORT),@$(call set_key,CLOCK_PORT,$(CLOCK_PORT)))
	$(if $(CLOCK_PERIOD),@$(call set_key,CLOCK_PERIOD,$(CLOCK_PERIOD)))
	@$(foreach kv,$(SET),$(call set_key,$(word 1,$(subst =, ,$(kv))),$(word 2,$(subst =, ,$(kv))));)
	@$(call set_key,USE_SLANG,true)
	@echo "Updated $(CONFIG)"

PDK       ?= ihp-sg13g2
PDK_ROOT  ?=
LIBRELANE ?= librelane
LL_FLAGS  ?=
VIEW ?= OpenROAD
LL_CMD = $(LIBRELANE) $(CONFIG) --pdk $(PDK) --pdk-root $(PDK_ROOT) 

LL_VIEW = $(LIBRELANE) --pdk $(PDK) $(CONFIG) --last-run --flow OpenIn$(VIEW)

pdk_check:
	$(if $(PDK_ROOT),,$(error Set PDK_ROOT=<folder that contains $(PDK)/>))

synth: config pdk_check
	$(LL_CMD) --to Yosys.Synthesis

run: config pdk_check
	$(LL_CMD)

list:
	@echo $(MODULES)

view: pdk_check
	$(LL_VIEW)

.PHONY: check config pdk_check synth run list view