#define _GNU_SOURCE          /* accept4, MSG_NOSIGNAL: keep this first */
#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/un.h>
#include <unistd.h>
#include "sockserv.h"

/* Suggested design: a fixed table of clients, each with its own input buffer. */
struct client {
    int fd;                    /* -1: free slot */
    size_t len;                /* bytes waiting in buf */
    char buf[SS_LINE_MAX];
};

struct sockserv {
    struct loop *lp;
    int listen_fd;
    int nclients;
    ss_handler handler;
    void *ctx;
    char path[108];            /* sizeof sun_path: kept to unlink() it in ss_destroy */
    struct client clients[SS_MAX_CLIENTS];
};

/* TODO: static void on_client(struct loop *lp, int fd, uint32_t events, void *arg)
 *       recv, split lines, call the handler, send replies, handle EOF / too long */

/* TODO: static void on_accept(struct loop *lp, int fd, uint32_t events, void *arg)
 *       accept4, "ERR busy\n" when full, otherwise take a slot and loop_add_fd(on_client) */

struct sockserv *ss_create(struct loop *lp, const char *path, ss_handler h, void *ctx)
{
    /* TODO: check the path length, deal with an existing file (only sockets may go),
     * socket/bind/listen, loop_add_fd(on_accept). NULL on failure, after cleanup. */
    (void)lp; (void)path; (void)h; (void)ctx;
    return NULL;
}

void ss_destroy(struct sockserv *ss)
{
    /* TODO: drop every client, remove + close the listening fd, unlink the path, free */
    (void)ss;
}

int ss_client_count(const struct sockserv *ss)
{
    (void)ss;
    return 0;
}
