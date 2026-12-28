#!/bin/bash

# 
# Vivado(TM)
# runme.sh: a Vivado-generated Runs Script for UNIX
# Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
# Copyright 2022-2026 Advanced Micro Devices, Inc. All Rights Reserved.
# 

if [ -z "$PATH" ]; then
  PATH=/tools/2026.1/Vitis/bin:/tools/2026.1/Vivado/ids_lite/ISE/bin/lin64:/tools/2026.1/Vivado/bin
else
  PATH=/tools/2026.1/Vitis/bin:/tools/2026.1/Vivado/ids_lite/ISE/bin/lin64:/tools/2026.1/Vivado/bin:$PATH
fi
export PATH

if [ -z "$LD_LIBRARY_PATH" ]; then
  LD_LIBRARY_PATH=
else
  LD_LIBRARY_PATH=:$LD_LIBRARY_PATH
fi
export LD_LIBRARY_PATH

HD_PWD='/home/huyle/Project_intern/CPU_RISC_Simple/CPU_RISC_Simple.runs/impl_1'
cd "$HD_PWD"

HD_LOG=runme.log
/bin/touch $HD_LOG

ISEStep="./ISEWrap.sh"
EAStep()
{
     $ISEStep $HD_LOG "$@" >> $HD_LOG 2>&1
     if [ $? -ne 0 ]
     then
         exit
     fi
}

# pre-commands:
/bin/touch .init_design.begin.rst
EAStep vivado -log arty_top.vdi -applog -m64 -product Vivado -messageDb vivado.pb -mode batch -source arty_top.tcl -notrace


