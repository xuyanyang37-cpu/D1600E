#ifndef D1600E_PWM_SAFE_H
#define D1600E_PWM_SAFE_H
#include <stdbool.h>
void PWM_SafeInit(void);
void PWM_SafeDisable(void);
bool PWM_IsDisabled(void);
#endif
