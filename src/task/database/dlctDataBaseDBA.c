/*
 * dlctDataBaseDBA.c
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

bool isDifferentDLCTDatabaseFromDBAIncomingData(DLCT_DATABASE_FROM_DBA *incomingPtr, DLCT_DATABASE_FROM_DBA *actualPtr) {
	bool isDifferent = false;

	// ACM APC Algorithm Check
	isDifferent = false;
	if (incomingPtr->isLocked != actualPtr->isLocked) isDifferent = true;
	if (incomingPtr->isACMEnabled != actualPtr->isACMEnabled) isDifferent = true;
	if (incomingPtr->isAPCEnabled != actualPtr->isAPCEnabled) isDifferent = true;
	if (incomingPtr->symbolRate != actualPtr->symbolRate) isDifferent = true;
	if (incomingPtr->profileNumber != actualPtr->profileNumber) isDifferent = true;
	if (strcmp(incomingPtr->profileFileName, actualPtr->profileFileName) != 0) isDifferent = true;
	if (incomingPtr->operatorAttenuation != actualPtr->operatorAttenuation) isDifferent = true;
	if (incomingPtr->operatorModulation != actualPtr->operatorModulation) isDifferent = true;
	if (incomingPtr->maximumAllowedBitRate != actualPtr->maximumAllowedBitRate) isDifferent = true;
	if (incomingPtr->isPaOn != actualPtr->isPaOn) isDifferent = true;
	setIsACMAPCDBChanged(isDifferent);

	// FEV Algorithm Check
	isDifferent = false;
	if (incomingPtr->isFEVEnabled != actualPtr->isFEVEnabled) isDifferent = true;
	if (memcmp(incomingPtr->rxtxFrequencyArray, actualPtr->rxtxFrequencyArray, sizeof(incomingPtr->rxtxFrequencyArray)) != 0) isDifferent = true;
	setIsFEVDBChanged(isDifferent);

	// HW Condition Check
	isDifferent = false;
	if (incomingPtr->isLoopOn != actualPtr->isLoopOn) isDifferent = true;
	if (incomingPtr->isInitializationOn != actualPtr->isInitializationOn) isDifferent = true;
	if (incomingPtr->isTuningOn != actualPtr->isTuningOn) isDifferent = true;
	setIsHWConditionDBChanged(isDifferent);

	// Local-Remote Channel Check
	isDifferent = false;
	if (strcmp(incomingPtr->localIpAddress, actualPtr->localIpAddress) != 0) isDifferent = true;
	if (strcmp(incomingPtr->localMacAddress, actualPtr->localMacAddress) != 0) isDifferent = true;
	if (strcmp(incomingPtr->remoteIpAddress, actualPtr->remoteIpAddress) != 0) isDifferent = true;
	if (strcmp(incomingPtr->remoteMacAddress, actualPtr->remoteMacAddress) != 0) isDifferent = true;
	setIsConnectionDBChanged(isDifferent);

	// Measurement
	isDifferent = false;
	if (incomingPtr->creonicMeasurementTick != actualPtr->creonicMeasurementTick) isDifferent = true;
	if (incomingPtr->demodulatorStatus != actualPtr->demodulatorStatus) isDifferent = true;
	if (incomingPtr->demodulatorMerValue != actualPtr->demodulatorMerValue) isDifferent = true;
	if (incomingPtr->rssi != actualPtr->rssi) isDifferent = true;
	setIsMeasurementDBChanged(isDifferent);

	// GSN
	isDifferent = false;
	if (strcmp(incomingPtr->latitude, actualPtr->latitude) != 0) isDifferent = true;
	if (strcmp(incomingPtr->longitude, actualPtr->longitude) != 0) isDifferent = true;
	if (strcmp(incomingPtr->altitude, actualPtr->altitude) != 0) isDifferent = true;
	setIsMeasurementDBChanged(isDifferent);

	return (isACMAPCDBChanged() || isFEVDBChanged() || isHWConditionDBChanged() || isConnectionDBChanged() || isMeasurementDBChanged());
}

void copyDLCTDatabaseFromDBAIncomingData(DLCT_DATABASE_FROM_DBA *toPtr, DLCT_DATABASE_FROM_DBA *fromPtr) {
	// ACM APC Algorithm Copy
	toPtr->isLocked = fromPtr->isLocked;
	toPtr->isACMEnabled = fromPtr->isACMEnabled;
	toPtr->isAPCEnabled = fromPtr->isAPCEnabled;
	toPtr->symbolRate = fromPtr->symbolRate;
	toPtr->profileNumber = fromPtr->profileNumber;
	strcpy(toPtr->profileFileName, fromPtr->profileFileName);
	toPtr->operatorAttenuation = fromPtr->operatorAttenuation;
	toPtr->operatorModulation = fromPtr->operatorModulation;
	toPtr->maximumAllowedBitRate = fromPtr->maximumAllowedBitRate;
	toPtr->isPaOn = fromPtr->isPaOn;

	// FEV Algorithm Copy
	toPtr->isFEVEnabled = fromPtr->isFEVEnabled;
	memcpy(toPtr->rxtxFrequencyArray, fromPtr->rxtxFrequencyArray, sizeof(toPtr->rxtxFrequencyArray));

	// HW Condition Copy
	toPtr->isLoopOn = fromPtr->isLoopOn;
	toPtr->isInitializationOn = fromPtr->isInitializationOn;
	toPtr->isTuningOn = fromPtr->isTuningOn;

	// Local-Remote Channel Copy
	strcpy(toPtr->localIpAddress, fromPtr->localIpAddress);
	strcpy(toPtr->localMacAddress, fromPtr->localMacAddress);
	strcpy(toPtr->remoteIpAddress, fromPtr->remoteIpAddress);
	strcpy(toPtr->remoteMacAddress, fromPtr->remoteMacAddress);

	// Measurement Copy
	toPtr->creonicMeasurementTick = fromPtr->creonicMeasurementTick;
	toPtr->demodulatorStatus = fromPtr->demodulatorStatus;
	toPtr->demodulatorMerValue = fromPtr->demodulatorMerValue;
	toPtr->rssi = fromPtr->rssi;
}

void DLCTDatabaseFromDBAIncomingDataFactory(DLCT_DATABASE_FROM_DBA *dbPtr) {
	// ACM APC Algorithm Initialization
	dbPtr->isLocked = true;
	dbPtr->isACMEnabled = false;
	dbPtr->isAPCEnabled = false;
	dbPtr->symbolRate = 0;
	dbPtr->profileNumber = 0;
	strcpy(dbPtr->profileFileName, "profile0.xml");
	dbPtr->operatorAttenuation = -1;
	dbPtr->operatorModulation = -1;
	dbPtr->maximumAllowedBitRate = -1;
	dbPtr->isPaOn = false;

	// FEV Algorithm Initialization
	dbPtr->isFEVEnabled = false;
	memset(dbPtr->rxtxFrequencyArray, INVALID_RX_TX_FREQUENCY, sizeof(dbPtr->rxtxFrequencyArray));

	// HW Condition Initialization
	dbPtr->isLoopOn = false;
	dbPtr->isInitializationOn = false;
	dbPtr->isTuningOn = false;

	// Local-Remote Channel Initialization
	strcpy(dbPtr->localIpAddress, "192.168.1.1");
	strcpy(dbPtr->localMacAddress, "00:00:00:00:00:01");
	strcpy(dbPtr->remoteIpAddress, "192.168.1.2");
	strcpy(dbPtr->remoteMacAddress, "00:00:00:00:00:02");

	// Measurement
	dbPtr->creonicMeasurementTick = 1;
	dbPtr->demodulatorStatus = 0;
	dbPtr->demodulatorMerValue = 0;
	dbPtr->rssi = -110;
}

/*
 * Update Database Methods
 */

bool isChangedDataBaseDBA() {
	bool isDataBaseDBAChanged = isDifferentDLCTDatabaseFromDBAIncomingData(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr);

	if (isDataBaseDBAChanged == true) {
		copyDLCTDatabaseFromDBAIncomingData(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr);
	}

	return isDataBaseDBAChanged;
}

void dlctDataBaseDBAFactory() {
	// Pointers Initialization DataBase From DBA
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr = &dlctDataBaseModulePtr->dlctDataBaseDBA;
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr = &dlctDataBaseModulePtr->dlctDataBaseDBAPtr->dataBase[ACTUAL_DB];
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr = &dlctDataBaseModulePtr->dlctDataBaseDBAPtr->dataBase[INCOMING_DB];

	// Factory delle diverse porzioni di DataBase From DBA
	DLCTDatabaseFromDBAIncomingDataFactory(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr);
	DLCTDatabaseFromDBAIncomingDataFactory(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr);
}

