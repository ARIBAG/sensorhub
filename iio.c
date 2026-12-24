#define _GNU_SOURCE
#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include "iio.h"

/* Suggested helper: read a small sysfs file into buf and strip the trailing newline. */
static int read_text(const char *path, char *buf, size_t cap)
{
    /* TODO: fopen, fread at most cap - 1 bytes, NUL-terminate, strip trailing whitespace */
    (void)path; (void)buf; (void)cap;
    return -1;
}

int iio_find_device(const char *base, const char *name, char *out, size_t cap)
{
    /* TODO: opendir/readdir, keep only "iio:device<digits>", compare <entry>/name, keep the
     * lowest matching number, snprintf the result into out (check for truncation) */
    (void)base; (void)name; (void)out; (void)cap;
    (void)read_text;
    return -1;
}

int iio_read_long(const char *devdir, const char *attr, long *value)
{
    /* TODO: build "<devdir>/<attr>", read_text, strtol with full error checking */
    (void)devdir; (void)attr; (void)value;
    return -1;
}

int iio_parse_kpa(const char *text, long *pa)
{
    /* TODO: digits [ '.' digits ], 3 decimals kept, whitespace around allowed, no overflow */
    (void)text; (void)pa;
    return -1;
}

int iio_read(const char *devdir, struct iio_reading *r)
{
    /* TODO: memset, check devdir is a directory, then the three channels:
     * missing file -> has_x = 0, garbage -> -1 */
    (void)devdir;
    memset(r, 0, sizeof *r);
    return -1;
}
