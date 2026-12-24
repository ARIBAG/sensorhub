#ifndef CONVERT_H
#define CONVERT_H

/* Temperature classes returned by classify_temp() */
#define TEMP_COLD   0
#define TEMP_NORMAL 1
#define TEMP_WARM   2
#define TEMP_ALARM  3

int adc_to_mv(int raw);
int mv_to_decicelsius(int mv);
int classify_temp(int dc);
int dc_to_df(int dc);
int median3(int a, int b, int c);
int count_digits(int n);

#endif
