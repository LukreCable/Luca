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
 * Name:    dlctCommonInclude.h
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

#ifndef INCLUDE_TASK_COMMON_DLCTCOMMONINCLUDE_H_
#define INCLUDE_TASK_COMMON_DLCTCOMMONINCLUDE_H_

// System Include Files
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <errno.h>
#include <sys/time.h>
#include <stdbool.h>
#include <sys/select.h>
#include <math.h>
#include <sys/stat.h>
#include <dirent.h>
#include <stddef.h>
#include <time.h>


// Equipment Include Files
#include "dbaCommon.h"
#include "dbaDefine.h"
#include "dbaMessage.h"
#include "dbaStruct.h"
#include "debug2task_msg.h"
#include "directory.h"
#include "message_header.h"
#include "platform.h"
#include "qsys_top.h"
#include "typedef.h"
#include "css_equ.h"
#include "css_lib.h"
#include "acmActuator.h"
#include "MyDebugLogger.h"
#include "MyCssMethodsPty.h"

#ifdef USE_LOGGER
#include "LoadDefaultLogLevel.h"
#endif

// DLCT Include Files
#include "dlctCommonDefinition.h"
#include "dlctControllerCommonInclude.h"
#include "dlctTimeLogCommonInclude.h"
#include "dlctXMLReaderCommonInclude.h"
#include "dlctEmaCommonInclude.h"
#include "dlctMessageCommonInclude.h"
#include "dlctMailBoxCommonInclude.h"
#include "dlctDataBaseCommonInclude.h"
#include "dlctAlarmCommonInclude.h"
#include "dlctACMAPCCommonInclude.h"
#include "dlctFEVCommonInclude.h"
#include "dlctConnectionCommonInclude.h"
#include "dlctEngineCommonInclude.h"
#include "dlctFEVCommonInclude.h"
#include "dlctLoggingCommonInclude.h"
#include "dlctMainCommonInclude.h"
#include "dlctVersionCommonInclude.h"
#include "dlctTimeLogCommonInclude.h"
#include "dlctTestCommonInclude.h"
#include "dlctAllocator.h"

#endif /* INCLUDE_TASK_COMMON_DLCTCOMMONINCLUDE_H_ */
