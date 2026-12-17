# D1600E-S0 Dual-dsPIC Firmware Rewrite Scaffold

> Status: reverse-engineering scaffold only. This is not original Dell/Delta source code,
> not a validated replacement firmware, and not ready to program into a PSU.

## Target
- Dell / Delta D1600E-S0, PCB family 95HR5 / 95HR5A05PS.
- Working hardware notes in this repository remain the source of truth.
- Two dsPIC33F controllers are expected from the project history; verify each package marking and silicon ID on the physical board before selecting project device settings.
- PMBus 7-bit address 0x58 is a prior bench observation and must be re-verified.
- UCC28950 is a separate phase-shift full-bridge controller, not a dsPIC.

## Directory
- `dspic_a/`: provisional controller-A firmware modules.
- `dspic_b/`: provisional controller-B firmware modules.
- `common/`: shared types and diagnostic link framing proposal.
- `docs/`: hardware evidence and bring-up checklist.

The A/B role assignment is deliberately provisional. Do not assume which controller owns PWM,
ADC, PMBus, fan control, or inter-controller communications until PCB tracing and read-only
measurements prove it.

## Safety behavior
- PWM is held disabled in software.
- No power-stage start-up sequence is implemented.
- No PMBus write handler changes VOUT_COMMAND, OVP/OCP limits, fan commands, or other power settings.
- Hardware register setup, pin mapping, oscillator/PLL, ADC routing, PWM routing, DAC/CMP thresholds,
  and interrupt vectors are TODOs rather than guessed values.
- Do not program this scaffold into the PSU or energize the power stage.

## Build status
This source set is a starting point for two separate MPLAB X / XC16 projects. It is not yet
a complete buildable firmware image: exact MCU identity, configuration words, device pack,
pin mapping, and peripheral routing must be established first.

## Required evidence before any power-stage enable
1. Exact part marking and silicon ID for both dsPIC devices.
2. Verified VDD/VSS/MCLR and ICSP PGEC/PGED mapping for each controller.
3. Board net map for PWM, ADC, comparator/DAC, PMBus and inter-controller signals.
4. Verified control-loop ownership and power topology.
5. Independently verified hardware OVP/OCP/OTP shutdown paths.
6. Bench test plan with isolation, discharge verification and current limiting.
