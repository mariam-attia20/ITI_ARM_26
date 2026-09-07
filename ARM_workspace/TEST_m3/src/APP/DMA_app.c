///*
// * DMA_app.c
// *
// *  Created on: 6 Sep 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/NVIC/NVIC_int.h"
//#include "../MCAL/DMA/DMA_int.h"
//
// u32 arr1[10] = {1,4,2,6,7,33,55,25,13,5};
// u32 arr2[10] =  {0};
//void LED_ON(void){
//	MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_HIGH);
//}
//
//
//void main(void)
//{
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//	 MRCC_vEnableClk(RCC_AHB, 0);
//	GPIOx_PinConfig_t LED={
//			.Port = GPIO_PORTA,
//			.Pin = GPIO_PIN0 ,
//			.Mode =  GPIO_MODE_OUTPUT ,
//			.Speed = GPIO_SPEED_LOW ,
//			.OutputType = GPIO_OT_PUSHPULL,
//			.PullType = GPIO_NO_PULL ,
//	};
//		MGPIO_vPinInit(&LED);
//
//		MNVIC_vEnable_Perpheral_INT(11);
//
//		MDMA_vInit(0);
//		MDMA_vSetChannelCfg(0 , arr1, arr2, Word , Word, 10 );
//		MDM_vCallBack(0, LED_ON);
//		MDMA_vEnableChannel(0);
//
//
//		while(1)
//		{
//
//		}
//}
//
//
