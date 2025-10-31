/*
 * dlctMainManager_MDFA.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_MDFA "MDFA"

/*
 * DBA_MDFA Logging Useful Data
 */
void dlctMainManager_Logging_MDFA() {

}

/*
 * DBA_MDFA Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_MDFA() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_MDFA() {

}

/*
 * DBA_MDFA Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_MDFA(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if MDFA is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFA] == TRUE) {
		/*
		 * Retrieve Data From MDFA
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(MDFA,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA)) == 0) {

			/*
			 * Store Useful Data from MDFA
			 */
			dlctMainManager_TEST_Store_MDFA();
			dlctMainManager_Logging_MDFA();
			dlctMainManager_To_DLCT_Store_MDFA();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_MDFA Trap Notification Message Procedure
 */
int dlctMainManager_Trap_MDFA(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFA] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[MDFA] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
			// Retrieve & Store Data from DBA_MDFA
			operationResult = dlctMainManager_Retrieving_And_Store_MDFA(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
	}

	return operationResult;
}

/*
 * DBA_MDFA Registration Procedure
 */
void dlctMainManager_Registration_MDFA() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFA] = TRUE;
}

/*
 * DBA_MDFA Factory Procedure
 */
void dlctMainManager_Factory_MDFA() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFA);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA));
}


