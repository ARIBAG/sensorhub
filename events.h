#ifndef EVENTS_H
#define EVENTS_H

#include <stddef.h>

struct event {
    int code;
    long t;
    struct event *next;
};

struct event *ev_push(struct event *head, int code, long t);
size_t ev_count(const struct event *head);
size_t ev_count_code(const struct event *head, int code);
struct event *ev_remove_code(struct event *head, int code, size_t *removed);
void ev_free_all(struct event *head);

#endif
