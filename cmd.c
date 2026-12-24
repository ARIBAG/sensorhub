#include "cmd.h"
#include "shell.h"

const struct command *cmd_find(const struct command *table, size_t n, const char *name)
{
    return NULL; /* TODO */
}

int cmd_dispatch(const struct command *table, size_t n, int argc, char *argv[], void *ctx)
{
    return 0; /* TODO */
}
