


//#include "test_basetime.h"
#include <WS2812B.h>				// LEDÊ±Ðò
#include "LED_Data.h"
//#include "main.h"
//#include "SPI_Test.h"


uint16_t	LED_Step_Cnt=0;
uint16_t	LED_Step_Timer_Cnt=0;

uint8_t 	Data_Buffer[LED_DATA_BUF_L];
uint16_t	Data_Send_Cnt=0;
uint16_t	Data_Send_max=0;

uint8_t 	rxBuffer[20];

//void Delay0_1us(__IO uint32_t nCount)  // 缁狅拷閸楁洜娈戝鑸垫0.1us
//{
//	for(; nCount != 0; nCount--);
//}
//
//
void DelayNus( uint32_t nCount)  // 缁狅拷閸楁洜娈戝鑸垫nus
{
	volatile uint32_t i=0;
    volatile uint8_t j;
	for(i=0;i<nCount; i++)
	{
		__NOP();__NOP();__NOP();__NOP();__NOP();
		__NOP();__NOP();__NOP();__NOP();__NOP();
		__NOP();__NOP();__NOP();__NOP();__NOP();
		__NOP();__NOP();__NOP();__NOP();__NOP();
		__NOP();__NOP();__NOP();__NOP();__NOP();
		__NOP();
	}
}


void delay_ms(uint32_t nms)
{
	uint32_t i;
	for(i=0;i<nms;i++) DelayNus(1000);
}

void WS2812B_Reset()
{

//	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0);
	DelayNus(290);
//	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1);
}


void WS2812B_SendByte( uint8_t Bdata)
{
	uint32_t j;
// uint8_t temp=0;
// temp=Bdata;
 for(j=0; j<8; j++)
   {
	    WS2812B_DO_PORT->PDOR = GPIO_PDOR_PDO(0x80);
		if( (Bdata & 0x80)  == 0 )
			{
			    __NOP();__NOP();
			    WS2812B_DO_PORT->PDOR = GPIO_PDOR_PDO(0x00);
			    Bdata=Bdata<<1;
				__NOP();
			}
		else
			{ //1
			    Bdata=Bdata<<1;
				__NOP();__NOP();__NOP();__NOP();
				__NOP();__NOP();__NOP();
			    WS2812B_DO_PORT->PDOR = GPIO_PDOR_PDO(0x00);
			}
  }
}


void WS2812B_SendData(uint16_t data_n, uint8_t *data)
{
	uint16_t n;
//    uint8_t	temp=0;
	for(n=0; n<data_n; n++)
    {
//		temp=data[n]*255/100;
		//    temp=0Xff;
		WS2812B_SendByte( (data[n]<<1) );
	}
}



void WS2812B_Data_To_SPI(uint8_t data_n, uint8_t * data)
{
	uint16_t	i=0,j=0,k=0;
	uint8_t		Temp=0;
	uint32_t	Temp_Data=0;
	for(i=0;i<data_n;i++)
	{
		Temp_Data=0;
		Temp = * data++;
		for(j=0;j<8;j++)
		{
			Temp_Data=Temp_Data<<3;
			if( (Temp & 0x80 ) == 0 )		//bit8
			{	//0
				Temp_Data = Temp_Data|0x04;
			}
			else
			{ //1
				Temp_Data = Temp_Data|0x06;
			}
			Temp=Temp<<1;
		}
		Data_Buffer[k++]=(Temp_Data>>16)&0xff;
		Data_Buffer[k++]=(Temp_Data>>8)&0xff;
		Data_Buffer[k++]=Temp_Data&0xff;
	}
}


void WS2812B_FrameSend(uint8_t data_n, uint8_t * data)
{
	   uint16_t dev_n,i;
	   INT_SYS_DisableIRQGlobal();
	   WS2812B_SendData(data_n, data);  //x
	   INT_SYS_EnableIRQGlobal();
	   WS2812B_Reset();	// important:
}


void APT_LED_Control(void)
{
	uint16_t i=0;
	uint16_t ch=0;
	if(LED_Step_Timer_Cnt!=0)
	{
		return;
	}
	if(LED_Step_Cnt>=LED_STEP_MAX)
	{
		LED_Step_Cnt=0;
	}
	LED_Step_Timer_Cnt = (((uint16_t)Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+2])<<8)|Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+3];
//	if(LED_Step_Timer_Cnt==LED_STEP_CNT_END)
//	{
//		LED_Step_Cnt=0;
//		LED_Step_Timer_Cnt = (((uint16_t)Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+2])<<8)|Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+3];
//	}
	WS2812B_FrameSend( LED_CH_MAX, (uint8_t *)&Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+4] );
	LED_Step_Cnt++;
//	delay_ms(200);
}


