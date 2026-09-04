///*
// * os_app.c
// *
// *  Created on: 26 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../FreeRTOS/FreeRTOS/FreeRTOS.h"
//#include "../FreeRTOS/FreeRTOS/Task.h"
//
//#include "../RTOS/RTOS_int.h"
//
//void Task_LED1(void*A_Pv)
//{
//	while(1){
//		MGPIO_TogPinValue(GPIO_PORTA , GPIO_PIN0);
//		vTaskDelay(200);
//	}
//}
//void Task_LED2(void*A_Pv)
//{
//	while(1){
//		MGPIO_TogPinValue(GPIO_PORTA , GPIO_PIN1);
//		vTaskDelay(200);
//	}
//}
//
//
//void main(){
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//
//	GPIOx_PinConfig_t LED1={
//				.Port = GPIO_PORTA,
//				.Pin = GPIO_PIN0 ,
//				.Mode =  GPIO_MODE_OUTPUT ,
//				.Speed = GPIO_SPEED_LOW ,
//				.OutputType = GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL ,
//		};
//	GPIOx_PinConfig_t LED2={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN1 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//			};
//
//
//	MGPIO_vPinInit(&LED1);
//	MGPIO_vPinInit(&LED2);
//
//
//	xTaskCreate(Task_LED1 , (const char* const)"LED1", 128 ,NULL , 2,NULL);
//	xTaskCreate(Task_LED2 , (const char* const)"LED2", 128 ,NULL , 2,NULL);
//    vTaskStartScheduler();
//	 while(1)
//	 { }
//}
