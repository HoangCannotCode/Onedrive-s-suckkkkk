#ifndef __SOFTWARE_TIMER_H
#define __SOFTWARE_TIMER_H

#include "stm32f1xx_hal.h"

#define MAX_TIMER 10

void setTimer(int index, int duration);
int isTimerExpired(int index);
void timerRun();

#endif /* __SOFTWARE_TIMER_H */
