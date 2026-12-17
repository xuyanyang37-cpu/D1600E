#include "../common/define.h"

/* Hardware vector names/priorities are device-pack and board dependent.
 * This hook is called by verified ADC/timer ISRs after the vector map is known.
 */
void D1600E_SampleHook(uint16_t vout_sample, uint16_t iout_sample)
{
    g_psu.vout_adc_raw = vout_sample;
    g_psu.iout_adc_raw = iout_sample;
}
