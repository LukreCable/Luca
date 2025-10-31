/*
 * dlctTimeLogModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

long getCurrentTimeInMilliseconds() {
	struct timespec currentTime;
	clock_gettime(CLOCK_REALTIME, &currentTime);

	long milliseconds = currentTime.tv_sec * 1000 + currentTime.tv_nsec / 1000000;

	return milliseconds;
}

char* getHRCurrentTime(char* HRTime, size_t HRTimeSize) {
	struct timespec currentTime;
	struct tm* tmInfo;
	char timeString[64];

	clock_gettime(CLOCK_REALTIME, &currentTime);

	tmInfo = localtime(&currentTime.tv_sec);
	strftime(timeString, sizeof(timeString), "%H:%M:%S", tmInfo);

	long milliseconds = currentTime.tv_nsec / 1000000;

	snprintf(HRTime, HRTimeSize, "%s:%03ld", timeString, milliseconds);

	return HRTime;
}

void getStartTimeDifference(TIME_LOG_DIFFERENCE *timeLogDifference) {
	clock_gettime(CLOCK_REALTIME, &timeLogDifference->startTime);
}

char* evaluateTimeDifference(TIME_LOG_DIFFERENCE *timeLogDifference) {
	clock_gettime(CLOCK_REALTIME, &timeLogDifference->currentTime);

	long seconds = timeLogDifference->currentTime.tv_sec - timeLogDifference->startTime.tv_sec;
	long nanoseconds = timeLogDifference->currentTime.tv_nsec - timeLogDifference->startTime.tv_nsec;

	if (nanoseconds < 0) {
		seconds -= 1;
		nanoseconds += 1000000000L;
	}
	long milliseconds = nanoseconds / 1000000;
	long microseconds = (nanoseconds % 1000000) / 1000;
	snprintf(timeLogDifference->timeElapsed, sizeof(timeLogDifference->timeElapsed), "%lds:%03ldms:%06ldus", seconds, milliseconds, microseconds);

	return timeLogDifference->timeElapsed;
}
