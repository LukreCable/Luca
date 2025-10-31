/*
 * dlctMainHandlerTrap_DBAInitializationInProgress.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived__DBAInitializationInProgress(int operationResult) {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Initialization In Progress\n", dlctGetDLCTPrefix());
	setFromDBA_isInitializationOn(true);
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Initialization In Progress - Status: Completed\n", dlctGetDLCTPrefix());
	return operationResult;
}
