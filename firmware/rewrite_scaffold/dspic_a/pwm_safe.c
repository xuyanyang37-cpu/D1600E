#include "../common/define.h"
#include "pwm_safe.h"

/* Software lock only. The final implementation must assert the documented
 * hardware PWM override/fault mechanism for the verified dsPIC and board.
 */
static volatile bool s_pwm_disabled = true;

void PWM_SafeInit(void)
{
    s_pwm_disabled = true;
    PWM_SafeDisable();
}

void PWM_SafeDisable(void)
{
    s_pwm_disabled = true;
    /* TODO: verified PWM override/fault register writes. No guessed SFR names. */
}

bool PWM_IsDisabled(void)
{
    return s_pwm_disabled;
}
