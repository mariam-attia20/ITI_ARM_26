///*
// * AFIO_sevSeg.c
// *
// *  Created on: 24 Aug 2026
// *      Author: LOQ
// */
//
//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//
//#include "../MCAL/NVIC/NVIC_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//#include "../MCAL/AFIO/AFIO_int.h"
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
//u8 counter = 0;
//
//
///* Display number on 7-Segment */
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
///* Button 1 → Increase */
//void Increase(void)
//{
//    if(counter < 9)
//    {
//        counter++;
//    }
//    else
//    {
//        counter = 0;
//    }
//
//    SevenSeg_Display(counter);
//}
//
//
///* Button 2 → Decrease */
//void Decrease(void)
//{
//    if(counter > 0)
//    {
//        counter--;
//    }
//    else
//    {
//        counter = 9;
//    }
//
//    SevenSeg_Display(counter);
//}
//
//
//int main()
//{
//    MRCC_vInit();
//
//    /* Enable clocks */
//    MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//    MRCC_vEnableClk(RCC_APB2, RCC_GPIOB);
//    MRCC_vEnableClk(RCC_APB2, 0);
//
//
//    /* 7-Segment PA0 → PA7 */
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
//    /* Button 1 → PB0 */
//    GPIOx_PinConfig_t Button1 =
//    {
//        GPIO_PORTB,
//        GPIO_PIN0,
//        GPIO_MODE_INPUT,
//        .PullType = GPIO_PULL_UP
//    };
//
//
//    /* Button 2 → PB1 */
//    GPIOx_PinConfig_t Button2 =
//    {
//        GPIO_PORTB,
//        GPIO_PIN1,
//        GPIO_MODE_INPUT,
//        .PullType = GPIO_PULL_UP
//    };
//
//
//    MGPIO_vPinInit(&Button1);
//    MGPIO_vPinInit(&Button2);
//
//
//    /* Initial display */
//    SevenSeg_Display(counter);
//
//
//    /* EXTI initialization */
//    MEXTI_vInit();
//
//
//    /* EXTI0 → PB0 */
//    MSYSCFG_vSetLinePort(EXTI_LINE0, SYSCFG_PORTB);
//
//    MEXTI_vEnableINT(EXTI_LINE0);
//    MEXTI_vSetTrigger(EXTI_LINE0, EXTI_FALLING_EDGE);
//    MEXTI_vSetCallBack(Increase, EXTI_LINE0);
//
//
//    /* EXTI1 → PB1 */
//    MSYSCFG_vSetLinePort(EXTI_LINE1, SYSCFG_PORTB);
//
//    MEXTI_vEnableINT(EXTI_LINE1);
//    MEXTI_vSetTrigger(EXTI_LINE1, EXTI_FALLING_EDGE);
//    MEXTI_vSetCallBack(Decrease, EXTI_LINE1);
//
//
//    /* Enable NVIC */
//    MNVIC_vEnable_Perpheral_INT(6);   // EXTI0
//    MNVIC_vEnable_Perpheral_INT(7);   // EXTI1
//
//
//    while(1)
//    {
//
//    }
//
//    return 0;
//}
