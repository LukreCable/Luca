/*
 * dlctMainManager_WFMD.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_WFMD "WFMD"

/*
 * DBA_WFMD Logging Useful Data
 */
void dlctMainManager_Logging_WFMD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [DemodStatus: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.DemodStatus);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [merDemValue: %f]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.merDemValue);
}

/*
 * DBA_WFMD Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_WFMD() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.DemodStatus = getFromXMLTest_WFMD__demodStatus();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.merDemValue = getFromXMLTest_WFMD__merDemValue();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [DemodStatus: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.DemodStatus);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [merDemValue: %f]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.merDemValue);

#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_WFMD() {
	setFromDBA_demodulatorStatus(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.DemodStatus);
	setFromDBA_demodulatorMerValue(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.merDemValue);
}

/*
 * DBA_WFMD Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_WFMD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if WFMD is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WFMD] == TRUE) {
		/*
		 * Retrieve Data From WFMD
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(WFMD,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD)) == 0) {

			/*
			 * Store Useful Data from WFMD
			 */
			dlctMainManager_TEST_Store_WFMD();
			dlctMainManager_Logging_WFMD();
			dlctMainManager_To_DLCT_Store_WFMD();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_WFMD Trap Notification Message Procedure
 */
int dlctMainManager_Trap_WFMD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WFMD] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[WFMD] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
			// Retrieve & Store Data from DBA_WFMD
			operationResult = dlctMainManager_Retrieving_And_Store_WFMD(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
	}

	return operationResult;
}

/*
 * DBA_WFMD Registration Procedure
 */
void dlctMainManager_Registration_WFMD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WFMD] = TRUE;
}

/*
 * DBA_WFMD Factory Procedure
 */
void dlctMainManager_Factory_WFMD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WFMD);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD));
}
