#include "../common/define.h"
#include "telemetry.h"

/* Read-only diagnostic task placeholder.
 * Do not implement PMBus writes until command semantics and ownership are proven.
 */
void Telemetry_Task(void)
{
    /* TODO: verified read-only telemetry acquisition and status reporting. */
}
