#include "gpio_driver.h"




GPIO_DriverTypeDef *GPIO_Struct;

uint8_t i = 0;






int gpio_driver_init(void)
{


	pass_config();

	return GPIO_DRIVER_NO_ERROR;
}


void gpio_driver_task_function(GPIO_DriverTypeDef *gpio)
{
	for (i=0;i<GPIO_NUMBER;i++)
	{

		if ( gpio[i].stat.lock == LOCKED)
		{
			gpio[i].command.set    = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.reset  = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.toggle = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.read   = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].flag.err = GPIO_DRIVER_PIN_LOCKED_ERROR;
			gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_ERROR;
		}
		if(gpio[i].stat.privilaged==RESTRICTED)
		{
			gpio[i].command.set    = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.reset  = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.toggle = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].command.read   = GPIO_DRIVER_COMMAND_DEACTIVE;
			gpio[i].flag.err = GPIO_DRIVER_PIN_INVALID_ACCESS_ERROR;
			gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_ERROR;
		}


		 if ((gpio[i].command.set == GPIO_DRIVER_COMMAND_ACTIVE))
		{
		   if(gpio[i].info.direction == DIR_OUTPUT)
		   {
			   gpio[i].stat.lock = LOCKED;        //Pin is in use.
			   gpio[i].command.set = GPIO_DRIVER_COMMAND_DEACTIVE;          // clear flag.
			   gpio_set(i);
			   gpio[i].stat.value =  GPIO_SET;  //set the pin value.
			   gpio[i].flag.err = GPIO_DRIVER_NO_ERROR;
			   gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
			   gpio[i].stat.lock = RELEASED; // Pin is free now.
		   }
		   else if(gpio[i].info.direction == DIR_INPUT)
		   {
			   gpio[i].command.set = GPIO_DRIVER_COMMAND_DEACTIVE ;
			   gpio[i].flag.err = GPIO_DRIVER_PIN_DIRECTION_ERROR;
			   gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_ERROR;
		   }
		}

		 if((gpio[i].command.reset == GPIO_DRIVER_COMMAND_ACTIVE))
		 {
			 if(gpio[i].info.direction == DIR_OUTPUT)
			 {
					gpio[i].stat.lock = LOCKED;     //pin is in use.
					gpio[i].command.reset = 0;     // clear flag.
					gpio_reset(i);
					gpio[i].stat.value = GPIO_RESET;
					gpio[i].flag.err = GPIO_DRIVER_NO_ERROR;
					gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
					gpio[i].stat.lock = RELEASED;
			 }
			 else if(gpio[i].info.direction == DIR_INPUT)
			 {
				 gpio[i].command.reset = GPIO_DRIVER_COMMAND_DEACTIVE;
				 gpio[i].flag.err = GPIO_DRIVER_PIN_DIRECTION_ERROR;
				 gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_ERROR;
			 }
		 }

		 if((gpio[i].command.toggle == GPIO_DRIVER_COMMAND_ACTIVE))
		{
			 if(gpio[i].info.direction == DIR_OUTPUT)
			 {
					gpio[i].stat.lock = LOCKED;
					gpio[i].command.toggle = 0;    // clear flag.
					gpio_toggle(i);
			        gpio[i].stat.value = !(gpio[i].stat.value);
					gpio[i].flag.err = GPIO_DRIVER_NO_ERROR;
					gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
			        gpio[i].stat.lock = RELEASED;
			 }
			 else if(gpio[i].info.direction == DIR_INPUT)
			{
				 gpio[i].command.toggle = GPIO_DRIVER_COMMAND_DEACTIVE;
				 gpio[i].flag.err = GPIO_DRIVER_PIN_DIRECTION_ERROR;
				 gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_ERROR;

		    }

		}
		 if (gpio[i].command.read ==  GPIO_DRIVER_COMMAND_ACTIVE)
		{
		gpio[i].stat.lock = LOCKED;
		gpio[i].command.read= GPIO_DRIVER_COMMAND_DEACTIVE;      //clear flag.
		gpio[i].stat.value = gpio_read(i);
		gpio[i].flag.err = GPIO_DRIVER_NO_ERROR;
		gpio[i].flag.status = GPIO_DRIVER_FLAG_STATUS_READY;
		gpio[i].stat.lock = RELEASED;
		}
	}
}




















