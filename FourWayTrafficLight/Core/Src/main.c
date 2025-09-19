/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "Software_timer.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
uint16_t counter_7SEG = 10;
void display7SEG_Vertical(int num) {
	if(num == 0) {
		//Display 0
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, ON);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, OFF);
	} else if(num == 1) {
		//Display 1
		HAL_GPIO_WritePin(NumberPort, VA, OFF);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, OFF);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, OFF);
		HAL_GPIO_WritePin(NumberPort, VG, OFF);
	} else if(num == 2) {
		//Display 2
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, OFF);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, ON);
		HAL_GPIO_WritePin(NumberPort, VF, OFF);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 3) {
		//Display 3
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, OFF);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 4) {
		//Display 4
		HAL_GPIO_WritePin(NumberPort, VA, OFF);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, OFF);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 5) {
		//Display 5
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, OFF);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 6) {
		//Display 6
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, OFF);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, ON);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 7) {
		//Display 7
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, OFF);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, OFF);
		HAL_GPIO_WritePin(NumberPort, VG, OFF);
	} else if(num == 8) {
		//Display 8
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, ON);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else if(num == 9) {
		//Display 9
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, ON);
		HAL_GPIO_WritePin(NumberPort, VC, ON);
		HAL_GPIO_WritePin(NumberPort, VD, ON);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, ON);
		HAL_GPIO_WritePin(NumberPort, VG, ON);
	} else {
		HAL_GPIO_WritePin(NumberPort, VA, ON);
		HAL_GPIO_WritePin(NumberPort, VB, OFF);
		HAL_GPIO_WritePin(NumberPort, VC, OFF);
		HAL_GPIO_WritePin(NumberPort, VD, OFF);
		HAL_GPIO_WritePin(NumberPort, VE, OFF);
		HAL_GPIO_WritePin(NumberPort, VF, OFF);
		HAL_GPIO_WritePin(NumberPort, VG, OFF);
	}
}

void display7SEG_Horizontal(int num) {
	if(num == 0) {
		//Display 0
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, ON);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, OFF);
	} else if(num == 1) {
		//Display 1
		HAL_GPIO_WritePin(NumberPort, HA, OFF);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, OFF);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, OFF);
		HAL_GPIO_WritePin(NumberPort, HG, OFF);
	} else if(num == 2) {
		//Display 2
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, OFF);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, ON);
		HAL_GPIO_WritePin(NumberPort, HF, OFF);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 3) {
		//Display 3
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, OFF);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 4) {
		//Display 4
		HAL_GPIO_WritePin(NumberPort, HA, OFF);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, OFF);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 5) {
		//Display 5
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, OFF);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 6) {
		//Display 6
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, OFF);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, ON);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 7) {
		//Display 7
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, OFF);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, OFF);
		HAL_GPIO_WritePin(NumberPort, HG, OFF);
	} else if(num == 8) {
		//Display 8
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, ON);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else if(num == 9) {
		//Display 9
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, ON);
		HAL_GPIO_WritePin(NumberPort, HC, ON);
		HAL_GPIO_WritePin(NumberPort, HD, ON);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, ON);
		HAL_GPIO_WritePin(NumberPort, HG, ON);
	} else {
		HAL_GPIO_WritePin(NumberPort, HA, ON);
		HAL_GPIO_WritePin(NumberPort, HB, OFF);
		HAL_GPIO_WritePin(NumberPort, HC, OFF);
		HAL_GPIO_WritePin(NumberPort, HD, OFF);
		HAL_GPIO_WritePin(NumberPort, HE, OFF);
		HAL_GPIO_WritePin(NumberPort, HF, OFF);
		HAL_GPIO_WritePin(NumberPort, HG, OFF);
	}
}

void turnOn(char triggerSignal) {
	//Capital --> Vertical
	//Lowercase --> Horizontal
	if(triggerSignal == 'R') {
		HAL_GPIO_WritePin(LedPort, VLR, ON);
		HAL_GPIO_WritePin(LedPort, VLY, OFF);
		HAL_GPIO_WritePin(LedPort, VLG, OFF);
	} else if(triggerSignal == 'Y') {
		HAL_GPIO_WritePin(LedPort, VLR, OFF);
		HAL_GPIO_WritePin(LedPort, VLY, ON);
		HAL_GPIO_WritePin(LedPort, VLG, OFF);
	} else if(triggerSignal == 'G') {
		HAL_GPIO_WritePin(LedPort, VLR, OFF);
		HAL_GPIO_WritePin(LedPort, VLY, OFF);
		HAL_GPIO_WritePin(LedPort, VLG, ON);
	} else if(triggerSignal == 'r') {
		HAL_GPIO_WritePin(LedPort, HLR, ON);
		HAL_GPIO_WritePin(LedPort, HLY, OFF);
		HAL_GPIO_WritePin(LedPort, HLG, OFF);
	} else if(triggerSignal == 'y') {
		HAL_GPIO_WritePin(LedPort, HLR, OFF);
		HAL_GPIO_WritePin(LedPort, HLY, ON);
		HAL_GPIO_WritePin(LedPort, HLG, OFF);
	} else if(triggerSignal == 'g') {
		HAL_GPIO_WritePin(LedPort, HLR, OFF);
		HAL_GPIO_WritePin(LedPort, HLY, OFF);
		HAL_GPIO_WritePin(LedPort, HLG, ON);
	} else { //BUG DECTECTOR
		HAL_GPIO_WritePin(LedPort, VLR, ON);
		HAL_GPIO_WritePin(LedPort, VLY, ON);
		HAL_GPIO_WritePin(LedPort, VLG, ON);
		HAL_GPIO_WritePin(LedPort, HLR, ON);
		HAL_GPIO_WritePin(LedPort, HLY, ON);
		HAL_GPIO_WritePin(LedPort, HLG, ON);
	}
}

