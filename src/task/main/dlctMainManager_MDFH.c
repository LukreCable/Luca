/*
 * dlctMainManager_MDFH.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_MDFH "MDFH"

/*
 * DBA_MDFH Logging Useful Data
 */
void dlctMainManager_Logging_MDFH() {

}

/*
 * DBA_MDFH Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_MDFH() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_MDFH() {

}

/*
 * DBA_MDFH Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_MDFH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if MDFH is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFH] == TRUE) {
		/*
		 * Retrieve Data From MDFH
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(MDFH,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH)) == 0) {

			/*
			 * Store Useful Data from MDFH
			 */
			dlctMainManager_TEST_Store_MDFH();
			dlctMainManager_Logging_MDFH();
			dlctMainManager_To_DLCT_Store_MDFH();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_MDFH Trap Notification Message Procedure
 */
int dlctMainManager_Trap_MDFH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFH] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[MDFH] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
			// Retrieve & Store Data from DBA_MDFH
			operationResult = dlctMainManager_Retrieving_And_Store_MDFH(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
	}

	return operationResult;
}

/*
 * DBA_MDFH Registration Procedure
 */
void dlctMainManager_Registration_MDFH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFH] = TRUE;
}

/*
 * DBA_MDFH Factory Procedure
 */
void dlctMainManager_Factory_MDFH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFH);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH));
}

