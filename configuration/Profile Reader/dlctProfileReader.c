#include "dlctProfileReader.h"
#include "dlctProfileReaderPty.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <pthread.h>

static pthread_mutex_t profileMutex = PTHREAD_MUTEX_INITIALIZER;

// Helper per estrarre valore tra tag XML
static bool getXmlTagValue(const char *line, const char *tag, char *out, size_t outSize) {
    char openTag[64], closeTag[64];
    snprintf(openTag, sizeof(openTag), "<%s>", tag);
    snprintf(closeTag, sizeof(closeTag), "</%s>", tag);
    char *start = strstr(line, openTag);
    char *end = strstr(line, closeTag);
    if (start && end && end > start) {
        start += strlen(openTag);
        size_t len = end - start;
        if (len >= outSize) len = outSize-1;
        strncpy(out, start, len);
        out[len] = '\0';
        return true;
    }
    return false;
}

Profile *dlctProfileReader(int profileIndex, Profile *profilePtr) {
    pthread_mutex_lock(&profileMutex);

    char fileName[MAX_FILENAME_LENGTH + 32];
    snprintf(fileName, sizeof(fileName), "%s/profile%d.xml", PROFILES_DIRECTORY, profileIndex);

    FILE *fp = fopen(fileName, "r");
    if (!fp) {
        pthread_mutex_unlock(&profileMutex);
        return NULL;
    }
    strncpy(profilePtr->profileFileName, fileName, MAX_FILENAME_LENGTH);

    struct stat st;
    if (stat(fileName, &st) == 0) {
        profilePtr->lastModTime = st.st_mtime;
    }

    char line[256];
    int modulationIndex = 0;
    bool inModulation = false;
    ProfileModulation tempMod = {0};

    for (int i = 0; i < MAX_SUITABLE_MODULATIONS; i++) {
        profilePtr->modulationArray[i].isValid = false;
        profilePtr->modulationArray[i].lowerThreshold =
        profilePtr->modulationArray[i].upperThreshold =
        profilePtr->modulationArray[i].offsetToLowerThreshold =
        profilePtr->modulationArray[i].lowerThresholdPlusOffset =
        profilePtr->modulationArray[i].papr = VALUE_INVALID;
        profilePtr->modulationArray[i].throughput = VALUE_INVALID;
        profilePtr->modulationArray[i].modulationTableIndex = VALUE_INVALID;
        profilePtr->modulationArray[i].index = i;
        profilePtr->modulationArray[i].name[0] = 0;
    }

    while (fgets(line, sizeof(line), fp)) {
        char value[128];
        if (getXmlTagValue(line, "ProfileName", value, sizeof(value))) {
            strncpy(profilePtr->common.profileName, value, sizeof(profilePtr->common.profileName));
        }
        else if (getXmlTagValue(line, "SymbolRate", value, sizeof(value))) {
            profilePtr->common.symbolRate = atoi(value);
        }
        else if (getXmlTagValue(line, "RollOff", value, sizeof(value))) {
            profilePtr->common.rollOff = atoi(value);
        }
        else if (getXmlTagValue(line, "FIRTx", value, sizeof(value))) {
            profilePtr->common.firTx = atoi(value);
        }
        else if (getXmlTagValue(line, "FIRRx", value, sizeof(value))) {
            profilePtr->common.firRx = atoi(value);
        }
        else if (getXmlTagValue(line, "MinimumTxPower", value, sizeof(value))) {
            profilePtr->common.minimumTxPower = atof(value);
        }
        else if (strstr(line, "<Modulation>")) {
            inModulation = true;
            memset(&tempMod, 0, sizeof(tempMod));
            tempMod.isValid = true;
            tempMod.lowerThreshold = VALUE_INVALID;
            tempMod.upperThreshold = VALUE_INVALID;
            tempMod.offsetToLowerThreshold = VALUE_INVALID;
            tempMod.lowerThresholdPlusOffset = VALUE_INVALID;
            tempMod.papr = VALUE_INVALID;
            tempMod.throughput = VALUE_INVALID;
            tempMod.modulationTableIndex = VALUE_INVALID;
            tempMod.index = modulationIndex;
            tempMod.name[0] = 0;
        }
        else if (strstr(line, "</Modulation>")) {
            if (modulationIndex < MAX_SUITABLE_MODULATIONS) {
                if (tempMod.lowerThreshold != VALUE_INVALID && tempMod.offsetToLowerThreshold != VALUE_INVALID)
                    tempMod.lowerThresholdPlusOffset = tempMod.lowerThreshold + tempMod.offsetToLowerThreshold;
                profilePtr->modulationArray[modulationIndex] = tempMod;
                modulationIndex++;
            }
            inModulation = false;
        }
        else if (inModulation) {
            if (getXmlTagValue(line, "Name", value, sizeof(value))) {
                strncpy(tempMod.name, value, MAX_MODULATIONNAME_LENGTH);
                tempMod.name[MAX_MODULATIONNAME_LENGTH - 1] = 0;
            } else if (getXmlTagValue(line, "LowerThreshold", value, sizeof(value))) {
                tempMod.lowerThreshold = atof(value);
            } else if (getXmlTagValue(line, "UpperThreshold", value, sizeof(value))) {
                tempMod.upperThreshold = atof(value);
            } else if (getXmlTagValue(line, "OffsetToLowerThreshold", value, sizeof(value))) {
                tempMod.offsetToLowerThreshold = atof(value);
            } else if (getXmlTagValue(line, "Papr", value, sizeof(value))) {
                tempMod.papr = atof(value);
            } else if (getXmlTagValue(line, "Throughput", value, sizeof(value))) {
                tempMod.throughput = atoi(value);
            } else if (getXmlTagValue(line, "ModulationTableIndex", value, sizeof(value))) {
                tempMod.modulationTableIndex = atoi(value);
            }
        }
    }
    fclose(fp);

    profilePtr->modulationNumberOf = modulationIndex;

    pthread_mutex_unlock(&profileMutex);
    return profilePtr;
}

bool dlctIsProfileChange(int profileIndex, Profile *profilePtr) {
    pthread_mutex_lock(&profileMutex);

    char fileName[MAX_FILENAME_LENGTH + 32];
    snprintf(fileName, sizeof(fileName), "%s/profile%d.xml", PROFILES_DIRECTORY, profileIndex);

    struct stat st;
    bool changed = false;
    if (stat(fileName, &st) == 0) {
        if (profilePtr->lastModTime != st.st_mtime) {
            changed = true;
        }
    }
    pthread_mutex_unlock(&profileMutex);
    return changed;
}