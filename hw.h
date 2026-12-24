#ifndef HW_H
#define HW_H

#include <stdint.h>

typedef struct {
    volatile uint32_t MODER;
    volatile uint32_t IDR;
    volatile uint32_t ODR;
} GPIO_TypeDef;

extern GPIO_TypeDef *const GPIOA;
extern GPIO_TypeDef *const GPIOB;

/* simulation helpers: on a real chip these don't exist */
void hw_sim_reset(void);
void hw_sim_set_input(GPIO_TypeDef *port, unsigned pin, int level);

#endif
