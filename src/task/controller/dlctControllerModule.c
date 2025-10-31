/*
 * dlctControllerModuleModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void printdlct() {
	MYPrint(DEB_LEVEL_MSG, "%s    - HW Event: TASK INITIALIZATION is Active: %s\n", dlctGetDLCTPrefix(), getBoolStringValue(dlctControllerModule.flags.isInitializationOn));
	MYPrint(DEB_LEVEL_MSG, "%s    - HW Event: TUNING              is Active: %s\n", dlctGetDLCTPrefix(), getBoolStringValue(dlctControllerModule.flags.isTuningOn));
	MYPrint(DEB_LEVEL_MSG, "%s    - SW Event: UDPATING DB         is Active: %s\n", dlctGetDLCTPrefix(), getBoolStringValue(dlctControllerModule.flags.isDataBaseUnderUpdate));
	fflush(stdout);
}

bool areTheredlctActive() {
	if ((dlctControllerModule.flags.isInitializationOn == true) ||
			(dlctControllerModule.flags.isTuningOn == true) ||
			(dlctControllerModule.flags.isDataBaseUnderUpdate == true)) {
		return true;
	}
	return false;
}

void dlctControllerModuleConditionPost(bool isInitializationOn, bool isTuningOn, bool isDataBaseUnderUpdate) {
    pthread_mutex_lock(&dlctControllerModule.mutex);

    dlctControllerModule.flags.isInitializationOn = isInitializationOn;
    dlctControllerModule.flags.isTuningOn = isTuningOn;
    dlctControllerModule.flags.isDataBaseUnderUpdate = isDataBaseUnderUpdate;

    if (areTheredlctActive() == false) {
    	MYPrint(DEB_LEVEL_MSG, "%s - Wake Up to Thread\n", dlctGetDLCTPrefix());
    	printdlct();
    	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout = dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout_DuringNormalCase;
        pthread_cond_broadcast(&dlctControllerModule.cond);
    } else {
    	MYPrint(DEB_LEVEL_MSG, "%s - Sleep Up to Thread\n", dlctGetDLCTPrefix());
    	printdlct();
    	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout = dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr->selectTimeout_DuringAbnormalCase;
    }
    pthread_mutex_unlock(&dlctControllerModule.mutex);
}

void dlctControllerModuleConditionCheck(char* threadName) {
    pthread_mutex_lock(&dlctControllerModule.mutex);
    while (areTheredlctActive() == true) {
    	MYPrint(DEB_LEVEL_MSG, "%s - Check if Thread %s still sleeping due to HW Event Active\n", dlctGetDLCTPrefix(), threadName);
    	printdlct();
        pthread_cond_wait(&dlctControllerModule.cond, &dlctControllerModule.mutex);
        MYPrint(DEB_LEVEL_MSG, "%s - Thread %s is Wake Up\n", dlctGetDLCTPrefix(), threadName);
        printdlct();
    }
    pthread_mutex_unlock(&dlctControllerModule.mutex);
}

void dlctControllerModuleFactory() {
    pthread_mutex_init(&dlctControllerModule.mutex, NULL);
    pthread_cond_init(&dlctControllerModule.cond, NULL);
}

