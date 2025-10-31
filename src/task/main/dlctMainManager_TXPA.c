/*
 * dlctMainManager_TXPA.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_TXPA "TXPA"

/*
 * DBA_TXPA Logging Useful Data
 */
void dlctMainManager_Logging_TXPA() {

}

/*
 * DBA_TXPA Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_TXPA() {
#ifdef DLCT_DEBUG
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_TXPA() {

}

/*
 * DBA_TXPA Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_TXPA(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if TXPA is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPA] == TRUE) {
		/*
		 * Retrieve Data From TXPA
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(TXPA,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA)) == 0) {

			/*
			 * Store Useful Data from TXPA
			 */
			dlctMainManager_TEST_Store_TXPA();
			dlctMainManager_Logging_TXPA();
			dlctMainManager_To_DLCT_Store_TXPA();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_TXPA Trap Notification Message Procedure
 */
int dlctMainManager_Trap_TXPA(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPA] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[TXPA] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
			// Retrieve & Store Data from DBA_TXPA
			operationResult = dlctMainManager_Retrieving_And_Store_TXPA(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
	}

	return operationResult;
}

/*
 * DBA_TXPA Registration Procedure
 */
void dlctMainManager_Registration_TXPA() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPA] = TRUE;
}

/*
 * DBA_TXPA Factory Procedure
 */
void dlctMainManager_Factory_TXPA() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPA);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA));
}

