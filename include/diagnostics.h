#ifndef DIAGNOSTICS_H
#define DIAGNOSTICS_H

typedef enum
{
    NO_FAULT,
    SENSOR_FAULT,
    MEMORY_FAULT,
    WATCHDOG_FAULT
} FaultType;

FaultType inject_fault(void);

#endif
