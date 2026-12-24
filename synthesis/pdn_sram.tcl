# Standard cell grid and default macro grid from LibreLane
source $::env(SCRIPTS_DIR)/openroad/common/pdn_cfg.tcl

# IHP SRAM: the power pins are vertical Metal4, and so is the TopMetal1 grid.
# Horizontal Metal5 straps connect the two. VDD! only exists in the bottom
# 38.8 um of the macro (VDDARRAY! above), so the pitch must stay well below that.
define_pdn_grid \
    -macro \
    -cells "RM_IHPSG13_1P_.*" \
    -name sram_grid \
    -starts_with POWER \
    -halo "$::env(PDN_HORIZONTAL_HALO) $::env(PDN_VERTICAL_HALO)"

add_pdn_stripe \
    -grid sram_grid \
    -layer Metal5 \
    -width 2.2 \
    -pitch 16 \
    -offset 8 \
    -spacing 4.0 \
    -starts_with POWER

add_pdn_connect -grid sram_grid -layers "Metal4 Metal5"
add_pdn_connect -grid sram_grid -layers "Metal5 $::env(PDN_VERTICAL_LAYER)"
