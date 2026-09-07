/*
 * DMA_prg.c
 *
 *  Created on: 6 Sep 2026
 *      Author: LOQ
 */
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"

#include "DMA_prv.h"
#include "DMA_int.h"

static void (*G_Fptr[8])(void) = {NULL};

void MDMA_vInit(u8 A_u8ChannelID)
{
	//stream disable
	CLR_BIT(DMA1->Ch[A_u8ChannelID].CCR , 0);

	//memory to memory
	SET_BIT(DMA1->Ch[A_u8ChannelID].CCR , 14);

      //source / distenation increament
	SET_BIT(DMA1->Ch[A_u8ChannelID].CCR , 7);
	SET_BIT(DMA1->Ch[A_u8ChannelID].CCR , 6);

	//enable interrupt
	SET_BIT(DMA1->Ch[A_u8ChannelID].CCR , 1);

}

void  MDMA_vSetChannelCfg(
u8 A_u8ChannelID,
u32 *A_u32SourceAddr,
u32 *A_u32DestAddr,
Size_t A_xPSize,
Size_t A_xMSize,
u16 A_u16BlockSize
){
	//set source and distenation address
	DMA1->Ch[A_u8ChannelID].CPAR = (u32)A_u32SourceAddr;
	DMA1->Ch[A_u8ChannelID].CMAR =(u32) A_u32DestAddr;

	// select size
	DMA1->Ch[A_u8ChannelID].CCR &= ~(0b1111<< 8);
	DMA1->Ch[A_u8ChannelID].CCR |= (A_xPSize<< 8);
	DMA1->Ch[A_u8ChannelID].CCR |= (A_xMSize<< 10);

	//select clock size
	DMA1->Ch[A_u8ChannelID].CNDTR  = A_u16BlockSize ;


}

void MDMA_vEnableChannel(u8 A_u8ChannelID)
{
	SET_BIT(DMA1->Ch[A_u8ChannelID].CCR , 0);


}

void MDM_vCallBack(u8 A_u8ChannelID , void (*A_xFptr)(void))
{
	G_Fptr[A_u8ChannelID] = A_xFptr;

}
//handeler
void DMA1_Channel1_IRQHandler(void)
{
	if(G_Fptr[0] != NULL)
	{
		G_Fptr[0]();
	}
	DMA1->IFCR |= (1U <<0)| (1U <<1) |(1U <<2)|(1U <<3)|(1U <<4) ;
}




