/*
 * ACMAPCModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"



void* dlctACMAPCModule_Thread(void* arg) {
#ifdef USE_LOGGER
   // ATTENZIONE: se cambia il nome della task va modificato anche il file defaultTaskLogLevel.ini di conseguenza

   int defLogLevel = LoadDefaultLogLevel("dlct_acmapc_");

   SL_TASK_REG("dlct_acmapc_", defLogLevel);

   MYPrint(DEB_LEVEL_MSG, "(%s) Logger lib version: %s\n", __FUNCTION__, SL_GET_VER());
#endif
    while (true) {
    	dlctControllerModuleConditionCheck("dlct_acmapc_");

    	DLCT_MAIL_MESSAGE *mailMessagePtr = dlctMailboxModule_ReceivingMailMessage(MAILBOX_ACTOR_ACMAPC_MODULE);
    	if (mailMessagePtr) {
    		switch (mailMessagePtr->type) {
    		case RETURN_TO_HEAD_OF_THREAD:

    			break;
    		case RETURN_TO_HEAD_OF_THREAD_WITH_CLEANING_MAIL_QUEUE:

    			break;
    		case CONFIGURATION:
    			break;
    		case DLCT_MESSAGE_RECEIVED:
    			if (mailMessagePtr->message) {
    				dlctACMAPCMeanModuleIncomingMessageFactory(mailMessagePtr->type, mailMessagePtr->message);
    			}
    			break;
    		}
    	}
    	dlctFreeMailboxMessage(mailMessagePtr);
    }
    return NULL;
}

void dlctACMAPCModulePointerInititiaization() {
	// Pointer Actual
	dlctACMAPCModulePtr->dlctMeasurement_ActualPtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].measurement;
	dlctACMAPCModulePtr->dlctModulation_ActualPtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].modulation;
	dlctACMAPCModulePtr->dlctPower_ActualPtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].power;

	// Pointer Candidate
	dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].measurement;
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].modulation;
	dlctACMAPCModulePtr->dlctPower_CandidatePtr = &dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].power;
}

static void dlctACMAPCDataBaseInstanceFactory(DLCT_ACMAPC_DB_INSTANCE *dlctACMAPCModuleDataBaseInstancePtr) {
	dlctACMAPCModuleDataBaseInstancePtr->measurement.mer.sample = -1;
	dlctACMAPCModuleDataBaseInstancePtr->measurement.mer.mean = -1;
	dlctACMAPCModuleDataBaseInstancePtr->measurement.mer.meanUpdated = -1;

	dlctACMAPCModuleDataBaseInstancePtr->measurement.rssi.sample = -110;
	dlctACMAPCModuleDataBaseInstancePtr->measurement.rssi.mean = -110;
	dlctACMAPCModuleDataBaseInstancePtr->measurement.rssi.meanUpdated = -110;

	dlctACMAPCModuleDataBaseInstancePtr->modulation.firstUsable = dlctGetFromProfile_firstModulationIndex();
	dlctACMAPCModuleDataBaseInstancePtr->modulation.lastUsable = dlctGetFromProfile_lastModulationIndex();
	dlctACMAPCModuleDataBaseInstancePtr->modulation.firstUsable = dlctGetFromProfile_firstModulationIndex();
	dlctACMAPCModuleDataBaseInstancePtr->modulation.nextUsable = dlctGetFromProfile_nextModulationIndex(dlctACMAPCModuleDataBaseInstancePtr->modulation.firstUsable);
}

static void dlctACMAPCDataBaseFactory() {
	// Instance Initialization
	dlctACMAPCDataBaseInstanceFactory(&dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL]);
	dlctACMAPCDataBaseInstanceFactory(&dlctACMAPCModulePtr->dlctACMModuleDataBase.dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE]);
}

void dlctACMAPCModuleFactory() {
	// Pointer Initialization
	dlctACMAPCModulePtr = &dlctACMAPCModule;

	// Module Mutex Initialization
	pthread_mutex_init(&dlctACMAPCModulePtr->mutex, NULL);

	dlctACMAPCDataBaseFactory();

	dlctACMAPCModulePointerInititiaization();

    if (pthread_create(&dlctACMAPCModulePtr->thread, NULL, dlctACMAPCModule_Thread, NULL) != 0) {
        exit(EXIT_FAILURE);
    }
}
