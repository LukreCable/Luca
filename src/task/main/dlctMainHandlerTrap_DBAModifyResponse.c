/*
 * dlctMainHandlerTrap_DBAModifyResponse.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived_DBAModifyResponse(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Modify Response\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAModifyResponseRecordPtr =
			(ACM_MODIFY_RESP_RECORD *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	switch(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAModifyResponseRecordPtr->retcode) {
		case RET_OK:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: Modify Response - Status: Completed - [Data Changed Mask: %d]  [Data Unchanged Mask: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAModifyResponseRecordPtr->data_changed_mask,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAModifyResponseRecordPtr->data_unchanged_mask);
			break;

		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - DBA Trap Notification Received: Modify Response - Status: Failed - [Result: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAModifyResponseRecordPtr->retcode);
			break;

	}
	return operationResult;
}
