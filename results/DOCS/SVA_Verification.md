# SystemVerilog Assertions (SVA) Verification

## 1. Overview

SystemVerilog Assertions (SVA) are used to verify important design properties and ensure that the PWM and Quadrature Encoder Interface (QEI) peripheral operates correctly.

The verification environment uses assertions to detect protocol violations, incorrect state transitions, PWM safety violations, invalid encoder transitions and register-bank errors.

Functional cover properties are also used to monitor whether important verification scenarios have been exercised.

The verification is performed at both individual-module and integrated-system levels.

## 2. Verification Summary

| Testbench | Assertion instances | Functional cover properties |
|---|---:|---:|
| tb_pwm_gen | 12 | 0 |
| tb_debouncer | 3 | 9 |
| tb_pos_dir_decoder | 8 | 7 |
| tb_reg_bank | 7 | 19 |
| tb_motor_ctrl_top | 17 | 12 |
| **Total** | **47** | **47** |

Note: The PWM assertion instances include three independent channel checkers. The integrated testbench also instantiates its PWM assertions independently for all three channels.

## 3. PWM Generator Verification

**Testbench:** `tb/tb_pwm_gen.sv`

The PWM verification module uses one assertion checker per output channel.

### Assertions

| Assertion | Verification objective |
|---|---|
| a_no_overlap | Ensures high-side and low-side outputs are never HIGH simultaneously. |
| a_dt_h | Checks that sufficient deadtime exists before the high-side output rises. |
| a_dt_l | Checks that sufficient deadtime exists before the low-side output rises. |
| a_disabled | Ensures both PWM outputs are LOW after PWM is disabled. |

### Implementation details

- `gap` tracks consecutive clock cycles during which both outputs remain LOW.
- `h_q` and `l_q` store previous output values for rising-edge detection.
- Zero configured deadtime is treated as a minimum one-cycle gap.
- Three independent checker instances monitor the three PWM channels.
- Assertion failures are accumulated through individual checker failure counters.

### Stimulus scenarios

- Normal PWM operation.
- Different duty-cycle configurations.
- Zero deadtime.
- 0% and 100% duty-cycle cases.
- Deadtime exceeding the PWM period.
- Randomized PWM configurations.
- Mid-period configuration updates.
- Random PWM enable/disable operations.

## 4. Debouncer Verification

**Testbench:** `tb/tb_debouncer.sv`

The debouncer verification checks that noisy encoder inputs do not cause unwanted transitions at the cleaned outputs.

### Assertions

| Assertion | Verification objective |
|---|---|
| a_reset_clean | Ensures both cleaned outputs are LOW during the reference reset condition. |
| a_no_glitch_a | Checks that channel A changes only when the synchronized input and debounce stability conditions are satisfied. |
| a_no_glitch_b | Performs the corresponding glitch-rejection check for channel B. |

### Functional coverage

The following scenarios are monitored:

- Rising and falling transitions on channel A.
- Rising and falling transitions on channel B.
- Simultaneous changes on both channels.
- Zero-width debounce bypass on channel A and channel B.
- Minimum debounce width of one on channel A and channel B.

### Stimulus scenarios

- Normal input transitions.
- Input bouncing.
- Independent channel operation.
- Zero-width bypass.
- Minimum debounce widths.
- Dynamic debounce-width changes.
- Reset during an active debounce operation.
- Constrained-random testing across 3,000 cycles.

## 5. Position and Direction Decoder Verification

**Testbench:** `tb/tb_pos_dir_decoder.sv`

The QEI decoder verification checks correct quadrature decoding, position tracking, direction detection and illegal-transition handling.

### Assertions

| Assertion | Verification objective |
|---|---|
| a_reset_vals | Checks that position, direction and error outputs are reset correctly. |
| a_reset_pos_clears | Ensures a position-clear request clears the counter. |
| a_step_magnitude | Restricts valid position changes to increment, decrement or hold. |
| a_dir_matches_inc | Checks clockwise direction during an increment. |
| a_dir_matches_dec | Checks counter-clockwise direction during a decrement. |
| a_err_only_when_enabled | Ensures an error is not raised while disabled or during position clearing. |
| a_illegal_transition_error | Checks that an illegal double-bit encoder transition generates an error. |
| a_illegal_transition_holds_state | Ensures an illegal transition does not modify position or direction state. |

### Functional coverage

- Clockwise position increment.
- Counter-clockwise position decrement.
- Error assertion and deassertion.
- Position clearing.
- Positive signed-counter wraparound.
- Negative signed-counter wraparound.

### Stimulus scenarios

- Normal clockwise and counter-clockwise quadrature sequences.
- Position reset and clear operations.
- Illegal encoder transitions.
- Disabled decoder operation.
- Signed position-counter wraparound.
- Constrained-random testing across 2,000 cycles.
- Randomized resets and encoder transitions.

