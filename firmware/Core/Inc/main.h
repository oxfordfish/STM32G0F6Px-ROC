/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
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
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32g0xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define SOLENOID_FLUSH_Pin GPIO_PIN_7
#define SOLENOID_FLUSH_GPIO_Port GPIOB
#define LED_STATUS_Pin GPIO_PIN_3
#define LED_STATUS_GPIO_Port GPIOA
#define PUMP_BOOSTER_Pin GPIO_PIN_4
#define PUMP_BOOSTER_GPIO_Port GPIOA
#define SWITCH_LOW_PRESS_Pin GPIO_PIN_6
#define SWITCH_LOW_PRESS_GPIO_Port GPIOA
#define TDS_DRIVE_A_Pin GPIO_PIN_7
#define TDS_DRIVE_A_GPIO_Port GPIOA
#define TDS_SENSE_IN_Pin GPIO_PIN_2
#define TDS_SENSE_IN_GPIO_Port GPIOB
#define TDS_DRIVE_B_Pin GPIO_PIN_11
#define TDS_DRIVE_B_GPIO_Port GPIOA
#define SWITCH_HIGH_PRESS_Pin GPIO_PIN_12
#define SWITCH_HIGH_PRESS_GPIO_Port GPIOA
#define SOLENOID_INLET_Pin GPIO_PIN_6
#define SOLENOID_INLET_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
