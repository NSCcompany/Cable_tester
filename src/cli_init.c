#include "cli_init.h"
#include "cli_command.h"

extern uint8_t buf;
EmbeddedCliConfig *config;
EmbeddedCli *cli;

CliCommandBinding LEDS = {"led", "LEDX will turn on and off", false, NULL, led_cli_function};

CliCommandBinding DIAG = {"diag", "LEDX will turn on and off", false, NULL, diag_cli_function};
uint8_t cli_init(void)
{
	config = embeddedCliDefaultConfig();
	if(config == NULL)
	{
		return HAL_ERROR;
	}
	cli = embeddedCliNew(config);
	if(cli == NULL)
	{
		return HAL_ERROR;
	}
	cli->writeChar = writeChar;
	embeddedCliAddBinding(cli, LEDS);
	embeddedCliAddBinding(cli, DIAG);
	HAL_UART_Receive_IT(&huart1,&buf,1);
	return HAL_OK;
}


void writeChar(EmbeddedCli *embeddedCli, char c)
{
    //usart_transmit(&c);
	HAL_UART_Transmit(&huart1,&c,1,1);

}
