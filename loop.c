#define _GNU_SOURCE          /* epoll, timerfd and signalfd are Linux APIs: keep this first */
#include <errno.h>
#include <signal.h>
#include <stdlib.h>
#include <string.h>
#include <sys/epoll.h>
#include <sys/signalfd.h>
#include <sys/timerfd.h>
#include <unistd.h>
#include "loop.h"

/* Suggested design: a fixed table of "watches", one per fd. No malloc per watch. */
enum watch_kind { W_FREE = 0, W_FD, W_TIMER, W_SIGNAL };

struct watch {
    enum watch_kind kind;
    int fd;
    void *arg;
    loop_fd_cb on_fd;          /* only the one matching `kind` is used */
    loop_timer_cb on_timer;
    loop_signal_cb on_signal;
};

struct loop {
    int epfd;                  /* from epoll_create1(EPOLL_CLOEXEC) */
    int running;               /* loop_run() continues while this is 1 */
    int count;                 /* watches in use */
    struct watch w[LOOP_MAX_WATCHES];
};

struct loop *loop_create(void)
{
    /* TODO: calloc, epoll_create1(EPOLL_CLOEXEC), clean up on failure */
    return NULL;
}

void loop_destroy(struct loop *lp)
{
    /* TODO: close timer/signal fds the loop created, close epfd, free. NULL is allowed. */
    (void)lp;
}

int loop_add_fd(struct loop *lp, int fd, loop_fd_cb cb, void *arg)
{
    /* TODO: refuse bad fd / NULL cb / duplicates / full table, then EPOLL_CTL_ADD with EPOLLIN */
    (void)lp; (void)fd; (void)cb; (void)arg;
    return -1;
}

int loop_remove_fd(struct loop *lp, int fd)
{
    /* TODO: EPOLL_CTL_DEL, close the fd if the loop owns it, free the slot */
    (void)lp; (void)fd;
    return -1;
}

int loop_add_timer(struct loop *lp, unsigned period_ms, loop_timer_cb cb, void *arg)
{
    /* TODO: timerfd_create + timerfd_settime (it_value = it_interval = period), then watch it */
    (void)lp; (void)period_ms; (void)cb; (void)arg;
    return -1;
}

int loop_add_signal(struct loop *lp, int signo, loop_signal_cb cb, void *arg)
{
    /* TODO: sigemptyset/sigaddset, sigprocmask(SIG_BLOCK), signalfd, then watch it */
    (void)lp; (void)signo; (void)cb; (void)arg;
    return -1;
}

int loop_run_once(struct loop *lp, int timeout_ms)
{
    /* TODO: epoll_wait, then for each event: look the watch up again, read timer/signal
     * fds, call the callback. Return the number of callbacks run. EINTR -> 0. */
    (void)lp; (void)timeout_ms;
    return -1;
}

int loop_run(struct loop *lp)
{
    /* TODO: running = 1; call loop_run_once(lp, -1) while running */
    (void)lp;
    return -1;
}

void loop_stop(struct loop *lp)
{
    (void)lp;
}

int loop_watch_count(const struct loop *lp)
{
    (void)lp;
    return 0;
}
