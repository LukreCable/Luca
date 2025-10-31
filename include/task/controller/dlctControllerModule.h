/*
 * dlctControllerModuleModule.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULE_H_
#define INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULE_H_

typedef struct {
	// Flags per Condition Variable
	bool isInitializationOn;
	bool isTuningOn;
	bool isDataBaseUnderUpdate;

} DLCT_CONTROLLER_FLAGS;

typedef struct {
    pthread_mutex_t mutex;
    pthread_cond_t cond;

    DLCT_CONTROLLER_FLAGS flags;

} DLCT_CONTROLLER;

#endif /* INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULE_H_ */
