#ifndef _MY_DEBUG_LOGGER_H_
#define _MY_DEBUG_LOGGER_H_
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
 * Name:    MyDebugLogger.h
 *
 * Version: 1.0.0
 *
 * Date:    01/03/2024
 *
 * Author:  Giulio Ferrando
 *
 * Note:
 *
 */

#ifndef USE_PRINTF

#ifndef USE_LOGGER

#include "myDebug.h"    /* Uso la MYPrint */

#else /* Uso il SystemLogger */

#include "SystemLoggerInterface.h"

#define DEB_LEVEL_0           SL_LEV_EMERGENCY
#define DEB_LEVEL_FATAL       SL_LEV_ALERT
#define DEB_LEVEL_ERROR       SL_LEV_CRITICAL
#define DEB_LEVEL_MSG         SL_LEV_ERROR
#define DEB_LEVEL_DEBUG       SL_LEV_WARNING
#define DEB_LEVEL_TRACE       SL_LEV_NOTICE
#define DEB_LEVEL_KEEP_ALIVE  SL_LEV_INFO
#define DEB_LEVEL_SELECT      SL_LEV_DEBUG
#define DEB_LEVEL_LAST_USED   DEB_LEVEL_SELECT

#define MYPrint               SL_PRINT

#define MYSetDebugLevel(lev)
#define MYSetDebugRecursive(rec)
#define MYSetDebugTaskName(name)

#endif /* USE_LOGGER */

#else /* Uso le printf */

#define DEB_LEVEL_0           stdout
#define DEB_LEVEL_FATAL       stdout
#define DEB_LEVEL_ERROR       stdout
#define DEB_LEVEL_MSG         stdout
#define DEB_LEVEL_DEBUG       stdout
#define DEB_LEVEL_TRACE       stdout
#define DEB_LEVEL_KEEP_ALIVE  stdout
#define DEB_LEVEL_SELECT      stdout
#define DEB_LEVEL_LAST_USED   DEB_LEVEL_SELECT

#define MYPrint               fprintf

#define DEB_RECURSIVE_ON      1
#define DEB_RECURSIVE_OFF     0

#define MYSetDebugLevel(lev)
#define MYSetDebugRecursive(rec)
#define MYSetDebugTaskName(name)

#endif /* USE_PRINTF */

#endif /* _MY_DEBUG_LOGGER_H_ */
