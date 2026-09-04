/*
 * TFT_prg.c
 *
 *  Created on: 3 Sep 2026
 *      Author: LOQ
 */
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/STD_TYPES.h"
#include "../../MCAL/GPIO/GPIO_int.h"
#include "../../MCAL/SPI/SPI_int.h"
#include "../../MCAL/SYSTICK/SYSTICK_int.h"

#include "TFT_int.h"


static u16 CurrentxStart ;
static u16 CurrentyStart ;

static u16 CurrentxEnd ;
static u16 CurrentyEnd ;




GPIOx_PinConfig_t TFT_RST_PIN={
		.Port = GPIO_PORTA,
		.Pin = GPIO_PIN1,
		.Mode =  GPIO_MODE_OUTPUT ,
		.Speed = GPIO_SPEED_HIGH ,
		.OutputType = GPIO_OT_PUSHPULL,
};

GPIOx_PinConfig_t TFT_A0_PIN={
		.Port = GPIO_PORTA,
		.Pin = GPIO_PIN0,
		.Mode =  GPIO_MODE_OUTPUT ,
		.Speed = GPIO_SPEED_HIGH ,
		.OutputType = GPIO_OT_PUSHPULL,
};

void HTFT_vReset(void)
{
	MGPIO_vSetPinValue( TFT_RST_PIN.Port, TFT_RST_PIN.Pin , GPIO_HIGH );

	MYSYTICK_vSetDelay_us(100);

	MGPIO_vSetPinValue( TFT_RST_PIN.Port, TFT_RST_PIN.Pin , GPIO_LOW );

	MYSYTICK_vSetDelay_us(1);

	MGPIO_vSetPinValue( TFT_RST_PIN.Port, TFT_RST_PIN.Pin , GPIO_HIGH);

	MYSYTICK_vSetDelay_us(100);

	MGPIO_vSetPinValue( TFT_RST_PIN.Port, TFT_RST_PIN.Pin , GPIO_LOW );

	MYSYTICK_vSetDelay_us(100);

	MGPIO_vSetPinValue( TFT_RST_PIN.Port, TFT_RST_PIN.Pin , GPIO_HIGH);

	MYSYTICK_vSetDelay_ms(120);

}
void HTFT_vInt(void)
{
	//PIN CONFIG
	MGPIO_vPinInit(&TFT_RST_PIN);
	MGPIO_vPinInit(&TFT_A0_PIN);

	//SPI
	MSPI_vInt();

	//SYSTICK
	MYSYSTICK_CFG_T STK_CFG ={
			.InterruptEnable = INT_DISABLE,
			.CLK_SRC = CLK_SRC_AHB_8
	};
	MSYSTICK_vInit(&STK_CFG);

	HTFT_vReset();

	HTFT_vWriteCmd(0x11);

	MYSYTICK_vSetDelay_ms(15);

	HTFT_vWriteCmd(0x3A);

	HTFT_vWriteData(0x05);

	HTFT_vWriteCmd(0x29);

}

void HTFT_vWriteCmd(u8 A_cmd)
{
	MGPIO_vSetPinValue(TFT_A0_PIN.Port , TFT_A0_PIN.Pin , GPIO_LOW);
	MSPI_u32Transceiv(A_cmd);
}

void HTFT_vShowImage(const u16 A_u16ImagArr[], u16 A_u16ImagSize)
{
	u8 MSB = 0;
	u8 LSB = 0;

	//set x position
	HTFT_vWriteCmd(0x2A);

	// send xstart
	//msb
	//first two bit
	HTFT_vWriteData(0);
	//least
	HTFT_vWriteData(0);
	//send xEnd
	//127 = 0x007f
	HTFT_vWriteData(0);
	HTFT_vWriteData(127);

	//set y position
	HTFT_vWriteCmd(0x2B);

	//send y start
	//msb
	HTFT_vWriteData(0);
	//least
	HTFT_vWriteData(0);
	//send xEnd
	//127 = 0x007f
	HTFT_vWriteData(0);
	HTFT_vWriteData(159);

	//send image
	HTFT_vWriteCmd(0x2C);



	for(u16 i =0 ; i<A_u16ImagSize ;i++)
	{
		MSB= (A_u16ImagArr[i] & 0xFF00) >>8 ;
		LSB = ( A_u16ImagArr[i] & 0x00FF)  ;

		HTFT_vWriteData(MSB);
		HTFT_vWriteData(LSB);

	}



}



void HTFT_vWriteData(u8 A_Data)
{
	MGPIO_vSetPinValue(TFT_A0_PIN.Port , TFT_A0_PIN.Pin , GPIO_HIGH);
	MSPI_u32Transceiv(A_Data);
}

void HTFT_vSetXPos(u16 A_u16xStart, u16 A_u16xEnd)
{
	CurrentxStart= A_u16xStart;
	CurrentxEnd =A_u16xEnd ;
	//set x position
		HTFT_vWriteCmd(0x2A);
		HTFT_vWriteData((u8)(CurrentxStart >> 8));
		HTFT_vWriteData((u8)CurrentxStart);
		HTFT_vWriteData((u8)(CurrentxEnd >> 8));
		HTFT_vWriteData((u8)(CurrentxEnd));
}

void HTFT_vSetYPos(u16 A_u16yStart, u16 A_u16yEnd)
{
	CurrentyStart= A_u16yStart;
	CurrentyEnd =A_u16yEnd ;
	HTFT_vWriteCmd(0x2B);
	HTFT_vWriteData((u8)(CurrentyStart >> 8));
	HTFT_vWriteData((u8)CurrentyStart);
	HTFT_vWriteData((u8)(CurrentyEnd >> 8));
	HTFT_vWriteData((u8)(CurrentyEnd));

}
void HTFT_vFillBackgroundColor(u16 A_u16Color)
{
	 u32 L_u32Pixels;

	    HTFT_vSetXPos(0, 127);
	    HTFT_vSetYPos(0, 159);

	    HTFT_vFillRectangle(A_u16Color);


}
void HTFT_vFillRectangle(u16 A_u16Color)
{


    HTFT_vWriteCmd(0x2C);

    u32 L_u32Pixels = (u32)( CurrentxEnd - CurrentxStart + 1) * (u32)(CurrentyEnd - CurrentyStart + 1);

    for (u32 i = 0; i < L_u32Pixels; i++)
    {
        HTFT_vWriteData((u8)(A_u16Color >> 8));
        HTFT_vWriteData((u8)A_u16Color);

    }
}
