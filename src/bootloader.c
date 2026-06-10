#include "../include/bootloader.h"
#include "../include/firmware.h"
#include "../include/logger.h"
#include "../include/crc.h"
#include<stdio.h>

void bootloader_start(void)
{
    unsigned int crc;

    log_info("Bootloader Started");

    log_info("Firmware Found");

    crc = calculate_crc("op/firmware.bin");

    printf("CRC = %u\n", crc);

    if(crc == 835)
    {
        log_info("Firmware Verified");
        log_info("Jumping To Firmware");

        firmware_run();
    }
    else
    {
        log_error("Firmware CRC Verification Failed");
    }
}