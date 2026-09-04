#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"

#include "SPI_int.h"
#include "SPI_prv.h"

void MSPI_vInt(void)
{
	//software slave select
	SET_BIT(SPI-> CR1 , SSM );

	//master
	SET_BIT(SPI->CR1 ,SSI);

	//data
	CLR_BIT(SPI->CR1 , DFF );

	//MSB
	CLR_BIT(SPI->CR1 ,LSBFIRST);

	//Select master
	SET_BIT(SPI->CR1 ,MSTR);

	//polarity
	CLR_BIT(SPI->CR1 , CPOL);
	CLR_BIT(SPI->CR1 , CPHA);

	//enable spi
	SET_BIT(SPI->CR1 ,SPE);

}

u32 MSPI_u32Transceiv(u8 A_u8Data )
{
	while(!GET_BIT(SPI->SR ,TXE ));
	SPI->DR = A_u8Data ;
	while(!GET_BIT(SPI->SR ,RXNE ));
	return SPI->DR ;

}

