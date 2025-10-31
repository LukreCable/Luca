/*
 * dlctMainProcedure_Trap.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainProcedure_Trap_HandleTrapMessage(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr =
			(MSG_HEADER *)(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->request + sizeof(CSS_MSG_OVERHEADS));

	switch (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr->code) {
		case DBA_CODE_MODIFY_RECORD:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBAIsModified(operationResult);
			break;

		case ACM_MODIFY_RESP:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBAModifyResponse(operationResult);
		    break;

		case DSPCHER_TUNING_IN_PROGRESS:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBATuningInProgress(operationResult);
			break;

		case DSPCHER_TUNING_COMPLETED:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBATuningCompleted(operationResult);
			break;

		case DSPCHER_INIT_COMPL_MSG:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBAInitializationCompleted(operationResult);
			break;

		case PRIV_NETW_PARAM_MSG:
			operationResult = dlctMainHandlerTrap_TrapReceived_DBAPrivateNetwork(operationResult);
			break;

		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - DBA Trap Notification Error [Error: Received Unmanageable Trap] [Trap Code: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr->code);
			break;
	}
	return operationResult;
}

int dlctMainProcedure_Trap() {
	int operationResult = OPERATION_RESULT_NOTHING;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Procedure\n", dlctGetDLCTPrefix());
	int css_dtindResult = 0;
	int sizeOf_CSS_DATAREQ = sizeof(CSS_DATAREQ);

	memset(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->request,
			0,
			sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->request));

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->blkptrrcv.length =
			sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->request);

	css_dtindResult = css_dtind(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd,
								&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->blkptrrcv,
								CSS_WAIT_BIT,
								dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap,
								dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->request);

	if (css_dtindResult == sizeof(CSS_DATAREQ)) {
			operationResult = dlctMainProcedure_Trap_HandleTrapMessage(operationResult);
			if (operationResult == OPERATION_RESULT_DONE) {
				MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Procedure - Status: Completed\n", dlctGetDLCTPrefix());
			} else {
				MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Procedure - Status: Failed\n", dlctGetDLCTPrefix());
			}
	} else {
		if (css_dtindResult < 0) {
			MYPrint(DEB_LEVEL_ERROR, "%s - DBA Trap Notification Procedure Error [Error: %d]\n", dlctGetDLCTPrefix(), css_dtindResult);
		} else {
			if (css_dtindResult != sizeOf_CSS_DATAREQ) {
				MYPrint(DEB_LEVEL_ERROR, "%s - DBA Trap Notification Procedure [Error: Unexpected Trap Length] [Expected Length: %d, Received Length: %d]\n", dlctGetDLCTPrefix(),
										sizeOf_CSS_DATAREQ,
										css_dtindResult);
			}
		}
	}

	return operationResult;
}

void dlctMainProcedure_Trap_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Request Procedure - Initialization Factory\n", dlctGetDLCTPrefix());
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Request Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
