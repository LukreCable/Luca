/*
 * dlctMainManager_TXPR.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_TXPR "TXPR"

/*
 * DBA_TXPR Logging Useful Data
 */
void dlctMainManager_Logging_TXPR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [txStatus: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.txStatus);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [powerAttenuation: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.powerAttenuation);
}

/*
 * DBA_TXPR Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_TXPR() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.txStatus = getFromXMLTest_TXPR__txStatus();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.powerAttenuation = getFromXMLTest_TXPR__powerAttenuation();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [txStatus: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.txStatus);

	MYPrint(DEB_LEVEL_MSG, "%s                               - [powerAttenuation: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.powerAttenuation);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_TXPR() {
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.txStatus == (int)1) {
		setFromDBA_isPaOn(true);
	} else {
		setFromDBA_isPaOn(false);
	}

	setFromDBA_operatorAttenuation(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.powerAttenuation);
}

/*
 * DBA_TXPR Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_TXPR(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if TXPR is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPR] == TRUE) {
		/*
		 * Retrieve Data From TXPR
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(TXPR,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR)) == 0) {

			/*
			 * Store Useful Data from TXPR
			 */
			dlctMainManager_TEST_Store_TXPR();
			dlctMainManager_Logging_TXPR();
			dlctMainManager_To_DLCT_Store_TXPR();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_TXPR Trap Notification Message Procedure
 */
int dlctMainManager_Trap_TXPR(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPR] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[TXPR] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
			// Retrieve & Store Data from DBA_TXPR
			operationResult = dlctMainManager_Retrieving_And_Store_TXPR(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
	}

	return operationResult;
}

/*
 * DBA_TXPR Registration Procedure
 */
void dlctMainManager_Registration_TXPR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPR] = TRUE;
}

/*
 * DBA_TXPR Factory Procedure
 */
void dlctMainManager_Factory_TXPR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPR);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR));
}


