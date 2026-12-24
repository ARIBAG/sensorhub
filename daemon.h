#ifndef DAEMON_H
#define DAEMON_H

/* sensorhubd: sample an IIO sensor periodically and answer clients on a Unix socket. */

#define DAEMON_DEFAULT_SOCKET "/run/sensorhub/sensorhub.sock"

struct daemon_config {
    const char *socket_path;   /* where clients connect */
    const char *iio_base;      /* IIO_DEFAULT_BASE, or a test tree */
    const char *iio_name;      /* device name to look for, e.g. "bme280" */
    unsigned period_ms;        /* sampling period, > 0 */
};

/* Run until SIGTERM or SIGINT. Returns 0 after a clean shutdown, or 1 if the
 * daemon could not start (no such sensor, socket error...). Logs go to stderr. */
int daemon_run(const struct daemon_config *cfg);

/* Parse command-line options, then call daemon_run(). argv[0] is skipped.
 * Returns daemon_run()'s result, 0 for --help, or 2 for a usage error. */
int daemon_main(int argc, char *argv[]);

#endif
