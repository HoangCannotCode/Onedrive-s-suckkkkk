/*
 * trafficLight.c
 *
 *  Created on: Oct 17, 2025
 *      Author: nguye
 */
#include "trafficLight.h"
#include "softwareTimer.h"
#include "ledDisplay.h"
#include "inputReading.h"

//Time counter for traffic lights
int red_time = 5,
	yellow_time = 2,
	green_time = 3;

//Time temporary counter for traffic lights
int temp_red = 5,
	temp_yellow = 2,
	temp_green = 3;

Mode current_mode = MODE_NORMAL;

//Defining states
typedef enum {
    STATE_RED_GREEN,
    STATE_RED_YELLOW,
    STATE_GREEN_RED,
    STATE_YELLOW_RED
} State;

State traffic_state = STATE_RED_GREEN;

//Down-counter
int countdown1 = 0,
	countdown2 = 0;

int button_held[3] = {0, 0, 0};

//Initiator
void traffic_light_init(void) {
    current_mode = MODE_NORMAL;
    traffic_state = STATE_RED_GREEN;
    countdown1 = red_time;
    countdown2 = green_time;
    updateLEDBuffer(0, countdown1);
    updateLEDBuffer(1, countdown2);
    setTimer(TIMER_TRAFFIC, 1000);
}

//Traffic Lights run
void traffic_light_run(void) {
    if (isTimerExpired(TIMER_TRAFFIC)) {
        countdown1--;
        countdown2--;

        switch(traffic_state) {
            case STATE_RED_GREEN:
                setRED_GREEN();
                if (countdown2 <= 0) {
                    traffic_state = STATE_RED_YELLOW;
                    countdown2 = yellow_time;
                }
                break;

            case STATE_RED_YELLOW:
                setRED_YELLOW();
                if (countdown2 <= 0) {
                    traffic_state = STATE_GREEN_RED;
                    countdown1 = green_time;
                    countdown2 = red_time;
                }
                break;

            case STATE_GREEN_RED:
                setGREEN_RED();
                if (countdown1 <= 0) {
                    traffic_state = STATE_YELLOW_RED;
                    countdown1 = yellow_time;
                }
                break;

            case STATE_YELLOW_RED:
                setYELLOW_RED();
                if (countdown1 <= 0) {
                    traffic_state = STATE_RED_GREEN;
                    countdown1 = red_time;
                    countdown2 = green_time;
                }
                break;
        }

        updateLEDBuffer(0, countdown1);
        updateLEDBuffer(1, countdown2);
        setTimer(TIMER_TRAFFIC, 1000);
    }
}

//Mode selection
void mode_selection_run(void) {
    // BUTTON 1: Change mode
    if (is_button_pressed(0) && !button_held[0]) {
        button_held[0] = 1;

        current_mode++;
        if (current_mode > MODE_GREEN_MODIFY) {
            current_mode = MODE_NORMAL;
            traffic_light_init();
        } else {
            if (current_mode == MODE_RED_MODIFY) {
                temp_red = red_time;
            } else if (current_mode == MODE_YELLOW_MODIFY) {
                temp_yellow = yellow_time;
            } else if (current_mode == MODE_GREEN_MODIFY) {
                temp_green = green_time;
            }
            setTimer(TIMER_BLINK, 250);
        }
    }
    if (!is_button_pressed(0)) {
    	button_held[0] = 0;
    }

    if (current_mode != MODE_NORMAL) {
        // 2Hz Blinking_LED
        if (isTimerExpired(TIMER_BLINK)) {
            blink_state = !blink_state;

            if (current_mode == MODE_RED_MODIFY) {
                blinkRED();
            } else if (current_mode == MODE_YELLOW_MODIFY) {
                blinkYELLOW();
            } else if (current_mode == MODE_GREEN_MODIFY) {
                blinkGREEN();
            }

            setTimer(TIMER_BLINK, 250);
        }

        // Display Mode
        // LED 0-1: Mode number
        led_buffer[0] = 0;
        led_buffer[1] = current_mode;

        // LED 2-3: Time
        int display_value = 0;
        if (current_mode == MODE_RED_MODIFY) {
            display_value = temp_red;
        } else if (current_mode == MODE_YELLOW_MODIFY) {
            display_value = temp_yellow;
        } else if (current_mode == MODE_GREEN_MODIFY) {
            display_value = temp_green;
        }
        led_buffer[2] = display_value / 10;
        led_buffer[3] = display_value % 10;

        // BUTTON 2: Increase time
        if (is_button_pressed(1)) {
            if (!button_held[1]) {
                button_held[1] = 1;

                if (current_mode == MODE_RED_MODIFY) {
                    temp_red++;
                    if (temp_red > 99) temp_red = 1;
                } else if (current_mode == MODE_YELLOW_MODIFY) {
                    temp_yellow++;
                    if (temp_yellow > 99) temp_yellow = 1;
                } else if (current_mode == MODE_GREEN_MODIFY) {
                    temp_green++;
                    if (temp_green > 99) temp_green = 1;
                }

                setTimer(TIMER_AUTO_INCREASE, 1000);
            }

            // Auto-increase after 1s
            if (is_button_pressed_1s(1) && isTimerExpired(TIMER_AUTO_INCREASE)) {
                if (current_mode == MODE_RED_MODIFY) {
                    temp_red++;
                    if (temp_red > 99) temp_red = 1;
                } else if (current_mode == MODE_YELLOW_MODIFY) {
                    temp_yellow++;
                    if (temp_yellow > 99) temp_yellow = 1;
                } else if (current_mode == MODE_GREEN_MODIFY) {
                    temp_green++;
                    if (temp_green > 99) temp_green = 1;
                }
                setTimer(TIMER_AUTO_INCREASE, 250);
            }
        } else {
            button_held[1] = 0;
        }

        // BUTTON 3: Confirm
        if (is_button_pressed(2) && !button_held[2]) {
            button_held[2] = 1;

            if (current_mode == MODE_RED_MODIFY) {
                red_time = temp_red;
            } else if (current_mode == MODE_YELLOW_MODIFY) {
                yellow_time = temp_yellow;
            } else if (current_mode == MODE_GREEN_MODIFY) {
                green_time = temp_green;
            }
        }
        if (!is_button_pressed(2)) button_held[2] = 0;
    }
}
