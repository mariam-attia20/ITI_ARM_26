///*
// * LedMatrix.c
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
//#include "../HAL/LedMatrix/LedMatrix_int.h"
//
//
//u8 LedMatrix[8] =
//{
//		0x1C,
//		0x24,
//		0x48,
//		0x90,
//		0x90,
//		0x48,
//		0x24,
//		0x1C
//};
//
//void main()
//{
//
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOB);
//	GPIOx_PinConfig_t rows[8];
//
//	for(u8 i = 0; i < 8; i++)
//	{
//	    rows[i].Port       = GPIO_PORTB;
//	    rows[i].Pin        = (i >= 3) ? (i + 2) : i;
//
//	    rows[i].Mode       = GPIO_MODE_OUTPUT;
//	    rows[i].Speed      = GPIO_SPEED_LOW;
//	    rows[i].OutputType = GPIO_OT_PUSHPULL;
//	    rows[i].PullType   = GPIO_NO_PULL;
//
//	};
//
//
//	GPIOx_PinConfig_t cols[8];
//	 for(u8 i = 0; i < 8; i++)
//	{
//		cols[i].Port = GPIO_PORTA;
//		cols[i].Pin = i;
//		cols[i].Mode = GPIO_MODE_OUTPUT;
//		cols[i].Speed = GPIO_SPEED_LOW;
//		cols[i].OutputType = GPIO_OT_PUSHPULL;
//		cols[i].PullType = GPIO_NO_PULL;
//
//	};
//	 HLEDMATRIX_vInit(rows , 8, 8,cols );
//	 HLEDMATRIX_vDisplayFrame(LedMatrix , 500);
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
