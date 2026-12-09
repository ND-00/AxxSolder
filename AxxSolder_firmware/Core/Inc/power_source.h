#ifndef POWER_SOURCE_H
#define POWER_SOURCE_H

#include <stdint.h>

/* Configured DC supply budget in watts. Zero disables heating. */
uint16_t power_source_limit_watts(void);

#endif
