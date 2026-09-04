/*
 * TFT_int.h
 *
 *  Created on: 3 Sep 2026
 *      Author: LOQ
 */

#ifndef MCAL_TFT_TFT_INT_H_
#define MCAL_TFT_TFT_INT_H_


void HTFT_vInt(void);
void HTFT_vReset(void);
void HTFT_vShowImage(const u16 A_u16ImagArr[], u16 A_u16ImagSize);
void HTFT_vWriteCmd(u8 A_cmd);
void HTFT_vWriteData(u8 A_Data);
void HTFT_vSetXPos(u16 A_u16xStart, u16 A_u16xEnd);
void HTFT_vSetYPos(u16 A_u16yStart, u16 A_u16yEnd);
void HTFT_vFillBackgroundColor(u16 A_u16Color);
void HTFT_vFillRectangle(u16 A_u16Color);

#endif /* MCAL_TFT_TFT_INT_H_ */
