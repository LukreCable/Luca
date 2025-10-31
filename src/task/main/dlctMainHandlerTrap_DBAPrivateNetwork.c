/*
 * dlctMainHandlerTrap_DBAPrivateNetwork.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainHandlerTrap_TrapReceived__DBAPrivateNetwork(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Trap Notification Received: DBAPrivateNetwork\n", dlctGetDLCTPrefix());
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAPrivateNetworkParametersRecordPtr =
			(PRIV_NETW_PARAM_MSG_RECORD *)dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->trapHeaderPtr;

	setFromDBA_localIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAPrivateNetworkParametersRecordPtr->staticPrivateIpAddress);
	/*
	 * LUCA: Da scommentare quando il MAC Address sarà disponibile.
	strcpy(acmapcActuatorMainTargetDB.acmapcDatabaseRetrievingProcedure.dbaToAlgorithmDB.actuatorMACAddress, acmapcActuatorMainTargetDB.acmapcDatabaseRetrievingProcedurePtr->DBA_NTIP.PrivateMacAddress);
	acmapcActuatorMainTargetDB.acmapcDatabaseRetrievingProcedure.dbaToAlgorithmDB.maskMandatoryParameters = setBitOnMask(acmapcActuatorMainTargetDB.acmapcDatabaseRetrievingProcedure.dbaToAlgorithmDB.maskMandatoryParameters, DBA_ACTUATOR_MAC_ADDRESS);
	*/

	setFromDBA_remoteIpAddress(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr->DBAPrivateNetworkParametersRecordPtr->partnerPrivateIpAddress);

	MYPrint(DEB_LEVEL_MSG, "%s -DBA Trap Notification Received: DBAPrivateNetwork - Status: Completed\n", dlctGetDLCTPrefix());
	//LUCA_DATABASE -> Aggiornare qui il DBA ACTIVE? con ACMAPCDataBaseModuleRefactory();

	return operationResult;
}
