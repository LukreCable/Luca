/*
 * dlctDataBaseModule.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEMODULE_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEMODULE_H_

typedef struct {
	bool isStartUp;
	bool isDataBaseUpdateTerminated;

	bool isConnectionDBChanged;
	bool isACMAPCDBChanged;
	bool isFEVDBChanged;
	bool isMeasurementDBChanged;
	bool isHWConditionDBChanged;

} DLCT_DATABASE_MODULE_FLAGS;

typedef struct {

	DLCT_DATABASE_MODULE_FLAGS flags;

	EQUIPMENT_DBA equipmentDBA;
	EQUIPMENT_DBA *equipmentDBAPtr;

	DLCT_DATABASE_DBA dlctDataBaseDBA;
	DLCT_DATABASE_DBA *dlctDataBaseDBAPtr;

	PROFILE dlctProfileDBA;
	PROFILE *dlctProfileDBAPtr;


} DLCT_DATABASE_MODULE;


#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEMODULE_H_ */
