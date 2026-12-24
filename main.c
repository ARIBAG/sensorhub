#include <stdio.h>
#include "convert.h"

int main(void)
{
    int raw;

    printf("SensorHub boot\n");
    while (scanf("%d", &raw) == 1) {
        int mv = adc_to_mv(raw);
        printf("raw=%4d mv=%4d\n", raw, mv);
        /* TODO: also print the temperature (e.g. 23.5 C) and its class */
    }
    return 0;
}