## 6. Register Bank Verification

**Testbench:** `tb/tb_reg_bank.sv`

The register-bank verification focuses on APB protocol behaviour, register access, position clearing and sticky error-flag handling.

### Assertions

| Assertion | Verification objective |
|---|---|
| a_pready_high | Checks that PREADY remains HIGH for the zero-wait-state slave. |
| a_access_after_setup | Ensures every ACCESS phase follows a matching SETUP phase. |
| a_pos_clear_one_cycle | Checks that position clear is a one-cycle pulse. |
| a_no_clear_in_setup | Ensures position clear is not generated during SETUP alone. |
| a_hw_error_sets_flag | Checks that a hardware error sets the sticky error flag. |
| a_w1c_clears_flag | Verifies software write-one-to-clear behaviour when no simultaneous hardware error occurs. |
| a_hw_set_priority | Checks that hardware error setting takes priority over a simultaneous software clear. |

### Functional coverage

**Register writes:**
- Control register.
- PWM period.
- PWM deadtime.
- Duty-cycle registers 0, 1 and 2.
- QEI debounce configuration.

**Register reads:**
- Position and status registers.
- Control register.
- PWM period and deadtime.
- Duty-cycle registers 0, 1 and 2.
- QEI debounce configuration.

**Special operations:**
- Position clear.
- Hardware error occurrence.
- Software W1C clearing.
- Simultaneous hardware error and software clear.
- Unmapped register read and write operations.

## 7. Integrated Peripheral Verification

**Testbench:** `tb/tb_motor_ctrl_top.sv`

The integrated testbench verifies the complete peripheral, including the APB interface, register bank, QEI decoder, debouncer and three PWM channels.

### APB assertions

| Assertion | Verification objective |
|---|---|
| a_apb_pready | Checks that PREADY remains HIGH. |
| a_apb_pslverr | Ensures PSLVERR remains LOW. |
| a_apb_penable_needs_psel | Ensures PENABLE cannot be HIGH without PSEL. |
| a_apb_setup_before_access | Checks that an ACCESS phase follows SETUP. |
| a_apb_stable_access | Checks address, control and write-data stability during ACCESS. |

### Integrated PWM assertions

These four properties are instantiated independently for each of the three channels.

| Assertion | Verification objective |
|---|---|
| a_no_overlap | Prevents simultaneous high-side and low-side activation. |
| a_disabled | Checks that PWM outputs remain LOW when disabled. |
| a_dt_h | Checks sufficient deadtime before a high-side rising edge. |
| a_dt_l | Checks sufficient deadtime before a low-side rising edge. |

The integrated PWM checker uses shadow configuration tracking to account for configuration updates during operation.

### Functional coverage

- APB write and read transactions.
- Back-to-back APB transfers.
- Negative QEI position sign extension.
- QEI error status read.
- QEI error W1C operation.
- PWM high-side rising edges.
- PWM low-side rising edges.

### Integrated stimulus scenarios

- APB configuration and register accesses.
- PWM operation across three channels.
- QEI clockwise and counter-clockwise operation.
- Position and status register verification.
- Encoder bounce and debounce operation.
- Illegal encoder transitions and error clearing.
- PWM configuration updates during operation.
- Concurrent randomized APB and encoder activity.
- Synchronous reset and recovery.

## 8. Assertion Failure Handling

Most testbenches use a failure-reporting function to record assertion failures and include them in the final test result.

The failure counters are incorporated into the overall error count where implemented.

The testbenches report their final status using:

- Number of scoreboard checks.
- Number of SVA failures, where tracked.
- Total verification errors.
- PASS or FAIL result.

Assertions in the register-bank testbench are also checked directly by the simulator.

## 9. Verification Result

The regression results recorded for this project showed:

- PWM generator test: PASS.
- Debouncer test: PASS.
- Position/direction decoder test: PASS.
- Register-bank test: PASS.
- Integrated peripheral test: PASS.
- RTL lint: completed without reported errors.

The recorded assertion failure counts were zero in the testbenches that explicitly reported SVA failure counters.

A passing assertion regression indicates that no assertion failures were observed during the executed simulation. It does not, by itself, establish that every possible property antecedent or operating condition was exercised.

Functional coverage reports and simulation logs provide additional evidence of exercised scenarios.

## 10. Conclusion

The SVA verification environment provides checks for protocol correctness, PWM output safety, encoder decoding, debounce behaviour, register access and error handling.

Combining assertions, functional coverage and scoreboard-based checks provides multiple layers of verification at both module and integrated-system levels.

This verification environment helps identify functional errors and corner-case failures before hardware implementation.