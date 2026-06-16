#ifndef __GPIO_DRIVER_H
#define __GPIO_DRIVER_H
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
//#include <main.h>
#include "stm32_port.h"






#define ERR_NO 0
#define ERR_PIN_DIRECTION 1
#define ERR_HAL 2
#define ERR_INVALID_ACCESS 3



typedef enum
{
	GPIO_RESET=0,
	GPIO_SET=1,
	GPIO_DEFUALT_VAL = GPIO_RESET
}GPIO_VAL;

typedef enum
{
	DIR_INPUT,
	DIR_OUTPUT,
	DIR_ALTERNATIVE,
	DIR_POWER,
	DIR_DEFAULT = DIR_INPUT
}GPIO_DIRECTION;


typedef enum       //GPIO modes.
{
	ANALOG_MODE,
	DIGITAL_MODE,
	DEFAULT_MODE = ANALOG_MODE
}GPIO_MODER;




#define STAT_FREE 0
#define STAT_BUSY 1
#define STAT_ERROR 2


typedef enum    //GPIO speed mode.
{
	SPEED_LOW,
	SPEED_MID,
	SPEED_HIGH,
	SPEED_VERY_HIGH,
	SPEED_DEFAULT
}GPIO_SPEED;


typedef enum      //GPIO internal Pull up/down
{
	PULL_UP,
	PULL_DOWN,
	PULL_NOPULL,
	PULL_DEAFULT = PULL_NOPULL
}GPIO_PULL;


typedef enum    //pin status.
{
RELEASED,
LOCKED

}LOCK_STAT;


typedef enum     //Access to pin status.
{
ANY,
RESTRICTED,
CONDITIONED
}ACCESS;



typedef struct
{
	uint8_t set:1;
	uint8_t reset:1;
	uint8_t toggle:1;
	uint8_t read:1;
	uint8_t reserved:4;
}command;

typedef struct
{
	uint8_t index;
	uint8_t direction:1;  //must be 2 bits
	uint8_t mode:2;
	uint8_t pull:2;
	uint8_t speed:2;
	uint8_t alternative:1;

	char description [128];
}info;

typedef struct
{
	uint8_t lock:1;
	uint8_t value:1;
	uint8_t privilaged:2;
	uint8_t reserved:4;

}stat;



typedef struct
{
	uint8_t reserved;
}reserved;




typedef struct
{
	 command command;
	 stat stat;
	 info info;
	 reserved reserved;
}GPIO_DriverTypeDef;


extern GPIO_DriverTypeDef *GPIO_Struct;

int gpio_driver_init(void);

void gpio_driver_task_function(GPIO_DriverTypeDef *gpio);




extern GPIO_DriverTypeDef *GPIO_Struct;






#endif

