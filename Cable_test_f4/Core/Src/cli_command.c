#include "cli_command.h"
struct CLI_PARAM cli_command_param[MAX_NUMBER_OF_CLI_COMMANDS];





void cli_param_init(void)
{
	uint8_t i=0;
	for(i=0;i<MAX_NUMBER_OF_CLI_COMMANDS;i++)
	{
		cli_command_param[i].command_num = -1;
		//cli_command_param[i].p = NULL;
	}
}

void cli_command_init(void)
{
	cli_param_init();
	cli_command_param[0].command_num=0;
	//cli_command_param[0].p = LEDS;

	cli_command_param[1].command_num=1;
	//cli_command_param[1].p = DIAG;

}


void led_cli_function(EmbeddedCli *cli, char *args, void *context)
{
	uint8_t count=0;
	const char *arg1;
	const char *arg2;
	embeddedCliTokenizeArgs(args);
	count = embeddedCliGetTokenCount(args);
	arg1 = embeddedCliGetToken(args,1);
	arg2 = embeddedCliGetToken(args,2);
	if(strcmp(arg1,"1")==0)
	{
		if(strcmp(arg2,"on")==0)
		{
			GPIO_Struct[gpio_index_finder("LED1")].command.set = GPIO_DRIVER_COMMAND_ACTIVE;
		}
		else if(strcmp(arg2,"off")==0)
		{

			GPIO_Struct[gpio_index_finder("LED1")].command.reset =GPIO_DRIVER_COMMAND_ACTIVE;
		}
	}
	else if(strcmp(arg1,"2")==0)
	{
		if(strcmp(arg2,"on")==0)
		{
			GPIO_Struct[gpio_index_finder("LED2")].command.set =GPIO_DRIVER_COMMAND_ACTIVE;


		}
		else if(strcmp(arg2,"off")==0)
		{
			GPIO_Struct[gpio_index_finder("LED2")].command.reset = GPIO_DRIVER_COMMAND_ACTIVE;
		}
	}


}

// diag function 


void diag_cli_function(EmbeddedCli *cli, char *args, void * context)
{

    uint8_t count = 0;
	char buffer[64];
    const char *arg1;
    const char *arg2;
	const char *arg3;
    embeddedCliTokenizeArgs(args);
    count = embeddedCliGetTokenCount(args);
    arg1  = embeddedCliGetToken(args, 1);
    arg2  = embeddedCliGetToken(args, 2);
	arg3  = embeddedCliGetToken(args, 3);

    if (strcmp(arg1, "show") == 0)
    {
        if ( strcmp(arg2, "page") == 0)
		{
            // Declare the external variable 'page' defined in main.c
            extern uint8_t page;   // adjust type if needed (int, uint16_t, etc.)

            snprintf(buffer, sizeof(buffer), "Current page value: %lu\r\n",(unsigned long)page);
            //embeddedCliPrint(cli, buffer);
			// clear the buffer.
		}
  		else if (strcmp(arg2, "enterbut")==0)
   		{
		snprintf(buffer, sizeof(buffer), "enter button current status: %lu\r\n",(unsigned long)flags_b.enter); // correct or not?
        //embeddedCliPrint(cli, buffer);
		//clear buffer.
   		}

   		else if (strcmp(arg2 , "upbut") == 0)
		{
			
			snprintf(buffer, sizeof(buffer), "up button current dtatus:%lu\r\n",(unsigned long)flags_b.up);
			//embeddedCliPrint(cli, buffer);
			//clear buffer.
		}

		else if (strcmp(arg2 , "downbut") == 0)
		{
			snprintf(buffer, sizeof(buffer), "up button current dtatus:%lu\r\n",(unsigned long)flags_b.down);
			//embeddedCliPrint(cli, buffer);
			//clear buffer.	
		}
		else if (strcmp(arg2 , "leftbut") == 0)
		{
			snprintf(buffer , sizeof(buffer), "up button current dtatus:%lu\r\n" ,(unsigned long)flags_b.left);
			//embeddedCliPrint(cli, buffer);
			//clear buffer.

		}
		else if (strcmp(arg2 , "rightbut") == 0)
		{
			snprintf(buffer , sizeof(buffer), "up button current dtatus:%lu\r\n" ,(unsigned long)flags_b.right);
			//embeddedCliPrint(cli, buffer);
			//clear buffer.

		}

}
	else if (strcmp(arg1, "set") == 0)
	{
		if (strcmp(arg2, "page") == 0)
		{
			if (strcmp(arg3, "1") == 0)
			{
				page = MAIN_PAGE;
				//embeddedCliPrint(cli, "page = MAIN_PAGE");
			}
			else if(strcmp(arg3, "2") == 0)
			{
				page = RUN_TEST_PAGE;
				//embeddedCliprint(cli, " page = RUN_TEST_PAGE");
			}
			else if(strcmp(arg3, "3") == 0)
			{
				page = CABLE_SELSECT_PAGE;
				//embeddedCliprint(cli, "page = CABLE_DEFINE_PAGE");
			}
			else if(strcmp(arg3, "4") == 0)
			{
				page = ABOUT_ME_PAGE;
				//embeddedCliprint(cli, " page = ABOUT_ME_PAGE");
			}

		}
		else if (strcmp(arg2, "but") == 0)
		{
			if(strcmp(arg3, "enter") == 0)
			{
				flags_b.enter = 1;
				//embeddedCliprint(cli, " Enter button pushed.");
			}
			else if(strcmp(arg3, "up") == 0)
			{
				flags_b.up = 1;
				//embeddedCliprint(cli , "Up button pushed.");

			}

			else if(strcmp(arg3, "down") == 0)
			{
		
				flags_b.down = 1;
				//embeddedCliprint(cli , "down button pushed.");
			}

		}
}
}





















