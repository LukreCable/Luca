/*
 * dlctMainManager_MDFM.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_MDFM "MDFM"

/*
 * DBA_MDFM Logging Useful Data
 */
void dlctMainManager_Logging_MDFM() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [ModulSetting: %d (%s)]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting,
			Translate__DBA_ModulSettings(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting));

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ModulType: %d (%s)]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType,
			Translate__DBA_ModulType(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType));

	MYPrint(DEB_LEVEL_MSG, "%s                          - [SymbolRate: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [MaxBitRate: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.maxBitrate);
}

/*
 * DBA_MDFM Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_MDFM() {
#ifdef DLCT_DEBUG
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting = getFromXMLTest_MDFM__modulSetting();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType = getFromXMLTest_MDFM__modulType();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate = getFromXMLTest_MDFM__symbolRate();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.maxBitrate = getFromXMLTest_MDFM_maxBitrate();

	MYPrint(DEB_LEVEL_MSG, "%s - Store TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
	MYPrint(DEB_LEVEL_MSG, "%s                             - [ModulSetting: %d (%s)]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting,
			Translate__DBA_ModulSettings(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting));

	MYPrint(DEB_LEVEL_MSG, "%s                             - [ModulType: %d (%s)]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType,
			Translate__DBA_ModulType(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType));

	MYPrint(DEB_LEVEL_MSG, "%s                             - [SymbolRate: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate);

	MYPrint(DEB_LEVEL_MSG, "%s                             - [MaxBitRate: %d]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.maxBitrate);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_MDFM() {
	switch (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting) {
		case MDTP_MANUAL:
			setFromDBA_isLocked(false);
			setFromDBA_isACMEnabled(false);
			setFromDBA_isAPCEnabled(false);
			setFromDBA_isFEVEnabled(false);
			break;

		case MDTP_APC:
			setFromDBA_isLocked(false);
			setFromDBA_isACMEnabled(false);
			setFromDBA_isAPCEnabled(true);
			setFromDBA_isFEVEnabled(false);
			break;

		case MDTP_FEV:
			setFromDBA_isLocked(false);
			setFromDBA_isACMEnabled(false);
			setFromDBA_isAPCEnabled(false);
			setFromDBA_isFEVEnabled(true);
			break;

		case MDTP_ACM:
			setFromDBA_isLocked(false);
			setFromDBA_isACMEnabled(true);
			setFromDBA_isAPCEnabled(false);
			setFromDBA_isFEVEnabled(false);
			break;

		case MDTP_APC_ACM:
			setFromDBA_isLocked(false);
			setFromDBA_isACMEnabled(true);
			setFromDBA_isAPCEnabled(true);
			setFromDBA_isFEVEnabled(false);
			break;

		case LOCKED:
			setFromDBA_isLocked(true);
			setFromDBA_isACMEnabled(false);
			setFromDBA_isAPCEnabled(false);
			setFromDBA_isFEVEnabled(false);
			break;

		default:
			setFromDBA_isLocked(true);
			setFromDBA_isACMEnabled(false);
			setFromDBA_isAPCEnabled(false);
			setFromDBA_isFEVEnabled(false);
			break;
	}

	setFromDBA_operatorModulation(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType);
	setFromDBA_symbolRate(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate);
	setFromDBA_maximumAllowedBitRate(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.maxBitrate);
}

/*
 * DBA_MDFM Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_MDFM(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if MDFM is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFM] == TRUE) {
		/*
		 * Retrieve Data From MDFM
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(MDFM,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM)) == 0) {

			/*
			 * Store Useful Data from MDFM
			 */
			dlctMainManager_TEST_Store_MDFM();
			dlctMainManager_Logging_MDFM();
			dlctMainManager_To_DLCT_Store_MDFM();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_MDFM Trap Notification Message Procedure
 */
int dlctMainManager_Trap_MDFM(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFM] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[MDFM] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
			// Retrieve & Store Data from DBA_MDFM
			operationResult = dlctMainManager_Retrieving_And_Store_MDFM(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
	}

	return operationResult;
}

/*
 * DBA_MDFM Registration Procedure
 */
void dlctMainManager_Registration_MDFM() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[MDFM] = TRUE;
}

/*
 * DBA_MDFM Factory Procedure
 */
void dlctMainManager_Factory_MDFM() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_MDFM);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM));
}
