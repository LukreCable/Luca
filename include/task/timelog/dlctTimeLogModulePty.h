/*
 * dlctTimeLogModulePty.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULEPTY_H_
#define INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULEPTY_H_

extern void getStartTimeDifference(TIME_LOG_DIFFERENCE *timeLogDifference);
extern char* evaluateTimeDifference(TIME_LOG_DIFFERENCE *timeLogDifference);
extern long getCurrentTimeInMilliseconds();
extern char* getHRCurrentTime(char* HRTime, size_t HRTimeSize);

#endif /* INCLUDE_TASK_TIMELOG_DLCTTIMELOGMODULEPTY_H_ */
