/*
 * softwareTimer.c
 *
 *  Created on: Oct 17, 2025
 *      Author: nguye
 */
#include "softwareTimer.h"

void setTimer(int index, int duration) {
    if (index >= MAX_TIMERS) {
    	return;
    }
    timer_counter[index] = duration / TIMER_CYCLE;
    timer_flag[index] = 0;
}

int isTimerExpired(int index) {
    if (index >= MAX_TIMERS) {
    	return 0;
    }
    if (timer_flag[index] == 1) {
        timer_flag[index] = 0;
        return 1;
    }
    return 0;
}

void timer_run(void) {
    for (int i = 0; i < MAX_TIMERS; i++) {
        if (timer_counter[i] > 0) {
            timer_counter[i]--;
            if (timer_counter[i] == 0) {
                timer_flag[i] = 1;
            }
        }
    }
}

