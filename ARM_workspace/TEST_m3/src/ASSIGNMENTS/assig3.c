//#include "../LIB/STD_TYPES.h"
//#include "../LIB/BIT_MATH.h"
//
//#include "../MCAL/RCC/RCC_int.h"
//#include "../MCAL/GPIO/GPIO_int.h"
//#include "../MCAL/SYSTICK/SYSTICK_int.h"
//#include "../MCAL/EXTI/EXTI_int.h"
//#include "../MCAL/NVIC/NVIC_int.h"
//
//volatile u8 counter = 0;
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
//
//void Increase_button(void)
//{
//    counter++;
//
//    if(counter > 9)
//    {
//        counter = 0;
//    }
//
//    SevenSeg_Display(counter);
//}
//
//
//
//void Decrease_button(void)
//{
//    if(counter == 0)
//    {
//        counter = 9;
//    }
//    else
//    {
//        counter--;
//    }
//
//    SevenSeg_Display(counter);
//}
//
//
//int main(void)
//{
//    /* RCC */
//    MRCC_vInit();
//
//    MRCC_vEnableClk(RCC_APB2, RCC_GPIOA);
//
//
//    /* 7-Segment pins PA0 -> PA7 */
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
//    GPIOx_PinConfig_t SWITCH_UP =
//    {
//        .Port = GPIO_PORTA,
//        .Pin = GPIO_PIN8,
//        .Mode = GPIO_MODE_INPUT,
//        .PullType = GPIO_PULL_UP
//    };
//
//    GPIOx_PinConfig_t SWITCH_DOWN =
//    {
//        .Port = GPIO_PORTA,
//        .Pin = GPIO_PIN9,
//        .Mode = GPIO_MODE_INPUT,
//        .PullType = GPIO_PULL_UP
//    };
//
//    MGPIO_vPinInit(&SWITCH_UP);
//    MGPIO_vPinInit(&SWITCH_DOWN);
//
//    SevenSeg_Display(counter);
//    MEXTI_vInit();
//
//    MEXTI_vEnableInt(EXTI_LINE0);
//    MEXTI_vSetTrigger(EXTI_LINE0, EXTI_FALLING_EDGE);
//    MEXTI_vEnableInt(EXTI_LINE1);
//    MEXTI_vSetTrigger(EXTI_LINE1, EXTI_FALLING_EDGE);
//
//    MEXTI_vSetCallback(Increase_button, EXTI_LINE0);
//    MEXTI_vSetCallback(Decrease_button, EXTI_LINE1);
//
//
//    MNVIC_vEnable_Perpheral_INT(6);
//
//
//    while(1)
//    {
//
//    }
//}
