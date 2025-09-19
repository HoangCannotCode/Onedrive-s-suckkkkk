/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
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
#include "stm32f1xx_hal.h"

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
#define VERTICAL_LED_RED_Pin GPIO_PIN_1
#define VERTICAL_LED_RED_GPIO_Port GPIOA
#define VERTICAL_LED_YELLOW_Pin GPIO_PIN_2
#define VERTICAL_LED_YELLOW_GPIO_Port GPIOA
#define VERTICAL_LED_GREEN_Pin GPIO_PIN_3
#define VERTICAL_LED_GREEN_GPIO_Port GPIOA
#define HORIZONTAL_LED_RED_Pin GPIO_PIN_4
#define HORIZONTAL_LED_RED_GPIO_Port GPIOA
#define HORIZONTAL_LED_YELLOW_Pin GPIO_PIN_5
#define HORIZONTAL_LED_YELLOW_GPIO_Port GPIOA
#define HORIZONTAL_LED_GREEN_Pin GPIO_PIN_6
#define HORIZONTAL_LED_GREEN_GPIO_Port GPIOA
#define VERTICAL_APin_Pin GPIO_PIN_0
#define VERTICAL_APin_GPIO_Port GPIOB
#define VERTICAL_BPin_Pin GPIO_PIN_1
#define VERTICAL_BPin_GPIO_Port GPIOB
#define VERTICAL_CPin_Pin GPIO_PIN_2
#define VERTICAL_CPin_GPIO_Port GPIOB
#define HORIZONTAL_DPin_Pin GPIO_PIN_10
#define HORIZONTAL_DPin_GPIO_Port GPIOB
#define HORIZONTAL_EPin_Pin GPIO_PIN_11
#define HORIZONTAL_EPin_GPIO_Port GPIOB
#define HORIZONTAL_FPin_Pin GPIO_PIN_12
#define HORIZONTAL_FPin_GPIO_Port GPIOB
#define HORIZONTAL_GPin_Pin GPIO_PIN_13
#define HORIZONTAL_GPin_GPIO_Port GPIOB
#define VERTICAL_DPin_Pin GPIO_PIN_3
#define VERTICAL_DPin_GPIO_Port GPIOB
#define VERTICAL_EPin_Pin GPIO_PIN_4
#define VERTICAL_EPin_GPIO_Port GPIOB
#define VERTICAL_FPin_Pin GPIO_PIN_5
#define VERTICAL_FPin_GPIO_Port GPIOB
#define VERTICAL_GPin_Pin GPIO_PIN_6
#define VERTICAL_GPin_GPIO_Port GPIOB
#define HORIZONTAL_APin_Pin GPIO_PIN_7
#define HORIZONTAL_APin_GPIO_Port GPIOB
#define HORIZONTAL_BPin_Pin GPIO_PIN_8
#define HORIZONTAL_BPin_GPIO_Port GPIOB
#define HORIZONTAL_CPin_Pin GPIO_PIN_9
#define HORIZONTAL_CPin_GPIO_Port GPIOB
/* USER CODE BEGIN Private defines */
#define LedPort GPIOA
#define NumberPort GPIOB
#define VLR GPIO_PIN_1
#define VLY GPIO_PIN_2
#define VLG GPIO_PIN_3
#define HLR GPIO_PIN_4
#define HLY GPIO_PIN_5
#define HLG GPIO_PIN_6
#define VA GPIO_PIN_0
#define VB GPIO_PIN_1
#define VC GPIO_PIN_2
#define VD GPIO_PIN_3
#define VE GPIO_PIN_4
#define VF GPIO_PIN_5
#define VG GPIO_PIN_6
#define HA GPIO_PIN_7
#define HB GPIO_PIN_8
#define HC GPIO_PIN_9
#define HD GPIO_PIN_10
#define HE GPIO_PIN_11
#define HF GPIO_PIN_12
#define HG GPIO_PIN_13
#define OFF GPIO_PIN_SET
#define ON GPIO_PIN_RESET
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
