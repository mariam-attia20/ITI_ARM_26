///*
// * TFT_app.c
// *
// *  Created on: 3 Sep 2026
// *      Author: LOQ
// */
//
//#include "../LIB/BIT_MATH.h"
//#include "../LIB/STD_TYPES.h"
//
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/NVIC/NVIC_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//#include "../MCAL/SPI/SPI_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../HAL/TFT/TFT_image.h"
//#include "../HAL/TFT/TFT_int.h"
//
//void main(void)
//{
//		MRCC_vInit();
//		MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//		MRCC_vEnableClk(RCC_APB2 , 12);
//			GPIOx_PinConfig_t MOSI={
//					.Port= GPIO_PORTA,
//					.Pin = GPIO_PIN7,
//					.Mode = GPIO_MODE_ALF,
//					.Speed =GPIO_SPEED_HIGH,
//					.OutputType= GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL
//			};
//			MGPIO_vPinInit(&MOSI);
//			GPIOx_PinConfig_t SCK={
//					.Port= GPIO_PORTA,
//					.Pin = GPIO_PIN5,
//					.Mode = GPIO_MODE_ALF,
//					.Speed =GPIO_SPEED_HIGH ,
//					.OutputType= GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL
//			};
//			MGPIO_vPinInit(&SCK);
//
//
//
//			HTFT_vInt();
////			u16 size= sizeof(arr)/sizeof(arr[0]);
////			HTFT_vShowImage(arr , size);
//			HTFT_vFillBackgroundColor(0x0000);
//			HTFT_vSetXPos(20 , 70);
//			HTFT_vSetYPos(20 ,90);
//			HTFT_vFillRectangle(0x0011);
//			while(1){
//
//			}
//
//
//}
//
//
//
//
//
