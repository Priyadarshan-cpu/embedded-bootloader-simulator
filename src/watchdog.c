#include "../include/watchdog.h"
#include "../include/logger.h"

static int watchdog_counter = 3;

void watchdog_init(void)
{
    watchdog_counter = 3;
    log_info("Watchdog Initialized");
}

void watchdog_kick(void)
{
    watchdog_counter = 3;
    log_info("Watchdog Kicked");
}

int watchdog_tick(void)
{
    watchdog_counter--;

    if (watchdog_counter <= 0)
    {
        log_error("Watchdog Timeout");
        return 1;
    }

    return 0;
}