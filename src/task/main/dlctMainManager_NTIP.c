/*
 * dlctMainManager_NTIP.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_NTIP "NTIP"

/*
 * DBA_NTIP Logging Useful Data
 */
void dlctMainManager_Logging_NTIP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [partnerPrivateIpAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.partnerPrivateIpAddress);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [staticPrivateIpAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.staticPrivateIpAddress);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [PrivateMacAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.PrivateMacAddress);
}

/*
 * DBA_NTIP Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_NTIP() {
#ifdef DLCT_DEBUG
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.partnerPrivateIpAddress, getFromXMLTest_NTIP__partnerPrivateIpAddress());
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.staticPrivateIpAddress, getFromXMLTest_NTIP__staticPrivateIpAddress());
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.PrivateMacAddress, getFromXMLTest_NTIP__PrivateMacAddress());

	MYPrint(DEB_LEVEL_MSG, "%s - Store TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
	MYPrint(DEB_LEVEL_MSG, "%s                             - [partnerPrivateIpAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.partnerPrivateIpAddress);

	MYPrint(DEB_LEVEL_MSG, "%s                             - [staticPrivateIpAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.staticPrivateIpAddress);

	MYPrint(DEB_LEVEL_MSG, "%s                             - [PrivateMacAddress: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.PrivateMacAddress);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_NTIP() {
	setFromDBA_localIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.staticPrivateIpAddress);
	setFromDBA_remoteIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.partnerPrivateIpAddress);
	setFromDBA_remoteMacAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.PrivateMacAddress);
}

/*
 * DBA_NTIP Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_NTIP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if NTIP is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NTIP] == TRUE) {
		/*
		 * Retrieve Data From NTIP
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(NTIP,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP)) == 0) {

			/*
			 * Store Useful Data from NTIP
			 */
			dlctMainManager_TEST_Store_NTIP();
			dlctMainManager_Logging_NTIP();
			dlctMainManager_To_DLCT_Store_NTIP();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_NTIP Trap Notification Message Procedure
 */
int dlctMainManager_Trap_NTIP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NTIP] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[NTIP] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
			// Retrieve & Store Data from DBA_NTIP
			operationResult = dlctMainManager_Retrieving_And_Store_NTIP(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
	}

	return operationResult;
}

/*
 * DBA_NTIP Registration Procedure
 */
void dlctMainManager_Registration_NTIP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[NTIP] = TRUE;
}

/*
 * DBA_NTIP Factory Procedure
 */
void dlctMainManager_Factory_NTIP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_NTIP);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP));
}

