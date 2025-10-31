/*
 * dlctMainProcedure_KeepAliveDBA.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainProcedure_KeepAlive__HandleResponseMessage(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Handle Response Message\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->responsePtr =
			(DBA_MSG_KEEP_ALIVE_RESPONSE *)(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->response + sizeof(CSS_MSG_OVERHEADS));

	switch(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->responsePtr->responseStatus) {
		case DBA_OK:
			if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->notificationCount !=
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->responsePtr->cntNotifiche) {
				MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - No Errors on DBA but Notification Counts are Different, Registering To DBA and do a Complete DBA Retrieve\n", dlctGetDLCTPrefix());
				operationResult = dlctMainProcedure_Registration();
				dlctMainProcedure_Retrieving_CompleteRetrieving(DBA_COMPLETE_RETRIEVING_DUE_TO_DBA_KEEP_ALIVE);
			} else {
				MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - No Errors on DBA and All Notifications are Managed. Nothing to do\n", dlctGetDLCTPrefix());
			}
			break;

			default:
				MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Errors on DBA, Registering To DBA and do a Complete DBA Retrieve \n", dlctGetDLCTPrefix());
				operationResult = dlctMainProcedure_Registration();
				dlctMainProcedure_Retrieving_CompleteRetrieving(DBA_COMPLETE_RETRIEVING_DUE_TO_DBA_KEEP_ALIVE_RE_REGISTERING);
				break;

	}

	return operationResult;
}

int dlctMainProcedure_KeepAlive_SendRequestMessage(int operationResult) {
	int css_dttrapResult = 0;

	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Send Request Message\n", dlctGetDLCTPrefix());
	css_dttrapResult = css_dttrap(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd,
									&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->blktraptx,
									sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request),
									(byte *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request,
									sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->response),
									(byte *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->response,
									CSS_TRAP_PRI_6,
									dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap,
									DBA_SAP,
									DBA_MAC,
									3000);

	if (css_dttrapResult >= (int)0) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Send Request Message - Status: Completed\n", dlctGetDLCTPrefix());
		return OPERATION_RESULT_DONE;
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Send Request Message - Status: Failed\n", dlctGetDLCTPrefix());
		return OPERATION_RESULT_FAILED;
	}
}

int dlctMainProcedure_KeepAlive_PrepareRequestMessage() {
	/*
	 * DBA_MSG_KEEP_ALIVE_REQUEST Initialization
	 */
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Prepare Request Message\n", dlctGetDLCTPrefix());
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request,
			0,
			sizeof(DBA_MSG_KEEP_ALIVE_REQUEST));

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request.hdr.code = DBA_CODE_KEEP_ALIVE;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request.idTask.mac =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request.idTask.sap =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr->request.idRegistrazione =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->registrationId;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Prepare Request Message - Status: Completed\n", dlctGetDLCTPrefix());

	return OPERATION_RESULT_DONE;
}

int dlctMainProcedure_KeepAlive() {
	int operationResult = OPERATION_RESULT_NOTHING;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure\n", dlctGetDLCTPrefix());
	operationResult = dlctMainProcedure_KeepAlive_PrepareRequestMessage();

	operationResult = dlctMainProcedure_KeepAlive_SendRequestMessage(operationResult);

	operationResult = dlctMainProcedure_KeepAlive__HandleResponseMessage(operationResult);

	if (operationResult == OPERATION_RESULT_DONE) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Status: Completed\n", dlctGetDLCTPrefix());
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Status: Failed\n", dlctGetDLCTPrefix());
	}

	return operationResult;
}

void dlctMainProcedure_KeepAlive_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Initialization Factory\n", dlctGetDLCTPrefix());
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Keep Alive Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
