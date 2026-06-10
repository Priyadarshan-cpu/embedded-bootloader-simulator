#include <stdio.h>
#include <time.h>
#include "../include/logger.h"

void get_timestamp(char *buffer)
{
    time_t now = time(NULL);

    struct tm *t = localtime(&now);

    strftime(buffer, 30, "%Y-%m-%d %H:%M:%S", t);
}

static void write_log(const char *level, const char *msg)
{
    char timestamp[30];

    get_timestamp(timestamp);

    printf("[%s] [%s] %s\n",
           timestamp,
           level,
           msg);

    FILE *fp = fopen("op/log.txt", "a");

    if (fp != NULL)
    {
        fprintf(fp,
                "[%s] [%s] %s\n",
                timestamp,
                level,
                msg);

        fclose(fp);
    }
}

void log_info(const char *msg)
{
    write_log("INFO", msg);
}

void log_warn(const char *msg)
{
    write_log("WARN", msg);
}

void log_error(const char *msg)
{
    write_log("ERROR", msg);
}