/*
 * dlctMainTrapPty.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MAIN_DLCTMAINTRAPPTY_H_
#define INCLUDE_TASK_MAIN_DLCTMAINTRAPPTY_H_

extern int dlctMainHandlerTrap_TrapReceived_DBAInitializationInProgress(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBAInitializationCompleted(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBAIsModified(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBAIsModified(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBAModifyResponse(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBAPrivateNetwork(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBATuningCompleted(int operationResult);
extern int dlctMainHandlerTrap_TrapReceived_DBATuningInProgress(int operationResult);

#endif /* INCLUDE_TASK_MAIN_DLCTMAINTRAPPTY_H_ */
