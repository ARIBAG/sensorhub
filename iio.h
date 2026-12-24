#ifndef IIO_H
#define IIO_H

#include <stddef.h>

/* Read sensors through the Linux Industrial I/O (IIO) sysfs interface. */

#define IIO_DEFAULT_BASE "/sys/bus/iio/devices"

struct iio_reading {
    int has_temp, has_pressure, has_humidity;
    long temp_mc;        /* milli-degrees Celsius   from in_temp_input */
    long pressure_pa;    /* pascals                 from in_pressure_input (kPa, may have decimals) */
    long humidity_mpct;  /* milli-percent RH        from in_humidityrelative_input */
};

/* Find the device under `base` whose `name` file holds `name` (e.g. "bme280") and write
 * its directory ("<base>/iio:deviceN") into `out`. With several matches, the lowest N wins.
 * Returns 0, or -1 if none matches or `out` is too small. */
int iio_find_device(const char *base, const char *name, char *out, size_t cap);

/* Read one integer attribute of a device, e.g. "in_temp_input". Returns 0 or -1. */
int iio_read_long(const char *devdir, const char *attr, long *value);

/* Parse a kPa value such as "100.977265625\n" into pascals (100977), without floating point.
 * Extra decimals are truncated. Returns 0 or -1. */
int iio_parse_kpa(const char *text, long *pa);

/* Read every channel the device has. Returns how many were read (0..3),
 * or -1 if the device directory is missing or an attribute holds garbage. */
int iio_read(const char *devdir, struct iio_reading *r);

#endif
