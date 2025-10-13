/*
 * inputReading.c
 *
 *  Created on: Oct 7, 2025
 *      Author: nguye
 */

#include "main.h"
#include "inputReading.h"

#define NoOfButtons 1
#define DurationForAutoIncreasing 1000
#define ButtonIsPressed GPIO_PIN_RESET
#define ButtonIsReleased GPIO_PIN_SET

static GPIO_PinState buttonBuffer[NoOfButtons];

static GPIO_PinState debounceButtonBuffer1[NoOfButtons];
static GPIO_PinState debounceButtonBuffer2[NoOfButtons];

static uint8_t flagForButtonPress1s[NoOfButtons];

static uint16_t counterFourButtonPress1s[NoOfButtons];

void buttonReading(void) {
	for(char i = 0; i < NoOfButtons; i++) {
		debounceButtonBuffer2[i] = debounceButtonBuffer1[i];
		debounceButtonBuffer1[i] = HAL_GPIO_ReadPin(Button_GPIO_Port, Button_Pin);
		if(debounceButtonBuffer1[i] == debounceButtonBuffer2[i]) {
			buttonBuffer[i] = debounceButtonBuffer1[i];
			if(buttonBuffer[i] == ButtonIsPressed) {
				if(counterFourButtonPress1s[i] < DurationForAutoIncreasing) {
					counterFourButtonPress1s[i]++;
				} else {
					flagForButtonPress1s[i] = 1;
					counterFourButtonPress1s[i] = 0;
				}
			} else {
				counterFourButtonPress1s[i] = 0;
				flagForButtonPress1s[i] = 0;
			}
		}
	}
}

unsigned char isButtonPressed(uint8_t index) {
	if(index >= NoOfButtons) return 0;
	return (buttonBuffer[index] == ButtonIsPressed);
}

unsigned char isButtonPressed1s(unsigned char index) {
	if(index >= NoOfButtons) return 0xff;
	return (flagForButtonPress1s[index] == 1);
}
