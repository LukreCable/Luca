/*
 * dlctDataBaseProfile.h
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILE_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILE_H_

#define PROFILES_DIRECTORY              "configuration"
#define MAX_MODULATIONNAME_LENGTH       50
#define MAX_FILENAME_LENGTH             30
#define MAX_SUITABLE_MODULATIONS        20
#define VALUE_INVALID                   -123

typedef struct {
    bool isValid;
    char name[MAX_MODULATIONNAME_LENGTH];
    float lowerThreshold;
    float upperThreshold;
    float offsetToLowerThreshold;
    float lowerThresholdPlusOffset;
    float papr;
    int throughput;
    int modulationTableIndex;
    int index;
} PROFILE_MODULATION;

typedef struct {
    char profileName[MAX_FILENAME_LENGTH];
    int symbolRate;
    int rollOff;
    int firTx;
    int firRx;
    float minimumTxPower;
} PROFILE_COMMON;

typedef struct {
	int profileNumber;
    char profileFileName[MAX_FILENAME_LENGTH];
    int modulationNumberOf;
    PROFILE_COMMON common;
    PROFILE_MODULATION modulationArray[MAX_SUITABLE_MODULATIONS];
    time_t lastModTime;
    pthread_mutex_t profileMutex;
} PROFILE;

#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILE_H_ */
