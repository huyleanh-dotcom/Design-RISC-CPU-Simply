## ---------------- Clock 125 MHz ----------------
set_property -dict {PACKAGE_PIN H16 IOSTANDARD LVCMOS33} [get_ports sysclk]
create_clock -period 8.000 -name sys_clk_pin -waveform {0 4} [get_ports sysclk]

## Clock chia cho CPU (2^26). Pin Q của bit 25 trong bộ đếm.
create_generated_clock -name cpu_clk -source [get_ports sysclk] \
    -divide_by 67108864 [get_pins {div_cnt_reg[25]/Q}]

## ---------------- Nút nhấn / Switch / LED ----------------
## btn0 = BTN0
set_property -dict {PACKAGE_PIN D19 IOSTANDARD LVCMOS33} [get_ports btn0]

## SW0, SW1
set_property -dict {PACKAGE_PIN M20 IOSTANDARD LVCMOS33} [get_ports {sw[0]}]
set_property -dict {PACKAGE_PIN M19 IOSTANDARD LVCMOS33} [get_ports {sw[1]}]

## LD0..LD3
set_property -dict {PACKAGE_PIN R14 IOSTANDARD LVCMOS33} [get_ports {led[0]}]
set_property -dict {PACKAGE_PIN P14 IOSTANDARD LVCMOS33} [get_ports {led[1]}]
set_property -dict {PACKAGE_PIN N16 IOSTANDARD LVCMOS33} [get_ports {led[2]}]
set_property -dict {PACKAGE_PIN M14 IOSTANDARD LVCMOS33} [get_ports {led[3]}]

## Nút, switch, LED là tín hiệu chậm, không đồng bộ với clock -> không cần phân tích timing
set_false_path -from [get_ports {btn0 sw[*]}]
set_false_path -to   [get_ports {led[*]}]
set_clock_groups -asynchronous -group [get_clocks sys_clk_pin] -group [get_clocks cpu_clk]
set_input_delay -clock sys_clk_pin 0.000 [get_ports {btn0 sw[*]}]
set_output_delay -clock sys_clk_pin 0.000 [get_ports {led[*]}]