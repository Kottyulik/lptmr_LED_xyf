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
 * @file clock_config.c
 * @brief 
 * 
 */
 
#include "clock_config.h"

/* *************************************************************************
* Configuration structure for peripheral clock configuration 0
* ************************************************************************* */
/*! @brief peripheral clock configuration 0 */
peripheral_clock_config_t peripheralClockConfig0[NUM_OF_PERIPHERAL_CLOCKS_0] = {
    {
        .clkName = GPIO_CLK,
        .clkGate = true,
        .clkSrc = CLK_SRC_FIRC,
        .divider = DIV_BY_1,
    },
    {
        .clkName = lpTMR0_CLK,
        .clkGate = true,
        .clkSrc = CLK_SRC_FIRC,
        .divider = DIV_BY_1,
    },
};
/* *************************************************************************
* Configuration structure for Clock Configuration 0
* ************************************************************************* */
const scu_config_t scuConfig = {
    .fircEnable = true,
    .sircDeepSleepEnable = true,
    .sysClkSrc = SCU_SYSTEM_CLOCK_SRC_FIRC,
    .fxoscConfig =
        {
            .enable = true,
            .bypassMode = false,
            .gainSelection = 5,
            .frequency = FEATURE_SCU_FXOSC_FREQ
        },
    .sxoscConfig =
        {
            .enable = false,
            .bypassMode = false,
            .gainSelection = 0,
            .deepsleepEnable = true,
            .standbyEnable = true,
            .frequency = FEATURE_SCU_SXOSC_FREQ
        },
    .sysDiv = SCU_SYS_CLK_DIV_BY_1,
    .fastBusDiv = SCU_SYS_CLK_DIV_BY_1,
    .slowBusDiv = SCU_SYS_CLK_DIV_BY_2,
    .flashDiv = SCU_SYS_CLK_DIV_BY_2,
    .clockOutConfig =
        {
            .enable = false,
            .source = SCU_CLKOUT_SEL_DISABLE,
            .divider = 0
        }
};

/* *************************************************************************
* Configuration structure for Clock Configuration 0
* ************************************************************************* */
/*! @brief User Configuration structure clock_managerCfg_0 */
clock_manager_user_config_t clockMan1_InitConfig0 = {
    .scuConfigPtr = &scuConfig,
    .ipcConfig =
        {
            .peripheralClocks = peripheralClockConfig0,
            .count = NUM_OF_PERIPHERAL_CLOCKS_0,
        },
};

/*! @brief Array of pointers to User configuration structures */
clock_manager_user_config_t const *g_clockManConfigsArr[] = {
    &clockMan1_InitConfig0
};

/*! @brief Array of pointers to User defined Callbacks configuration structures */
/* The tool do not support generate Callbacks configuration. It's always empty. */
clock_manager_callback_user_config_t *g_clockManCallbacksArr[] = {(void *) 0};

/*******************************************************************************
 * EOF
 ******************************************************************************/
