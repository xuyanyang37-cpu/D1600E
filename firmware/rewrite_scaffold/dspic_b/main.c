#include "../common/define.h"
#include "supervisor.h"
#include "link.h"

volatile psu_data_t g_psu;

int main(void)
{
    g_psu.state = PSU_INIT;
    g_psu.fault_flags = PSU_FAULT_NONE;

    Supervisor_Init();
    Link_Init();

    g_psu.state = PSU_STANDBY;
    for (;;) {
        Link_Task();
        Supervisor_Task();
        /* No command path to enable the power stage or alter output setpoints. */
    }
}
