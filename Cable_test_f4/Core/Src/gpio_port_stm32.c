#include <gpio_port_stm32.h>

uint8_t pass_config(void)
{
	uint8_t i=0;
	MX_GPIO_Init();
	GPIO_Struct = (GPIO_DriverTypeDef *)malloc(sizeof(GPIO_DriverTypeDef) * GPIO_NUMBER);
	for(i=0;i<POWER_PINS;i++)
	{
		GPIO_Struct[power_pin_index[i]].info.index=power_pin_index[i];
		GPIO_Struct[power_pin_index[i]].info.direction= DIR_POWER;
		GPIO_Struct[power_pin_index[i]].info.mode = ANALOG_MODE;
		GPIO_Struct[power_pin_index[i]].info.alternative = 0;
		GPIO_Struct[power_pin_index[i]].info.pull = PULL_DEAFULT;
		GPIO_Struct[power_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[power_pin_index[i]].info.description,io_discript[power_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[power_pin_index[i]].stat.lock = LOCKED;
		GPIO_Struct[power_pin_index[i]].stat.privilaged = RESTRICTED;
	}


	/* Set GPIO mode based on driver direction and mode */

	for(i=0;i<I2C_PINS;i++)
	{
		GPIO_Struct[i2c_pin_index[i]].info.index = i2c_pin_index[i];
		GPIO_Struct[i2c_pin_index[i]].info.direction= DIR_ALTERNATIVE;
		GPIO_Struct[i2c_pin_index[i]].info.mode = DIGITAL_MODE;
		GPIO_Struct[i2c_pin_index[i]].info.alternative = 1;
		GPIO_Struct[i2c_pin_index[i]].info.pull = PULL_UP;
		GPIO_Struct[i2c_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[i2c_pin_index[i]].info.description,io_discript[i2c_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[i2c_pin_index[i]].stat.lock = LOCKED;   		 		 //device is in use
		GPIO_Struct[i2c_pin_index[i]].stat.privilaged = RESTRICTED; 	    //no permission.
	}


	for(i=0;i<SPI_PINS;i++)
	{
		GPIO_Struct[spi_pin_index[i]].info.index = spi_pin_index[i];
		GPIO_Struct[spi_pin_index[i]].info.direction= DIR_ALTERNATIVE;
		GPIO_Struct[spi_pin_index[i]].info.mode = DIGITAL_MODE;
		GPIO_Struct[spi_pin_index[i]].info.alternative = 1;
		GPIO_Struct[spi_pin_index[i]].info.pull = PULL_DEAFULT;
		GPIO_Struct[spi_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[spi_pin_index[i]].info.description,io_discript[spi_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[spi_pin_index[i]].stat.lock = LOCKED;            // pin is inuse.
		GPIO_Struct[spi_pin_index[i]].stat.privilaged = RESTRICTED; //no permission.
	}

	for(i=0;i<USART_PINS;i++)
	{
		GPIO_Struct[usart_pin_index[i]].info.index = usart_pin_index[i];
		GPIO_Struct[usart_pin_index[i]].info.direction= DIR_ALTERNATIVE;
		GPIO_Struct[usart_pin_index[i]].info.mode = DIGITAL_MODE;
		GPIO_Struct[usart_pin_index[i]].info.alternative = 1;
		GPIO_Struct[usart_pin_index[i]].info.pull = PULL_DEAFULT;
		GPIO_Struct[usart_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[usart_pin_index[i]].info.description,io_discript[usart_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[usart_pin_index[i]].stat.lock = LOCKED;
		GPIO_Struct[usart_pin_index[i]].stat.privilaged = RESTRICTED;
	}

	for(i=0;i<DIGITAL_OUTPUT_PINS;i++)
	{
		GPIO_Struct[digital_output_pin_index[i]].info.index = digital_output_pin_index[i];
		GPIO_Struct[digital_output_pin_index[i]].info.direction= DIR_OUTPUT;
		GPIO_Struct[digital_output_pin_index[i]].info.mode = DIGITAL_MODE;
		GPIO_Struct[digital_output_pin_index[i]].info.alternative = 1;
		GPIO_Struct[digital_output_pin_index[i]].info.pull = PULL_NOPULL;
		GPIO_Struct[digital_output_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[digital_output_pin_index[i]].info.description,io_discript[digital_output_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[digital_output_pin_index[i]].stat.lock = RELEASED;
		GPIO_Struct[digital_output_pin_index[i]].stat.privilaged = ANY;//It should be CONDITIONED and there should be logic for that. good luck Ahsan!
	}

	for(i=0;i<DIGITAL_INPUT_PINS;i++)
	{
		/*Both buttons and wire test pins are luckily pulled down and we need them this way */
		GPIO_Struct[digital_input_pin_index[i]].info.index = digital_input_pin_index[i];
		GPIO_Struct[digital_input_pin_index[i]].info.direction= DIR_INPUT;
		GPIO_Struct[digital_input_pin_index[i]].info.mode = DIGITAL_MODE;
		GPIO_Struct[digital_input_pin_index[i]].info.alternative = 1;
		GPIO_Struct[digital_input_pin_index[i]].info.pull = PULL_DOWN;
		GPIO_Struct[digital_input_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[digital_input_pin_index[i]].info.description,io_discript[digital_input_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[digital_input_pin_index[i]].stat.lock = RELEASED;
		GPIO_Struct[digital_input_pin_index[i]].stat.privilaged = ANY;
	}

	for(i=0;i<GPIO_PINS;i++)
	{
		GPIO_Struct[gpio_pin_index[i]].info.index = gpio_pin_index[i];
		GPIO_Struct[gpio_pin_index[i]].info.direction= DIR_DEFAULT;
		GPIO_Struct[gpio_pin_index[i]].info.mode = DEFAULT_MODE;
		GPIO_Struct[gpio_pin_index[i]].info.alternative = 1;
		GPIO_Struct[gpio_pin_index[i]].info.pull = PULL_DEAFULT;
		GPIO_Struct[gpio_pin_index[i]].stat.value = GPIO_DEFUALT_VAL;
		strcpy(GPIO_Struct[gpio_pin_index[i]].info.description,io_discript[gpio_pin_index[i]]);
		GPIO_Struct[power_pin_index[i]].flag.err = GPIO_DRIVER_NO_ERROR;
		GPIO_Struct[power_pin_index[i]].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		GPIO_Struct[gpio_pin_index[i]].stat.lock = RELEASED;
		GPIO_Struct[gpio_pin_index[i]].stat.privilaged = ANY;
	}


	return HAL_OK;
}


uint8_t gpio_set(uint16_t gpio_index)
{
	 HAL_GPIO_WritePin(pin_port[gpio_index], pin_mask[gpio_index], GPIO_PIN_SET);
	 return 0;
}

uint8_t gpio_reset(uint16_t gpio_index)
{
	 HAL_GPIO_WritePin(pin_port[gpio_index], pin_mask[gpio_index], GPIO_PIN_RESET);
	 return 0;

}

uint8_t gpio_toggle(uint16_t gpio_index)
{
	 HAL_GPIO_TogglePin(pin_port[gpio_index], pin_mask[gpio_index]);
     return 0;

}

uint8_t gpio_read(uint16_t gpio_index)
{
	return 	HAL_GPIO_ReadPin(pin_port[gpio_index], pin_mask[gpio_index]);
;
}

