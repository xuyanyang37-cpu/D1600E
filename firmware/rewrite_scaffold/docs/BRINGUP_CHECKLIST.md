# Bring-up checklist

- [ ] Photograph both PCB sides in high resolution.
- [ ] Read full top marking of both dsPIC packages.
- [ ] Verify device IDs and silicon revisions.
- [ ] Trace VDD/VSS/MCLR and decoupling before connecting ICSP.
- [ ] Identify PGEC/PGED pairs from exact datasheet plus continuity checks.
- [ ] Record read-protection status; do not attempt to bypass protection.
- [ ] Trace PMBus pins, pull-up rail and address with read-only bus capture.
- [ ] Trace inter-controller nets and confirm voltage levels/interface.
- [ ] Trace PWM, ADC, DAC and comparator nets.
- [ ] Verify independent hardware OVP/OCP/OTP shutdown.
- [ ] Establish isolated, discharged and current-limited bench procedure.
- [ ] Keep PWM disabled until all safety paths are independently validated.
