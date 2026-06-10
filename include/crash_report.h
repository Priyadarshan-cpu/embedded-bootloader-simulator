#ifndef CRASH_REPORT_H
#define CRASH_REPORT_H

void generate_crash_report(
    const char *fault,
    const char *state,
    const char *recovery);

#endif