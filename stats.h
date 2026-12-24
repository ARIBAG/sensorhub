#ifndef STATS_H
#define STATS_H

int stats_min(const int v[], int n);
int stats_max(const int v[], int n);
double stats_mean(const int v[], int n);
double stats_stddev(const int v[], int n);
int stats_median(const int v[], int n);
void moving_average(const int in[], int out[], int n, int window);
int count_above(const int v[], int n, int threshold);

#endif
