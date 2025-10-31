/*
 * dlctDataBaseModuleInterface.c
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

// Algorithm Flag
void setFromDBA_isLocked(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isLocked = value;
}

void setFromDBA_isACMEnabled(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isACMEnabled = value;
}

void setFromDBA_isAPCEnabled(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isAPCEnabled = value;
}

void setFromDBA_isFEVEnabled(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isFEVEnabled = value;
}

// HW Action
void setFromDBA_isPaOn(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isPaOn = value;
}

void setFromDBA_isLoopOn(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isLoopOn = value;
}

// HW Event
void setFromDBA_isTuningOn(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isTuningOn = value;
}

void setFromDBA_isInitializationOn(bool value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(value));
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->isInitializationOn = value;
}

// ACM APC Algorithm
void setFromDBA_symbolRate(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->symbolRate = value;
}

void setFromDBA_profileNumber(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->profileNumber = value;
	snprintf(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->profileFileName,
			sizeof(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->profileFileName),
			"%s/profile%d.xml",
			PROFILES_DIRECTORY,
			dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->profileNumber);
}

void setFromDBA_operatorAttenuation(float value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %f \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->operatorAttenuation = value;
}

void setFromDBA_operatorModulation(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->operatorModulation = value;
}

void setFromDBA_maximumAllowedBitRate(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->maximumAllowedBitRate = value;
}

// Local-Remote Channel
void setFromDBA_localIpAddress(char *value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->localIpAddress, value);
}

void setFromDBA_localMacAddress(char *value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->localMacAddress, value);
}

void setFromDBA_remoteIpAddress(char *value){
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->remoteIpAddress, value);
}

void setFromDBA_remoteMacAddress(char *value){
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->remoteMacAddress, value);
}

// Measurement
void setFromDBA_creonicMeasurementTick(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->creonicMeasurementTick = value;
}

void setFromDBA_demodulatorStatus(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorStatus = value;
}

void setFromDBA_demodulatorMerValue(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorMerValue = value;
}

void setFromDBA_Rssi(int value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, value);
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rssi = value;
}
// RX/Tx Frequency

void setFromDBA_ActualTxFrequency(char* value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[CURRENT_RX_TX_FREQUENCY_INDEX].txFrequency, value);
}

void setFromDBA_RxFrequencyTxFrequency(char* rxFrequency, char* txFrequency, int position) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s - %s [%d}\n", __FUNCTION__, rxFrequency, txFrequency, position);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[position].rxFrequency, rxFrequency);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[position].txFrequency, txFrequency);
}

// GNS Data
void setFromDBA_Latitude(char *value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->latitude, value);
}

void setFromDBA_Longitude(char *value) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->longitude, value);
}

void setFromDBA_Altitude(char *value){
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, value);
	strcpy(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->altitude, value);
}
// Getter Methods on Actual DBA Structure

// Algorithm Flag
bool getFromDBA_isLocked() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isLocked));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isLocked;
}

bool getFromDBA_isACMEnabled() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isACMEnabled));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isACMEnabled;
}

bool getFromDBA_isAPCEnabled() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isAPCEnabled));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isAPCEnabled;
}

bool getFromDBA_isFEVEnabled() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isFEVEnabled));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isFEVEnabled;
}

// HW Action
bool getFromDBA_isPaOn() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isPaOn));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isPaOn;;
}

bool getFromDBA_isLoopOn() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isLoopOn));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isLoopOn;
}

// HW Event
bool getFromDBA_isTuningOn() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isTuningOn));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isTuningOn;
}

bool getFromDBA_isInitializationOn() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isInitializationOn));
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->isInitializationOn;
}

// ACM APC Algorithm
int getFromDBA_symbolRate() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->symbolRate);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->symbolRate;
}

int getFromDBA_profileNumber() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->profileNumber);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->profileNumber;
}

char* getFromDBA_profileFileName() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->profileFileName);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->profileFileName;
}

float getFromDBA_operatorAttenuation() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %f \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorAttenuation);
	return (dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorAttenuation / 4);
}

int getFromDBA_operatorModulation() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorModulation);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorModulation;
}

int getFromDBA_operatorModulationTranslatedToModulationValue(int modulationIndex) {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[modulationIndex].modulationTableIndex);
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[modulationIndex].modulationTableIndex;
}

int getFromDBA_operatorModulationTranslatedToIndex() {
	for (int i = 0; i < dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationNumberOf; i ++) {
		if (getFromDBA_operatorModulation() == dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[i].modulationTableIndex) {
			MYPrint(DEB_LEVEL_MSG, "(%s): %d [%d]\n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorModulation, i);
			return i;
		}
	}
	MYPrint(DEB_LEVEL_MSG, "(%s): %d [%d]\n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->operatorModulation, 0);
	return 0;
}

int getFromDBA_maximumAllowedBitRate() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->maximumAllowedBitRate);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->maximumAllowedBitRate;
}

// Local-Remote Channel
char* getFromDBA_localIpAddress() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->localIpAddress);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->localIpAddress;
}

char* getFromDBA_localMacAddress() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->localMacAddress);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->localMacAddress;
}

char* getFromDBA_remoteIpAddress() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->remoteIpAddress);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->remoteIpAddress;
}

char* getFromDBA_remoteMacAddress(){
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->remoteMacAddress);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->remoteMacAddress;
}

// Measurement
int getFromDBA_creonicMeasurementTick() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->creonicMeasurementTick);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->actualDBAPtr->creonicMeasurementTick;
}

int getFromDBA_demodulatorStatus() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorStatus);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorStatus;
}

int getFromDBA_demodulatorMerValue() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorMerValue);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->demodulatorMerValue;
}

int getFromDBA_rssi() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %d \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rssi);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rssi;
}

// Rx/Tx Frequency
char* getFromDBA_actualRxFrequency() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[CURRENT_RX_TX_FREQUENCY_INDEX].rxFrequency);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[CURRENT_RX_TX_FREQUENCY_INDEX].rxFrequency;
}

char* getFromDBA_actualTxFrequency() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[CURRENT_RX_TX_FREQUENCY_INDEX].txFrequency);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->rxtxFrequencyArray[CURRENT_RX_TX_FREQUENCY_INDEX].txFrequency;
}

// GNS Data
char* getFromDBA_latitude() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->latitude);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->latitude;
}

char* getFromDBA_longitude() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->longitude);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->longitude;
}

char* getFromDBA_altitude(){
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->altitude);
	return dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->altitude;
}

// Getter Methods Generic from XML DBA Structure
// XML FILE: Configuration File
// Restituisce il valore come stringa per un dato tag (NULL se non trovato), dalla mappa actual.
char* getString_FromConfigurationXMLFile(const char* tag) {
	return getValueFromMapString(CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come bool per un dato tag ("true"/"1" = true, altro = false), dalla mappa actual.
bool getBool_FromConfigurationXMLFile(const char* tag) {
	return getValueFromMapBool(CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come int per un dato tag (0 se non trovato o non parsabile), dalla mappa actual.
int getInt_FromConfigurationXMLFile(const char* tag) {
	return getValueFromMapInt(CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come float per un dato tag (0.0 se non trovato o non parsabile), dalla mappa actual.
float getFloat_FromConfigurationXMLFile(const char* tag) {
	return getValueFromMapFloat(CONFIGURATION_XML_FILE_NAME, tag);
}

// XML FILE: Test File
// Restituisce il valore come stringa per un dato tag (NULL se non trovato), dalla mappa actual.
char* getString_FromTestXMLFile(const char* tag) {
	return getValueFromMapString(TEST_CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come bool per un dato tag ("true"/"1" = true, altro = false), dalla mappa actual.
bool getBool_FromTestXMLFile(const char* tag) {
	return getValueFromMapBool(TEST_CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come int per un dato tag (0 se non trovato o non parsabile), dalla mappa actual.
int getInt_FromTestXMLFile(const char* tag) {
	return getValueFromMapBool(TEST_CONFIGURATION_XML_FILE_NAME, tag);
}

// Restituisce il valore come float per un dato tag (0.0 se non trovato o non parsabile), dalla mappa actual.
float getFloat_FromTestXMLFile(const char* tag)  {
	return getValueFromMapFloat(TEST_CONFIGURATION_XML_FILE_NAME, tag);
}

// Getter Methods Specific from XML DBA Structure
// XML FILE: Configuration File

char* getFromXMLConfigurator_ETHInterface() {
	return getString_FromConfigurationXMLFile("ETHInterface");
}

int getFromXMLConfigurator_RemoteIpPort() {
	return getInt_FromConfigurationXMLFile("RemoteIpPort");
}

int getFromXMLConfigurator_LocalIpPort() {
	return getInt_FromConfigurationXMLFile("LocalIpPort");
}

float getFromXMLConfigurator_MaximumTxPower() {
	return getFloat_FromConfigurationXMLFile("MaximumTxPower");
}

float getFromXMLConfigurator_MaximumAttenuationStep() {
	return getFloat_FromConfigurationXMLFile("MaximumAttenuationStep");
}

float getFromXMLConfigurator_MaximumAttenuationStepPerCommand() {
	return getFloat_FromConfigurationXMLFile("MaximumAttenuationStepPerCommand");
}

bool getFromXMLConfigurator_IsAPCFineTuningEnabled() {
	return getBool_FromConfigurationXMLFile("IsAPCFineTuningEnabled");
}

int getFromXMLConfigurator_IsAverageTxPowerToInt() {
	if (getBool_FromConfigurationXMLFile("IsAverageTxPower") == true) return 1;
	return 0;
}

bool getFromXMLConfigurator_IsAverageTxPower() {
	return getBool_FromConfigurationXMLFile("IsAverageTxPower");
}

int getFromXMLConfigurator_RemoteMeasurementTimeout() {
	return getInt_FromConfigurationXMLFile("RemoteMeasurementTimeout");
}

float getFromXMLConfigurator_LocalmNAlfa() {
	return getFloat_FromConfigurationXMLFile("LocalNAlfa");
}

float getFromXMLConfigurator_RemoteNAlfa() {
	return getFloat_FromConfigurationXMLFile("RemoteNAlfa");
}

int getFromXMLConfigurator_MainLoopSelectTimeout_Normal() {
	return getInt_FromConfigurationXMLFile("MainLoopSelectTimeout_Normal");
}

int getFromXMLConfigurator_MainLoopSelectTimeout_Abnormal() {
	return getInt_FromConfigurationXMLFile("MainLoopSelectTimeout_Abnormal");
}

// Getter Methods Specific from XML DBA TESTStructure
// XML FILE: Configuration Test File

int getFromXMLTest_LOOP__LoopType() {
	return getInt_FromTestXMLFile("LOOP__loopType");
}

int getFromXMLTest_MDFM__modulSetting() {
	return getInt_FromTestXMLFile("MDFM__modulSetting");
}

int getFromXMLTest_MDFM__modulType() {
	return getInt_FromTestXMLFile("MDFM__modulType");
}

int getFromXMLTest_MDFM__symbolRate() {
	return getInt_FromTestXMLFile("MDFM__symbolRate");
}

int getFromXMLTest_MDFM_maxBitrate() {
	return getInt_FromTestXMLFile("MDFM__maxBitrate");
}

char* getFromXMLTest_NTIP__partnerPrivateIpAddress() {
	return getString_FromTestXMLFile("NTIP__partnerPrivateIpAddress");
}

char* getFromXMLTest_NTIP__staticPrivateIpAddress() {
	return getString_FromTestXMLFile("NTIP__staticPrivateIpAddress");
}

char* getFromXMLTest_NTIP__PrivateMacAddress() {
	return getString_FromTestXMLFile("NTIP__PrivateMacAddress");
}

int getFromXMLTest_NVST__navassaRSSIch2() {
	return getInt_FromTestXMLFile("NVST__navassaRSSIch2");
}

int getFromXMLTest_TMOU__toCreonicGetMeasures() {
	return getInt_FromTestXMLFile("TMOU__toCreonicGetMeasures");
}

int getFromXMLTest_TXPH__powerAttValue() {
	return getInt_FromTestXMLFile("TXPH__powerAttValue");
}

int getFromXMLTest_TXPR__txStatus() {
	return getInt_FromTestXMLFile("TXPR__txStatus");
}

int getFromXMLTest_TXPR__powerAttenuation() {
	return getInt_FromTestXMLFile("TXPR__powerAttenuation");
}

int getFromXMLTest_WFMD__demodStatus() {
	return getInt_FromTestXMLFile("WFMD__demodStatus");
}

int getFromXMLTest_WFMD__merDemValue() {
	return getInt_FromTestXMLFile("WFMD__merDemValue");
}

char* getFromXMLTest_WRFR__rxFreqVal() {
	return getString_FromTestXMLFile("WRFR__rxFreqVal");
}

char* getFromXMLTest_WRFR__txFreqVal() {
	return getString_FromTestXMLFile("WRFR__txFreqVal");
}

char* getFromXMLTest_SPCP__rxFreqVal(int index) {
	char tag[30];
	sprintf(tag, "%s%d%s", "SPCP__rx", index, "FreqVal");
	return getString_FromTestXMLFile(tag);
}

char* getFromXMLTest_SPCP__txFreqVal(int index) {
	char tag[30];
	sprintf(tag, "%s%d%s", "SPCP__tx", index, "FreqVal");
	return getString_FromTestXMLFile(tag);
}

char* getFromXMLTest_GSND__Longitude() {
	return getString_FromTestXMLFile("GSND__Longitude");
}

char* getFromXMLTest_GSND__Latitude() {
	return getString_FromTestXMLFile("GSND__Latitude");
}

char* getFromXMLTest_GSND__Altitude() {
	return getString_FromTestXMLFile("GSND__Altitude");
}

// Getter from XML Profile
char* getFromXMLProfile_profilename() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->profileFileName;
}

int getFromXMLProfile_symbolRate() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->common.symbolRate;
}

int getFromXMLProfile_rollOff() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->common.rollOff;
}

int getFromXMLProfile_firTx() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->common.firTx;
}

int getFromXMLProfile_firRx() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->common.firRx;
}

float getFromXMLProfile_minimumTxPower() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->common.minimumTxPower;
}

bool getFromXMLProfile_isValidIndex(int index) {
	if ((index >= 0) && (index < dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationNumberOf) && (dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].isValid == true)) {
		return true;
	}
	return false;
}

bool getFromXMLProfile_isValid(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].isValid;
	}
	return false;
}

float getFromXMLProfile_lowerThreshold(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].lowerThreshold;
	}
	return 0;
}

float getFromXMLProfile_upperThreshold(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].upperThreshold;
	}
	return 0;
}

float getFromXMLProfile_offsetToLowerThreshold(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].offsetToLowerThreshold;
	}
	return 0;
}

float getFromXMLProfile_lowerThresholdPlusOffset(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].lowerThresholdPlusOffset;
	}
	return 0;
}

float getFromXMLProfile_papr(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].papr;
	}
	return 0;
}

int getFromXMLProfile_throughput(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].throughput;
	}
	return 0;
}

int getFromXMLProfile_modulationTableIndex(int index) {
	if (getFromXMLProfile_isValidIndex(index) == true) {
		return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[index].modulationTableIndex;
	}
	return 0;
}

int getFromXMLProfile_modulatitionNumberOf() {
	return dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationNumberOf;
}

int getFromXMLProfile_firstUsableModulatitionIndex() {
	if (getFromXMLProfile_isValidIndex(0) == true) {
		return 0;
	}
	return 0;
}

int getFromXMLProfile_lastUsableModulatitionIndex() {
	return getFromXMLProfile_modulatitionNumberOf() - 1;
}

int getFromXMLProfile_nextUsableModulatitionIndex(int index) {
	if (getFromXMLProfile_isValidIndex((index + 1)) == true) {
		return index = 1;
	}
	return index;
}
