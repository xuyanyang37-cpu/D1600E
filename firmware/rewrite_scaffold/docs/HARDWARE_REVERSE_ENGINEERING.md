# Hardware reverse-engineering record

## Visual observations from uploaded PCB photos
- One IC marking is readable as Microchip dsPIC33FJ64GS606.
- A separate IC marking is readable as TI UCC28950; it is a phase-shift full-bridge controller, not a dsPIC.
- Another 64-pin IC is visible but its marking is not legible in the supplied image.
- Silkscreen includes `DAC_B`, `SEC_OTP`, `+12V_TEST`, and `+12VSB_OTP`.
- These labels identify investigation points only; they do not prove signal direction, threshold, ownership or function.

## Known project context
Prior project records identify two dsPIC33FJ64GS606 controllers and PMBus address 0x58. Treat these as working hypotheses until independently confirmed on this exact PCB revision by package marking, device ID and read-only measurements.

## Open questions
1. What is the exact marking and silicon ID of the second dsPIC?
2. Which controller owns the primary PWM/ADC control loop?
3. Which controller owns PMBus and fan/monitor functions?
4. What is the actual inter-controller physical interface?
5. Which PWM pins drive which gate-driver inputs?
6. Which ADC channels measure VOUT, IOUT and temperature?
7. How are DAC_B and comparator outputs connected to hardware shutdown?
8. Does UCC28950 control a separate stage or interact with the dsPIC loop?

## Evidence discipline
Every discovered net must be recorded with a photo reference, continuity/voltage measurement,
test conditions and confidence. Do not convert a silkscreen label or a visual guess into a
confirmed pin assignment.
