#ifndef DLCT_PROFILE_READER_H
#define DLCT_PROFILE_READER_H

#include <stdbool.h>
#include <time.h>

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
} ProfileModulation;

typedef struct {
    char profileName[MAX_FILENAME_LENGTH];
    int symbolRate;
    int rollOff;
    int firTx;
    int firRx;
    float minimumTxPower;
} ProfileCommon;

typedef struct {
    char profileFileName[MAX_FILENAME_LENGTH];
    int modulationNumberOf;
    ProfileCommon common;
    ProfileModulation modulationArray[MAX_SUITABLE_MODULATIONS];
    time_t lastModTime;
} Profile;

#endif // DLCT_PROFILE_READER_H