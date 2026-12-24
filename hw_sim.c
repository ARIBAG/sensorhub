#include "hw.h"

static GPIO_TypeDef gpioa_regs;
static GPIO_TypeDef gpiob_regs;

GPIO_TypeDef *const GPIOA = &gpioa_regs;
GPIO_TypeDef *const GPIOB = &gpiob_regs;

static void reset_port(GPIO_TypeDef *p)
{
    p->MODER = 0;
    p->IDR = 0;
    p->ODR = 0;
}

void hw_sim_reset(void)
{
    reset_port(GPIOA);
    reset_port(GPIOB);
}

void hw_sim_set_input(GPIO_TypeDef *port, unsigned pin, int level)
{
    if (level)
        port->IDR |= UINT32_C(1) << pin;
    else
        port->IDR &= ~(UINT32_C(1) << pin);
}
