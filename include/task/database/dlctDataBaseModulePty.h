/*
 * dlctDataBaseModulePty.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEPTY_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEPTY_H_

extern void setIsStartUp(bool flag);
extern void setIsConnectionDBChanged(bool flag);
extern void setIsACMAPCDBChanged(bool flag);
extern void setIsFEVDBChanged(bool flag);
extern void setIsMeasurementDBChanged(bool flag);
extern void setIsHWConditionDBChanged(bool flag);
extern void setIsDataBaseUpdateTerminated(bool flag);

extern bool isStartUp();
extern bool isConnectionDBChanged();
extern bool isACMAPCDBChanged();
extern bool isFEVDBChanged();
extern bool isMeasurementDBChanged();
extern bool isHWConditionDBChanged();
extern bool isDataBaseUpdateTerminated();

extern void dlctDataBaseModuleRefactory();
extern void dlctDataBaseModuleFactory();

#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEMODULEPTY_H_ */
