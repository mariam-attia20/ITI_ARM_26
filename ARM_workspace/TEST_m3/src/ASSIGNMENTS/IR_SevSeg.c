///*
//* IR.c
//*
//*  Created on: 1 Sep 2026
//*      Author: LOQ
//*/
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/UART/UART_int.h"
//#include "../MCAL/NVIC/NVIC_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//
//
//void APP_GET_TIME(void);
//void APP_DecodeBits(void);
//void SevenSeg_Display(u8 number);
//void Decrease_button(void);
//void Increase_button(void);
//
//
//u8 SevenSegment[10] =
//{
// 0b10000001,   // 0
// 0b11110011,   // 1
// 0b01001001,   // 2
// 0b01100001,   // 3
// 0b00110011,   // 4
// 0b00100101,   // 5
// 0b00000101,   // 6
// 0b11110001,   // 7
// 0b00000001,   // 8
// 0b00100001    // 9
//};
//
//
///* Global State Variables */
//volatile u8 counter = 0;
//volatile u8  G_u8StartingFlag = 0;
//volatile u32 G_u32Arr[50]     = {0};
//volatile u8  G_u8Counter      = 0;
//volatile u8  G_u8Value        = 0;
//
//int main(void)
//{
//  /* 1. Initialize System Clock */
//  MRCC_vInit();
//
//  /* Cortex-M3 (STM32F1) - Alternative */
//   MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//   MRCC_vEnableClk(RCC_APB2, 0);  // AFIO Clock (Bit 0)
//
//  /* 2. Configure IR Input Pin (PA8) */
//  GPIOx_PinConfig_t IR = {
//      .Port = GPIO_PORTA,
//      .Pin  = GPIO_PIN0,
//      .Mode = GPIO_MODE_INPUT
//  };
//  MGPIO_vPinInit(&IR);
//
//  /*7-segment pins */
//  GPIOx_PinConfig_t SEGMENTS[8];
//  for(u8 i =0 ; i < 8; i++)
//  {
//      SEGMENTS[i].Port = GPIO_PORTA;
//      SEGMENTS[i].Pin = i+1;
//      SEGMENTS[i].Mode = GPIO_MODE_OUTPUT;
//      SEGMENTS[i].Speed = GPIO_SPEED_LOW;
//      SEGMENTS[i].OutputType = GPIO_OT_PUSHPULL;
//      SEGMENTS[i].PullType = GPIO_NO_PULL;
//
//      MGPIO_vPinInit(&SEGMENTS[i]);
//  }
//
//
//  /* 4. Configure External Interrupt (EXTI Line 0, Falling Edge) */
//  MEXTI_vInit();
//  MEXTI_vEnableINT(EXTI_LINE0);
//  MEXTI_vSetTrigger(EXTI_LINE0, EXTI_FALLING_EDGE);
//  MEXTI_vSetCallBack(APP_GET_TIME, EXTI_LINE0);
//
//  /* 5. Enable EXTI0 IRQ Channel in NVIC (Position 6) */
//  MNVIC_vEnable_Perpheral_INT(6);
//
//  /* 6. Configure SysTick Timer (Interrupt Enabled, AHB / 8 Clock Source) */
//  MYSYSTICK_CFG_T STK_CFG = {
//      .InterruptEnable = INT_ENABLE,
//      .CLK_SRC         = CLK_SRC_AHB_8
//  };
//  MSYSTICK_vInit(&STK_CFG);
//
//
///*
//* 0->22
//* 1->12
//* 2->24
//* 3->94
//* 4->8
//* 5->28
//* 6->90
//* 7->66
//* 8->82
//* 9->74
//* + ->9
//* - ->21
//*/
//
//  while(1)
//  {
//  	switch(G_u8Value){
//  	case 9: //+
//  		Increase_button();
//  		G_u8Value =0 ;
//  		break;
//  	case 21: //-
//  		Decrease_button();
//  		G_u8Value =0 ;
//  		break;
//   case 12:
//  	  //print number 1 on seven segment
//  		SevenSeg_Display(1);
//  		G_u8Value =0 ;
//  		break;
//   case 24:
//   	//print number 2 on seven segment
//       SevenSeg_Display(2);
//       G_u8Value =0 ;
//        break;
//   case 94:
//   //print number 3 on seven segment
//     SevenSeg_Display(3);
//     G_u8Value =0 ;
//      break;
//   case 8:
//      //print number 3 on seven segment
//        SevenSeg_Display(4);
//        G_u8Value =0 ;
//         break;
//   case 28:
//        //print number 3 on seven segment
//          SevenSeg_Display(5);
//          G_u8Value =0 ;
//           break;
//   case 90:
//        //print number 3 on seven segment
//          SevenSeg_Display(6);
//          G_u8Value =0 ;
//           break;
//   case 66:
//        //print number 3 on seven segment
//          SevenSeg_Display(7);
//          G_u8Value =0 ;
//           break;
//   case 82:
//        //print number 3 on seven segment
//          SevenSeg_Display(8);
//          G_u8Value =0 ;
//           break;
//   case 74:
//        //print number 3 on seven segment
//          SevenSeg_Display(9);
//          G_u8Value =0 ;
//           break;
//
//  	}
//  }
//
//  return 0;
//}
//
//
//void APP_GET_TIME(void)
//{
//  if(G_u8StartingFlag == 0)
//  {
//      /* First Falling Edge: Start of Frame Leader Code */
//      G_u8StartingFlag = 1;
//      MYSYTICK_vSetInterval_Single(15, APP_DecodeBits);
//  }
//  else
//  {
//      /* Capture bit pulse duration in microseconds */
//      G_u32Arr[G_u8Counter++] = MSTSTICK_u32GetElapsedTime_SingleShut() / 1;
//
//      /* Rearm timeout for the next incoming bit */
//      MYSYTICK_vSetInterval_Single(4, APP_DecodeBits);
//  }
//}
//
///* ================= SysTick Callback: Frame Decoder ================= */
//
//void APP_DecodeBits(void)
//{
//  G_u8Value = 0;
//
//  /* Decode Command Byte (Indices 17 to 24) */
//  for(u8 i = 0; i < 8; i++)
//  {
//      if(G_u32Arr[17 + i] >= 1000 && G_u32Arr[17 + i] <= 1250)
//      {
//          CLR_BIT(G_u8Value, i); // Logical '0'
//      }
//      else if(G_u32Arr[17 + i] >= 2000 && G_u32Arr[17 + i] <= 2450)
//      {
//          SET_BIT(G_u8Value, i); // Logical '1'
//      }
//  }
//
//  /* Reset State Flags and Counters */
//  G_u8StartingFlag = 0;
//  G_u8Counter      = 0;
//
//  /* Clear capture buffer */
//  for(u8 i = 0; i < 50; i++)
//  {
//      G_u32Arr[i] = 0;
//  }
//}
//
//
//void SevenSeg_Display(u8 number)
//{
//  for(u8 pin = 0; pin < 8; pin++)
//  {
//      if(GET_BIT(SevenSegment[number], pin+1) == 0)
//      {
//          MGPIO_vSetPinValue(GPIO_PORTA, pin+1, GPIO_LOW);
//      }
//      else
//      {
//          MGPIO_vSetPinValue(GPIO_PORTA, pin+1, GPIO_HIGH);
//      }
//  }
//}
//void Increase_button(void)
//{
//  counter++;
//
//  if(counter > 9)
//  {
//      counter = 0;
//  }
//
//  SevenSeg_Display(counter);
//}
//
//
//
//void Decrease_button(void)
//{
//  if(counter == 0)
//  {
//      counter = 9;
//  }
//  else
//  {
//      counter--;
//  }
//
//  SevenSeg_Display(counter);
//}
//
//
//
//
//
//
//
//
//
