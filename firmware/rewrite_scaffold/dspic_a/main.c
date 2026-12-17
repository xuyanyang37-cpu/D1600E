#include "../common/define.h"
#include "hal_init.h"
#include "pwm_safe.h"
#include "protection.h"
#include "telemetry.h"

volatile psu_data_t g_psu;

int main(void)
{
    g_psu.state = PSU_RESET;
    g_psu.fault_flags = PSU_FAULT_NONE;
    g_psu.pmbus_address = D1600E_PMBUS_ADDR_7BIT;

    /* Keep outputs disabled before any peripheral setup. */
    PWM_SafeDisable();
    g_psu.state = PSU_INIT;

    HAL_ClockInit();
    HAL_GPIOInit();
    HAL_ADCInit();
    HAL_ComparatorInit();
    HAL_TimerInit();
    HAL_CommsInit();

    if (!Protection_SelfCheck()) {
        g_psu.fault_flags |= PSU_FAULT_CONFIG;
        g_psu.state = PSU_FAULT;
    } else {
        g_psu.state = PSU_STANDBY;
    }

    for (;;) {
        Telemetry_Task();
        Protection_Task();

        if (g_psu.fault_flags != PSU_FAULT_NONE) {
            PWM_SafeDisable();
            g_psu.state = PSU_FAULT;
        }

        /* No RUN transition and no power-stage enable in this scaffold. */
    }
}
