/*
 * dlctMainHandlerTrap_DBAInitializationCompleted.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived_DBAInitializationCompleted(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Initialization Completed\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherInitializationCompletedPtr =
			(DSPCHER_INIT_COMPL_MSG_RECORD *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	switch(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherInitializationCompletedPtr->alarms) {
		case 0:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Initialization Completed - Status: Completed\n", dlctGetDLCTPrefix());
			setFromDBA_isInitializationOn(false);
			break;

		default:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Initialization Completed - Status Complete With Alarms [Alarms: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBADispatcherInitializationCompletedPtr->alarms);
			setFromDBA_isInitializationOn(false);
			break;
	}

	//LUCA_DATABASE -> Aggiornare qui il DBA ACTIVE? con ACMAPCDataBaseModuleRefactory();
	return operationResult;
}
