/*
 * ledDisplay.h
 *
 *  Created on: Oct 17, 2025
 *      Author: nguye
 */

#ifndef INC_LEDDISPLAY_H_
#define INC_LEDDISPLAY_H_

#include "main.h"

#define MAX_LED_7SEG 4

// 7-SEG's functions
void display7SEG(int num);
void update7SEG(int index);
void clearAllLED7SEG(void);
void updateLEDBuffer(int index, int value);

// Traffic light control
void clearAllTrafficLED(void);
void setRED_GREEN(void);
void setRED_YELLOW(void);
void setGREEN_RED(void);
void setYELLOW_RED(void);
void blinkRED(void);
void blinkYELLOW(void);
void blinkGREEN(void);

int led_buffer[MAX_LED_7SEG];
int blink_state;

#endif /* INC_LEDDISPLAY_H_ */
