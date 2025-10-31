/*
 * dlctMainManager_GNSD.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_GNSD "GNSD"

/*
 * DBA_GNSD Logging Useful Data
 */
void dlctMainManager_Logging_GNSD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [Latitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Latitude);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [Longitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Longitude);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [Altitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Altitude);
}

/*
 * DBA_GNSD Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_GNSD() {
#ifdef DLCT_DEBUG
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Latitude, getFromXMLTest_GNSD__Latitude());
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Longitude, getFromXMLTest_GNSD__Longitude());
	strcpy(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Altitude, getFromXMLTest_GNSD__Altitude());

	MYPrint(DEB_LEVEL_MSG, "%s - Store TEST DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
	MYPrint(DEB_LEVEL_MSG, "%s                             - [Latitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Latitude);

	MYPrint(DEB_LEVEL_MSG, "%s                             - [Longitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Longitude);

	MYPrint(DEB_LEVEL_MSG, "%s                             - [Altitude: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Altitude);
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_GNSD() {
	setFromDBA_localIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Latitude);
	setFromDBA_remoteIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Longitude);
	setFromDBA_remoteMacAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD.Altitude);
}

/*
 * DBA_GNSD Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_GNSD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if GNSD is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[GNSD] == TRUE) {
		/*
		 * Retrieve Data From GNSD
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(GNSD,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD)) == 0) {

			/*
			 * Store Useful Data from GNSD
			 */
			dlctMainManager_TEST_Store_GNSD();
			dlctMainManager_Logging_GNSD();
			dlctMainManager_To_DLCT_Store_GNSD();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_GNSD Trap Notification Message Procedure
 */
int dlctMainManager_Trap_GNSD(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[GNSD] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[GNSD] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
			// Retrieve & Store Data from DBA_GNSD
			operationResult = dlctMainManager_Retrieving_And_Store_GNSD(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
	}

	return operationResult;
}

/*
 * DBA_GNSD Registration Procedure
 */
void dlctMainManager_Registration_GNSD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[GNSD] = TRUE;
}

/*
 * DBA_GNSD Factory Procedure
 */
void dlctMainManager_Factory_GNSD() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_GNSD);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_GNSD));
}


