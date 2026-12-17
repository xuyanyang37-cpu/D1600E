# Source file map

| File | Intended role | Current status |
|---|---|---|
| dspic_a/main.c | Controller-A startup/state loop | Safe scaffold |
| dspic_a/hal_init.c | Clock/GPIO/ADC/CMP/timer/comms initialization | Hardware TODOs |
| dspic_a/pwm_safe.c | PWM safe-disable abstraction | Software latch only; hardware override TODO |
| dspic_a/protection.c | Fault-state handling | Placeholder |
| dspic_a/telemetry.c | Read-only diagnostics | Placeholder |
| dspic_a/isr_hooks.c | ADC sample handoff | Hook only; no device vector |
| dspic_b/main.c | Controller-B supervisor loop | Safe scaffold |
| dspic_b/supervisor.c | Monitor/fan/fault tasks | Role unconfirmed |
| dspic_b/link.c | Inter-controller link | Physical protocol unknown |
| common/define.h | Shared data types and constants | Initial definitions |
| common/link_protocol.h | Diagnostic frame proposal | Not original protocol |

This source scaffold is not a complete firmware implementation and has not been built with XC16.
