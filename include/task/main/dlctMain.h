/*
 * dlctMain.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MAIN_DLCTMAIN_H_
#define INCLUDE_TASK_MAIN_DLCTMAIN_H_

#define DELAY_OPEN_TOKENBUS   		500000   // 500msec
#define MAXNUMCONTOPEN       		20       // 10 secondi di attesa....

#define SELECT_ERROR				(int)-1
#define SELECT_TIMEOUT				(int)0
#define SELECT_TIMEOUT_SECONDS 		10

#define DBA_COMPLETE_RETRIEVING_DUE_TO_START_UP							"Phase: Start-Up Equipment"
#define DBA_COMPLETE_RETRIEVING_DUE_TO_DBA_KEEP_ALIVE					"Phase: Keep_Alive"
#define DBA_COMPLETE_RETRIEVING_DUE_TO_DBA_KEEP_ALIVE_RE_REGISTERING	"Phase: Keep Alive - Re-Registering"
#define DBA_COMPLETE_RETRIEVING_DUE_TO_DBA_TEST							"Phase: Test"

#define OPERATION_RESULT_NOTHING 	(int)0
#define OPERATION_RESULT_DONE		(int)1
#define OPERATION_RESULT_FAILED		(int)-1

typedef struct {
	pthread_mutex_t mutex;

} DLCT_MAIN_COMMON_DATA;

#endif /* INCLUDE_TASK_MAIN_DLCTMAIN_H_ */
