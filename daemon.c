#define _GNU_SOURCE          /* getopt_long: keep this first */
#include <errno.h>
#include <getopt.h>
#include <limits.h>
#include <signal.h>
#include <stdio.h>
#include <string.h>
#include "daemon.h"
#include "iio.h"
#include "loop.h"
#include "ringbuf.h"
#include "shell.h"
#include "sockserv.h"
#include "stats.h"

#define VERSION "sensorhubd v1"

/* Everything the callbacks need, passed as their `arg` / `ctx`. */
struct daemon {
    struct loop *lp;
    struct sockserv *ss;
    char devdir[PATH_MAX];
    long samples, errors;
};

/* TODO: static void fmt_milli(char *buf, size_t cap, long milli, int decimals)  23450 -> "23.45" */
/* TODO: static int handle(const char *line, char *reply, size_t cap, void *ctx)  the protocol   */
/* TODO: static void on_tick(struct loop *lp, uint64_t expirations, void *arg)    sample          */
/* TODO: static void on_signal(struct loop *lp, int signo, void *arg)             loop_stop       */

int daemon_run(const struct daemon_config *cfg)
{
    /* TODO: find the device, create loop + signals + timer + server, run, clean up */
    (void)cfg;
    return 1;
}

int daemon_main(int argc, char *argv[])
{
    /* TODO: getopt_long with --socket --iio-base --sensor --period --help (optind = 0 first) */
    (void)argc; (void)argv;
    return 2;
}
