#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "frame.h"
#include "storage.h"

int save_csv(const char *path, const struct sample *s, size_t n)
{
    return -2; /* TODO */
}

long load_csv(const char *path, struct sample *out, size_t max)
{
    return -2; /* TODO */
}

int save_bin(const char *path, const struct sample *s, size_t n)
{
    return -2; /* TODO */
}

long load_bin(const char *path, struct sample *out, size_t max)
{
    return -99; /* TODO */
}

int config_load(const char *path, struct config *cfg)
{
    return -2; /* TODO */
}
