#ifndef SOCKSERV_H
#define SOCKSERV_H

#include <stddef.h>
#include "loop.h"

/* A line-oriented server on a Unix domain socket, driven by the event loop. */

#define SS_MAX_CLIENTS 8
#define SS_LINE_MAX    256   /* longest request line, including its '\n' */

/* What the handler returns after filling `reply`. */
enum { SS_KEEP = 0, SS_CLOSE = 1 };

/* Called once per request line, without its "\n" (or "\r\n"). Write the reply,
 * without a newline, into `reply` (capacity `cap`); the server sends it followed by "\n". */
typedef int (*ss_handler)(const char *line, char *reply, size_t cap, void *ctx);

struct sockserv;

struct sockserv *ss_create(struct loop *lp, const char *path, ss_handler h, void *ctx);
void ss_destroy(struct sockserv *ss);             /* NULL is allowed */
int ss_client_count(const struct sockserv *ss);

#endif
