/*
 *
 * Copyright Leonardo S.p.A.. All rights reserved
 *
 * Any right of industrial and intellectual property on this document,
 * and of technical Know-how herein contained, belongs to
 * LEONARDO S.P.A. and/or third parties.
 * According to the law, it is forbidden to disclose, reproduce or however
 * use this document and any data herein contained for any use without
 * previous written authorization by LEONARDO S.P.A.
 *
 *
 * Name:    dlctAllocator.h
 *
 * Version: 1.0.0
 *
 * Date:    10/10/2025
 *
 * Author:  Luca Cavo
 *
 * Note:
 *
 */

#ifndef INCLUDE_TASK_COMMON_DLCTALLOCATOR_H_
#define INCLUDE_TASK_COMMON_DLCTALLOCATOR_H_

extern DLCT_CONTROLLER dlctControllerModule;
extern DLCT_CONTROLLER *dlctControllerModulePtr;

extern DLCT_MAILBOX	dlctMailbox;
extern DLCT_MAILBOX *dlctMailboxPtr;

extern DLCT_DATABASE_MODULE dlctDataBaseModule;
extern DLCT_DATABASE_MODULE *dlctDataBaseModulePtr;

extern DLCT_EMA_MODULE dlctEmaModule;
extern DLCT_EMA_MODULE *dlctEmaModulePtr;

extern DLCT_ACMAPC_MODULE dlctACMAPCModule;
extern DLCT_ACMAPC_MODULE *dlctACMAPCModulePtr;

extern DLCT_FEV_MODULE dlctFEVModule;
extern DLCT_FEV_MODULE *dlctFEVModulePtr;

extern DLCT_ALARM_MODULE dlctAlarmModule;
extern DLCT_ALARM_MODULE *dlctAlarmModulePtr;

extern DLCT_CONNECTION_MODULE dlctConnectionModule;
extern DLCT_CONNECTION_MODULE *dlctConnectionModulePtr;

extern DLCT_ENGINE_MODULE dlctEngineModule;
extern DLCT_ENGINE_MODULE *dlctEngineModulePtr;

extern DLCT_MAIN_COMMON_DATA dlctMainCommonData;
extern DLCT_MAIN_COMMON_DATA *dlctMainCommonDataPtr;

extern DLCT_ACMAPC_MODULE_RESULT dlctACMAPCModuleResult;

#endif /* INCLUDE_TASK_COMMON_DLCTALLOCATOR_H_ */
