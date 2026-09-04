/*
 * SYSCFG_prv.h
 *
 *  Created on: 24 Aug 2026
 *      Author: LOQ
 */

#ifndef MCAL_SYS_CFG_SYSCFG_PRV_H_
#define MCAL_SYS_CFG_SYSCFG_PRV_H_


#define SYSCFG_BASE_ADDRESS  0x40013400U

typedef struct{
	u32 MEMRMP;
	u32 PMC;
	u32 EXTICRx[4];
	u32 RESERVED[2];
	u32 CMPCR;

}SYSCFG_MamMap_t;

#define SYSCFG ((volatile SYSCFG_MamMap_t*)(SYSCFG_BASE_ADDRESS))


#endif /* MCAL_SYS_CFG_SYSCFG_PRV_H_ */
