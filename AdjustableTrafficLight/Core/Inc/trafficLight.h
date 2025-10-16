/*
 * trafficLight.h
 *
 *  Created on: Oct 17, 2025
 *      Author: nguye
 */

#ifndef INC_TRAFFICLIGHT_H_
#define INC_TRAFFICLIGHT_H_

#define TIMER_SCAN_7SEG 0
#define TIMER_TRAFFIC 1
#define TIMER_BLINK 2
#define TIMER_AUTO_INCREASE 3

typedef enum {
    MODE_NORMAL = 1,
    MODE_RED_MODIFY = 2,
    MODE_YELLOW_MODIFY = 3,
    MODE_GREEN_MODIFY = 4
} Mode;

void traffic_light_init(void);
void traffic_light_run(void);
void mode_selection_run(void);

extern Mode current_mode;

#endif /* INC_TRAFFICLIGHT_H_ */
