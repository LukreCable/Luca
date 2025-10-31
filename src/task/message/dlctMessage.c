/*
 * dlctMessage.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

DLCT_MESSAGE *dlctGetRemoteMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr, char* remoteIpAddress) {
	if ((strcpy(dlctMessageIncomingPtr->dlctMessagePeer[REMOTE_PEER].dlcCommon.ipAddress, remoteIpAddress)) == 0) {
		return &dlctMessageIncomingPtr->dlctMessagePeer[REMOTE_PEER];
	}
	if ((strcpy(dlctMessageIncomingPtr->dlctMessagePeer[LOCAL_PEER].dlcCommon.ipAddress, remoteIpAddress)) == 0) {
		return &dlctMessageIncomingPtr->dlctMessagePeer[LOCAL_PEER];
	}

	return NULL;
}

DLCT_MESSAGE_DUAL_PEER *dlctMessageModuleFactory_FakeMessage() {

	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));

	// DLCT_MESSAGE_COMMON LOCAL
	DLCT_MESSAGE *dlctMessageLocalCommonPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER];
	dlctMessageLocalCommonPtr->dlctFlags.isReceavingTimeout = true;
	dlctMessageLocalCommonPtr->dlctFlags.isDemodErrored = true;
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.ipAddress, getFromDBA_localIpAddress());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.macAddress, getFromDBA_localMacAddress());
	dlctMessageLocalCommonPtr->dlcCommon.isACMAPCMessage = true;
	dlctMessageLocalCommonPtr->dlcCommon.isFEVMessage = false;
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.latitude, getFromDBA_latitude());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.longitude, getFromDBA_longitude());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.altitude, getFromDBA_altitude());

	// DLCT_MESSAGE_ACMAPC_STATUS LOCAL
	DLCT_MESSAGE_ACMAPC_STATUS *dlctMessageLocalACMAPCStatusPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER].dlctACMAPC.dlctStatus;
	dlctMessageLocalACMAPCStatusPtr->isLocked = getFromDBA_isLocked();
	dlctMessageLocalACMAPCStatusPtr->isACMEnabled = getFromDBA_isACMEnabled();
	dlctMessageLocalACMAPCStatusPtr->isAPCEnabled = getFromDBA_isAPCEnabled();
	dlctMessageLocalACMAPCStatusPtr->isAPCFineTuningEnabled = getFromXMLConfigurator_IsAPCFineTuningEnabled();
	dlctMessageLocalACMAPCStatusPtr->txOperatorModulation =  getFromDBA_operatorModulation();
	dlctMessageLocalACMAPCStatusPtr->txAlgorithmModulation =  -1;
	dlctMessageLocalACMAPCStatusPtr->txOperatorAttenuation = getFromDBA_operatorAttenuation();
	dlctMessageLocalACMAPCStatusPtr->txAlgorithmModulation = -1;
	dlctMessageLocalACMAPCStatusPtr->symbolRate = getFromDBA_symbolRate();
	dlctMessageLocalACMAPCStatusPtr->profileNumber = getFromDBA_profileNumber();
	dlctMessageLocalACMAPCStatusPtr->maximumAllowedBitRate = getFromDBA_maximumAllowedBitRate();

	// DLCT_MESSAGE_ACMAPC_MEASUREMENT LOCAL
	DLCT_MESSAGE_ACMAPC_MEASUREMENT *dlctMessageLocalACMAPCMeasurementPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER].dlctACMAPC.dlctMeasurement;
	dlctMessageLocalACMAPCMeasurementPtr->demodulatorStatus =  getFromDBA_demodulatorStatus();
	dlctMessageLocalACMAPCMeasurementPtr->merSample = -1;
	dlctMessageLocalACMAPCMeasurementPtr->merMean = -11; // LUCA DA AGGIUNGERE
	dlctMessageLocalACMAPCMeasurementPtr->rssiSample = -111;
	dlctMessageLocalACMAPCMeasurementPtr->rssiMean = -111; // LUCA DA AGGIUNGERE

	// DLCT_MESSAGE_COMMON REMOTE
	DLCT_MESSAGE *dlctMessageRemoteCommonPtr = &dlctMessagePtr->dlctMessagePeer[REMOTE_PEER];
	dlctMessageRemoteCommonPtr->dlctFlags.isReceavingTimeout = true;
	dlctMessageRemoteCommonPtr->dlctFlags.isDemodErrored = true;
	strcpy(dlctMessageRemoteCommonPtr->dlcCommon.ipAddress, getFromDBA_remoteIpAddress());
	strcpy(dlctMessageRemoteCommonPtr->dlcCommon.macAddress, getFromDBA_remoteMacAddress());
	dlctMessageRemoteCommonPtr->dlcCommon.isACMAPCMessage = true;
	dlctMessageRemoteCommonPtr->dlcCommon.isFEVMessage = false;
	strcpy(dlctMessageRemoteCommonPtr->dlcCommon.dlctGNSD.latitude, getFromDBA_latitude());
	strcpy(dlctMessageRemoteCommonPtr->dlcCommon.dlctGNSD.longitude, getFromDBA_longitude());
	strcpy(dlctMessageRemoteCommonPtr->dlcCommon.dlctGNSD.altitude, getFromDBA_altitude());

	// DLCT_MESSAGE_ACMAPC_STATUS REMOTE
	DLCT_MESSAGE_ACMAPC_STATUS *dlctMessageRemoteACMAPCStatusPtr = &dlctMessagePtr->dlctMessagePeer[REMOTE_PEER].dlctACMAPC.dlctStatus;
	dlctMessageRemoteACMAPCStatusPtr->isLocked = getFromDBA_isLocked();
	dlctMessageRemoteACMAPCStatusPtr->isACMEnabled = getFromDBA_isACMEnabled();
	dlctMessageRemoteACMAPCStatusPtr->isAPCEnabled = getFromDBA_isAPCEnabled();
	dlctMessageRemoteACMAPCStatusPtr->isAPCFineTuningEnabled = getFromXMLConfigurator_IsAPCFineTuningEnabled();
	dlctMessageRemoteACMAPCStatusPtr->txOperatorModulation =  getFromDBA_operatorModulation();
	dlctMessageRemoteACMAPCStatusPtr->txAlgorithmModulation =  -1;
	dlctMessageRemoteACMAPCStatusPtr->txOperatorAttenuation = getFromDBA_operatorAttenuation();
	dlctMessageRemoteACMAPCStatusPtr->txAlgorithmModulation = -1;
	dlctMessageRemoteACMAPCStatusPtr->symbolRate = getFromDBA_symbolRate();
	dlctMessageRemoteACMAPCStatusPtr->profileNumber = getFromDBA_profileNumber();
	dlctMessageRemoteACMAPCStatusPtr->maximumAllowedBitRate = getFromDBA_maximumAllowedBitRate();

	// DLCT_MESSAGE_ACMAPC_MEASUREMENT REMOTE
	DLCT_MESSAGE_ACMAPC_MEASUREMENT *dlctMessageRemoteACMAPCMeasurementPtr = &dlctMessagePtr->dlctMessagePeer[REMOTE_PEER].dlctACMAPC.dlctMeasurement;
	dlctMessageRemoteACMAPCMeasurementPtr->demodulatorStatus =  getFromDBA_demodulatorStatus();
	dlctMessageRemoteACMAPCMeasurementPtr->merSample = -1;
	dlctMessageRemoteACMAPCMeasurementPtr->merMean = -11;
	dlctMessageRemoteACMAPCMeasurementPtr->rssiSample = -111;
	dlctMessageRemoteACMAPCMeasurementPtr->rssiMean = -111;


	return dlctMessagePtr;
}

DLCT_MESSAGE_DUAL_PEER *dlctMessageModuleFactory(DLCT_MESSAGE_DUAL_PEER *dlctLastValidReceivedMessage, bool isACMAPCMessage, bool isFEVMessage) {

	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));

	// DLCT_MESSAGE_COMMON
	DLCT_MESSAGE *dlctMessageLocalCommonPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER];
	dlctMessageLocalCommonPtr->dlctFlags.isReceavingTimeout = false;
	dlctMessageLocalCommonPtr->dlctFlags.isDemodErrored = false;
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.ipAddress, getFromDBA_localIpAddress());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.macAddress, getFromDBA_localMacAddress());
	dlctMessageLocalCommonPtr->dlcCommon.isACMAPCMessage = true;
	dlctMessageLocalCommonPtr->dlcCommon.isFEVMessage = true;
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.latitude, getFromDBA_latitude());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.longitude, getFromDBA_longitude());
	strcpy(dlctMessageLocalCommonPtr->dlcCommon.dlctGNSD.altitude, getFromDBA_altitude());

	// DLCT_MESSAGE_ACMAPC_STATUS
	DLCT_MESSAGE_ACMAPC_STATUS *dlctMessageLocalACMAPCStatusPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER].dlctACMAPC.dlctStatus;
	dlctMessageLocalACMAPCStatusPtr->isLocked = getFromDBA_isLocked();
	dlctMessageLocalACMAPCStatusPtr->isACMEnabled = getFromDBA_isACMEnabled();
	dlctMessageLocalACMAPCStatusPtr->isAPCEnabled = getFromDBA_isAPCEnabled();
	dlctMessageLocalACMAPCStatusPtr->isAPCFineTuningEnabled = getFromXMLConfigurator_IsAPCFineTuningEnabled();
	dlctMessageLocalACMAPCStatusPtr->txOperatorModulation =  getFromDBA_operatorModulation();
	dlctMessageLocalACMAPCStatusPtr->txAlgorithmModulation =  5; //LUCA AGGIUNGERE
	dlctMessageLocalACMAPCStatusPtr->txOperatorAttenuation = getFromDBA_operatorAttenuation();
	dlctMessageLocalACMAPCStatusPtr->txAlgorithmModulation = 5; // LUCA DA AGGIUNGERE
	dlctMessageLocalACMAPCStatusPtr->symbolRate = getFromDBA_symbolRate();
	dlctMessageLocalACMAPCStatusPtr->profileNumber = getFromDBA_profileNumber();
	dlctMessageLocalACMAPCStatusPtr->maximumAllowedBitRate = getFromDBA_maximumAllowedBitRate();

	// DLCT_MESSAGE_ACMAPC_MEASUREMENT
	DLCT_MESSAGE_ACMAPC_MEASUREMENT *dlctMessageLocalACMAPCMeasurementPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER].dlctACMAPC.dlctMeasurement;
	dlctMessageLocalACMAPCMeasurementPtr->demodulatorStatus =  getFromDBA_demodulatorStatus();
	dlctMessageLocalACMAPCMeasurementPtr->merSample = getFromDBA_demodulatorMerValue();
	dlctMessageLocalACMAPCMeasurementPtr->merMean = 5; // LUCA DA AGGIUNGERE
	dlctMessageLocalACMAPCMeasurementPtr->rssiSample = getFromDBA_rssi();
	dlctMessageLocalACMAPCMeasurementPtr->rssiMean = 5; // LUCA DA AGGIUNGER

	return dlctMessagePtr;
}
