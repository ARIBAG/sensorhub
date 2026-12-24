#ifndef GPIO_H
#define GPIO_H

#include "hw.h"

enum gpio_mode {
    GPIO_MODE_INPUT = 0,
    GPIO_MODE_OUTPUT = 1,
    GPIO_MODE_ALT = 2,
    GPIO_MODE_ANALOG = 3
};

void gpio_set_mode(GPIO_TypeDef *port, unsigned pin, enum gpio_mode mode);
enum gpio_mode gpio_get_mode(const GPIO_TypeDef *port, unsigned pin);
void gpio_write(GPIO_TypeDef *port, unsigned pin, int level);
void gpio_toggle(GPIO_TypeDef *port, unsigned pin);
int gpio_read(const GPIO_TypeDef *port, unsigned pin);
int gpio_output_state(const GPIO_TypeDef *port, unsigned pin);

#endif
