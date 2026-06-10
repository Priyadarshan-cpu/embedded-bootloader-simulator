#include <stdio.h>
#include "../include/crc.h"

unsigned int calculate_crc(const char *filename)
{
    FILE *fp = fopen(filename, "r");

    if(fp == NULL)
    {
        return 0;
    }

    unsigned int crc = 0;
    int ch;

    while((ch = fgetc(fp)) != EOF)
    {
        crc += ch;
    }

    fclose(fp);

    return crc;
}