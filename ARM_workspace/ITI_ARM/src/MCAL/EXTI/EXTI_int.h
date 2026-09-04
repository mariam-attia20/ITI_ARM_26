/*
 * EXTI_int.h
 *
 *  Created on: 23 Aug 2026
 *      Author: LOQ
 */
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"


void MEXTI_vInit(void);
void MEXTI_vEnableInt(u8 A_u8LineNo);
void MEXTI_vDisableInt(u8 A_u8LineNo);
void MEXTI_vSetTrigger(u8 A_u8LineNo, u8 A_u8Trigger);
void MEXTI_vSoftwareINT(u8 A_u8LineNo);
void MEXTI_vSetCallback(void(*A_xfptr)(void) , u8 A_u8LineNo);

#define EXTI_LINE0 0
#define EXTI_LINE1 1
#define EXTI_LINE2 2
#define EXTI_LINE3 3
#define EXTI_LINE4 4
#define EXTI_LINE5 5
#define EXTI_LINE6 6
#define EXTI_LINE7 7
#define EXTI_LINE8 8
#define EXTI_LINE9 9
#define EXTI_LINE10 10
#define EXTI_LINE11 11
#define EXTI_LINE12 12
#define EXTI_LINE13 13
#define EXTI_LINE14 14
#define EXTI_LINE15 15

#define EXTI_RISING_EDGE 0
#define EXTI_FALLING_EDGE 1
#define EXTI_ONCHANGE_EDGE 2