void timer_ISR() {
	/*if(counter_7SEG <= 0) {
		counter_7SEG = 10;
	}

	//Vertical Traffic Light
	if(counter_7SEG > 5) {
		turnOn('R');
		display7SEG_Vertical(counter_7SEG - 5);
	} else if(counter_7SEG > 2) {
		turnOn('G');
		display7SEG_Vertical(counter_7SEG - 2);
	} else {
		turnOn('Y');
		display7SEG_Vertical(counter_7SEG);
	}

	//Horizontal Traffic Light
	if(counter_7SEG > 7) {
		turnOn('g');
		display7SEG_Horizontal(counter_7SEG - 7);
	} else if(counter_7SEG > 5) {
		turnOn('y');
		display7SEG_Horizontal(counter_7SEG - 5);
	} else {
		turnOn('r');
		display7SEG_Horizontal(counter_7SEG);
	}

	//Counting
	counter_7SEG--;*/
	timerRun();
}

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
	if(counter_7SEG <= 0) {
	  	counter_7SEG = 10;
	}

	//Vertical Traffic Light
	if(counter_7SEG > 5) {
		turnOn('R');
		display7SEG_Vertical(counter_7SEG - 5);
	} else if(counter_7SEG > 2) {
		turnOn('G');
		display7SEG_Vertical(counter_7SEG - 2);
	} else {
		turnOn('Y');
		display7SEG_Vertical(counter_7SEG);
	}

	//Horizontal Traffic Light
	if(counter_7SEG > 7) {
		turnOn('g');
		display7SEG_Horizontal(counter_7SEG - 7);
	} else if(counter_7SEG > 5) {
		turnOn('y');
		display7SEG_Horizontal(counter_7SEG - 5);
	} else {
		turnOn('r');
		display7SEG_Horizontal(counter_7SEG);
	}
    /* USER CODE END WHILE */
	counter_7SEG--;
	HAL_Delay(1000);
    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, VERTICAL_LED_RED_Pin|VERTICAL_LED_YELLOW_Pin|VERTICAL_LED_GREEN_Pin|HORIZONTAL_LED_RED_Pin
                          |HORIZONTAL_LED_YELLOW_Pin|HORIZONTAL_LED_GREEN_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, VERTICAL_APin_Pin|VERTICAL_BPin_Pin|VERTICAL_CPin_Pin|HORIZONTAL_DPin_Pin
                          |HORIZONTAL_EPin_Pin|HORIZONTAL_FPin_Pin|HORIZONTAL_GPin_Pin|VERTICAL_DPin_Pin
                          |VERTICAL_EPin_Pin|VERTICAL_FPin_Pin|VERTICAL_GPin_Pin|HORIZONTAL_APin_Pin
                          |HORIZONTAL_BPin_Pin|HORIZONTAL_CPin_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : VERTICAL_LED_RED_Pin VERTICAL_LED_YELLOW_Pin VERTICAL_LED_GREEN_Pin HORIZONTAL_LED_RED_Pin
                           HORIZONTAL_LED_YELLOW_Pin HORIZONTAL_LED_GREEN_Pin */
  GPIO_InitStruct.Pin = VERTICAL_LED_RED_Pin|VERTICAL_LED_YELLOW_Pin|VERTICAL_LED_GREEN_Pin|HORIZONTAL_LED_RED_Pin
                          |HORIZONTAL_LED_YELLOW_Pin|HORIZONTAL_LED_GREEN_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pins : VERTICAL_APin_Pin VERTICAL_BPin_Pin VERTICAL_CPin_Pin HORIZONTAL_DPin_Pin
                           HORIZONTAL_EPin_Pin HORIZONTAL_FPin_Pin HORIZONTAL_GPin_Pin VERTICAL_DPin_Pin
                           VERTICAL_EPin_Pin VERTICAL_FPin_Pin VERTICAL_GPin_Pin HORIZONTAL_APin_Pin
                           HORIZONTAL_BPin_Pin HORIZONTAL_CPin_Pin */
  GPIO_InitStruct.Pin = VERTICAL_APin_Pin|VERTICAL_BPin_Pin|VERTICAL_CPin_Pin|HORIZONTAL_DPin_Pin
                          |HORIZONTAL_EPin_Pin|HORIZONTAL_FPin_Pin|HORIZONTAL_GPin_Pin|VERTICAL_DPin_Pin
                          |VERTICAL_EPin_Pin|VERTICAL_FPin_Pin|VERTICAL_GPin_Pin|HORIZONTAL_APin_Pin
                          |HORIZONTAL_BPin_Pin|HORIZONTAL_CPin_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
