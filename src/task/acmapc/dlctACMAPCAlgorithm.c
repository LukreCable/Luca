/*
 * dlctACMAPCAlgorithm.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

static DLCT_ALGORITHM_ACTION evaluateAlgorithmAction() {
	if (getFromDBA_isLoopOn()) {
		return ALGO_LOOP_ON;
	}

	if (getFromDBA_isLocked() == true) {
		return ALGO_LOCKED;
	}

	if (getFromDBA_isFEVEnabled()== true) {
		return ALGO_FEV_ON;
	}

	if ((getFromDBA_isACMEnabled() == false) && (getFromDBA_isAPCEnabled() == false)) {
		return ALGO_ACM_OFF_APC_OFF;
	}

	if ((getFromDBA_isACMEnabled() == true) && (getFromDBA_isAPCEnabled() == false)) {
		return ALGO_ACM_ON_APC_OFF;
	}

	if ((getFromDBA_isACMEnabled() == false) && (getFromDBA_isAPCEnabled() == true)) {
		return ALGO_ACM_OFF_APC_ON;
	}

	if ((getFromDBA_isACMEnabled() == true) && (getFromDBA_isAPCEnabled() == true)) {
		return ALGO_ACM_ON_APC_ON;
	}

	return ALGO_UNDEFINED_ACTION;
}

void dlctACMAPCAlgorithm(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	DLCT_ALGORITHM_ACTION algorithmAction = evaluateAlgorithmAction();

	switch (algorithmAction) {
		case ALGO_LOOP_ON:
			dlctACMAPCAlgorithm_LOOP(dlctMessageIncomingPtr, "Algorithm LOOP ENABLED");
		break;

		case ALGO_LOCKED:
			dlctACMAPCAlgorithm_LOCKED(dlctMessageIncomingPtr, "Algorithm LOCKED");
			break;

		case ALGO_FEV_ON:
			dlctACMAPCAlgorithm_LOCKED(dlctMessageIncomingPtr, "Algorithm FEV");
			break;

		case ALGO_ACM_OFF_APC_OFF:
			dlctACMAPCAlgorithm_MANUAL(dlctMessageIncomingPtr, "Algorithm MANUAL");
			break;

		case ALGO_ACM_ON_APC_OFF:
			 dlctACMAPCAlgorithm_ACM(dlctMessageIncomingPtr, "Algorithm ACM Only");
			break;

		case ALGO_ACM_OFF_APC_ON:
			dlctACMAPCAlgorithm_APC(dlctMessageIncomingPtr, "Algorithm APC Only");
			break;

		case ALGO_ACM_ON_APC_ON:
			dlctACMAPCAlgorithm_ACMAPC(dlctMessageIncomingPtr, "Algorithm ACM-APC");
			break;

		case ALGO_UNDEFINED_ACTION:
		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - Undefined Algorithm Action\n", dlctGetDLCTPrefix());
			break;
	}
}

