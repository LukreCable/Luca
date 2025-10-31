/*
 * dlctDataBaseModuleInterfacePty.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEINTERFACEPTY_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEINTERFACEPTY_H_

// Setter Methods on Incoming DBA Structure

// Algorithm Flag
extern void setFromDBA_isLocked(bool value);
extern void setFromDBA_isACMEnabled(bool value);
extern void setFromDBA_isAPCEnabled(bool value);
extern void setFromDBA_isFEVEnabled(bool value);

// HW Action
extern void setFromDBA_isPaOn(bool value);
extern void setFromDBA_isLoopOn(bool value);

// HW Event
extern void setFromDBA_isTuningOn(bool value);
extern void setFromDBA_isInitializationOn(bool value);

// ACM APC Algorithm
extern void setFromDBA_symbolRate(int value);
extern void setFromDBA_profileNumber(int value);
extern void setFromDBA_operatorAttenuation(float value);
extern void setFromDBA_operatorModulation(int value);
extern void setFromDBA_maximumAllowedBitRate(int value);

// Local-Remote Channel
extern void setFromDBA_localIpAddress(char *value);
extern void setFromDBA_localMacAddress(char *value);
extern void setFromDBA_remoteIpAddress(char *value);
extern void setFromDBA_remoteMacAddress(char *value);

// Measurement
extern void setFromDBA_creonicMeasurementTick(int value);
extern void setFromDBA_demodulatorStatus(int value);
extern void setFromDBA_demodulatorMerValue(int value);
extern void setFromDBA_rssi(int value);

// Rx/Tx Frequency
extern void setFromDBA_actualRxFrequency(char* value);
extern void setFromDBA_actualTxFrequency(char* value);

// Getter Methods from Actual DBA Structure
// Algorithm Flag
extern bool getFromDBA_isLocked();
extern bool getFromDBA_isACMEnabled();
extern bool getFromDBA_isAPCEnabled();
extern bool getFromDBA_isFEVEnabled();

// HW Action
extern bool getFromDBA_isPaOn();
extern bool getFromDBA_isLoopOn();

// HW Event
extern bool getFromDBA_isTuningOn();
extern bool getFromDBA_isInitializationOn();

// ACM APC Algorithm
extern int getFromDBA_symbolRate();
extern int getFromDBA_profileNumber();
extern char* getFromDBA_profileFileName();
extern float getFromDBA_operatorAttenuation();
extern int getFromDBA_operatorModulation();
extern int getFromDBA_operatorModulationTranslatedToModulationValue(int modulationIndex);
extern int getFromDBA_operatorModulationTranslatedToIndex();
extern int getFromDBA_maximumAllowedBitRate();

// Local-Remote Channel
extern char* getFromDBA_localIpAddress();
extern char* getFromDBA_localMacAddress();
extern char* getFromDBA_remoteIpAddress();
extern char* getFromDBA_remoteMacAddress();

// Measurement
extern int getFromDBA_creonicMeasurementTick();
extern int getFromDBA_demodulatorStatus();
extern int getFromDBA_demodulatorMerValue();
extern int getFromDBA_rssi();

 // GNS
extern char* getFromDBA_latitude();
extern char* getFromDBA_longitude();
extern char* getFromDBA_altitude();

// Getter Methods from XML DBA Structure
// XML FILE: Configuration File
// Restituisce il valore come stringa per un dato tag (NULL se non trovato), dalla mappa actual.
extern char* getString_FromConfigurationXMLFile(const char* tag);

// Restituisce il valore come bool per un dato tag ("true"/"1" = true, altro = false), dalla mappa actual.
extern bool getBool_FromConfigurationXMLFile(const char* tag);

// Restituisce il valore come int per un dato tag (0 se non trovato o non parsabile), dalla mappa actual.
extern int getInt_FromConfigurationXMLFile(const char* tag);

// Restituisce il valore come float per un dato tag (0.0 se non trovato o non parsabile), dalla mappa actual.
extern float getFloat_FromConfigurationXMLFile(const char* tag);

// XML FILE: Test File
// Restituisce il valore come stringa per un dato tag (NULL se non trovato), dalla mappa actual.
extern char* getString_FromTestXMLFile(const char* tag);

// Restituisce il valore come bool per un dato tag ("true"/"1" = true, altro = false), dalla mappa actual.
extern bool getBool_FromTestXMLFile(const char* tag);

// Restituisce il valore come int per un dato tag (0 se non trovato o non parsabile), dalla mappa actual.
extern int getInt_FromTestXMLFile(const char* tag);

// Restituisce il valore come float per un dato tag (0.0 se non trovato o non parsabile), dalla mappa actual.
extern float getFloat_FromTestXMLFile(const char* tag);

// Getter Methods Specific from XML DBA Structure
// XML FILE: Configuration File
extern char* getFromXMLConfigurator_ETHInterface();
extern int getFromXMLConfigurator_RemoteIpPort();
extern int getFromXMLConfigurator_LocalIpPort();
extern float getFromXMLConfigurator_MaximumTxPower();
extern float getFromXMLConfigurator_MaximumAttenuationStep();
extern float getFromXMLConfigurator_MaximumAttenuationStepPerCommand();
extern bool getFromXMLConfigurator_IsAPCFineTuningEnabled();
extern bool getFromXMLConfigurator_IsAverageTxPower();
extern int getFromXMLConfigurator_IsAverageTxPowerToInt();
extern int getFromXMLConfigurator_RemoteMeasurementTimeout();
extern float getFromXMLConfigurator_RemoteNAlfa();
extern float getFromXMLConfigurator_LocalNAlfa();
extern int getFromXMLConfigurator_MainLoopSelectTimeout_Normal();
extern int getFromXMLConfigurator_MainLoopSelectTimeout_Abnormal();

// Getter Methods Specific for XML DBA TESTStructure
// XML FILE: Configuration Test File
extern int getFromXMLTest_LOOP__LoopType();
extern int getFromXMLTest_MDFM__modulSetting();
extern int getFromXMLTest_MDFM__modulType();
extern int getFromXMLTest_MDFM__symbolRate();
extern int getFromXMLTest_MDFM_maxBitrate();
extern char* getFromXMLTest_NTIP__partnerPrivateIpAddress();
extern char* getFromXMLTest_NTIP__staticPrivateIpAddress();
extern char* getFromXMLTest_NTIP__PrivateMacAddress();
extern int getFromXMLTest_NVST__navassaRSSIch2();
extern int getFromXMLTest_TMOU__toCreonicGetMeasures();
extern int getFromXMLTest_TXPH__powerAttValue();
extern int getFromXMLTest_TXPR__txStatus();
extern int getFromXMLTest_TXPR__powerAttenuation();
extern int getFromXMLTest_WFMD__demodStatus();
extern int getFromXMLTest_WFMD__merDemValue();
extern char* getFromXMLTest_WRFR__rxFreqVal();
extern char* getFromXMLTest_WRFR__txFreqVal();
extern char* getFromXMLTest_SPCP__rxFreqVal(int index);
extern char* getFromXMLTest_SPCP__txFreqVal(int index);
extern void setFromDBA_RxFrequencyTxFrequency(char* rxFrequency, char* txFrequency, int position);
extern char* getFromXMLTest_GNSD__Latitude();
extern char* getFromXMLTest_GNSD__Longitude();
extern char* getFromXMLTest_GNSD__Altitude();

// Getter from Methods Specific for XML Profile
extern char* getFromXMLProfile_profilename();
extern int getFromXMLProfile_symbolRate();
extern int getFromXMLProfile_rollOff();
extern int getFromXMLProfile_firTx();
extern int getFromXMLProfile_firRx();
extern float getFromXMLProfile_minimumTxPower();
extern bool getFromXMLProfile_isValidIndex(int index);
extern bool getFromXMLProfile_isValid(int index);
extern float getFromXMLProfile_lowerThreshold(int index);
extern float getFromXMLProfile_upperThreshold(int index);
extern float getFromXMLProfile_offsetToLowerThreshold(int index);
extern float getFromXMLProfile_lowerThresholdPlusOffset(int index);
extern float getFromXMLProfile_papr(int index);
extern int getFromXMLProfile_throughput(int index);
extern int getFromXMLProfile_modulationTableIndex(int index);
extern int getFromXMLProfile_modulatitionNumberOf();
extern int getFromXMLProfile_firstUsableModulatitionIndex();
extern int getFromXMLProfile_lastUsableModulatitionIndex();
extern int getFromXMLProfile_nextUsableModulatitionIndex(int index);



#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEINTERFACEPTY_H_ */
