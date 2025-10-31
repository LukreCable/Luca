/*
 * dlctACMAPCModuleResult.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULERESULT_H_
#define INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULERESULT_H_

typedef struct {
	bool isModulationIncreased;
	bool isPowerAttenuationIncreased;
	bool isModulationModified;
	bool isPowerAttenuationModified;
	uint16_t mask;

} DLCT_ACMAPC_MODULE_RESULT_FLAGS;

typedef struct {

	DLCT_ACMAPC_MODULE_DATABASE *dlctACMAPCModuleDataBasePtr;
	DLCT_ACMAPC_MODULE_RESULT_FLAGS flags;
	ACM_MODIFY_REQ_OPERATIONS dlctModifiyRequestOperation;

} DLCT_ACMAPC_MODULE_RESULT;


#endif /* INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULERESULT_H_ */
