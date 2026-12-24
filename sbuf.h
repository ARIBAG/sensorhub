#ifndef SBUF_H
#define SBUF_H

#include <stddef.h>

struct sample {
    long t;
    int value;
};

struct sample_buf;   /* opaque: defined in sbuf.c */

struct sample_buf *sbuf_create(size_t initial_capacity);
void sbuf_destroy(struct sample_buf *b);
int sbuf_push(struct sample_buf *b, struct sample s);
size_t sbuf_len(const struct sample_buf *b);
size_t sbuf_capacity(const struct sample_buf *b);
const struct sample *sbuf_get(const struct sample_buf *b, size_t i);
const struct sample *sbuf_data(const struct sample_buf *b);
void sbuf_clear(struct sample_buf *b);
size_t sbuf_remove_before(struct sample_buf *b, long t);

#endif
