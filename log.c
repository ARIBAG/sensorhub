#include <stdio.h>
#include <string.h>
#include "log.h"

void log_set_level(enum log_level lvl)
{
    /* TODO */
}

enum log_level log_get_level(void)
{
    return LOG_DEBUG; /* TODO */
}

int log_enabled(enum log_level lvl)
{
    return -1; /* TODO */
}

int log_format(char *buf, size_t n, enum log_level lvl,
               const char *file, int line, const char *msg)
{
    return -1; /* TODO */
}
