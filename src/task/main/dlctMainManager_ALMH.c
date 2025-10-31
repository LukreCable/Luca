/*
 * dlctMainManager_ALMH.c
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_ALMH "ALMH"

/*
 * DBA_ALMH Logging Useful Data
 */
void dlctMainManager_Logging_ALMH() {

}

/*
 * DBA_ALMH Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_ALMH() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_ALMH() {

}

/*
 * DBA_ALMH Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_ALMH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if ALMH is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALMH] == TRUE) {
		/*
		 * Retrieve Data From ALMH
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(ALMH,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH)) == 0) {

			/*
			 * Store Useful Data from ALMH
			 */
			dlctMainManager_TEST_Store_ALMH();
			dlctMainManager_Logging_ALMH();
			dlctMainManager_To_DLCT_Store_ALMH();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_ALMH Trap Notification Message Procedure
 */
int dlctMainManager_Trap_ALMH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALMH] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[ALMH] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
			// Retrieve & Store Data from DBA_ALMH
			operationResult = dlctMainManager_Retrieving_And_Store_ALMH(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
	}

	return operationResult;
}

/*
 * DBA_ALMH Registration Procedure
 */
void dlctMainManager_Registration_ALMH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[ALMH] = TRUE;
}

/*
 * DBA_ALMH Factory Procedure
 */
void dlctMainManager_Factory_ALMH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_ALMH);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH));
}

