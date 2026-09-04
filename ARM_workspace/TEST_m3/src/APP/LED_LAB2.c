///*
// * LED_LAB2.c
// *
// *  Created on: 20 Aug 2026
// *      Author: LOQ
// */
//
//#include"../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//#define DELAY_MS(d)  do{unsigned int i = d *4000 ; while(i--){asm("NOP");}}while(0)
//
//int main(){
//	GPIOx_PinConfig_t LED1={
//				.Port = GPIO_PORTA,
//				.Pin = GPIO_PIN0 ,
//				.Mode =  GPIO_MODE_OUTPUT ,
//				.Speed = GPIO_SPEED_LOW ,
//				.OutputType = GPIO_OT_PUSHPULL,
//				.PullType = GPIO_NO_PULL ,
//	    };
//	GPIOx_PinConfig_t LED2={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN1 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED3={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN2 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED4={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN3 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED5={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN4 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED6={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN5 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED7={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN6 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//	GPIOx_PinConfig_t LED8={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN7 ,
//					.Mode =  GPIO_MODE_OUTPUT ,
//					.Speed = GPIO_SPEED_LOW ,
//					.OutputType = GPIO_OT_PUSHPULL,
//					.PullType = GPIO_NO_PULL ,
//		    };
//		GPIOx_PinConfig_t SWITCH={
//					.Port = GPIO_PORTA,
//					.Pin = GPIO_PIN8 ,
//					.Mode =  GPIO_MODE_INPUT ,
//					.PullType = GPIO_PULL_UP ,
//		    };
//		MGPIO_vPinInit(&LED1);
//		MGPIO_vPinInit(&LED2);
//		MGPIO_vPinInit(&LED3);
//		MGPIO_vPinInit(&LED4);
//		MGPIO_vPinInit(&LED5);
//		MGPIO_vPinInit(&LED6);
//		MGPIO_vPinInit(&LED7);
//		MGPIO_vPinInit(&LED8);
//
//		MGPIO_vPinInit(&SWITCH);
//
//	    u8 last_button_state = GPIO_HIGH;
//	    u8 press_count = 0;
//			while(1)
//			{
//				u8 current_state = MGPIO_u8GetPinValue(GPIO_PORTA, GPIO_PIN8);
//
//
//				if (last_button_state == GPIO_HIGH && current_state == GPIO_LOW)
//				        {
//				            DELAY_MS(30); // Software debouncing delay
//
//				            // Re-verify after debounce delay to rule out electrical noise
//				            if (MGPIO_u8GetPinValue(GPIO_PORTA, GPIO_PIN8) == GPIO_LOW)
//				            {
//				                press_count++;
//				                if (press_count > 8)
//				                {
//				                    press_count = 1; // Cycle back to the first LED
//				                }
//
//				                // Turn off all 8 LEDs before activating the targeted one
//				                for (u8 pin = 0; pin < 8; pin++)
//				                {
//				                    MGPIO_vSetPinValue(GPIO_PORTA, pin, GPIO_LOW);
//				                }
//				                MGPIO_vSetPinValue(GPIO_PORTA, (press_count - 1), GPIO_HIGH);
//				                          }
//				                      }
//
//				                      // Save state for the next check cycle
//				                      last_button_state = current_state;
//				                  }
//
//
//		    }
//
