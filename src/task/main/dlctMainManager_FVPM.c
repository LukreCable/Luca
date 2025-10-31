/*
 * dlctMainManager_FVPM.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_FVPM "FVPM"

/*
 * DBA_FVPM Logging Useful Data
 */
void dlctMainManager_Logging_FVPM() {

}

/*
 * DBA_FVPM Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_FVPM() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_FVPM() {

}

/*
 * DBA_FVPM Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_FVPM(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if FVPM is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[FVPM] == TRUE) {
		/*
		 * Retrieve Data From FVPM
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(FVPM,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM)) == 0) {

			/*
			 * Store Useful Data from FVPM
			 */
			dlctMainManager_TEST_Store_FVPM();
			dlctMainManager_Logging_FVPM();
			dlctMainManager_To_DLCT_Store_FVPM();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_FVPM Trap Notification Message Procedure
 */
int dlctMainManager_Trap_FVPM(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[FVPM] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[FVPM] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
			// Retrieve & Store Data from DBA_FVPM
			operationResult = dlctMainManager_Retrieving_And_Store_FVPM(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
	}

	return operationResult;
}

/*
 * DBA_FVPM Registration Procedure
 */
void dlctMainManager_Registration_FVPM() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[FVPM] = TRUE;
}

/*
 * DBA_FVPM Factory Procedure
 */
void dlctMainManager_Factory_FVPM() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_FVPM);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM));
}


