/*
 * dlctEngineModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void dlctEngineFactory() {
	// Pointer Initialization
	dlctEngineModulePtr = &dlctEngineModule;

	// Module Mutex Initialization
	pthread_mutex_init(&dlctEngineModulePtr->mutex, NULL);

	// Useful Flux Controller Functions
	dlctControllerModuleFactory();
	dlctMailboxModuleFactory();

	// Engine Modules Creations
	dlctEmaModuleFactory();
	dlctALARMCModuleFactory();
	dlctACMAPCModuleFactory();
	dlctFEVModuleFactory();
	dlctConnectionFactory();

}
