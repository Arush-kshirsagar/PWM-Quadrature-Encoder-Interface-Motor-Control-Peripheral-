# Coverage Analysis – PWM and QEI Motor Control Peripheral

## 1. Overview

Code coverage was collected using Verilator coverage instrumentation across the individual module-level testbenches.

The merged coverage database includes:
- PWM generator
- Debouncer
- Position and direction decoder
- Register bank

The integrated motor controller testbench is executed separately and is not included in this merged coverage database.

## 2. Overall Coverage Summary

| Coverage Metric | Covered | Total | Percentage |
|---|---:|---:|---:|
| Line | 228 | 238 | 95.8% |
| Toggle | 1301 | 2004 | 64.9% |
| Branch | 137 | 146 | 93.8% |
| Expression | 98 | 112 | 87.5% |
| User | 14 | 14 | 100.0% |

The overall report includes both RTL and testbench instrumentation. These percentages should not be interpreted as RTL-only coverage.

## 3. RTL Design Unit Coverage

| Design Unit | Line | Toggle | Branch | Expression |
|---|---:|---:|---:|---:|
| Debouncer | 100.0% | 35.4% | 100.0% | 100.0% |
| Position/Direction Decoder | 100.0% | 100.0% | 100.0% | 100.0% |
| PWM Generator | 100.0% | 39.6% | 100.0% | 100.0% |
| Register Bank | 100.0% | 93.1% | 100.0% | 100.0% |

## 4. Coverage Observations

- The position and direction decoder achieved 100% in all four reported RTL coverage metrics.
- The register bank achieved 100% line, branch and expression coverage, with 93.1% toggle coverage.
- The debouncer achieved 100% line, branch and expression coverage. Its toggle coverage was 35.4%.
- The PWM generator achieved 100% line, branch and expression coverage. Its toggle coverage was 39.6%.

Lower toggle coverage indicates that some signal transitions were not exercised by the current test scenarios. Further inspection of annotated coverage reports is required to identify useful additional stimulus.

## 5. Coverage Limitations

- The merged coverage database contains the four individual module-level testbenches.
- The integrated motor controller testbench is not included in the merged coverage database.
- The overall percentages include testbench instrumentation and are not pure RTL-only percentages.
- FSM coverage is reported as 0/0 because no FSM coverage points were collected.
- The user coverage metric of 14/14 is separate from the manually inventoried SVA cover properties.

## 6. Conclusion

The module-level coverage results show strong line, branch and expression coverage across the four RTL design units.

The position and direction decoder achieved complete coverage across the reported metrics. The register bank also demonstrated strong coverage, while the debouncer and PWM generator provide opportunities for additional toggle-oriented testing.

The annotated coverage reports should be inspected to identify specific unexercised conditions and guide any further verification improvements.