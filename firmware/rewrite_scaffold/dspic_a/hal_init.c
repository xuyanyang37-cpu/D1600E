#include "../common/define.h"
#include "hal_init.h"
#include "pwm_safe.h"

/*
 * Hardware register programming is intentionally not guessed.
 * Complete only after exact device, oscillator, pin map and board nets are verified.
 */
void HAL_ClockInit(void)     { /* TODO: measured oscillator + verified PLL configuration */ }
void HAL_GPIOInit(void)      { PWM_SafeDisable(); /* TODO: verified TRIS/LAT/ANSEL/PPS */ }
void HAL_ADCInit(void)       { /* TODO: verified channels, trigger, reference and acquisition */ }
void HAL_ComparatorInit(void){ /* TODO: verified hardware protection thresholds and routing */ }
void HAL_TimerInit(void)     { /* TODO: verified FCY and timer assignments */ }
void HAL_CommsInit(void)     { /* TODO: determine actual PMBus and inter-controller ownership */ }
