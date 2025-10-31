/*
 * dlctMainManager_DBA_LOOP.c
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_LOOP "LOOP"

/*
 * DBA_LOOP Logging Useful Data
 */
void dlctMainManager_Logging_LOOP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [LoopType: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP.LoopType);
}

/*
 * DBA_LOOP Test Store Data on DBA Procedure
 */
void dlctMainManager_TEST_Store_LOOP() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP.LoopType = getFromXMLTest_LOOP__LoopType();

	MYPrint(DEB_LEVEL_MSG, "%s - Storing TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
	MYPrint(DEB_LEVEL_MSG, "%s                               - [LoopType: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP.LoopType);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_LOOP() {
	switch (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP.LoopType) {
		case LOOPS_DISABLED:
			setFromDBA_isLoopOn(false);
			break;
		default:
			setFromDBA_isLoopOn(true);
		break;
	}
}

/*
 * DBA_LOOP Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_LOOP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if LOOP is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[LOOP] == TRUE) {
		/*
		 * Retrieve Data From LOOP
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(LOOP,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP)) == 0) {

			/*
			 * Store Useful Data To DLCT
			 */
			dlctMainManager_TEST_Store_LOOP();
			dlctMainManager_Logging_LOOP();
			dlctMainManager_To_DLCT_Store_LOOP();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_LOOP Trap Notification Message Procedure
 */
int dlctMainManager_Trap_LOOP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[LOOP] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[LOOP] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: LOOP\n", dlctGetDLCTPrefix());
			// Retrieve & Store Data from DBA_LOOP
			operationResult = dlctMainManager_Retrieving_And_Store_LOOP(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
	}

	return operationResult;
}

/*
 * DBA_LOOP Registration Procedure
 */
void dlctMainManager_Registration_LOOP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[LOOP] = TRUE;
}

/*
 * DBA_LOOP Factory Procedure
 */
void dlctMainManager_Factory_LOOP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_LOOP);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP));
}

