# ASIC synthesis flow with LibreLane
Requires LibreLane installed: https://librelane.readthedocs.io/en/stable/index.html
Targeted PDK and default for the flow: IHP_SG13G2 https://ihp-open-pdk-docs.readthedocs.io/en/latest/index.html 
The flow expects SystemVerilog modules by default.

Available commands, ran from this directory:
```sh
#configure for synthesis: top module, clock port, targeted clock, pdk, pdk root
make config TOP=... CLOCK=... CLOCK_PERIOD=... PDK=... PDK_ROOT=...
#list all modules:
make list
#check if pdk is present:
make pdk_check
#synthesize with YOSYS to netlist:
make synth
#run full flow to layout:
make run
#view layout of last run with KLayout or OpenROAD:
make view VIEW= #OpenROAD (default) or KLayout
```


Alternatively, the flow can be configured manually in `man_config.yaml` then ran manually with the command:
```sh
librelane --pdk ihp-sg13g2 man_config.yaml
``` 
To view the layout in OpenROAD: 
```sh
librelane --pdk ihp-sg13g2 config.yaml --last-run --flow OpenInOpenROAD 
``` 
GDS and reports are given in the `runs` subdirectory. 

TODO: Deeper configurations such as sdc settings.