///*
// * NVIC_Test.c
// *
// *  Created on: 23 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//#include "../MCAL/NVIC/NVIC_int.h"
//
//void main()
//{
//	  MRCC_vInit();
//	    MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//
//
//
//	GPIOx_PinConfig_t LED =
//	{
//			GPIO_PORTA , GPIO_PIN0, GPIO_MODE_OUTPUT , .Speed = GPIO_SPEED_LOW,
//			.OutputType = GPIO_OT_PUSHPULL  , .PullType = GPIO_NO_PULL
//	};
//	MGPIO_vPinInit(&LED);
//	MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_LOW);
//	MNVIC_vSetPendingFlag(6);
//	MNVIC_vEnable_Perpheral_INT(6);
//
//	while(1)
//	{
//
//	}
//
//}
//
//EXTI0_IRQHandler(void)
//{
//  MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_HIGH);
//}
//
//
