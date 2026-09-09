/*
 * WIFI_prg.c
 *
 *  Created on: 8 Sep 2026
 *      Author: LOQ
 */
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "../../MCAL/UART/UART_int.h"
#include "../../MCAL/SYSTICK/SYSTICK_int.h"

#include "ESP8266_cfg.h"
#include "ESP8266_int.h"



static u16 StringLength(const char*str)
{
	u16 len = 0;
	while(str[len]!='\0')
	{
		len++;
	}
	return len;

}

static void inttostr(u16 val , char *outstr)
{
	char Temp[6];
	s8 i = 0;
	s8 j = 0;

	if(val == 0)
	{
		outstr[0]='0';
		outstr[1]='\0';
		return;
	}

	while(val>0)
	{
		Temp[i++] = (val%10)+'0';
		val/=10;
	}


	for(j = 0 ; j<i ; j++)
	{
		outstr[j]= Temp[i-1-j];
	}
	outstr[j]='\0';
}

void HESP8266_vInit()
{
	MYSYSTICK_CFG_T STK_CFG ={
			.InterruptEnable= INT_DISABLE,
			.CLK_SRC = CLK_SRC_AHB_8
	};
	MSYSTICK_vInit(&STK_CFG);
	MUART_vInt();

	//Disable eho
	MUART_vSendStg("ATE0\r\n");
	MYSYTICK_vSetDelay_ms(1000);
	//station mode
	MUART_vSendStg("AT+CWMODE=1\r\n");
	MYSYTICK_vSetDelay_ms(1000);

}
//connect to wifi network
void HESP8266_vConnectAccessPoint(char*A_s8SSD, char * A_s8Password)
{
	MUART_vSendStg("AT+CWJAP=\"");
	MUART_vSendStg(A_s8SSD);
	MUART_vSendStg("\",\"");
	MUART_vSendStg(A_s8Password);
	MUART_vSendStg("\"\r\n");
	MYSYTICK_vSetDelay_ms(5000);

}
//tcp
void HESP8266_vOpenServerTCPConnection(char*IP, char* SocketNo)
{
	//AT+CIPSTART="TCP","IP","SOKETNO
	MUART_vSendStg("AT+CIPSTART=\"TCP\",\"");
	MUART_vSendStg(IP);
	MUART_vSendStg("\",");
	MUART_vSendStg(SocketNo);
	MUART_vSendStg("\r\n");

	MYSYTICK_vSetDelay_ms(5000);

}

void HESP8266_vSendHttpRequest(char*URL)
{
	//AT_CIPSEND = #
	//GET URL'
	u8 numstr[6];
	u16 URLLength = StringLength(URL) + 6 ;
	inttostr(URLLength , numstr);
	//+\r+\n+4 GET and space -> size url +6
	MUART_vSendStg("AT_CIPSEND=");
	MUART_vSendStg(numstr);
	MUART_vSendStg("\r\n");

	MYSYTICK_vSetDelay_ms(1000);

	MUART_vSendStg("GET ");
	MUART_vSendStg(URL);
	MUART_vSendStg("\r\n");

	MYSYTICK_vSetDelay_ms(2000);

}
