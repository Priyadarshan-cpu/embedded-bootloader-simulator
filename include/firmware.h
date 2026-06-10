#ifndef FIRMWARE_H
#define FIRMWARE_H

typedef enum
{
    FW_BOOT,
    FW_INIT,
    FW_RUNNING,
    FW_ERROR,
    FW_RECOVERY
} FirmwareState;

void firmware_run(void);

#endif