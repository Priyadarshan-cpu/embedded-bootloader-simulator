#include <stdio.h>
#include <time.h>
#include "../include/crash_report.h"

void generate_crash_report(
    const char *fault,
    const char *state,
    const char *recovery)
{
    FILE *fp = fopen("op/crash_report.txt", "a");

    if (fp == NULL)
    {
        return;
    }

    time_t now = time(NULL);

    fprintf(fp,
            "\n==============================\n");

    fprintf(fp,
            "Timestamp : %s",
            ctime(&now));

    fprintf(fp,
            "Fault     : %s\n",
            fault);

    fprintf(fp,
            "State     : %s\n",
            state);

    fprintf(fp,
            "Recovery  : %s\n",
            recovery);

    fprintf(fp,
            "==============================\n");

    fclose(fp);
}