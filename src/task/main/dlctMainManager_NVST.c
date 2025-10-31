/*
 * dlctMainManager_NVST.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_NVST "NVST"

/*
 * DBA_NVST Logging Useful Data
 */
void dlctMainManager_Logging_NVST() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [toCreonicGetMeasures: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST.navassaRSSIch2);
}

/*
 * DBA_NVST Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_NVST() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST.navassaRSSIch2 = getFromXMLTest_NVST__navassaRSSIch2();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [navassaRSSIch2: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST.navassaRSSIch2);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_NVST() {
	setFromDBA_rssi(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST.navassaRSSIch2);
}

/*
 * DBA_NVST Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_NVST(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if NVST is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NVST] == TRUE) {
		/*
		 * Retrieve Data From NVST
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(NVST,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST)) == 0) {

			/*
			 * Store Useful Data from NVST
			 */
			dlctMainManager_TEST_Store_NVST();
			dlctMainManager_Logging_NVST();
			dlctMainManager_To_DLCT_Store_NVST();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_NVST Trap Notification Message Procedure
 */
int dlctMainManager_Trap_NVST(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NVST] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[NVST] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
			// Retrieve & Store Data from DBA_NVST
			operationResult = dlctMainManager_Retrieving_And_Store_NVST(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
	}

	return operationResult;
}

/*
 * DBA_NVST Registration Procedure
 */
void dlctMainManager_Registration_NVST() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NVST] = TRUE;
}

/*
 * DBA_NVST Factory Procedure
 */
void dlctMainManager_Factory_NVST() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NVST);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST));
}

