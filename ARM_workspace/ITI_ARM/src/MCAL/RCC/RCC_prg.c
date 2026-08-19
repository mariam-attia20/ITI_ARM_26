#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "RCC_prv.h"
#include "RCC_cfg.h"
#include "RCC_int.h"



void MRCC_vInit(void)
{
#if RCC_SYS_CLK == HSE_CLK
#if HSE_BYPASS == RC_CLK
	SIT_BIT(RCC->CR , 18);
#elif HSE_BYPASS == MECHANICAL_CLK
	CLR_BIT(RCC->CR , 18);

#endif
	// HSE ON
	SET_BIT(RCC->CR , 16);
	while(!GET_BIT(RCC->CR , 17));
    CLR_BIT(RCC->CFGR , 1);
    SET_BIT(RCC->CFGR , 0);

#elif RCC_SYS_CLK == HSI_CLK
    //HSI ON
    SET_BIT(RCC->CR , 0);
    while(!GET_BIT(RCC->CR , 1));
    CLR_BIT(RCC->CFGR , 0);
    CLR_BIT(RCC->CFGR , 1);

#elif RCC_SYS_CLK == PLL_CLK

#else
#error "invalid option"
#endif

}
void MRCC_VEnableCLK(u8 A_u8BusID , u8 A_u8PeripheralID)
{
	switch(A_u8BusID)
	{
	case RCC_AHB1:
		SET_BIT(RCC->AHB1ENR , A_u8PeripheralID);
		break ;
	case RCC_AHB2:
		SET_BIT(RCC->AHB2ENR , A_u8PeripheralID);
		break ;
	case RCC_APB1:
		SET_BIT(RCC->APB1ENR , A_u8PeripheralID);
			break ;
	case RCC_APB2:
		SET_BIT(RCC->APB2ENR , A_u8PeripheralID);
			break ;
	}

}
void MRCC_VDisableCLK(u8 A_u8BusID , u8 A_u8PeripheralID)
{
	switch(A_u8BusID)
		{
		case RCC_AHB1:
			CLR_BIT(RCC->AHB1ENR , A_u8PeripheralID);
			break ;
		case RCC_AHB2:
			CLR_BIT(RCC->AHB2ENR , A_u8PeripheralID);
			break ;
		case RCC_APB1:
			CLR_BIT(RCC->APB1ENR , A_u8PeripheralID);
				break ;
		case RCC_APB2:
			CLR_BIT(RCC->APB2ENR , A_u8PeripheralID);
				break ;
		}

}

