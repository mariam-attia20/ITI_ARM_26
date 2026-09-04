/*
 * GPIO_prg.c
 *
 *  Created on: 19 Aug 2026
 *      Author: LOQ
 */
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "GPIO_int.h"
#include "GPIO_prv.h"

//forbidden pins
/*
 * PORTA 13 , 14 , 15
 * PORTB 3 , 4
 * */

void MGPIO_vPinInit(GPIOx_PinConfig_t* A_xPinCfg)
{
	MGPIO_vSetMode( A_xPinCfg->Port ,  A_xPinCfg->Pin ,  A_xPinCfg ->Mode);
	MGPIO_vSetOutputType(A_xPinCfg->Port ,  A_xPinCfg->Pin ,A_xPinCfg ->OutputType );
	MGPIO_vSetOutSpeed(A_xPinCfg->Port ,  A_xPinCfg->Pin ,A_xPinCfg ->Speed);
	MGPIO_vSetPullType(A_xPinCfg->Port ,  A_xPinCfg->Pin ,A_xPinCfg -> PullType) ;
	MGPIO_vSetAlt(A_xPinCfg->Port ,  A_xPinCfg->Pin ,A_xPinCfg -> AltFunc);
}



void MGPIO_vSetMode( u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8Mode)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
	{

	}
	else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
	{

	}
	else
	{
		switch(A_u8PortID)
		{
		case GPIO_PORTA:
			GPIOA ->MODER &= ~( 0b11 << (A_u8PinNum *2));
			GPIOA -> MODER |= ( A_u8Mode<< (A_u8PinNum *2));
				break;
		case GPIO_PORTB:
			GPIOB ->MODER &= ~( 0b11 << (A_u8PinNum*2));
			GPIOB -> MODER |= ( A_u8Mode<< (A_u8PinNum *2));
			break;
		case GPIO_PORTC:
			GPIOC->MODER &= ~(0b11 << (A_u8PinNum *2));
			GPIOC -> MODER |= ( A_u8Mode<< (A_u8PinNum *2));

			break;
		}
	}


}

void MGPIO_vSetOutputType(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8OutPutType)
{

	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
	{

	}
	else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
	{

	}
	else
	{
		if(A_u8OutPutType == GPIO_OT_PUSHPULL) //push pull
		{
			switch(A_u8PortID)
			{
			case GPIO_PORTA:
				CLR_BIT(GPIOA ->OTYPER , A_u8PinNum );
				break ;
			case GPIO_PORTB:
				CLR_BIT(GPIOB ->OTYPER , A_u8PinNum );
				break ;
			case GPIO_PORTC:
				CLR_BIT(GPIOC ->OTYPER , A_u8PinNum );
				break ;
			}
		}
		else // open drain
		{
			switch(A_u8PortID)
			{
			case GPIO_PORTA:
				SET_BIT(GPIOA ->OTYPER , A_u8PinNum );
				break ;
			case GPIO_PORTB:
				SET_BIT(GPIOB ->OTYPER , A_u8PinNum );
				break ;
			case GPIO_PORTC:
				SET_BIT(GPIOC ->OTYPER , A_u8PinNum );
				break ;
			}

		}
	}

}

void MGPIO_vSetOutSpeed(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8OutPutSpeed)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
		{

		}
		else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
		{

		}
		else
		{
			switch(A_u8PortID)
			{
			case GPIO_PORTA:
				GPIOA ->OSPEEDR &= ~( 0b11 << (A_u8PinNum *2));
				GPIOA -> OSPEEDR |= ( A_u8OutPutSpeed<< (A_u8PinNum *2));
					break;
			case GPIO_PORTB:
				GPIOB ->OSPEEDR &= ~( 0b11 << (A_u8PinNum*2));
				GPIOB -> OSPEEDR |= ( A_u8OutPutSpeed<< (A_u8PinNum *2));
				break;
			case GPIO_PORTC:
				GPIOC->OSPEEDR &= ~(0b11 << (A_u8PinNum *2));
				GPIOC -> OSPEEDR |= ( A_u8OutPutSpeed<< (A_u8PinNum *2));
				break;

		   }

      }
}

void MGPIO_vSetPullType(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8PullType)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
			{

			}
			else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
			{

			}
			else
			{
				switch(A_u8PortID)
				{
				case GPIO_PORTA:
					GPIOA -> PUPDR &= ~( 0b11 << (A_u8PinNum *2));
					GPIOA -> PUPDR |= (A_u8PullType<< (A_u8PinNum *2));
						break;
				case GPIO_PORTB:
					GPIOB -> PUPDR &= ~( 0b11 << (A_u8PinNum*2));
					GPIOB ->  PUPDR |= ( A_u8PullType<< (A_u8PinNum *2));
					break;
				case GPIO_PORTC:
					GPIOC-> PUPDR &= ~(0b11 << (A_u8PinNum *2));
					GPIOC ->  PUPDR |= ( A_u8PullType<< (A_u8PinNum *2));
					break;
			  }
              }

}

