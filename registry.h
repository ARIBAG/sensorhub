#ifndef REGISTRY_H
#define REGISTRY_H

enum sensor_kind { SENSOR_TEMP, SENSOR_HUMIDITY, SENSOR_PRESSURE, SENSOR_KIND_COUNT };

struct sensor {
    int id;
    char name[16];
    enum sensor_kind kind;
    int min_valid;
    int max_valid;
    int last;
    int has_value;
};

#define REGISTRY_MAX 8

void registry_clear(void);
struct sensor *registry_add(int id, const char *name, enum sensor_kind kind, int min_valid, int max_valid);
struct sensor *registry_find(int id);
int registry_count(void);
int registry_count_kind(enum sensor_kind kind);
const char *sensor_kind_name(enum sensor_kind kind);
int sensor_update(struct sensor *s, int value);

#endif
