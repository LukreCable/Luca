/*
 * MH500Evo_DynamicLinkContrlTask.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void dlctMainProcedure_MutexLock() {
	pthread_mutex_lock(&dlctMainCommonDataPtr->mutex);
}

void dlctMainProcedure_MutexUnlock() {
	pthread_mutex_lock(&dlctMainCommonDataPtr->mutex);
}

void dlctMainProcedure_CommonData_Factory() {
	dlctMainCommonDataPtr = &dlctMainCommonData;

	pthread_mutex_init(&dlctMainCommonDataPtr->mutex, NULL);
}

void dlctMainTarget_Factory() {
	int operationResult = OPERATION_RESULT_DONE;

	MYPrint(DEB_LEVEL_MSG, "%s - Factory\n", dlctGetDLCTPrefix());

	/*
	 * DLCT Main Common Data Factory
	 */
	dlctMainProcedure_CommonData_Factory();

	/*
	 * DLCT DataBase Factory
	 */
	dlctDataBaseModuleFactory();

	/*
	 * Equipment Procedures Factory
	 */
	dlctMainProcedure_TaskManagement_Factory();
	dlctMainProcedure_Registration_Factory();
	dlctMainProcedure_KeepAlive_Factory();
	dlctMainProcedure_Trap_Factory();
	dlctMainProcedure_Retrieving_Factory();
	dlctMainProcedure_ModifyRequest_Factory();
	dlctMainProcedure_Loop_Factory();

	/*
	 * Self Generated Trap: INITITIALIZATION IN PROGRESS
	 */
	dlctMainHandlerTrap_TrapReceived_DBAInitializationInProgress(operationResult);

	/*
	 * Equipment DBA Registration Procedure
	 */
	dlctMainProcedure_Registration();

	/*
	 * Equipment DBA Complete Retrieving
	 */
	dlctMainProcedure_Retrieving_CompleteRetrieving(DBA_COMPLETE_RETRIEVING_DUE_TO_START_UP);
	/*
	 * DLCT Engine Factory
	 */
	dlctEngineFactory();

	MYPrint(DEB_LEVEL_MSG, "%s - Factory Terminated\n", dlctGetDLCTPrefix());
}


void dlctMainTarget_Usage() {
    MYPrint(DEB_LEVEL_0, "(%s) DLCT [token]\n", __FUNCTION__);

    MYPrint(DEB_LEVEL_0, "(%s)       [token]   1..3\n", __FUNCTION__);
}

void dlctMainTarget_CheckInputParameters(int argc, char *argv[]) {
	if (argv) {
	} // End if

	if (argc != 1) {
		MYPrint(DEB_LEVEL_FATAL, "%s - Receive Invalid Input Parameters\n", dlctGetDLCTPrefix());
		dlctMainTarget_Usage();
	    sleep(1);
	    exit(1);
	   }
}

void dlctMainTarget_ConfigureLogger() {
#ifndef USE_LOGGER
	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->taskname, "%s%d : ", TASK_NAME_NO_LOGGER, TASK_MAC);
	MYSetDebugLevel(DEB_LEVEL_TRACE);
	MYSetDebugRecursive(DEB_RECURSIVE_ON);
	MYSetDebugTaskName(acmapcActuatorMainTargetDB.taskManagementProcedure.taskname);
#else
   // ATTENZIONE: se cambia il nome della task va modificato anche il file defaultTaskLogLevel.ini di conseguenza

	sprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->taskname, "%s%.2d_", TASK_NAME, TASK_MAC);

	int defLogLevel = LoadDefaultLogLevel(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->taskname);

	SL_TASK_REG(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->taskname, defLogLevel);

	MYPrint(DEB_LEVEL_MSG, "(%s) Logger lib version: %s\n", __FUNCTION__, SL_GET_VER());
#endif
}

int main(int argc, char *argv[]) {
	dlctMainTarget_ConfigureLogger();

	dlctMainTarget_CheckInputParameters(argc, argv);

	MYPrint(DEB_LEVEL_MSG, "%s\n", dlctGetDLCTFullPrefix());

	/*
	 * Main factory
	 */
	dlctMainTarget_Factory();

	/*
	 * Main Loop
	 */
	dlctMainProcedure_Loop();

   return 0;
}
/*
 * END MAIN RELATED PROCEDURE
 */
