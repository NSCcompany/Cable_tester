#include "gpio_driver.h"




GPIO_DriverTypeDef *GPIO_Struct;

uint8_t i = 0;






int gpio_driver_init(void)
{


	pass_config();



	return HAL_OK;
}


void gpio_driver_task_function(GPIO_DriverTypeDef *gpio)
{
	for (i=0;i<GPIO_NUMBER;i++)
	{
		if ((gpio[i].command.set == 1) && (gpio[i].info.direction == DIR_OUTPUT))
		{
		   gpio[i].stat.lock = LOCKED;        //Pin is in use.
		   gpio[i].command.set = 0;          // clear flag.
		   gpio_set(i);
		   gpio[i].stat.value =  GPIO_SET;  //set the pin value.
		   gpio[i].stat.lock = RELEASED; // Pin is free now.
		}
		else if((gpio[i].command.reset ==1) && (gpio[i].info.direction == DIR_OUTPUT))
		{
		gpio[i].stat.lock = LOCKED;     //pin is in use.
		gpio[i].command.reset = 0;     // clear flag.
		gpio_reset(i);
		gpio[i].stat.value = GPIO_RESET;
		gpio[i].stat.lock = RELEASED;

		}
		else if((gpio[i].command.toggle ==1) && (gpio[i].info.direction == DIR_OUTPUT))
		{
		gpio[i].stat.lock = LOCKED;
		gpio[i].command.toggle = 0;    // clear flag.
		gpio_toggle(i);
        gpio[i].stat.value = !(gpio[i].stat.value);
        gpio[i].stat.lock = RELEASED;
		}
		else if (gpio[i].command.read ==1  && gpio[i].stat.lock==RELEASED && gpio[i].stat.privilaged==ANY)
		{
		gpio[i].stat.lock = LOCKED;
		gpio[i].command.read=0;      //clear flag.
		gpio[i].stat.value = HAL_GPIO_ReadPin(pin_port[i], pin_mask[i]);
		gpio[i].stat.lock = RELEASED;
		}
	}
}




















