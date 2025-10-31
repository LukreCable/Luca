/*
 * dlctMessage.h
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MESSAGE_DLCTMESSAGE_H_
#define INCLUDE_TASK_MESSAGE_DLCTMESSAGE_H_

typedef enum {
	LOCAL_PEER = (int)0,
	REMOTE_PEER,
	LOCAL_REMOTE_DIMENSION

} DLCT_LOCAL_REMOTE_INDEX;

typedef struct {
	char rxFrequency[18];
	char txFrequency[18];

} DLCT_MESSAGE_EQUIPMENT_FREQUENCY;

typedef struct {
	bool isInterferred;

} DLCT_MESSAGE_FEV_MEASUREMENT;

typedef struct {
	bool isFEVEnabled;
	int smState;
	DLCT_MESSAGE_EQUIPMENT_FREQUENCY currentFrequencyPair;
	DLCT_MESSAGE_EQUIPMENT_FREQUENCY candidateFrequencyPair;

} DLCT_MESSAGE_FEV_STATUS;

typedef struct {
	DLCT_MESSAGE_FEV_STATUS			dlcStatus;
	DLCT_MESSAGE_FEV_MEASUREMENT    dlctMeasurement;

} DLCT_MESSAGE_FEV;

typedef struct {
	int demodulatorStatus;
	float merSample;
	float merMean;
	float rssiSample;
	float rssiMean;

} DLCT_MESSAGE_ACMAPC_MEASUREMENT;

typedef struct {
	bool isLocked;
	bool isACMEnabled;
	bool isAPCEnabled;
	bool isAPCFineTuningEnabled;
	float txOperatorAttenuation;
	float txAlgorithmAttenuation;
	int txOperatorModulation;
	int txAlgorithmModulation;
	int symbolRate;
	int profileNumber;
	int maximumAllowedBitRate;

} DLCT_MESSAGE_ACMAPC_STATUS;

typedef struct {
	DLCT_MESSAGE_ACMAPC_STATUS 		dlctStatus;
	DLCT_MESSAGE_ACMAPC_MEASUREMENT	dlctMeasurement;

} DLCT_MESSAGE_ACMAPC;

typedef struct {
	bool isLoopEnabled;

} DLCT_MESSAGE_LOOP;

typedef struct {
	char latitude[30];
	char longitude[30];
	char altitude[16];

} DLCT_MESSAGE_GNSD;

typedef struct {
	char ipAddress[30];
	char macAddress[30];
	bool isACMAPCMessage;
	bool isFEVMessage;
	DLCT_MESSAGE_GNSD dlctGNSD;

} DLCT_MESSAGE_COMMON;

typedef struct {
	bool isReceavingTimeout;
	bool isDemodErrored;

} DLCT_FLAGS;

typedef struct {
	DLCT_FLAGS          dlctFlags;
	DLCT_MESSAGE_COMMON dlcCommon;
	DLCT_MESSAGE_LOOP   dlctLoop;
	DLCT_MESSAGE_ACMAPC dlctACMAPC;
	DLCT_MESSAGE_FEV	dlctFEV;

} DLCT_MESSAGE;

typedef struct {
	DLCT_MESSAGE dlctMessagePeer[LOCAL_REMOTE_DIMENSION];

} DLCT_MESSAGE_DUAL_PEER;

#endif /* INCLUDE_TASK_MESSAGE_DLCTMESSAGE_H_ */
