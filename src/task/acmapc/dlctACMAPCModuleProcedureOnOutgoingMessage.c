/*
 * dlctACMAPCProcedureOnOutgoingMessage.c
 *
 *  Created on: 29 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

DLCT_MESSAGE *dlctACMAPCMeanModule_SearchingForOutgoingMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageOutgoingPtr) {
	DLCT_MESSAGE *dlctMessagePtr = dlctGetRemoteMessage(dlctMessageOutgoingPtr, getFromDBA_LocalIpAddress());
	return dlctMessagePtr;
}

void dlctACMAPCMeanModuleOutgoingMessageFactory(DLCT_MESSAGE_DUAL_PEER *dlctMessageOutgoingPtr) {
	if (!dlctMessageOutgoingPtr) return;

	DLCT_MESSAGE *dlctMessagePtr = dlctACMAPCMeanModule_SearchingForIncomingMessage(dlctMessageOutgoingPtr);
	if (!dlctMessagePtr) return;

	dlctMessagePtr->dlctACMAPC.dlctMeasurement.merMean =  dlctEvaluateMean(DLCT_MEAN_TYPE_LOCAL_MER, getFromDBA_demodulatorMerValue());
	dlctMessagePtr->dlctACMAPC.dlctMeasurement.rssiMean =  dlctEvaluateMean(DLCT_MEAN_TYPE_LOCAL_RSSI, getFromDBA_rssi());
}
