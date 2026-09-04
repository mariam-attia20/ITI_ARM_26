///*
// * SPI_app.c
// *
// *  Created on: 2 Sep 2026
// *      Author: LOQ
// */
//
//
//#include "../LIB/BIT_MATH.h"
//#include "../LIB/STD_TYPES.h"
//
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/RCC/RCC_int.h"
//
//#include "../MCAL/SPI/SPI_int.h"
//#include "../MCAL/SPI/SPI_prv.h"
//
//
//void main()
//{
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//	MRCC_vEnableClk(RCC_APB2 , 12);
//
//
//	GPIOx_PinConfig_t MOSI={
//			.Port= GPIO_PORTA,
//			.Pin = GPIO_PIN7,
//			.Mode = GPIO_MODE_ALF,
//			.Speed =GPIO_SPEED_HIGH,
//			.OutputType= GPIO_OT_PUSHPULL,
//			.PullType = GPIO_NO_PULL
//	};
//	MGPIO_vPinInit(&MOSI);
//	GPIOx_PinConfig_t MISO={
//				.Port= GPIO_PORTA,
//				.Pin = GPIO_PIN6,
//				.Mode = GPIO_MODE_INPUT,
//				.Speed = GPIO_SPEED_LOW ,
//				.OutputType= GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL
//		};
//		MGPIO_vPinInit(&MISO);
//
//	GPIOx_PinConfig_t SCK={
//				.Port= GPIO_PORTA,
//				.Pin = GPIO_PIN5,
//				.Mode = GPIO_MODE_ALF,
//				.Speed =GPIO_SPEED_HIGH ,
//				.OutputType= GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL
//		};
//		MGPIO_vPinInit(&SCK);
//
//		GPIOx_PinConfig_t LED1={
//				.Port = GPIO_PORTA,
//				.Pin = GPIO_PIN0 ,
//				.Mode =  GPIO_MODE_OUTPUT ,
//				.Speed = GPIO_SPEED_LOW ,
//				.OutputType = GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL ,
//		};
//		MGPIO_vPinInit(&LED1);
//	MSPI_vInt();
//
//
//	u8 data =0 ;
//	data = MSPI_u32Transceiv('a');
//	if(data == 'a')
//	{
//		MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_HIGH);
//	}
//
//	while(1){
//
//	}
//
//}
