#ifndef __STM32F405RGTX_H_
#define __STM32F405RGTX_H_
#include <stdint.h>
#include "stm32f4xx_hal.h"

#define GPIO_NUMBER 64
#define POWER_PINS 12
#define I2C_PINS 2
#define SPI_PINS 4
#define USART_PINS 2
#define DIGITAL_OUTPUT_PINS 10
#define DIGITAL_INPUT_PINS 14
#define GPIO_PINS 13
#define MAX_CHAR_LENGHT 64

extern const GPIO_TypeDef*  pin_port[GPIO_NUMBER];

extern const uint16_t pin_mask[GPIO_NUMBER];


extern const uint8_t power_pin_index[POWER_PINS];
extern const uint8_t i2c_pin_index[I2C_PINS];
extern const uint8_t spi_pin_index[SPI_PINS];
extern const uint8_t usart_pin_index[USART_PINS];
extern const uint8_t digital_output_pin_index[DIGITAL_OUTPUT_PINS];
extern const uint8_t digital_input_pin_index[DIGITAL_INPUT_PINS];
extern const uint8_t gpio_pin_index[GPIO_PINS];

extern const char  io_discript[MAX_CHAR_LENGHT][GPIO_NUMBER];

#endif

