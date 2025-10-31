/*
 * dlctMainManager_TXPH.h
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_TXPH "TXPH"

/*
 * DBA_TXPH Logging Useful Data
 */
void dlctMainManager_Logging_TXPH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [powerAttValue: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH.powerAttValue);
}

/*
 * DBA_TXPH Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_TXPH() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH.powerAttValue = getFromXMLTest_TXPH__powerAttValue();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [powerAttValue: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH.powerAttValue);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_TXPH() {
// LUCA DATABASE
}

/*
 * DBA_TXPH Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_TXPH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if TXPH is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPH] == TRUE) {
		/*
		 * Retrieve Data From TXPH
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(TXPH,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH)) == 0) {

			/*
			 * Store Useful Data from TXPH
			 */
			dlctMainManager_TEST_Store_TXPH();
			dlctMainManager_Logging_TXPH();
			dlctMainManager_To_DLCT_Store_TXPH();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_TXPH Trap Notification Message Procedure
 */
int dlctMainManager_Trap_TXPH(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPH] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[TXPH] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
			// Retrieve & Store Data from DBA_TXPH
			operationResult = dlctMainManager_Retrieving_And_Store_TXPH(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
	}

	return operationResult;
}

/*
 * DBA_TXPH Registration Procedure
 */
void dlctMainManager_Registration_TXPH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TXPH] = TRUE;
}

/*
 * DBA_TXPH Factory Procedure
 */
void dlctMainManager_Factory_TXPH() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TXPH);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH));
}
