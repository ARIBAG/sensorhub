#ifndef CMD_H
#define CMD_H

#include <stddef.h>

typedef int (*cmd_fn)(int argc, char *argv[], void *ctx);

struct command {
    const char *name;
    cmd_fn fn;
    const char *help;
};

#define CMD_UNKNOWN (-100)
#define CMD_EMPTY   (-101)

const struct command *cmd_find(const struct command *table, size_t n, const char *name);
int cmd_dispatch(const struct command *table, size_t n, int argc, char *argv[], void *ctx);

#endif
