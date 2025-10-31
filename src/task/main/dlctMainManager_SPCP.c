/*
 * dlctMainManager_SPCP.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define DBA_MODULE_SPCP "SPCP"

/*
 * DBA_SPCP Logging Useful Data
 */
void dlctMainManager_Logging_SPCP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Reading DBA Structure: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch0RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch0TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch1RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch1TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch2RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch2TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch3RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch3TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch4RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch4TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch5RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch5TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch6RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch6TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch7RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch7TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7TxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch8RxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8RxFreqVal);

	MYPrint(DEB_LEVEL_MSG, "%s                          - [ch8TxFreqVal: %s]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8TxFreqVal);
}

/*
 * DBA_SPCP Test Store Data Procedure
 */
void dlctMainManager_TEST_Store_SPCP() {
#ifdef DLCT_DEBUG
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(0));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(1));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(2));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(3));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(4));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(5));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(6));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(7));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8RxFreqVal,getFromXMLTest_SPCP__rxFreqVal(8));

	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0TxFreqVal,getFromXMLTest_SPCP__txFreqVal(0));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1TxFreqVal,getFromXMLTest_SPCP__txFreqVal(1));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2TxFreqVal,getFromXMLTest_SPCP__txFreqVal(2));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3TxFreqVal,getFromXMLTest_SPCP__txFreqVal(3));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4TxFreqVal,getFromXMLTest_SPCP__txFreqVal(4));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5TxFreqVal,getFromXMLTest_SPCP__txFreqVal(5));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6TxFreqVal,getFromXMLTest_SPCP__txFreqVal(6));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7TxFreqVal,getFromXMLTest_SPCP__txFreqVal(7));
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8TxFreqVal,getFromXMLTest_SPCP__txFreqVal(8));
#endif
}

/*
 * DBA_LOOP Test Store Data to DLCT DBA Procedure
 */
void dlctMainManager_To_DLCT_Store_SPCP() {
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch0TxFreqVal,
				0);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch1TxFreqVal,
				1);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch2TxFreqVal,
				2);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch3TxFreqVal,
				3);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch4TxFreqVal,
				4);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch5TxFreqVal,
				5);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch6TxFreqVal,
				6);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch7TxFreqVal,
				7);
	setFromDBA_RxFrequencyTxFrequency(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8RxFreqVal,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP.ch8TxFreqVal,
				8);
}

/*
 * DBA_SPCP Retrieving Procedure
 */
int dlctMainManager_Retrieving_And_Store_SPCP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	/*
	 * Check if SPCP is Registered
	 */
	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[SPCP] == TRUE) {
		/*
		 * Retrieve Data From SPCP
		 */
		if (TRAP_DBA_DATA_REQUEST_GET_STRUCT(SPCP,
											0,
											&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP,
											sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP)) == 0) {

			/*
			 * Store Useful Data from SPCP
			 */
			dlctMainManager_TEST_Store_SPCP();
			dlctMainManager_Logging_SPCP();
			dlctMainManager_To_DLCT_Store_SPCP();

			operationResult = OPERATION_RESULT_DONE;

		} else {
			operationResult = OPERATION_RESULT_NOTHING;
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - Try to Retrieve And Store Data from not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
		operationResult = OPERATION_RESULT_NOTHING;
	}

	return operationResult;
}

/*
 * DBA_SPCP Trap Notification Message Procedure
 */
int dlctMainManager_Trap_SPCP(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[SPCP] == TRUE) {
		if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAMessageModifyRecordPtr->arrayNotif[SPCP] == TRUE) {
			MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
			// Retrieve & Store Data from DBA_SPCP
			operationResult = dlctMainManager_Retrieving_And_Store_SPCP(operationResult);

			switch (operationResult) {
				case OPERATION_RESULT_FAILED:
					MYPrint(DEB_LEVEL_ERROR, "%s - DBA Notification Managing Failed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
					break;
				default:
					MYPrint(DEB_LEVEL_MSG, "%s - DBA Notification Managed: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
					break;
			}
		}
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received on not registered DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
	}

	return operationResult;
}

/*
 * DBA_SPCP Registration Procedure
 */
void dlctMainManager_Registration_SPCP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Registering DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr->arrayNotificationId[SPCP] = TRUE;
}

/*
 * DBA_SPCP Factory Procedure
 */
void dlctMainManager_Factory_SPCP() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initializing DBA: %s\n", dlctGetDLCTPrefix(), DBA_MODULE_SPCP);
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP));
}

