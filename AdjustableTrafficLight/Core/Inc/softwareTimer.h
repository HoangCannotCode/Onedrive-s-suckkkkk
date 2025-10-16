/*
 * softwareTimer.h
 *
 *  Created on: Oct 17, 2025
 *      Author: nguye
 */

#ifndef INC_SOFTWARETIMER_H_
#define INC_SOFTWARETIMER_H_

#define MAX_TIMERS 10
#define TIMER_CYCLE 10

int timer_counter[MAX_TIMERS];
int timer_flag[MAX_TIMERS];

void setTimer(int index, int duration);
int isTimerExpired(int index);
void timer_run(void);

#endif /* INC_SOFTWARETIMER_H_ */
