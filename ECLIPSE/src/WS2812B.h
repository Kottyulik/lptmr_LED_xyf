
#ifndef  _WS2812B_H_
#define  _WS2812B_H_

#include "sdk_project_config.h"
//#include  "asm32lx003_timer.h"
//#include  "asm32lx003_gpio.h"
//#include  "asm32lx003_syscon.h"
//#include  "asm32lx003_rcc.h"


#define WS2812B_DO_PORT  GPIOD			  //
#define WS2812B_DO_PIN   7U		//GPIO_Pin_2  // PD2


#define DO_1		PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,1)		//WS2812B_DO_PORT->PSOR = GPIO_PSOR_PTSO(WS2812B_DO_PIN);	//
#define DO_0		PINS_DRV_WritePin(WS2812B_DO_PORT, WS2812B_DO_PIN,0)		//WS2812B_DO_PORT->PCOR = GPIO_PCOR_PTCO(WS2812B_DO_PIN);	//

#define	LED_DATA_BUF_L		400


extern	uint16_t	Data_Send_Cnt;
extern	uint16_t	Data_Send_max;
extern	uint8_t Data_Buffer[LED_DATA_BUF_L];

extern	void APT_LED_Control(void);
extern	uint16_t	LED_Step_Timer_Cnt;

extern	uint8_t  SPIFlagState;





#endif



