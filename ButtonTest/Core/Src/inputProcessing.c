/*
 * inputProcessing.c
 *
 *  Created on: Oct 7, 2025
 *      Author: nguye
 */

#include "inputProcessing.h"
#include "main.h"
#include "inputReading.h"

int Blinking1sFlag = 0;
int Blinking5sFlag = 0;

enum ButtonState {
	buttonReleased,
	buttonPressed,
	buttonLongPressed
};

enum ButtonState buttonState = buttonReleased; //default state

void fsmForInputProcessing(void) {
	switch(buttonState) {
		case buttonReleased:
			if(isButtonPressed(0)) {
				buttonState = buttonPressed;
			}
			break;
		case buttonPressed:
			if(!isButtonPressed(0)) {
				buttonState = buttonReleased;
				Blinking1sFlag = 1;
				Blinking5sFlag = 0;
				setTimer1(1000);
			}
			break;
		case buttonLongPressed:
			if(!isButtonPressed(0)) {
				buttonState = buttonReleased;
				Blinking1sFlag = 0;
				Blinking5sFlag = 1;
				setTimer1(5000);
			}
			//to do
			break;
	}
}
