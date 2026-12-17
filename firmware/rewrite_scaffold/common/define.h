#ifndef D1600E_DEFINE_H
#define D1600E_DEFINE_H

#include <xc.h>
#include <stdint.h>
#include <stdbool.h>

#define D1600E_PMBUS_ADDR_7BIT  0x58u /* prior observation; re-verify */
#define D1600E_PWM_ENABLE       0u    /* locked out in this scaffold */

#define PSU_FAULT_NONE          0x0000u
#define PSU_FAULT_OVP           0x0001u
#define PSU_FAULT_OCP           0x0002u
#define PSU_FAULT_OTP           0x0004u
#define PSU_FAULT_ADC           0x0008u
#define PSU_FAULT_COMM          0x0010u
#define PSU_FAULT_CONFIG        0x0020u

typedef enum {
    PSU_RESET = 0,
    PSU_INIT,
    PSU_STANDBY,
    PSU_DIAGNOSTIC,
    PSU_FAULT
} psu_state_t;

typedef struct {
    volatile uint16_t vout_adc_raw;
    volatile uint16_t iout_adc_raw;
    volatile uint16_t vout_filtered;
    volatile uint16_t iout_filtered;
    volatile uint16_t fault_flags;
    volatile uint8_t pmbus_address;
    volatile psu_state_t state;
} psu_data_t;

extern volatile psu_data_t g_psu;

#endif
