/*
 * toggel.c
 *
 *  Created on: 20 Aug 2026
 *      Author: LOQ
 */


//#include"../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//#define DELAY_MS(d)  do{unsigned int i = d *4000 ; while(i--){asm("NOP");}}while(0)
//
//
//int main()
//{
//	MRCC_vInit();
//	MRCC_VEnableCLK(RCC_AHB1 , RCC_GPIOA);
//
//	GPIOx_PinConfig_t LED={
//			.Port = GPIO_PORTA,
//			.Pin = GPIO_PIN0 ,
//			.Mode =  GPIO_MODE_OUTPUT ,
//			.Speed = GPIO_SPEED_LOW ,
//			.OutputType = GPIO_OT_PUSHPULL,
//			.PullType = GPIO_NO_PULL ,
//    };
//
//	MGPIO_vPinInit(&LED);
//
//
//
//
//	while(1)
//	{
//		MGPIO_vSetPinVal(GPIO_PORTA , GPIO_PIN0, GPIO_HIGH);
//		DELAY_MS(500);
//		MGPIO_vSetPinVal(GPIO_PORTA , GPIO_PIN0, GPIO_LOW );
//
//     }
//
//}




