/*
 * RCC_App.c
 *
 *  Created on: 18 Aug 2026
 *      Author: LOQ
 */
#include "../LIB/STD_TYPES.h"

#include "../MCAL/RCC/RCC_int.h"
#include "../../system/include/stm32f4-hal/stm32f4xx_hal.h"
#include "../../system/include/stm32f4-hal/stm32f4xx_hal_gpio.h"

int main()
{
	MRCC_vInit();
	MRCC_VEnableCLK(RCC_AHB1 , RCC_GPIOA)

	GPIO_InitTypeDef led={
			.Pin = GPIO_PIN_0 ,
			.Mode =  GPIO_MODE_OUTPUT_PP ,
			.Speed = GPIO_SPEED_FREQ_LOW
	};
	HAL_GPIO_Init(GPIOA , &led);
	HAL_GPIO_WritePin(GPIOA , GPIO_PIN_0 , GPIO_PIN_SET);

	while(1)
	{

	}
}