void MGPIO_vSetPinVal(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8Value)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
				{

				}
				else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
				{

				}
				else
				{
					if( A_u8Value ==  GPIO_LOW) //low
							{
								switch(A_u8PortID)
								{
								case GPIO_PORTA:
									CLR_BIT(GPIOA ->ODR , A_u8PinNum );
									break ;
								case GPIO_PORTB:
									CLR_BIT(GPIOB ->ODR , A_u8PinNum );
									break ;
								case GPIO_PORTC:
									CLR_BIT(GPIOC ->ODR , A_u8PinNum );
									break ;
								}
							}
							else //HIGH
							{
								switch(A_u8PortID)
								{
								case GPIO_PORTA:
									SET_BIT(GPIOA ->ODR , A_u8PinNum );
									break ;
								case GPIO_PORTB:
									SET_BIT(GPIOB ->ODR , A_u8PinNum );
									break ;
								case GPIO_PORTC:
									SET_BIT(GPIOC ->ODR , A_u8PinNum );
									break ;
								}

							}

				}

}

void MGPIO_vSetPinValAtomic(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8Value)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
					{

					}
					else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
					{

					}
					else
					{
						//SET
						if( A_u8PinNum == GPIO_HIGH)
						{
							switch(A_u8PortID)
							{
							case GPIO_PORTA:
								GPIOA->BSRR = 1<<(A_u8PinNum);
								break;
							case GPIO_PORTB:
								GPIOB->BSRR = 1<<(A_u8PinNum);
								break;
							case GPIO_PORTC:
							GPIOC->BSRR = 1<<(A_u8PinNum);
							break;

							}
						}
						else if( A_u8PinNum == GPIO_LOW)
						{
							switch(A_u8PortID)
							{
							case GPIO_PORTA:
								GPIOA->BSRR = 1<<(A_u8PinNum + 16);
								break;
							case GPIO_PORTB:
								GPIOB->BSRR = 1<<(A_u8PinNum +16);
								break;
							case GPIO_PORTC:
							GPIOC->BSRR = 1<<(A_u8PinNum+16);
							break;

							}
					}


					}

}





void MGPIO_vToggelPinVal(u8 A_u8PortID , u8 A_u8PinNum)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
					{

					}
					else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
					{

					}
					else
					{
						switch(A_u8PortID)
						{
						case GPIO_PORTA:
							TOG_BIT(GPIOA ->ODR , A_u8PinNum );
							break ;
						case GPIO_PORTB:
							TOG_BIT(GPIOB ->ODR , A_u8PinNum );
							break ;
						case GPIO_PORTC:
							TOG_BIT(GPIOC ->ODR , A_u8PinNum );
							break ;
						}
					}
}


u8 MGPIO_vGetPinValue(u8 A_u8PortID , u8 A_u8PinNum )
{
	u8 L_u8PinVal = 0 ;
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
	{

	}
	else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
	{

	}
	else
	{
			switch( A_u8PortID)
			{
			case GPIO_PORTA:
				L_u8PinVal = GET_BIT(GPIOC ->IDR , A_u8PinNum);
				break;
			case GPIO_PORTB:
				L_u8PinVal = GET_BIT( GPIOC ->IDR, A_u8PinNum);
				break;
			case GPIO_PORTC:
				L_u8PinVal = GET_BIT(GPIOC ->IDR, A_u8PinNum);
				break;
			}


	  }
			return L_u8PinVal;

}




void MGPIO_vSetAlt(u8 A_u8PortID , u8 A_u8PinNum , u8 A_u8AFx)
{
	if(( A_u8PortID  == GPIO_PORTA) && (A_u8PinNum == GPIO_PIN13 || A_u8PinNum == GPIO_PIN14 || A_u8PinNum == GPIO_PIN15))
		{

		}
		else if(( A_u8PortID  == GPIO_PORTB) && (A_u8PinNum == GPIO_PIN3 || A_u8PinNum == GPIO_PIN4 ))
		{

		}
		else
		{
			if(A_u8AFx > 15 )
			{
				return;
			}
				switch(A_u8PortID)
				{
				case GPIO_PORTA:
					if(A_u8PinNum <= 7)
					{
						GPIOA -> AFRL &= ~( 0b1111 << (A_u8PinNum *4));
						GPIOA -> AFRL |= (A_u8AFx<< (A_u8PinNum *4));
					}
					else
					{
						GPIOA -> AFRH &= ~( 0b1111 << ((A_u8PinNum -8)*4));
						GPIOA -> AFRH |= (A_u8AFx<< ((A_u8PinNum -8) *4));
					}
					break;

				case GPIO_PORTB:
					if(A_u8PinNum <= 7)
					{
						GPIOB -> AFRL &= ~( 0b1111 << (A_u8PinNum *4));
						GPIOB -> AFRL |= (A_u8AFx<< (A_u8PinNum *4));
					}
					else
					{
						GPIOB -> AFRH &= ~( 0b1111 << ((A_u8PinNum -8)*4));
						GPIOB -> AFRH |= (A_u8AFx<< ((A_u8PinNum -8) *4));
					}
					break;
				case GPIO_PORTC:
			        if(A_u8PinNum <= 7)
					{
						GPIOC -> AFRL &= ~( 0b1111 << (A_u8PinNum *4));
						GPIOC -> AFRL |= (A_u8AFx<< (A_u8PinNum *4));
					}
					else
					{
						GPIOC -> AFRH &= ~( 0b1111 << ((A_u8PinNum -8)*4));
						GPIOC -> AFRH |= (A_u8AFx<< ((A_u8PinNum -8) *4));
					}
					break;

				}
	   }
}






