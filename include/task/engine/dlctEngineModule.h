/*
 * dlctEngineModule.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_ENGINE_DLCTENGINEMODULE_H_
#define INCLUDE_TASK_ENGINE_DLCTENGINEMODULE_H_

typedef struct {
	pthread_mutex_t mutex;
	pthread_t thread;

} DLCT_ENGINE_MODULE;

#endif /* INCLUDE_TASK_ENGINE_DLCTENGINEMODULE_H_ */
