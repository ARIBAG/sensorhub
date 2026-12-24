#include <string.h>
#include "registry.h"

void registry_clear(void)
{
    /* TODO */
}

struct sensor *registry_add(int id, const char *name, enum sensor_kind kind, int min_valid, int max_valid)
{
    return NULL; /* TODO */
}

struct sensor *registry_find(int id)
{
    return NULL; /* TODO */
}

int registry_count(void)
{
    return -1; /* TODO */
}

int registry_count_kind(enum sensor_kind kind)
{
    return -1; /* TODO */
}

const char *sensor_kind_name(enum sensor_kind kind)
{
    return ""; /* TODO */
}

int sensor_update(struct sensor *s, int value)
{
    return -1; /* TODO */
}
