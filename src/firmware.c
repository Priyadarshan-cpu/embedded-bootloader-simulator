#include "../include/firmware.h"
#include "../include/logger.h"
#include "../include/diagnostics.h"
#include "../include/watchdog.h"
#include "../include/crash_report.h"

void firmware_run(void)
{
    FirmwareState state;
    FaultType fault;

    state = FW_BOOT;
    log_info("State = BOOT");

    state = FW_INIT;
    log_info("State = INIT");

    watchdog_init();

    log_warn("Memory Usage Above 70%");

    state = FW_RUNNING;
    log_info("State = RUNNING");

    watchdog_kick();

    
    fault = inject_fault();

    if (fault != NO_FAULT)
    {
        state = FW_ERROR;
        log_info("State = ERROR");

        switch (fault)
        {
            case SENSOR_FAULT:

                log_error("SENSOR_FAULT");

                generate_crash_report(
                "SENSOR_FAULT",
                "ERROR",
                "Reinitialize Sensor");

                log_info("Reinitializing Sensor");

                break;
            case MEMORY_FAULT:

                log_error("MEMORY_FAULT");

                generate_crash_report(
                "MEMORY_FAULT",
                "ERROR",
                "Clear Memory Buffers");

                log_info("Clearing Memory Buffers");

                break;

            case WATCHDOG_FAULT:
                log_error("WATCHDOG_FAULT");
                 generate_crash_report(
                    "WATCHDOG_FAULT",
                    "ERROR",
                    "System Reset");
                log_info("Performing System Reset");
                break;

            default:
                break;
        }

        state = FW_RECOVERY;
        log_info("State = RECOVERY");

        state = FW_RUNNING;
        log_info("State = RUNNING");
    }
}