/*
 * dlctMainManager_TMOU.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_TMOU "TMOU"

/*
 * DBA_TMOU Logging Useful Data
 */
void dlctMainManager_Logging_TMOU() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [toCreonicGetMeasures: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU.toCreonicGetMeasures);
}

/*
 * DBA_TMOU Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_TMOU() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU.toCreonicGetMeasures = getFromXMLTest_TMOU__toCreonicGetMeasures();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [toCreonicGetMeasures: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU.toCreonicGetMeasures);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_TMOU() {
	setFromDBA_creonicMeasurementTick(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU.toCreonicGetMeasures);
}

/*
 * DBA_TMOU Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_TMOU(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if TMOU is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TMOU] == TRUE) {
		/*
		 * Retrieve Data From TMOU
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(TMOU,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU)) == 0) {

			/*
			 * Store Useful Data from TMOU
			 */
			dlctMainManager_TEST_Store_TMOU();
			dlctMainManager_Logging_TMOU();
			dlctMainManager_To_DLCT_Store_TMOU();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_TMOU Trap Notification Message Procedure
 */
int dlctMainManager_Trap_TMOU(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TMOU] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[TMOU] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
			// Retrieve & Store Data from DBA_TMOU
			operationResult = dlctMainManager_Retrieving_And_Store_TMOU(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
	}

	return operationResult;
}

/*
 * DBA_TMOU Registration Procedure
 */
void dlctMainManager_Registration_TMOU() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[TMOU] = TRUE;
}

/*
 * DBA_TMOU Factory Procedure
 */
void dlctMainManager_Factory_TMOU() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_TMOU);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU));
}


