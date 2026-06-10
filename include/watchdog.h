#ifndef WATCHDOG_H
#define WATCHDOG_H

void watchdog_init(void);
void watchdog_kick(void);

int watchdog_tick(void);
#endif