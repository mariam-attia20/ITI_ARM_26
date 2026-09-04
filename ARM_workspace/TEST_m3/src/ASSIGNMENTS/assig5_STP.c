///*
//* assig5_STP.c
//*
//*  Created on: 30 Aug 2026
//*      Author: LOQ
//*/
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../HAL/S2P/S2P_int.h"
//
//S2P_Init_t s2p = {
//		.DataPort     = GPIO_PORTA,
//		.DataPin      = GPIO_PIN8,
//		.ShiftCLKPort = GPIO_PORTA,
//		.ShiftCLKPin  = GPIO_PIN9,
//		.LatchCLKPort = GPIO_PORTA,
//		.LatchCLKPin  = GPIO_PIN10
//};
//
//static void vDisplayLetterL(void)
//{
//	u8 LetterL[8] = {
//		0x01,
//		0x01,
//		0x01,
//		0x01,
//		0x01,
//		0x01,
//		0x01,
//		0x1F
//	};
//
//	for (u8 col = 0; col < 8; col++)
//	{
//		u16 word = 0;
//		word |= (u16)(1u << col);
//		word |= ((u16)LetterL[col] << 8);
//		HS2P_vSendData(&s2p, word);
//		MYSYTICK_vSetDelay_ms(2);
//	}
//}
//
//void main(void)
//{
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2, GPIO_PORTA);
//
//	HS2P_vInit(&s2p);
//
//	while (1)
//	{
//		vDisplayLetterL();
//	}
//}
