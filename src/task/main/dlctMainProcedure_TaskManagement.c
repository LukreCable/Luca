/*
 * dlctMainProcedure_TaskManagement.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"


void dlctMainProcedure_TaskManagemen_InitializationTerminated() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initialization Terminated\n", dlctGetDLCTPrefix());
	setFromDBA_isInitializationOn(false);

}

void dlctMainProcedure_TaskManagement_InitializationInProgress() {
	MYPrint(DEB_LEVEL_MSG, "%s - Initialization\n", dlctGetDLCTPrefix());
	setFromDBA_isInitializationOn(true);
}


void dlctMainProcedure_TaskManagement_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - Task Management Procedure - Initialization Factory\n", dlctGetDLCTPrefix());

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac = TASK_MAC;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap = TASK_SAP;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->status = ST_IDLE;


#ifndef DLCT_DEBUG
	int contopen = 0;
	// Attivazione css library
	css_init((int (*)(int, const void *, int))write, (int (*)(int, const void *, int))read);

	// Creazione token per messaggi unicast
	css_mini_mknod(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac, dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap);

	snprintf(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_buffer,
				sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_buffer),
				"/dev/tokenbus_mini_%d_%d",
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap);

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd =
			open(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_buffer, O_RDWR);
	while ((dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd < 0) && (contopen < MAXNUMCONTOPEN)) {
		usleep(DELAY_OPEN_TOKENBUS);
	    contopen++;
	    dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd =
	    		open(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_buffer, O_RDWR);
	}

	if ((contopen > 0) && (contopen < MAXNUMCONTOPEN)) {
		MYPrint(DEB_LEVEL_ERROR, "(%s) Warning! Some problem with [%s] but OK [re open == %d]\n", __FUNCTION__, dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->buffer, contopen);
	}

	if (dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd < 0) {
		MYPrint(DEB_LEVEL_FATAL, "(%s) Error! MORTE TASK ACMACTUATOR mac=%d, sap=%d - Failed opening [%s]\n", __FUNCTION__,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->mac,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap,
				dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_buffer);
		sleep(1);
		exit(1);
	}
#endif

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->fd_max =
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->timeout.tv_sec = getFromXMLConfigurator_MainLoopSelectTimeout_Normal();
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->timeout.tv_usec = 0;

	MYPrint(DEB_LEVEL_MSG, "%s - Task Management Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
