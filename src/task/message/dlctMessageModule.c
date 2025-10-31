/*
 * dlctMessageModule.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

// Getter dlctMessage

void dlctPrepareMessageToSend() {
	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));
	DLCT_MESSAGE *dlctdlctMessageLocalPtr = &dlctMessagePtr->dlctMessagePeer[LOCAL_PEER];

	strcpy(dlctdlctMessageLocalPtr->dlcCommon.ipAddress, getFromDBA_localIpAddress());

}

void dlctMessageModuleFactory() {
	//Pointer Initialization

}
