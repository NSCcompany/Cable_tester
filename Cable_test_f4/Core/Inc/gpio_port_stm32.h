#ifndef __STM32_PORT_H_
#define __STM32_PORT_H_

#include "stm32f405rgtx_gpio_map.h"
#include "gpio_driver.h"
#include "main.h"

uint8_t pass_config(void);
uint8_t gpio_set(uint16_t gpio_index);
uint8_t gpio_reset(uint16_t gpio_index);
uint8_t gpio_toggle(uint16_t gpio_index);
uint8_t gpio_read(uint16_t gpio_index);
#endif


