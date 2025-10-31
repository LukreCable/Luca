/*
 * dlctACMAPCModuleProcedure.c
 *
 *  Created on: 29 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

static DLCT_MESSAGE *dlctACMAPCMeanModule_SearchingForRemoteMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	DLCT_MESSAGE *dlctMessagePtr = dlctGetRemoteMessage(dlctMessageIncomingPtr, getFromDBA_RemoteIpAddress());
	return dlctMessagePtr;
}

static void dlctACMAPCModuleRemoveOlderReceivedMessage() {
	// Cancella l'ultimo messaggio ricevuto se presente
	if (dlctACMAPCModulePtr->dcltMessagePtr) {
		free(dlctACMAPCModulePtr->dcltMessagePtr);
	}
}

static void dlctACMAPCModuleStoreReceivedMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	dlctACMAPCModulePtr->dcltMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));
	memcpy(dlctACMAPCModulePtr->dcltMessagePtr, dlctMessageIncomingPtr, sizeof(DLCT_MESSAGE_DUAL_PEER));
}

void dlctACMAPCMeanModuleIncomingMessageFactory(DLCT_MAIL_TYPE type, DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	if (!dlctMessageIncomingPtr) return;

	// Rimuove l'ultimo messaggio ricevuto
	dlctACMAPCModuleRemoveOlderReceivedMessage();

	// Salva il messaggio ricevuto
	dlctACMAPCModuleStoreReceivedMessage(dlctMessageIncomingPtr);

	DLCT_MESSAGE *dlctRemoteMessagePtr = dlctACMAPCMeanModule_SearchingForRemoteMessage(dlctMessageIncomingPtr);
	if (!dlctRemoteMessagePtr) return;

	// Evaluate Mer and RSSI Mean
	dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.sample = dlctRemoteMessagePtr->dlctACMAPC.dlctMeasurement.merSample;
	dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.mean = dlctEmaUpdate(DLCT_EMA_TYPE_REMOTE_MER, dlctRemoteMessagePtr->dlctACMAPC.dlctMeasurement.merSample);

	dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.sample = dlctRemoteMessagePtr->dlctACMAPC.dlctMeasurement.rssiSample;
	dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.mean =  dlctEmaUpdate(DLCT_EMA_TYPE_REMOTE_RSSI, dlctRemoteMessagePtr->dlctACMAPC.dlctMeasurement.rssiSample);
}
