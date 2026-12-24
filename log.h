#ifndef LOG_H
#define LOG_H

#include <stddef.h>

enum log_level { LOG_ERROR = 0, LOG_WARN, LOG_INFO, LOG_DEBUG };

void log_set_level(enum log_level lvl);
enum log_level log_get_level(void);
int log_enabled(enum log_level lvl);
int log_format(char *buf, size_t n, enum log_level lvl,
               const char *file, int line, const char *msg);

#define LOG_FMT(buf, n, lvl, msg) log_format((buf), (n), (lvl), __FILE__, __LINE__, (msg))

#endif
