/*
 * dlctMainProcedure_Registration.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainProcedure_Registration_HandleResponseMessage(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Handle Response Message\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->responsePtr =
			(DBA_MSG_REGISTRATION_RESPONSE *)(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->responsePtr + sizeof(CSS_MSG_OVERHEADS));

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->registrationId =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->responsePtr->idRegistrazione;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->notificationCount = 0;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Handle Response Message - Status: Completed\n", dlctGetDLCTPrefix());

	return OPERATION_RESULT_DONE;
}

int dlctMainProcedure_Registration_SendRequestMessage(int operationResult) {
	int css_dttrapResult = 0;

	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Send Request Message\n", dlctGetDLCTPrefix());

	css_dttrapResult = css_dttrap(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd,
									&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->blktraptx,
									sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request),
									(byte *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request,
									sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->response),
									(byte *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->response,
									CSS_TRAP_PRI_6,
									dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap,
									DBA_SAP,
									DBA_MAC,
									3000);

	if (css_dttrapResult >= (int)0) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Send Request Message - Status: Completed\n", dlctGetDLCTPrefix());
		return OPERATION_RESULT_DONE;
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Send Request Message - Status: Failed [Return Value: %d]\n", dlctGetDLCTPrefix(), css_dttrapResult);
		return OPERATION_RESULT_FAILED;
	}
}

int dlctMainProcedure_Registration_PrepareRequestMessage() {
	/*
	 * DBA_MSG_REGISTRATION_REQUEST Initialization
	 */
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Prepare Registration Request Message\n", dlctGetDLCTPrefix());

	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request,
			0,
			sizeof(DBA_MSG_REGISTRATION_REQUEST));

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request.hdr.code = DBA_CODE_REGISTRATION;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request.idTask.mac =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request.idTask.sap =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap;

	memcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->request.arrayNotif,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId,
			sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId));

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Prepare Registration Request Message - Status: Completed\n", dlctGetDLCTPrefix());

	return OPERATION_RESULT_DONE;
}

int dlctMainProcedure_Registration() {
	int operationResult = OPERATION_RESULT_NOTHING;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Registration to DBA\n", dlctGetDLCTPrefix());

	operationResult = dlctMainProcedure_Registration_PrepareRequestMessage();

	operationResult = dlctMainProcedure_Registration_SendRequestMessage(operationResult);

	operationResult = dlctMainProcedure_Registration_HandleResponseMessage(operationResult);

	if (operationResult == OPERATION_RESULT_DONE) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Registration to DBA - Status: Completed\n", dlctGetDLCTPrefix());
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Registration to DBA - Status: Failed\n", dlctGetDLCTPrefix());
	}
	return operationResult;
}

void dlctMainProcedure_Registration_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Initialization Factory\n", dlctGetDLCTPrefix());
	/*
	 * Notification Array Initialization
	 */
	memset(&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId,
			FALSE,
			sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId));

	/*
	 * Notification Array Specific Registration
	 */
	dlctMainManager_Registration_ALMH();
	dlctMainManager_Registration_ALXC();
	dlctMainManager_Registration_FVPM();
	dlctMainManager_Registration_GNSD();
	dlctMainManager_Registration_LOOP();
	dlctMainManager_Registration_MDFA();
	dlctMainManager_Registration_MDFH();
	dlctMainManager_Registration_MDFM();
	dlctMainManager_Registration_NTIP();
	dlctMainManager_Registration_NVST();
	dlctMainManager_Registration_OPMD();
	dlctMainManager_Registration_SPCP();
	dlctMainManager_Registration_TMOU();
	dlctMainManager_Registration_TXPA();
	dlctMainManager_Registration_TXPH();
	dlctMainManager_Registration_TXPR();
	dlctMainManager_Registration_WFMD();
	dlctMainManager_Registration_WRFR();

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Registration Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
