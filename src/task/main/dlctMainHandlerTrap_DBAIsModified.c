/*
 * dlctMainTrap_DBAModify.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived_DBAIsModified(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: DBA is Changed\n", dlctGetDLCTPrefix());

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr =
			(DBA_MSG_MODIFY_RECORD_INFO *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->notificationCount =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->cntNotifiche;

	operationResult = dlctMainManager_Trap_ALMH(operationResult);
	operationResult = dlctMainManager_Trap_ALXC(operationResult);
	operationResult = dlctMainManager_Trap_FVPM(operationResult);
	operationResult = dlctMainManager_Trap_LOOP(operationResult);
	operationResult = dlctMainManager_Trap_MDFA(operationResult);
	operationResult = dlctMainManager_Trap_MDFH(operationResult);
	operationResult = dlctMainManager_Trap_MDFM(operationResult);
	operationResult = dlctMainManager_Trap_NTIP(operationResult);
	operationResult = dlctMainManager_Trap_NVST(operationResult);
	operationResult = dlctMainManager_Trap_OPMD(operationResult);
	operationResult = dlctMainManager_Trap_SPCP(operationResult);
	operationResult = dlctMainManager_Trap_TMOU(operationResult);
	operationResult = dlctMainManager_Trap_TXPA(operationResult);
	operationResult = dlctMainManager_Trap_TXPH(operationResult);
	operationResult = dlctMainManager_Trap_TXPR(operationResult);
	operationResult = dlctMainManager_Trap_WFMD(operationResult);
	operationResult = dlctMainManager_Trap_WRFR(operationResult);

	if (operationResult == OPERATION_RESULT_DONE) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: DBA is Changed - Status: Completed\n", dlctGetDLCTPrefix());
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: DBA is Changed - Status: Failed\n", dlctGetDLCTPrefix());
	}

	//LUCA_DATABASE -> Aggiornare qui il DBA ACTIVE? con ACMAPCDataBaseModuleRefactory();
	return operationResult;
}
