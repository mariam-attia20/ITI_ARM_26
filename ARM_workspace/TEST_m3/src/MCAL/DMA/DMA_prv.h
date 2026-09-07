/*
 * DMA_prv.h
 *
 *  Created on: 6 Sep 2026
 *      Author: LOQ
 */

#ifndef MCAL_DMA_DMA_PRV_H_
#define MCAL_DMA_DMA_PRV_H_


#define DMA1_BASE_ADDRESS 0x40020000U

typedef struct{
	u32 CCR;
	u32 CNDTR;
	u32 CPAR;
	u32 CMAR;

}DMA_Channel_t;


typedef struct{
	u32 ISR;
	u32 IFCR;
	DMA_Channel_t Ch[7];

}DMA_MemMap_t;


#define DMA1 ((volatile DMA_MemMap_t*)(DMA1_BASE_ADDRESS))



#endif /* MCAL_DMA_DMA_PRV_H_ */
