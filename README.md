# 32-bit 5-Stage Pipelined RISC-V CPU (Verilog)
The CPU implements a subset of RV32I along with the `mul` instruction, following the `IF → ID → EX → MEM → WB` pipeline model.

Top module: `Risc_top_mod` (`clk`, active-low `rst`; outputs `pc`, `alu_res`).

## 1. Architecture

| File | Role |
| --- | --- |
| `Risc_top_mod.v` | Connects modules, pipeline registers, forwarding muxes, and branch/jump handling |
| `program_counter.v` | Program counter with enable for stalling |
| `instruction_mem.v` | 64-word ROM loaded from `program.hex`, defaulting to NOP |
| `control_unit.v` | Instruction decoder |
| `register_file.v` | 32 registers, `x0 = 0`, WB-to-ID bypass |
| `imm_generator.v` | Immediate generation for I-, S-, B-, U-, and J-types |
| `ALU_unit.v` | `ADD`, `SUB`, `AND`, `OR`, `XOR`, `SLT`, operand-B pass-through (`LUI`) |
| `Mul_unit.v` | 32×32 multiplication returning the lower 32 bits, split into 16×16 multiplications |
| `data_mem.v` | 64-word RAM (LUT RAM), asynchronous read, synchronous write |
| `Forwarding_unit.v` | Selects forwarding sources, computed in ID and latched into ID/EX |
| `Hazard_unit.v` | Stall and flush control |
| `CPU_Design.drawio` | Block diagram |

## 2. Capabilities

### Supported Instructions

| Group | Instructions |
| --- | --- |
| R-type | `add`, `sub`, `and`, `or`, `xor`, `slt`, `mul` |
| I-type | `addi`, `andi`, `ori`, `xori`, `slti` |
| Memory | `lw`, `sw` (word-aligned access only) |
| Branch / Jump | `beq`, `jal` |
| Other | `lui` |

### Hazard Handling

* Forwarding from EX/MEM and MEM/WB to EX, prioritizing newer data.
* Load-use hazard: 1-cycle stall.
* `mul`: 3 cycles in EX (2-cycle stall).
* `beq`/`jal`: resolved in EX, latched in EX/MEM, PC updated when the instruction is in MEM; 3-cycle branch/jump penalty.

## 3. How to Run

1. Add the `.v` files to a Vivado project and set `Risc_top_mod` as the top module.
2. Add `program.hex` (hex machine code, one instruction per line, up to 64 instructions).
3. Add an XDC file declaring the clock, then run Synthesis and Implementation.

## 4. Timing Analysis

### 4.1 Final Results

`timing`

| Metric | Value |
| --- | --- |
| WNS (setup) | +0.155 ns |
| WHS (hold) | +0.089 ns |
| WPWS | +2.083 ns |
| Failing endpoints | 0 / 2970 |

All declared constraints are met.

Items to verify before reporting a frequency:

* `WPWS = 2.083 ns` suggests a period around `6.67 ns` (150 MHz), whereas prior path reports used `8 ns` (125 MHz); check **Clock Summary**.
* 65 `Check Timing` warnings remain, likely from unconstrained I/O on `rst` and the 64-bit output buses (`1 + 64 = 65`).
* A **User Ignored Paths** section exists; document which paths are masked.

### 4.2 Debug Progression

| Snapshot | WNS (ns) | TNS (ns) | Failing Setup Endpoints | WHS (ns) |
| --- | --- | --- | --- | --- |
| `timing_01` | -23.024 | -6418.744 | 405 | -2.886 |
| `timing_02` | -14.010 | -2963.993 | 392 | +0.069 |
| `timing_03` | -9.196 | -2470.090 | 328 | NA |
| `timing_04` | -8.611 | -2282.110 | 316 | +0.049 |
| `timing_05` | -0.745 | -100.323 | 370 | +0.104 |
| `timing_06` | -0.324 | -16.161 | 203 | +0.086 |
| `timing_07` | -0.044 | -0.044 | 1 | +0.037 |
| Final | +0.155 | 0 | 0 | +0.089 |

