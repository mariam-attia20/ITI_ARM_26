///*
// * FRTOS_semaph.c
// *
// *  Created on: 27 Aug 2026
// *      Author: LOQ
// */
//
//
//
//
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
//#include "../FreeRTOS/FreeRTOS/semphr.h"
//#include "../RTOS/RTOS_int.h"
//
//SemaphoreHandle_t RED_SEM ;
//SemaphoreHandle_t GREEN_SEM ;
//
//void Task_LED1(void*A_Pv)
//{
//	while(1){
//		BaseType_t rgb_state = xSemaphoreTake(RED_SEM , portMAX_DELAY);
//		if(rgb_state == pdPASS)
//		{
//			MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_HIGH );
//			MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN1 , GPIO_LOW );
//
//		    vTaskDelay(500);
//		    xSemaphoreGive(GREEN_SEM);
//		}
//
//	}
//}
//void Task_LED2(void*A_Pv)
//{
//	while(1){
//		BaseType_t rgb_state = xSemaphoreTake(GREEN_SEM , portMAX_DELAY);
//				if(rgb_state == pdPASS)
//				{
//					MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN1 , GPIO_HIGH );
//					MGPIO_vSetPinValue(GPIO_PORTA , GPIO_PIN0 , GPIO_LOW );
//				    vTaskDelay(500);
//				    xSemaphoreGive(RED_SEM);
//				}
//
//			}
//}
//
//
//void main(){
//	MRCC_vInit();
//	MRCC_vEnableClk(RCC_APB2 , RCC_GPIOA);
//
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
//	vSemaphoreCreateBinary(RED_SEM);
//	vSemaphoreCreateBinary(GREEN_SEM);
//
//	if(RED_SEM !=NULL && GREEN_SEM!= NULL)
//	{
//		xSemaphoreGive(RED_SEM);
//		xTaskCreate(Task_LED1 , (const char* const)"LED1", 128 ,NULL , 1,NULL);
//		xTaskCreate(Task_LED2 , (const char* const)"LED2", 128 ,NULL , 1,NULL);
//		vTaskStartScheduler();
//	}
//	 while(1)
//	 { }
//}
