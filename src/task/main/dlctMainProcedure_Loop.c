/*
 * dlctMainProcedure_Loop.c
 *
 *  Created on: 21 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainProcedure_Loop_AutoKill() {
	MYPrint(DEB_LEVEL_FATAL, "%s - Receiving Event Failed - Auto Kill\n", dlctGetDLCTPrefix());
	fflush(stdout);
    sleep(1);
    exit(1);
}

int dlctMainProcedure_Loop_EventReceived() {
	int operationResult = OPERATION_RESULT_NOTHING;

	if (FD_ISSET(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd, &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fdset)) {
		MYPrint(DEB_LEVEL_MSG, "%s - Receiving DBA Event\n", dlctGetDLCTPrefix());
		if ((operationResult = dlctMainProcedure_Trap()) == OPERATION_RESULT_FAILED) {
			dlctMainProcedure_Loop_AutoKill();
		}
		return operationResult;
	}
	MYPrint(DEB_LEVEL_SELECT, "%s - No DBA Event Received\n", dlctGetDLCTPrefix());
	return OPERATION_RESULT_NOTHING;
}

int dlctMainProcedure_Loop_SelectElapsed() {
	int operationResult = OPERATION_RESULT_NOTHING;

	switch (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->status) {
		case ST_IDLE:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Select is elapsed and Status is ST_IDLE. Starting Keep Alive Procedure\n", dlctGetDLCTPrefix());
			operationResult = dlctMainProcedure_KeepAlive();
			break;

		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - Select is elapsed but Status is different to ST_IDLE (%d). Nothing to do\n", dlctGetDLCTPrefix(), dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->status);
			operationResult = OPERATION_RESULT_NOTHING;
			break;
		}

	return operationResult;
}

int dlctMainProcedure_Loop_SelectErrored() {
	switch (errno) {
		case EINTR:
			MYPrint(DEB_LEVEL_MSG, "%s - Select is elapsed and Status is ST_IDLE. Starting Keep Alive Procedure\n", dlctGetDLCTPrefix());
			break;
		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - Select is elapsed but Status is different to ST_IDLE (%d). Nothing to do\n", dlctGetDLCTPrefix(), dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->status);
			break;
		}
	return OPERATION_RESULT_FAILED;
}

int dlctMainProcedure_Loop() {
	int selectResult = 0;
	int operationResult = OPERATION_RESULT_NOTHING;

	while(1) {
		operationResult = OPERATION_RESULT_NOTHING;

		FD_ZERO(&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fdset);
		FD_SET(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd, &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fdset);

		selectResult = select(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fd_max + 1,
				&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fdset,
				NULL,
				NULL,
				&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->timeout);

		switch (selectResult) {
			case SELECT_ERROR:
				operationResult = dlctMainProcedure_Loop_SelectErrored();
			break;

			case SELECT_TIMEOUT:
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->timeout.tv_sec =
						dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout;
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->timeout.tv_usec = 0;

				operationResult = dlctMainProcedure_Loop_SelectElapsed();
				break;

			default:
				operationResult = dlctMainProcedure_Loop_EventReceived();
				break;
		}
	}

	return operationResult;
}

void dlctMainProcedure_Loop_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - Loop Procedure - Initialization Factory\n", dlctGetDLCTPrefix());

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout_DuringAbnormalCase = 5;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout_DuringNormalCase = 2;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout = dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout_DuringNormalCase;

	MYPrint(DEB_LEVEL_MSG, "%s - Loop Request Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
