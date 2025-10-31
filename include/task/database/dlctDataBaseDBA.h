/*
 * dlctDataBaseDBA.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEDBA_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEDBA_H_

#define LUCA_LENGTH 256

#define ACTUAL_DB	(int)0
#define INCOMING_DB	(int)1

#define INVALID_RX_TX_FREQUENCY			(float)0
#define CURRENT_RX_TX_FREQUENCY_INDEX	(int)19


typedef struct {
	char rxFrequency[18];
	char txFrequency[18];

} RX_TX_FREQUENCY;

typedef struct {
	// Algorithm Flag
	bool isLocked;
	bool isACMEnabled;
	bool isAPCEnabled;
	bool isFEVEnabled;

	// HW Action
	bool isPaOn;
	bool isLoopOn;

	// HW Event
	bool isTuningOn;
	bool isInitializationOn;

	// ACM APC Algorithm
	int symbolRate;
	int profileNumber;
	char profileFileName[LUCA_LENGTH];
	float operatorAttenuation;
	int operatorModulation;
	int maximumAllowedBitRate;

	// Local-Remote Channel
	char localIpAddress[100];
	char localMacAddress[100];
	char remoteIpAddress[100];
	char remoteMacAddress[100];

	// Measurement
	int creonicMeasurementTick;
	int demodulatorStatus;
	int demodulatorMerValue;
	int rssi;

	// Rx/Tx Frequency
	RX_TX_FREQUENCY rxtxFrequencyArray[20];

	// GNS Data
	char latitude[100];
	char longitude[100];
	char altitude[100];

} DLCT_DATABASE_FROM_DBA;

typedef struct {

	DLCT_DATABASE_FROM_DBA dataBase[2];

	DLCT_DATABASE_FROM_DBA	*incomingDBAPtr;
	DLCT_DATABASE_FROM_DBA	*actualDBAPtr;

} DLCT_DATABASE_DBA;

#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEDBA_H_ */
