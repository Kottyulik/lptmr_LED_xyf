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
 * @file peripherals_config.c
 * @brief 
 * 
 */
 
/*******************************************************************************
 * Included files
 ******************************************************************************/
#include "peripherals_config.h"

uart_state_t UartState;

const uart_user_config_t UartInitConfig = {
    .transferType = UART_USING_INTERRUPTS,
    .baudRate = 115200UL,
    .parityMode = UART_PARITY_DISABLED,
    .stopBitCount = UART_ONE_STOP_BIT,
    .bitCountPerChar = UART_8_BITS_PER_CHAR,
    .rxDMAChannel = 0UL,
    .txDMAChannel = 0UL
};

/*! lptmrConfig instance initialization configuration */
const lptmr_config_t lptmrConfig = {
    .workMode = lpTMR_WORKMODE_TIMER,
    .dmaRequest = false,
    .interruptEnable = true,
    .freeRun = false,
    .compareValue = 5000UL,
    .counterUnits = lpTMR_COUNTER_UNITS_MICROSECONDS,  //lpTMR_COUNTER_UNITS_TICKS,			//
};
