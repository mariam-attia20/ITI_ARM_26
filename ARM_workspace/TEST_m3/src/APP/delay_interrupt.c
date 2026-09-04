///*
// * delay_interrupt.c
// *
// *  Created on: 25 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//
//void togle(void)
//{
//	MGPIO_TogPinValue(GPIO_PORTA ,GPIO_PIN10);
//}
//
//
//void main()
//{
//
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//
//	MYSYSTICK_CFG_T STK ={
//			INT_ENABLE,
//			CLK_SRC_AHB_8
//	};
//	MSYSTICK_vInit(&STK);
//
//	GPIOx_PinConfig_t LED =
//		{
//				GPIO_PORTA, GPIO_PIN10, GPIO_MODE_OUTPUT , .Speed = GPIO_SPEED_LOW,
//				.OutputType= GPIO_OT_PUSHPULL , .PullType = GPIO_NO_PULL
//		};
//	MGPIO_vPinInit(&LED);
//	MSYSTICK_vSetInterval_Multi( 1000 , togle);
//
//	while(1)
//	{
//
//	}
//
//}
//
//
//
//
