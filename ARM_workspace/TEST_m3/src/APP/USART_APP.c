///*
// * USART_APP.c
// *
// *  Created on: 31 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/UART/UART_int.h"
//#include "../MCAL/NVIC/NVIC_int.h"
//
//
//
//void main(void)
//{
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//	MRCC_vEnableClk(RCC_APB2, 14);
//	MUART_vInt();
//
//	GPIOx_PinConfig_t TX={
//			.Port= GPIO_PORTA,
//			.Pin = GPIO_PIN9 ,
//			.Mode = GPIO_MODE_ALF,
//			.Speed = GPIO_SPEED_2MHZ,
//			.OutputType = GPIO_OT_PUSHPULL
//
//	};
//	MGPIO_vPinInit(&TX);
//
//
//	GPIOx_PinConfig_t  LED={
//				.Port = GPIO_PORTA,
//				.Pin = GPIO_PIN0 ,
//				.Mode =  GPIO_MODE_OUTPUT ,
//				.Speed = GPIO_SPEED_LOW ,
//				.OutputType = GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL ,
//	    };
//		MGPIO_vPinInit(&LED);
//
//	GPIOx_PinConfig_t RX={
//				.Port= GPIO_PORTA,
//				.Pin = GPIO_PIN10 ,
//				.Mode = GPIO_MODE_INPUT,
//				.Speed = GPIO_SPEED_2MHZ,
//				.OutputType = GPIO_NO_PULL
//
//		};
//	MGPIO_vPinInit(&RX);
//
//	MNVIC_vEnable_Perpheral_INT(37);
//	while(1)
//	{
////		MUART_vSendStg((u8*)"memma");
//		u8 DATA = MUART_u8ReceiveData();
//		switch(DATA)
//		{
//		case'1':
//			MGPIO_TogPinValue( GPIO_PORTA ,GPIO_PIN0 );
//			break;
//		case'2':
//			MGPIO_vSetPinValue(GPIO_PORTA ,GPIO_PIN0 , GPIO_LOW);
//			break ;
//		}
//		MYSYTICK_vSetDelay_ms(1000);
//	}
//}
//
