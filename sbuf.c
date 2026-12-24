#include <stdlib.h>
#include "sbuf.h"

struct sample_buf {
    int todo; /* TODO: your representation */
};

struct sample_buf *sbuf_create(size_t initial_capacity)
{
    return NULL; /* TODO */
}

void sbuf_destroy(struct sample_buf *b)
{
    /* TODO */
}

int sbuf_push(struct sample_buf *b, struct sample s)
{
    return 0; /* TODO */
}

size_t sbuf_len(const struct sample_buf *b)
{
    return 999; /* TODO */
}

size_t sbuf_capacity(const struct sample_buf *b)
{
    return 999; /* TODO */
}

const struct sample *sbuf_get(const struct sample_buf *b, size_t i)
{
    return NULL; /* TODO */
}

const struct sample *sbuf_data(const struct sample_buf *b)
{
    return NULL; /* TODO */
}

void sbuf_clear(struct sample_buf *b)
{
    /* TODO */
}

size_t sbuf_remove_before(struct sample_buf *b, long t)
{
    return 999; /* TODO */
}
