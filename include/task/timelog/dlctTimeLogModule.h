/*
 * dlctTimeLogModule.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULE_H_
#define INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULE_H_

typedef struct {
	struct timespec startTime;
	struct timespec currentTime;
	char timeElapsed[64];

} TIME_LOG_DIFFERENCE;

#endif /* INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULE_H_ */
