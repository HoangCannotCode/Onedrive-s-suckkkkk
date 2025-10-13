/*
 * SoftwareTimer.c
 *
 *  Created on: Oct 7, 2025
 *      Author: nguye
 */

#include "SoftwareTimer.h"

int timerFlag1 = 0;
int timerCounter1 = 0;

void setTimer1(int duration) {
	timerCounter1 = duration;
	timerFlag1 = 0;
}

void timerRun1() {
	if(timerCounter1 <= 0) {
		timerFlag1 = 1;
	} else {
		timerCounter1--;
	}
}
