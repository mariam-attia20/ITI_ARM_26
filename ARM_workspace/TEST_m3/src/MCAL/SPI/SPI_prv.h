/*
 * SPI_prv.h
 *
 *  Created on: 2 Sep 2026
 *      Author: LOQ
 */

#ifndef MCAL_SPI_SPI_PRV_H_
#define MCAL_SPI_SPI_PRV_H_

#define SPI_BASE_ADDRESS  0x40013000U

#define DFF  11
#define LSBFIRST  7
#define SSM   9
#define SSI   8
#define SPE   6
#define MSTR  2
#define CPOL  1
#define CPHA  0
#define TXE   1
#define RXNE  0



typedef struct{
	u32 CR1;
	u32 CR2;
	u32 SR;
	u32 DR;
	u32 CRCPR;
	u32 RXCRCR ;
    u32 TXCRCR;
    u32 I2SCFGR;
    u32 I2SPR;

}SPI_MemMap_t;

#define SPI ((volatile SPI_MemMap_t*)(SPI_BASE_ADDRESS))



#endif /* MCAL_SPI_SPI_PRV_H_ */
