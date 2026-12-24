#ifndef STORAGE_H
#define STORAGE_H

#include <stddef.h>
#include "sbuf.h"

#define STORE_EIO      (-1)
#define STORE_EMAGIC   (-2)
#define STORE_EVERSION (-3)
#define STORE_ECRC     (-4)
#define STORE_ETOOBIG  (-5)
#define STORE_ETRUNC   (-6)

struct config {
    char name[16];
    int rate_ms;
    int alarm_high;
    int alarm_low;
};

int save_csv(const char *path, const struct sample *s, size_t n);
long load_csv(const char *path, struct sample *out, size_t max);
int save_bin(const char *path, const struct sample *s, size_t n);
long load_bin(const char *path, struct sample *out, size_t max);
int config_load(const char *path, struct config *cfg);

#endif
