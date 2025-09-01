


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
    uint32_t i=0;
    uint32_t j=100;
	for(i=0;i<nCount; i++)
	{
		while(j--);
	}
}


void DelayNns(uint32_t nCount)  // 缁狅拷閸楁洜娈戝鑸垫nus
{
	uint32_t i=0,j=0;
	for(i=0;i<nCount; i++)
	{
		for(j=0;j<1000; j++);
	}
}

void delay_ms(uint32_t nms)
{
	uint32_t i;
	for(i=0;i<nms;i++) DelayNus(1000);
}

void WS2812B_Reset()
{

	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0);
	DelayNus(50);
	PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1);
	DelayNus(50);

}


void WS2812B_SendByte( uint8_t Bdata)
{
	 unsigned char j;
		uint8_t temp=0;
		temp=Bdata;
		for(j=0; j<8; j++)
		   {
					if( temp & 0x80  == 0 )
					{
						 DO_1;
						 DO_0;
						 DO_0;
					}
					else
					{ //1

						 DO_1;
						 DO_1;
						 DO_0;
					}
					temp=temp<<1;
			 }
}


void WS2812B_SendData(uint8_t data_n, uint8_t *data)
{
    unsigned char i,n,j,z;
    uint8_t	temp=0;
	for(n=0; n<data_n; n++)
    {
		//WS2812B_SendByte( *data++ );
		temp=*data++;
		//temp=0X55;
//		 for(j=0; j<8; j++)
//		   {
				if( (temp & 0x80 ) == 0 )		//BIT7
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 ) 		//BIT6
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )  		//BIT5
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )  		//BIT4
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )  		//BIT3
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )  				//BIT2
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )    		//BIT1
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
					 DO_0;
				//	 DO_0;
				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
					 DO_0;
				}

				temp=temp<<1;
				if( (temp & 0x80 ) == 0 )    		//BIT0
				{	//0
					 DO_1;
					 DO_1;
					 DO_0;
					 DO_0;
				//	 DO_0;
				//	 DO_0;

				}
				else
				{ //1
					 DO_1;
					 DO_1;
					 DO_1;
				//	 DO_1;
					 DO_0;
				//	 DO_0;
				}
//			 }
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
	   DO_0;
	   WS2812B_SendData(data_n, data);  //x
	   WS2812B_Reset();	// important:
}


void APT_LED_Control(void)
{
	uint16_t i=0;
	uint16_t ch=0;

	if(LED_Step_Cnt>=LED_STEP_MAX)
	{
		LED_Step_Cnt=0;
	}
	LED_Step_Timer_Cnt = (((uint16_t)Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+2])<<8)|Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+3];
	if(LED_Step_Timer_Cnt==LED_STEP_CNT_END)
	{
		LED_Step_Cnt=0;
		LED_Step_Timer_Cnt = (((uint16_t)Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+2])<<8)|Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+3];
	}
	WS2812B_FrameSend( LED_CH_MAX, (uint8_t *)&Light_Data[LED_Step_Cnt*(LED_CH_MAX+4)+4] );
	LED_Step_Cnt++;
	delay_ms(200);
}


