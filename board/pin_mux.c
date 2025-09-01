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
 * @file pin_mux.c
 * @brief 
 * 
 */
 #include "pin_mux.h"
 #include <WS2812B.h>				// LEDÊ±Ðò

pin_settings_config_t g_pin_mux_InitConfigArr0[NUM_OF_CONFIGURED_PINS0] = {
//    {
//        .base = PCTRLC,
//        .pinPortIdx = 8U,
//        .pullConfig = PCTRL_INTERNAL_PULL_NOT_ENABLED,
//        //.driveSelect = PCTRL_LOW_DRIVE_STRENGTH,
//        .passiveFilter = false,
//        .mux = PCTRL_MUX_ALT2,
//        .intConfig = PCTRL_DMA_INT_DISABLED,
//        .clearIntFlag = false,
//        .gpioBase = GPIOC,
//        .digitalFilter = false,
//    },
//    {
//        .base = PCTRLC,
//        .pinPortIdx = 9U,
//        .pullConfig = PCTRL_INTERNAL_PULL_NOT_ENABLED,
//        //.driveSelect = PCTRL_LOW_DRIVE_STRENGTH,
//        .passiveFilter = false,
//        .mux = PCTRL_MUX_ALT2,
//        .intConfig = PCTRL_DMA_INT_DISABLED,
//        .clearIntFlag = false,
//        .gpioBase = GPIOC,
//        .digitalFilter = false,
//    },
    { // LED
        .base = PCTRLD,
        .pinPortIdx = WS2812B_DO_PIN,
        .pullConfig = PCTRL_INTERNAL_PULL_DOWN_ENABLED,
        .passiveFilter = false,
        .mux = PCTRL_MUX_AS_GPIO,
        .intConfig = PCTRL_DMA_INT_DISABLED,
        .clearIntFlag = false,
        .gpioBase = WS2812B_DO_PORT,
        .digitalFilter = false,
        .direction = GPIO_OUTPUT_DIRECTION,
        .initValue = 1,
    },
};
/***********************************************************************************************************************
 * EOF
 **********************************************************************************************************************/
