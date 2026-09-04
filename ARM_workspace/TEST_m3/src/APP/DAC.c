///*
// * DAC.c
// *
// *  Created on: 30 Aug 2026
// *      Author: LOQ
// */
//
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../HAL/DAC/DAC_int.h"
//
//#include "../HAL/DAC/voic.h"
//
//void DAC_HANDLER(void){
//	static u32 iterator = 0;
//	HDAC_vSendSample(fvoic , iterator);
//	iterator++ ;
//
//	if(iterator == voic_size){
//		iterator =0 ;
//	}
//}
//
//void main()
//{
//	MRCC_vInit();
//	 MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//	 GPIOx_PinConfig_t DAC_pins[8] =
//	 {
//			 {GPIO_PORTA , GPIO_PIN0 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN1 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN2 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN3 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN4 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN5 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN6 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//			 {GPIO_PORTA , GPIO_PIN7 , GPIO_MODE_OUTPUT , GPIO_OT_PUSHPULL , GPIO_SPEED_LOW , GPIO_NO_PULL},
//	 };
//
//	 HDAC_vInit(DAC_pins , 8);
//
//	 MSYSTICK_vSetInterval_Multi(125 , DAC_HANDLER);
//	 while(1)
//	 {
//
//	 }
//
//}
