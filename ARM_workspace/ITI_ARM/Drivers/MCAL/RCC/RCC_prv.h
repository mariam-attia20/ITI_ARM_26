#ifndef RCC_PRV_H
#define RCC_PRV_H

#define RCC_BASE_ADDR 0x4002300U

typedef struct{
	u32 RCC_CR;
	u32 RCC_PLLCFGR ;
	u32 RCC_CIR ;
	u32 RCC_AHB1RSTR ;
	u32 RCC_AHB2RSTR ;
	u32 Reserved1 ;
	u32 Reserved2 ;
	u32 RCC_AHB1ENR ;
	u32 RCC_AHB2ENR ;
	u32 Reserved3 ;
	u32 Reserved4 ;
	u32 RCC_APB1ENR;
	u32 RCC_APB2ENR;

}RCC_MemMap_t;
#define RCC  ((volatile RCC_MemMap_t*)(RCC_BASE_ADDR))



#endif
