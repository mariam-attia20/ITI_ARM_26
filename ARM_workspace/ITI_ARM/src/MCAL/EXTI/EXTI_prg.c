/*
 * EXTI_prg.c
 *
 *  Created on: 23 Aug 2026
 *      Author: LOQ
 */

#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"

#include "EXTI_int.h"
#include "EXTI_prv.h"

//static void (*EXTI_CallBack[16])(void) = {NULL};
static void (*G_fptr[16])(void) = {NULL};



void MEXTI_vInit(void)
{
	EXTI->PR = 0xFFFFFFFF;
}


void MEXTI_vEnableInt(u8 A_u8LineNo)
{
	if(A_u8LineNo < 16)
	{
		SET_BIT(EXTI ->IMR , A_u8LineNo);
	}
}


void MEXTI_vDisableInt(u8 A_u8LineNo)
{
	if(A_u8LineNo < 16)
		{
			CLR_BIT(EXTI ->IMR , A_u8LineNo);
		}
}


void MEXTI_vSetTrigger(u8 A_u8LineNo, u8 A_u8Trigger)
{
	if(A_u8LineNo < 16)
	{
        switch(A_u8Trigger)
        {
            case EXTI_RISING_EDGE:
                SET_BIT(EXTI->RTSR, A_u8LineNo);
                CLR_BIT(EXTI->FTSR, A_u8LineNo);
                break;
            case EXTI_FALLING_EDGE:
                CLR_BIT(EXTI->RTSR, A_u8LineNo);
                SET_BIT(EXTI->FTSR, A_u8LineNo);
                break;
            case EXTI_ONCHANGE_EDGE:
                SET_BIT(EXTI->RTSR, A_u8LineNo);
                SET_BIT(EXTI->FTSR, A_u8LineNo);
                break;
        }

	}

}


void MEXTI_vSoftwareINT(u8 A_u8LineNo)
{
	 if (A_u8LineNo < 16)
	    {
	        SET_BIT(EXTI->SWIER, A_u8LineNo);
	    }
}


void MEXTI_vSetCallback(void(*A_xfptr)(void) , u8 A_u8LineNo)
{
	 if (A_u8LineNo < 16)
	    {
		 // pinter -> funcction i want to execute in EXTIx
		 G_fptr[A_u8LineNo] = A_xfptr;
	    }
}

//ISR
void EXTI0_TRQHandler(void)
{
		if (G_fptr[EXTI_LINE0] != NULL)
		{
			G_fptr[EXTI_LINE0]();
		}
		SET_BIT(EXTI->PR , EXTI_LINE0);
}

void EXTI1_TRQHandler(void)
{
	if (G_fptr[EXTI_LINE1] != NULL)
	{
		G_fptr[EXTI_LINE1]();
	}
	SET_BIT(EXTI->PR , EXTI_LINE1);
}

void EXTI2_TRQHandler(void)
{
	if (G_fptr[EXTI_LINE2] != NULL)
	{
		G_fptr[EXTI_LINE2]();
	}
	SET_BIT(EXTI->PR , EXTI_LINE2);
}
void EXTI3_TRQHandler(void)
{
	if (G_fptr[EXTI_LINE3] != NULL)
	{
		G_fptr[EXTI_LINE3]();
	}
	SET_BIT(EXTI->PR , EXTI_LINE3);
}

void EXTI4_TRQHandler(void)
{
	if (G_fptr[EXTI_LINE4] != NULL)
	{
		G_fptr[EXTI_LINE4]();
	}
	SET_BIT(EXTI->PR , EXTI_LINE4);
}

void EXTI9_5_IRQHandler(void)
{
        if (GET_BIT(EXTI->PR, EXTI_LINE5))
        {
        if (G_fptr[EXTI_LINE5] != NULL)
        {
        G_fptr[EXTI_LINE5]();
        }
        SET_BIT(EXTI->PR, EXTI_LINE5);
        }

}





