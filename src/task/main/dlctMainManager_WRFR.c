/*
 * dlctMainManager_WRFR.c
 *
 *  Created on: 23 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_WRFR "WRFR"

/*
 * DBA_WRFR Logging Useful Data
 */
void dlctMainManager_Logging_WRFR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [rxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.rxFreqVal);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [txFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.txFreqVal);
}

/*
 * DBA_WRFR Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_WRFR() {
#ifdef DLCT_DEBUG
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.rxFreqVal, getFromXMLTest_WRFR__rxFreqVal());
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.txFreqVal, getFromXMLTest_WRFR__txFreqVal());
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_WRFR() {
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.rxFreqVal,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR.txFreqVal,
			CURRENT_RX_TX_FREQUENCY_INDEX);
}

/*
 * DBA_WRFR Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_WRFR(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if WRFR is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WRFR] == TRUE) {
		/*
		 * Retrieve Data From WRFR
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(WRFR,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR)) == 0) {

			/*
			 * Store Useful Data from WRFR
			 */
			dlctMainManager_TEST_Store_WRFR();
			dlctMainManager_Logging_WRFR();
			dlctMainManager_To_DLCT_Store_WRFR();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_WRFR Trap Notification Message Procedure
 */
int dlctMainManager_Trap_WRFR(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WRFR] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[WRFR] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
			// Retrieve & Store Data from DBA_WRFR
			operationResult = dlctMainManager_Retrieving_And_Store_WRFR(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
	}

	return operationResult;
}

/*
 * DBA_WRFR Registration Procedure
 */
void dlctMainManager_Registration_WRFR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[WRFR] = TRUE;
}

/*
 * DBA_WRFR Factory Procedure
 */
void dlctMainManager_Factory_WRFR() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_WRFR);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR));
}

