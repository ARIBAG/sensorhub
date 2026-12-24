#ifndef LOOP_H
#define LOOP_H

#include <stdint.h>

/* A tiny single-threaded event loop built on epoll(7), timerfd(2) and signalfd(2). */

#define LOOP_MAX_WATCHES 32

struct loop;

/* `fd` is readable (or hung up). `events` is the epoll mask (EPOLLIN, EPOLLHUP, ...). */
typedef void (*loop_fd_cb)(struct loop *lp, int fd, uint32_t events, void *arg);
/* A periodic timer fired. `expirations` >= 1: ticks missed while busy are counted, not lost. */
typedef void (*loop_timer_cb)(struct loop *lp, uint64_t expirations, void *arg);
/* Signal `signo` was received. */
typedef void (*loop_signal_cb)(struct loop *lp, int signo, void *arg);

struct loop *loop_create(void);
void loop_destroy(struct loop *lp);               /* NULL is allowed */

int loop_add_fd(struct loop *lp, int fd, loop_fd_cb cb, void *arg);          /* 0 or -1 */
int loop_remove_fd(struct loop *lp, int fd);                                  /* 0 or -1 */
int loop_add_timer(struct loop *lp, unsigned period_ms, loop_timer_cb cb, void *arg); /* timer fd or -1 */
int loop_add_signal(struct loop *lp, int signo, loop_signal_cb cb, void *arg);       /* signalfd or -1 */

int loop_run_once(struct loop *lp, int timeout_ms); /* callbacks run, or -1 on error */
int loop_run(struct loop *lp);                      /* until loop_stop(): 0, or -1 on error */
void loop_stop(struct loop *lp);
int loop_watch_count(const struct loop *lp);

#endif
