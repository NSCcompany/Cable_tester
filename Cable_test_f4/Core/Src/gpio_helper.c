#include "gpio_helper.h"




 uint16_t gpio_index_finder( char *c)
{
	uint16_t i=0;

	for(i=0 ; i<GPIO_NUMBER ; i++)
	{
	  if(strcmp(c,io_discript[i]) == 0)
        {
            return i;
        }
	}
}
