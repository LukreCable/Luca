/*
 * dlctMainHandlerTrap_DBATuningCompleted.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived__DBATuningCompleted(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Tuning Completed\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherTuningCompletedPtr =
			(DSPCHER_TUNING_COMPLETED_MSG_RECORD *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	switch(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherTuningCompletedPtr->alarms) {
		case 0:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Tuning Completed - Status: Completed\n", dlctGetDLCTPrefix());
			setFromDBA_isTuningOn(false);
			break;

		default:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Tuning Completed - Status: Completed With Alarms [Alarms: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherTuningCompletedPtr->alarms);
			setFromDBA_isTuningOn(false);
			break;
	}
	//LUCA_DATABASE -> Aggiornare qui il DBA ACTIVE? con ACMAPCDataBaseModuleRefactory();
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received & Managed: TUNING Completed\n", dlctGetDLCTPrefix());

	return operationResult;
}
