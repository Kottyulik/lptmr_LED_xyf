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
 * @file peripherals_config.h
 * @brief 
 * 
 */
 
#ifndef __PERIPHERALS_CONFIG_H__
#define __PERIPHERALS_CONFIG_H__


/*******************************************************************************
 * Included files 
 ******************************************************************************/
#include "uart_driver.h"
#include "lptmr_driver.h"

/*******************************************************************************
 * Definitions 
 ******************************************************************************/

extern uart_state_t UartState;

/* External declaration of UART configuration structure */
extern const uart_user_config_t UartInitConfig;

extern const lptmr_config_t lptmrConfig;

#endif /* __PERIPHERALS_CONFIG_H__ */
