#include <stdlib.h>
#include <time.h>
#include "../include/diagnostics.h"

FaultType inject_fault(void)
{
    static int initialized = 0;

    if (!initialized)
    {
        srand(time(NULL));
        initialized = 1;
    }

    int fault = rand() % 3;

    switch (fault)
    {
        case 0:
            return NO_FAULT;

        case 1:
            return SENSOR_FAULT;

        case 2:
            return MEMORY_FAULT;

        default:
            return NO_FAULT;
    }
}