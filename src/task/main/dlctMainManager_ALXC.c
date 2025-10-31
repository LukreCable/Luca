/*
 * dlctMainManager_ALXC.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_ALXC "ALXC"

/*
 * DBA_ALXC Logging Useful Data
 */
void dlctMainManager_Logging_ALXC() {

}

/*
 * DBA_ALXC Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_ALXC() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_ALXC() {

}

/*
 * DBA_ALXC Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_ALXC(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if ALXC is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALXC] == TRUE) {
		/*
		 * Retrieve Data From ALXC
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(ALXC,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC)) == 0) {

			/*
			 * Store Useful Data from ALXC
			 */
			dlctMainManager_TEST_Store_ALXC();
			dlctMainManager_Logging_ALXC();
			dlctMainManager_To_DLCT_Store_ALXC();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_ALXC Trap Notification Message Procedure
 */
int dlctMainManager_Trap_ALXC(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALXC] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[ALXC] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
			// Retrieve & Store Data from DBA_ALXC
			operationResult = dlctMainManager_Retrieving_And_Store_ALXC(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
	}

	return operationResult;
}

/*
 * DBA_ALXC Registration Procedure
 */
void dlctMainManager_Registration_ALXC() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALXC] = TRUE;
}

/*
 * DBA_ALXC Factory Procedure
 */
void dlctMainManager_Factory_ALXC() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALXC);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC));
}

