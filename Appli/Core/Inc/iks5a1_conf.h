/**
  ******************************************************************************
  * @file    iks5a1_conf.h
  * @author  MEMS Software Solutions Team
  * @brief   This file contains definitions for the MEMS components bus interfaces
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

/**
  ******************************************************************************
  * @file    iks5a1_conf.h
  * @brief   Clean custom configuration for IKS05A1
  ******************************************************************************
  */

#ifndef __IKS5A1_CONF_H__
#define __IKS5A1_CONF_H__

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32h7rsxx_hal.h"
#include "iks_bus.h"

/* --- Стандартные коды ошибок ST (замена удаленному файлу errno) --- */
#define BSP_ERROR_NONE                    0
#define BSP_ERROR_NO_INIT                -1
#define BSP_ERROR_WRONG_PARAM            -2
#define BSP_ERROR_BUSY                   -3
#define BSP_ERROR_PERIPH_FAILURE         -4
#define BSP_ERROR_COMPONENT_FAILURE      -5
#define BSP_ERROR_UNKNOWN_FAILURE        -6
#define BSP_ERROR_UNKNOWN_COMPONENT      -7
#define BSP_ERROR_BUS_FAILURE            -8
#define BSP_ERROR_CLOCK_FAILURE          -9
#define BSP_ERROR_MSP_FAILURE            -10
#define BSP_ERROR_FEATURE_NOT_SUPPORTED  -11

/* USER CODE BEGIN 1 */
#define USE_IKS5A1_ENV_SENSOR_ILPS22QS_0            1U
#define USE_IKS5A1_MOTION_SENSOR_ISM330IS_0         1U
#define USE_IKS5A1_MOTION_SENSOR_IIS2DULPX_0        1U
#define USE_IKS5A1_MOTION_SENSOR_ISM6HG256X_0       1U
#define USE_IKS5A1_MOTION_SENSOR_IIS2MDC_0          1U
#define USE_IKS5A1_CUSTOM_MOTION_SENSOR_LSM6DSV16X_0 1U
/* USER CODE END 1 */

#define IKS5A1_I2C_INIT        IKS_I2C_Init
#define IKS5A1_I2C_DEINIT      IKS_I2C_DeInit
#define IKS5A1_I2C_READ_REG    IKS_I2C_ReadReg
#define IKS5A1_I2C_WRITE_REG   IKS_I2C_WriteReg

/* Используем нашу обертку вместо HAL_GetTick, чтобы компилятор не ругался на типы */
#define IKS5A1_GET_TICK        IKS_GetTick
#define IKS5A1_DELAY           HAL_Delay

#ifdef __cplusplus
}
#endif

#endif /* __IKS5A1_CONF_H__*/
