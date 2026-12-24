#include <stdlib.h>
#include "events.h"

struct event *ev_push(struct event *head, int code, long t)
{
    return head; /* TODO */
}

size_t ev_count(const struct event *head)
{
    return 999; /* TODO */
}

size_t ev_count_code(const struct event *head, int code)
{
    return 999; /* TODO */
}

struct event *ev_remove_code(struct event *head, int code, size_t *removed)
{
    *removed = 999; /* TODO */
    return head;
}

void ev_free_all(struct event *head)
{
    /* TODO */
}
