/*
 * dlctDataBaseProfile.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

// Getter & Setter Methods
int dlctGetFromProfile_firstModulationIndex() {
	return(0);
}

int dlctGetFromProfile_lastModulationIndex() {
	return(dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationNumberOf - 1);
}

int dlctGetFromProfile_nextModulationIndex(int currentModulationIndex) {
	if (currentModulationIndex < dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationNumberOf - 1) {
		return currentModulationIndex + 1;
	} else {
		return currentModulationIndex;
	}
}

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

PROFILE* dlctProfileReader(int profileIndex, PROFILE* profilePtr) {
    pthread_mutex_lock(&profilePtr->profileMutex);

    char fileName[MAX_FILENAME_LENGTH + 32];
    snprintf(fileName, sizeof(fileName), "%s/profile%d.xml", PROFILES_DIRECTORY, profileIndex);

    FILE *fp = fopen(fileName, "r");
    if (!fp) {
        pthread_mutex_unlock(&profilePtr->profileMutex);
        return NULL;
    }
    strncpy(profilePtr->profileFileName, fileName, MAX_FILENAME_LENGTH);
    profilePtr->profileNumber = profileIndex;

    struct stat st;
    if (stat(fileName, &st) == 0) {
        profilePtr->lastModTime = st.st_mtime;
    }

    char line[256];
    int modulationIndex = 0;
    bool inModulation = false;
    PROFILE_MODULATION tempMod = {0};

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

    pthread_mutex_unlock(&profilePtr->profileMutex);
    return profilePtr;
}

bool dlctIsProfileChange(int profileIndex, PROFILE *profilePtr) {
    pthread_mutex_lock(&dlctDataBaseModulePtr->dlctProfileDBAPtr->profileMutex);

    char expectedFileName[MAX_FILENAME_LENGTH + 32];
    snprintf(expectedFileName, sizeof(expectedFileName), "%s/profile%d.xml", PROFILES_DIRECTORY, profileIndex);

    // Controllo se il file atteso è diverso da quello attualmente in uso
    bool changed = false;
    if (strncmp(profilePtr->profileFileName, expectedFileName, MAX_FILENAME_LENGTH) != 0) {
        changed = true;
    } else {
        // Se il file è lo stesso, controllo il mtime
        struct stat st;
        if (stat(expectedFileName, &st) == 0) {
            if (profilePtr->lastModTime != st.st_mtime) {
                changed = true;
            }
        } else {
            // Il file non esiste più, consideralo cambiato
            changed = true;
        }
    }

    pthread_mutex_unlock(&dlctDataBaseModulePtr->dlctProfileDBAPtr->profileMutex);
    return changed;
}

void dlcttXMLProfile_printProfile(PROFILE* profilePtr) {
	MYPrint(DEB_LEVEL_MSG, "%s - Profile Name Used is: %s \n", dlctGetDLCTPrefix(), profilePtr->common.profileName);
	MYPrint(DEB_LEVEL_MSG, "%s   - SymbolRate      : %d \n", dlctGetDLCTPrefix(), profilePtr->common.symbolRate);
	MYPrint(DEB_LEVEL_MSG, "%s   - RollOff         : %d \n", dlctGetDLCTPrefix(), profilePtr->common.rollOff);
	MYPrint(DEB_LEVEL_MSG, "%s   - FIRTx           : %d \n", dlctGetDLCTPrefix(), profilePtr->common.firTx);
	MYPrint(DEB_LEVEL_MSG, "%s   - FIRRx     	   : %d \n", dlctGetDLCTPrefix(), profilePtr->common.firRx);
	MYPrint(DEB_LEVEL_MSG, "%s   - MinimumTxPower  : %2.f \n", dlctGetDLCTPrefix(), profilePtr->common.minimumTxPower);
	MYPrint(DEB_LEVEL_MSG, "%s   - Modulation No Of: %d \n", dlctGetDLCTPrefix(), profilePtr->modulationNumberOf);
	MYPrint(DEB_LEVEL_MSG, "%s   - Modulation List : \n", dlctGetDLCTPrefix());
	for (int i = 0; i < MAX_SUITABLE_MODULATIONS; i ++) {
		MYPrint(DEB_LEVEL_MSG, "%s     - Name                    : %s \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].name);
		MYPrint(DEB_LEVEL_MSG, "%s     - isValid                 : %d \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].isValid);
		MYPrint(DEB_LEVEL_MSG, "%s     - LowerThreshold          : %2.f \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].lowerThreshold);
		MYPrint(DEB_LEVEL_MSG, "%s     - LowerThresholdPlusOffset: %2.f \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].lowerThresholdPlusOffset);
		MYPrint(DEB_LEVEL_MSG, "%s     - UpperThreshold          : %2.f \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].upperThreshold);
		MYPrint(DEB_LEVEL_MSG, "%s     - Papr                    : %2.f \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].papr);
		MYPrint(DEB_LEVEL_MSG, "%s     - Throughput          	 : %d \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].throughput);
		MYPrint(DEB_LEVEL_MSG, "%s     - ModulationTableIndex    : %d \n", dlctGetDLCTPrefix(), profilePtr->modulationArray[i].modulationTableIndex);
	}
}

void dlctXMLProfileFileRefactory(int profileNumber) {
	if (dlctIsProfileChange(profileNumber, dlctDataBaseModulePtr->dlctProfileDBAPtr)) {
		dlctProfileReader(profileNumber, dlctDataBaseModulePtr->dlctProfileDBAPtr);
	}
}

void dlctXMLProfileFileFactory(int profileNumber) {
	dlctProfileReader(profileNumber, dlctDataBaseModulePtr->dlctProfileDBAPtr);
}
