///*
// * tasks_commu.c
// *
// *  Created on: 27 Aug 2026
// *      Author: LOQ
// */
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../FreeRTOS/FreeRTOS/FreeRTOS.h"
//#include "../FreeRTOS/FreeRTOS/Task.h"
//#include "../FreeRTOS/FreeRTOS/semphr.h"
//#include "../RTOS/RTOS_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//
//SemaphoreHandle_t xSemaphore ;
//
//u8 ButtonPressedFlge  ;
//
//void Task_LED(void*A_Pv)
//{
//	while(1){
//		if(xSemaphoreTake(xSemaphore , portMAX_DELAY) == pdTRUE)
//		{
//			MGPIO_vSetPinValue(GPIO_PORTA, GPIO_PIN0, GPIO_HIGH);
//
//		}
//		vTaskDelay(2000);
//
//
//	}
//}
//void Task_BUTTON(void*A_Pv)
//{
//	while(1){
//		if(ButtonPressedFlge)
//		{
//			ButtonPressedFlge =0 ;
//			xSemaphoreGive(xSemaphore);
//		}
//		vTaskDelay(10);
//	}
//}
//
//void EXTI_HANDLER(void)
//{
//	ButtonPressedFlge =1;
//}
//
//void main(){
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//	 MRCC_vEnableClk(RCC_APB2 , 0);
//
//	MEXTI_vInit();
//	MEXTI_vEnableINT(EXTI_LINE0);
//	MEXTI_vSetTrigger(EXTI_LINE0, EXTI_FALLING_EDGE);
//
//		GPIOx_PinConfig_t LED1={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN0 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//			};
//		GPIOx_PinConfig_t BUTTON={
//						.Port = GPIO_PORTA,
//						.Pin = GPIO_PIN1 ,
//						.Mode =  GPIO_MODE_OUTPUT ,
//						.Speed = GPIO_SPEED_LOW ,
//						.OutputType = GPIO_OT_PUSHPULL,
//						.PullType = GPIO_PULL_UP ,
//				};
//		MGPIO_vPinInit(&BUTTON);
//		MGPIO_vPinInit(&LED1);
//		xSemaphore = xSemaphoreCreateCounting(5, 0);
//
//
//
//
//		xTaskCreate(Task_LED , (const char* const)"LED1", 128 ,NULL , 1,NULL);
//		xTaskCreate(Task_BUTTON , (const char* const)"LED2", 128 ,NULL , 1,NULL);
//
//		MEXTI_vSetCallBack(EXTI_HANDLER , EXTI_LINE0);
//		MNVIC_vEnable_Perpheral_INT(6);
//		vTaskStartScheduler();
//
//			 while(1)
//			 { }
//}
//
