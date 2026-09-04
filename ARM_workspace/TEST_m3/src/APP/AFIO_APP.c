///*
// * SYSCFG_APP.c
// *
// *  Created on: 24 Aug 2026
// *      Author: LOQ
// */
//
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//#include "../MCAL/NVIC/NVIC_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//#include "../MCAL/AFIO/AFIO_int.h"
//
//void TogLed(void)
//{
//  MGPIO_TogPinValue(GPIO_PORTA, GPIO_PIN1);
//}
//
//int main()
//{
//	MRCC_vInit();
//	// m3 	MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//	 MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//	 MRCC_vEnableClk(RCC_APB2 , RCC_GPIOB);
//	 MRCC_vEnableClk(RCC_APB2 , 0); //syscfg
//
//
//		GPIOx_PinConfig_t LED =
//		{
//				GPIO_PORTA, GPIO_PIN1, GPIO_MODE_OUTPUT , .Speed = GPIO_SPEED_LOW,
//				.OutputType= GPIO_OT_PUSHPULL , .PullType = GPIO_NO_PULL
//		};
//
//		MGPIO_vPinInit(&LED);
//
//		GPIOx_PinConfig_t Button =
//		{
//				GPIO_PORTB, GPIO_PIN0, GPIO_MODE_INPUT  , .PullType = GPIO_PULL_UP
//		};
//
//		MGPIO_vPinInit(&Button);
//
//
//		MEXTI_vInit();
//		MSYSCFG_vSetLinePort(0 , SYSCFG_PORTB );
//		MEXTI_vEnableINT(EXTI_LINE0);
//		MEXTI_vSetTrigger(EXTI_LINE0, EXTI_FALLING_EDGE);
//		MEXTI_vSetCallBack(TogLed, EXTI_LINE0);
//
//		MNVIC_vEnable_Perpheral_INT(6);
//
//
//
//	while(1)
//	{
//
//	}
//
//	return 0;
//}
//
//
