/*
 * dlctMainManager_OPMD.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_OPMD "OPMD"

/*
 * DBA_OPMD Logging Useful Data
 */
void dlctMainManager_Logging_OPMD() {

}

/*
 * DBA_OPMD Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_OPMD() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_OPMD() {

}

/*
 * DBA_OPMD Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_OPMD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if OPMD is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[OPMD] == TRUE) {
		/*
		 * Retrieve Data From OPMD
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(OPMD,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD)) == 0) {

			/*
			 * Store Useful Data from OPMD
			 */
			dlctMainManager_TEST_Store_OPMD();
			dlctMainManager_Logging_OPMD();
			dlctMainManager_To_DLCT_Store_OPMD();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_OPMD Trap Notification Message Procedure
 */
int dlctMainManager_Trap_OPMD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[OPMD] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[OPMD] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
			// Retrieve & Store Data from DBA_OPMD
			operationResult = dlctMainManager_Retrieving_And_Store_OPMD(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
	}

	return operationResult;
}

/*
 * DBA_OPMD Registration Procedure
 */
void dlctMainManager_Registration_OPMD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[OPMD] = TRUE;
}

/*
 * DBA_OPMD Factory Procedure
 */
void dlctMainManager_Factory_OPMD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_OPMD);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD));
}


