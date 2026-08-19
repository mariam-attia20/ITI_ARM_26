#ifndef RCC_INT_H_
#define RCC_INT_H_

//buses
#define RCC_AHB1 0
#define RCC_AHB2 1
#define RCC_APB1 2
#define RCC_APB2 3

//periphrales
#define RCC_GPIOA 0
#define RCC_GPIOB 0


void MRCC_vInit(void) ;

//PREPHRAL AND BUS so you can enable or disable

void MRCC_VEnableCLK(u8 A_u8BusID , u8 A_u8PeripheralID);


void MRCC_VDisableCLK(u8 A_u8BusID , u8 A_u8PeripheralID);



#endif
