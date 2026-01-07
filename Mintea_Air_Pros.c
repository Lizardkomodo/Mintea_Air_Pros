/*
 * Spinal_BMS.c
 *
 *  Created on: Jul 24, 2024
 *      Author: Benny
 */
#include "Mintea_Air_Pros.h"
#include "stm32f1xx_hal.h"
#include "stm32f1xx_hal_tim.h"

extern TIM_HandleTypeDef htim3;
extern uint8_t timer_flag;


void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin){

	if(GPIO_Pin == GPIO_PIN_0){
		//IR Sensor
		HAL_TIM_Base_Stop_IT(&htim3);
		//TIM3->CR1 = 8;
		//TIM3->DIER = 0;
		//TIM3->DMAR = 8;
		TIM3->CNT = 0;
		//TIM3->SR = 0;
		HAL_TIM_Base_Start_IT(&htim3);
		timer_flag = 0;
		IR_Flag = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_0);
	//	return; //Do not add return here, or else the other gpio read will not execute.
	}

	if(GPIO_Pin == GPIO_PIN_9){
		//Button

		Button_Flag = HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_9);
		return;
	}
	 return;
}

void HAL_TIM_OC_DelayElapsedCallback(TIM_HandleTypeDef *htim){

	return;
}

