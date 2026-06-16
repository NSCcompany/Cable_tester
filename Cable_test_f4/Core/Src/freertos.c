/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "cli_command.h"
#include "gpio_driver.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */
osThreadId clitaskkHandle;
osThreadId gpioDriverHandle;
osThreadId cableTestHandle;
uint8_t buf=0;
uint8_t recflag=0;
uint8_t lcd_buffer_m[64];
uint32_t counter=0;
/* USER CODE END Variables */
osThreadId defaultTaskHandle;

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */
void cli_task(void const * argument);
void gpio_driver_task(void const * argument);
void cable_test_task(void const * argument);
void writeChar(EmbeddedCli *embeddedCli, char c);
/* USER CODE END FunctionPrototypes */

void StartDefaultTask(void const * argument);

void MX_FREERTOS_Init(void); /* (MISRA C 2004 rule 8.1) */

/* GetIdleTaskMemory prototype (linked to static allocation support) */
void vApplicationGetIdleTaskMemory( StaticTask_t **ppxIdleTaskTCBBuffer, StackType_t **ppxIdleTaskStackBuffer, uint32_t *pulIdleTaskStackSize );

/* USER CODE BEGIN GET_IDLE_TASK_MEMORY */
static StaticTask_t xIdleTaskTCBBuffer;
static StackType_t xIdleStack[configMINIMAL_STACK_SIZE];

void vApplicationGetIdleTaskMemory( StaticTask_t **ppxIdleTaskTCBBuffer, StackType_t **ppxIdleTaskStackBuffer, uint32_t *pulIdleTaskStackSize )
{
  *ppxIdleTaskTCBBuffer = &xIdleTaskTCBBuffer;
  *ppxIdleTaskStackBuffer = &xIdleStack[0];
  *pulIdleTaskStackSize = configMINIMAL_STACK_SIZE;
  /* place for user code */
}
/* USER CODE END GET_IDLE_TASK_MEMORY */

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void MX_FREERTOS_Init(void) {
  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* definition and creation of defaultTask */
  osThreadDef(defaultTask, StartDefaultTask, osPriorityNormal, 0, 128);
  defaultTaskHandle = osThreadCreate(osThread(defaultTask), NULL);

  /* USER CODE BEGIN RTOS_THREADS */
  //osThreadDef(clitask,cli_task, osPriorityNormal, 0, 128);
  //clitaskkHandle = osThreadCreate(osThread(clitask), NULL);
  /* add threads, ... */
  /* USER CODE END RTOS_THREADS */

}

/* USER CODE BEGIN Header_StartDefaultTask */
/**
  * @brief  Function implementing the defaultTask thread.
  * @param  argument: Not used
  * @retval None
  */
/* USER CODE END Header_StartDefaultTask */
void StartDefaultTask(void const * argument)
{
  /* USER CODE BEGIN StartDefaultTask */
	  osThreadDef(clitask,cli_task, osPriorityNormal, 0, 128);
	  clitaskkHandle = osThreadCreate(osThread(clitask), NULL);
	  osThreadDef(gpioDrivertask,gpio_driver_task, osPriorityNormal, 0, 128);
	  gpioDriverHandle = osThreadCreate(osThread(gpioDrivertask), NULL);
	  osThreadDef(cableTesttask,cable_test_task, osPriorityNormal, 0, 128);
	  cableTestHandle = osThreadCreate(osThread(cableTesttask), NULL);
	  osThreadTerminate(defaultTaskHandle);
  /* Infinite loop */
  for(;;)
  {
    osDelay(100);


  

  }
  /* USER CODE END StartDefaultTask */
}

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

void cli_task(void const * argument)
{

	cli_init();
	//CliCommandBinding binding1 = {"led", "LEDX will turn on and off", false, NULL, led};
	//embeddedCliAddBinding(cli, binding1);


	while(1)
	{
		osDelay(100);
		embeddedCliProcess(cli);
		if(recflag == 1)
		{
			recflag = 0;
			embeddedCliReceiveChar(cli, buf);
		}

	}


}


void gpio_driver_task(void const * argument)

{

	while(1)
	{

	 gpio_driver_task_function( GPIO_Struct);
	 osDelay(80);


	}

}



void cable_test_task(void const * argument)

{

	while(1)
	{


		switch(page)
			  {
			  	  case MAIN_PAGE:
			         Menu_Main();
			         main_menu_button_manager_func();
			         break;
			  	  case RUN_TEST_PAGE:
			         Menu_Run_Test();
			         run_test_button_manager_func();
			         break;
			     case CABLE_SELSECT_PAGE:
			         Menu_Cable_Select();
			         cable_select_button_manager_func();
			         break;
			      case CABLE_DEFINE_PAGE:
			         Menu_Cable_Define();
			         cable_define_button_manager_func();
			         break;
			     case ABOUT_ME_PAGE:
			         Menu_About_Me();
			         about_me_button_manager_func();
			         break;
			  }
		osDelay(150);


	}

}







void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{

	 recflag = 1;
	 HAL_UART_Receive_IT(&huart1,&buf,1);
}

/* USER CODE END Application */
