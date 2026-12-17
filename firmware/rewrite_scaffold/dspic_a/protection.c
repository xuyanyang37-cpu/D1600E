#include "../common/define.h"
#include "protection.h"
#include "pwm_safe.h"

bool Protection_SelfCheck(void)
{
    /* Fail-safe until every protection input and shutdown path is verified. */
    return PWM_IsDisabled();
}

void Protection_Task(void)
{
    if (g_psu.fault_flags != PSU_FAULT_NONE) {
        PWM_SafeDisable();
        g_psu.state = PSU_FAULT;
    }
}
