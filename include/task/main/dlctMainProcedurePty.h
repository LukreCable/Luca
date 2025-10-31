/*
 * dlctMainProcedurePty.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MAIN_DLCTMAINPROCEDUREPTY_H_
#define INCLUDE_TASK_MAIN_DLCTMAINPROCEDUREPTY_H_

/*
 * Procedure: dlctMainProceduder_Trap_DataRequest_Get_Set
 */
extern int TrapDbaDataRequest(int azione, int tipoDiDato, int qualeCampo, void *bufDato, void **ptrBufDato, int lenDato, int *ptrReturnLen);

/*
 * Procedure: dlctMainProcedure_KeepAlive
 */
extern int dlctMainProcedure_KeepAlive();
extern void dlctMainProcedure_KeepAlive_Factory();

/*
 * Procedure: dlctMainProcedure_ModifyRequest
 */
extern int dlctMainProcedure_ModifyRequest(DLCT_ACMAPC_MODULE_RESULT *, uint16_t);
extern void dlctMainProcedure_ModifyRequest_Factory();

/*
 * Procedure: dlctMainProcedure_Registration
 */
extern int dlctMainProcedure_Registration();
extern void dlctMainProcedure_Registration_Factory();

/*
 * Procedure: dlctMainProcedure_Retrieving
 */
extern void dlctMainProcedure_Retrieving_CompleteRetrieving(char* completeRetrievingPhaseName);
extern void dlctMainProcedure_Retrieving_Factory();

/*
 * Procedure: dlctMainProcedure_TaskManagement
 */
extern void dlctMainProcedure_TaskManagemen_InitializationTerminated();
extern void dlctMainProcedure_TaskManagement_InitializationInProgress();
extern void dlctMainProcedure_TaskManagement_Factory();

/*
 * Procedure: dlctMainProcedure_Trap
 */
extern int dlctMainProcedure_Trap();
extern void dlctMainProcedure_Trap_Factory();


/*
 * Procedure: dlctMainProcedure_Loop
 */
extern int dlctMainProcedure_Loop();
extern void dlctMainProcedure_Loop_Factory();
#endif /* INCLUDE_TASK_MAIN_DLCTMAINPROCEDUREPTY_H_ */