At 50 MHz (screenshot): `WNS = +3.389 ns`. With the same 2700 endpoints as `timing_04`, both results imply a longest path delay around `16.61 ns`, i.e., an $F_{\max}$ of roughly 60 MHz for that revision.

## 5. Issues Encountered

### 5.1 Hold Violations on `rst`

`hold`

* **Symptom:** `WHS = -2.886 ns` along the path from the `rst` port to BRAM reset pins and flip-flop `CLR` pins (fanout 1339).
* **Root cause:** External asynchronous reset was analyzed as synchronous data while clock arrival to registers was delayed by roughly 5 ns.
* **Recommended fix:** Add a reset synchronizer (asynchronous assert, synchronous deassert) and apply `set_false_path -from [get_ports rst]` to the input port path.
* The current code uses LUT RAM without reset for `data_mem`, so that BRAM reset pin is no longer present.

### 5.2 Long Path to `alu_res`

`alu_res`

* **Symptom:** `ex_mem_rd` → `alu_res[31:28]`, 12 logic levels, `16.86 ns` delay against an `8 ns` target.
* **Root cause:** Forwarding compares, muxing, ALU evaluation, and output-pin routing occur in the same cycle.
* **Mitigation:** Computing forwarding in ID (already in the code); register `alu_res` if it is only for observation.

### 5.3 Long Path to `PC`

`pc`

* **Symptom:** `ex_mem_rd` → `pc_current[31:29]`, 23 logic levels, `17.25 ns` delay, fanout 125.
* **Root cause:** Forwarding, computation, branch decision, and PC selection all sit in one cycle.
* **Mitigation (already in the code):** Dedicated `==` comparator for branches, latching `mem_pc_src` and `mem_pc_target` in EX/MEM, at the cost of a higher branch penalty.

### 5.4 45 W Power / Thermal Overrun

See Section 6.

## 6. Power Analysis

| Component | Erroneous Report | Final Result |
| --- | --- | --- |
| Total | 45.172 W | 0.146 W |
| Dynamic | 44.131 W | 0.041 W |
| Static | 1.041 W | 0.105 W |
| I/O | 29.561 W | 0.020 W |
| Signals | 8.817 W | 0.008 W |
| Logic | 5.291 W | 0.005 W |
| Clocks | missing | 0.007 W |
| BRAM | 0.135 W | missing |
| DSP | 0.328 W | < 0.001 W |
| Junction temperature | 125 °C (exceeded) | 26.7 °C |
| Confidence | Low | Medium |

* The 45 W figure is unreliable: Low confidence and no `Clocks` rail indicate Vivado likely estimated switching activity without a defined clock, so dropping to `0.146 W` should not be treated purely as design optimization.
* Final result: static power accounts for 72%; within dynamic power, I/O dominates (48%), consistent with bringing `pc` and `alu_res` (64 bits) out to pins.
* For higher accuracy, run post-implementation simulation, export a SAIF file, and re-run **Report Power**.

## 7. Limitations and Future Work

* All B-type instructions execute like `beq` because `funct3` is not checked.
* Missing `jalr`, `auipc`, shifts, `sltu`, and byte/halfword loads and stores.
* Unsupported `funct3` values in R/I-type decode to `ADD` without error reporting.
* Instruction and data memories are only 64 words, wrapping higher addresses.
* Full register-file reset consumes extra flip-flops.
* Testbenches are needed for forwarding, load-use, back-to-back `mul` dependencies, and jump flushes.
## 8. Reference:
1) https://studylib.net/doc/28054661/risc-v-instruction-set?utm_campaign=captcha_passed&p=4&ct=a60658e0fa%3Aa504686a37092957%3A635405655232debdf0c8790c502cea
2) https://docs.riscv.org/reference/isa/_attachments/riscv-unprivileged.pdf, page 45.
=> Reference is used to find method to change instruction into machine code to execute. 
