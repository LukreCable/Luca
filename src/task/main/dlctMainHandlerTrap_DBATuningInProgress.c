/*
 * dlctMainHandlerTrap_DBATuningInProgress.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived__DBATuningInProgress(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Tuning In Progress\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherTuningInProgressPtr =
			(DSPCHER_TUNING_IN_PROGRESS_MSG_RECORD *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	setFromDBA_isTuningOn(true);

	//LUCA_DATABASE -> Aggiornare qui il DBA ACTIVE? con ACMAPCDataBaseModuleRefactory();
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Tuning In Progress - Status: Completed\n", dlctGetDLCTPrefix());

	return operationResult;
}
