#ifndef RINGBUF_H
#define RINGBUF_H

#define RB_CAPACITY 8

void rb_reset(void);
int rb_push(int sample);
int rb_pop(int *out);
int rb_count(void);
int rb_latest(int *out);
int rb_copy(int *dest, int max);

#endif
