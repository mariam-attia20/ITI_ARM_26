///*
// * assig2.c
// *
// *  Created on: 30 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//
//
//u8 SevenSegment[10] =
//{
//    0b11000000,   // 0
//    0b11111001,   // 1
//    0b10100100,   // 2
//    0b10110000,   // 3
//    0b10011001,   // 4
//    0b10010010,   // 5
//    0b10000010,   // 6
//    0b11111000,   // 7
//    0b10000000,   // 8
//    0b10010000    // 9
//};
//
//
//void SevenSeg_Display(u8 number)
//{
//    for(u8 pin = 0; pin < 8; pin++)
//    {
//        if(GET_BIT(SevenSegment[number], pin) == 0)
//        {
//            MGPIO_vSetPinValue(GPIO_PORTA, pin, GPIO_LOW);
//        }
//        else
//        {
//            MGPIO_vSetPinValue(GPIO_PORTA, pin, GPIO_HIGH);
//        }
//    }
//}
//
//
//int main(void)
//{
//    MRCC_vInit();
//
//    MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//
//    GPIOx_PinConfig_t SEGMENTS[8];
//
//    for(u8 i = 0; i < 8; i++)
//    {
//        SEGMENTS[i].Port = GPIO_PORTA;
//        SEGMENTS[i].Pin = i;
//        SEGMENTS[i].Mode = GPIO_MODE_OUTPUT;
//        SEGMENTS[i].Speed = GPIO_SPEED_LOW;
//        SEGMENTS[i].OutputType = GPIO_OT_PUSHPULL;
//        SEGMENTS[i].PullType = GPIO_NO_PULL;
//
//        MGPIO_vPinInit(&SEGMENTS[i]);
//    }
//
//
//    u8 counter = 0;
//
//    while(1)
//    {
//        SevenSeg_Display(counter);
//
//        MYSYTICK_vSetDelay_ms(2000);
//
//        counter++;
//
//        if(counter > 9)
//        {
//            counter = 0;
//        }
//    }
//}
