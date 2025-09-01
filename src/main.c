/*
 *  Copyright 2018-2022 YTMicro
 *  All rights reserved.
 * 
 *  YTMicro Confidential. This software is owned or controlled by YTM and may only be
 *  used strictly in accordance with the applicable license terms. By expressly
 *  accepting such terms or by downloading, installing, activating and/or otherwise
 *  using the software, you are agreeing that you have read, and that you agree to
 *  comply with and are bound by, such license terms. If you do not agree to be
 *  bound by the applicable license terms, then you may not retain, install,
 *  activate or otherwise use the software. The production use license in
 *  Section 2.3 is expressly granted for this software.
 * 
 * @file main.c
 * @brief 
 * 
 */
 #include <LED_Data.h>		// Ö÷Òª¹¦ÄÜº¯Êý
#include <WS2812B.h>				// LEDÊ±Ðò
#include "sdk_project_config.h"



#define PRINTF_UART     (1)
#define LPTMR_INST      (0)
uint8_t test = 0x55;


void printf_char(char ch)
{
    // send char to console etc.
    UART_DRV_SendDataPolling(PRINTF_UART, (const uint8_t *) &ch, 1);
}

volatile uint32_t g_lptmrIsrCnt = 0;

void lpTMR0_IRQHandler(void)
{
//    PRINTF("LPTMR ISR enter!\n");
    /* Clear compare flag */
    lpTMR_DRV_ClearCompareFlag(0);
    if(LED_Step_Timer_Cnt>5)
    {
    	LED_Step_Timer_Cnt = LED_Step_Timer_Cnt-5;
    }
    else
    {
    	LED_Step_Timer_Cnt = 0;
    }
//    PRINTF("LPTMR ISR exit!\n");
}

int main(void)
{
    status_t status = STATUS_SUCCESS;
    /* Initialize clocks*/
    status |= CLOCK_SYS_Init(g_clockManConfigsArr, CLOCK_MANAGER_CONFIG_CNT,
                             g_clockManCallbacksArr, CLOCK_MANAGER_CALLBACK_CNT);
    status |= CLOCK_SYS_UpdateConfiguration(0U, CLOCK_MANAGER_POLICY_AGREEMENT);
    if (status != STATUS_SUCCESS)
    {
        return STATUS_ERROR;
    }

    /* Initialize pins */
    status |= PINS_DRV_Init(NUM_OF_CONFIGURED_PINS0, g_pin_mux_InitConfigArr0);
    /* Initialize UART instance */
//    status |= UART_DRV_Init(PRINTF_UART, &UartState, &UartInitConfig);
//    PRINTF("Build %s %s\n", __DATE__, __TIME__);
//    PRINTF("LPTMR demo, timer isr happens every second\n");
    lpTMR_DRV_Init(LPTMR_INST, &lptmrConfig, false);
    g_lptmrIsrCnt = 0;
    /* Enable IRQ for LPTMR */
    INT_SYS_EnableIRQ(lpTMR0_IRQn);
    /* Start LPTMR counter */
    lpTMR_DRV_StartCounter(LPTMR_INST);
//    while (g_lptmrIsrCnt < 3)
//    {

//    }
//    /* Stop LPTMR counter */
//    lpTMR_DRV_StopCounter(LPTMR_INST);

//    PRINTF("lpTMR demo finished.\n");
    
    for (;;)
    {
//				  PINS_DRV_WritePin(GPIOD, 7, gate);
//					gate = ~gate;

    	while(1)
    	{
    		APT_LED_Control();
    	}
//        if (status != STATUS_SUCCESS)
//        {
//            break;
//        }
    }

    return status;
}
