################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/Menu_Functions.c \
../Core/Src/button_function.c \
../Core/Src/cable.c \
../Core/Src/cli_command.c \
../Core/Src/cli_init.c \
../Core/Src/embedded_cli.c \
../Core/Src/fonts.c \
../Core/Src/freertos.c \
../Core/Src/gpio.c \
../Core/Src/gpio_driver.c \
../Core/Src/gpio_helper.c \
../Core/Src/gpio_port_stm32.c \
../Core/Src/i2c.c \
../Core/Src/lcd_driver.c \
../Core/Src/main.c \
../Core/Src/spi.c \
../Core/Src/ssd1306.c \
../Core/Src/stm32f405rgtx_gpio_map.c \
../Core/Src/stm32f4xx_hal_msp.c \
../Core/Src/stm32f4xx_hal_timebase_tim.c \
../Core/Src/stm32f4xx_it.c \
../Core/Src/syscalls.c \
../Core/Src/sysmem.c \
../Core/Src/system_stm32f4xx.c \
../Core/Src/usart.c 

OBJS += \
./Core/Src/Menu_Functions.o \
./Core/Src/button_function.o \
./Core/Src/cable.o \
./Core/Src/cli_command.o \
./Core/Src/cli_init.o \
./Core/Src/embedded_cli.o \
./Core/Src/fonts.o \
./Core/Src/freertos.o \
./Core/Src/gpio.o \
./Core/Src/gpio_driver.o \
./Core/Src/gpio_helper.o \
./Core/Src/gpio_port_stm32.o \
./Core/Src/i2c.o \
./Core/Src/lcd_driver.o \
./Core/Src/main.o \
./Core/Src/spi.o \
./Core/Src/ssd1306.o \
./Core/Src/stm32f405rgtx_gpio_map.o \
./Core/Src/stm32f4xx_hal_msp.o \
./Core/Src/stm32f4xx_hal_timebase_tim.o \
./Core/Src/stm32f4xx_it.o \
./Core/Src/syscalls.o \
./Core/Src/sysmem.o \
./Core/Src/system_stm32f4xx.o \
./Core/Src/usart.o 

C_DEPS += \
./Core/Src/Menu_Functions.d \
./Core/Src/button_function.d \
./Core/Src/cable.d \
./Core/Src/cli_command.d \
./Core/Src/cli_init.d \
./Core/Src/embedded_cli.d \
./Core/Src/fonts.d \
./Core/Src/freertos.d \
./Core/Src/gpio.d \
./Core/Src/gpio_driver.d \
./Core/Src/gpio_helper.d \
./Core/Src/gpio_port_stm32.d \
./Core/Src/i2c.d \
./Core/Src/lcd_driver.d \
./Core/Src/main.d \
./Core/Src/spi.d \
./Core/Src/ssd1306.d \
./Core/Src/stm32f405rgtx_gpio_map.d \
./Core/Src/stm32f4xx_hal_msp.d \
./Core/Src/stm32f4xx_hal_timebase_tim.d \
./Core/Src/stm32f4xx_it.d \
./Core/Src/syscalls.d \
./Core/Src/sysmem.d \
./Core/Src/system_stm32f4xx.d \
./Core/Src/usart.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o Core/Src/%.su Core/Src/%.cyclo: ../Core/Src/%.c Core/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F405xx -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src

clean-Core-2f-Src:
	-$(RM) ./Core/Src/Menu_Functions.cyclo ./Core/Src/Menu_Functions.d ./Core/Src/Menu_Functions.o ./Core/Src/Menu_Functions.su ./Core/Src/button_function.cyclo ./Core/Src/button_function.d ./Core/Src/button_function.o ./Core/Src/button_function.su ./Core/Src/cable.cyclo ./Core/Src/cable.d ./Core/Src/cable.o ./Core/Src/cable.su ./Core/Src/cli_command.cyclo ./Core/Src/cli_command.d ./Core/Src/cli_command.o ./Core/Src/cli_command.su ./Core/Src/cli_init.cyclo ./Core/Src/cli_init.d ./Core/Src/cli_init.o ./Core/Src/cli_init.su ./Core/Src/embedded_cli.cyclo ./Core/Src/embedded_cli.d ./Core/Src/embedded_cli.o ./Core/Src/embedded_cli.su ./Core/Src/fonts.cyclo ./Core/Src/fonts.d ./Core/Src/fonts.o ./Core/Src/fonts.su ./Core/Src/freertos.cyclo ./Core/Src/freertos.d ./Core/Src/freertos.o ./Core/Src/freertos.su ./Core/Src/gpio.cyclo ./Core/Src/gpio.d ./Core/Src/gpio.o ./Core/Src/gpio.su ./Core/Src/gpio_driver.cyclo ./Core/Src/gpio_driver.d ./Core/Src/gpio_driver.o ./Core/Src/gpio_driver.su ./Core/Src/gpio_helper.cyclo ./Core/Src/gpio_helper.d ./Core/Src/gpio_helper.o ./Core/Src/gpio_helper.su ./Core/Src/gpio_port_stm32.cyclo ./Core/Src/gpio_port_stm32.d ./Core/Src/gpio_port_stm32.o ./Core/Src/gpio_port_stm32.su ./Core/Src/i2c.cyclo ./Core/Src/i2c.d ./Core/Src/i2c.o ./Core/Src/i2c.su ./Core/Src/lcd_driver.cyclo ./Core/Src/lcd_driver.d ./Core/Src/lcd_driver.o ./Core/Src/lcd_driver.su ./Core/Src/main.cyclo ./Core/Src/main.d ./Core/Src/main.o ./Core/Src/main.su ./Core/Src/spi.cyclo ./Core/Src/spi.d ./Core/Src/spi.o ./Core/Src/spi.su ./Core/Src/ssd1306.cyclo ./Core/Src/ssd1306.d ./Core/Src/ssd1306.o ./Core/Src/ssd1306.su ./Core/Src/stm32f405rgtx_gpio_map.cyclo ./Core/Src/stm32f405rgtx_gpio_map.d ./Core/Src/stm32f405rgtx_gpio_map.o ./Core/Src/stm32f405rgtx_gpio_map.su ./Core/Src/stm32f4xx_hal_msp.cyclo ./Core/Src/stm32f4xx_hal_msp.d ./Core/Src/stm32f4xx_hal_msp.o ./Core/Src/stm32f4xx_hal_msp.su ./Core/Src/stm32f4xx_hal_timebase_tim.cyclo ./Core/Src/stm32f4xx_hal_timebase_tim.d ./Core/Src/stm32f4xx_hal_timebase_tim.o ./Core/Src/stm32f4xx_hal_timebase_tim.su ./Core/Src/stm32f4xx_it.cyclo ./Core/Src/stm32f4xx_it.d ./Core/Src/stm32f4xx_it.o ./Core/Src/stm32f4xx_it.su ./Core/Src/syscalls.cyclo ./Core/Src/syscalls.d ./Core/Src/syscalls.o ./Core/Src/syscalls.su ./Core/Src/sysmem.cyclo ./Core/Src/sysmem.d ./Core/Src/sysmem.o ./Core/Src/sysmem.su ./Core/Src/system_stm32f4xx.cyclo ./Core/Src/system_stm32f4xx.d ./Core/Src/system_stm32f4xx.o ./Core/Src/system_stm32f4xx.su ./Core/Src/usart.cyclo ./Core/Src/usart.d ./Core/Src/usart.o ./Core/Src/usart.su

.PHONY: clean-Core-2f-Src

