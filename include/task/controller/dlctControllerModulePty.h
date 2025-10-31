/*
 * dlctControllerPty.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULEPTY_H_
#define INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULEPTY_H_

extern void dlctControllerModuleConditionPost(bool isInitializationOn, bool isTuningOn, bool isDataBaseUnderUpdate);
extern void dlctControllerModuleConditionCheck(char* threadName);

extern void dlctControllerModuleFactory();

#endif /* INCLUDE_TASK_CONTROLLER_DLCTCONTROLLERMODULEPTY_H_ */
