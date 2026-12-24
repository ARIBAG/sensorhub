#include "gpio.h"

void gpio_set_mode(GPIO_TypeDef *port, unsigned pin, enum gpio_mode mode)
{
    /* TODO */
}

enum gpio_mode gpio_get_mode(const GPIO_TypeDef *port, unsigned pin)
{
    return GPIO_MODE_ANALOG; /* TODO */
}

void gpio_write(GPIO_TypeDef *port, unsigned pin, int level)
{
    /* TODO */
}

void gpio_toggle(GPIO_TypeDef *port, unsigned pin)
{
    /* TODO */
}

int gpio_read(const GPIO_TypeDef *port, unsigned pin)
{
    return -1; /* TODO */
}

int gpio_output_state(const GPIO_TypeDef *port, unsigned pin)
{
    return -1; /* TODO */
}
