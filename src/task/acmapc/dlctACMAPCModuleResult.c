/*
 * ACMAPCModuleResult.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void dlctACMAPCModuleResultModifyRequestFactory(DLCT_ACMAPC_MODULE_DATABASE *dlctACMAPCModuleDataBasePtr) {
	DLCT_ACMAPC_MODULE_RESULT *dlctACMAPCModuleResultPtr = &dlctACMAPCModuleResult;
	memeset(&dlctACMAPCModuleResultPtr, 0, sizeof(DLCT_ACMAPC_MODULE_RESULT));

	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.attenuation =
			(dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].power.txPowerAttenuation * 4);
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.modulation =
				getFromDBA_operatorModulationTranslatedToModulationValue(dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].modulation.current);
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.bitrate =
			dlctDataBaseModulePtr->dlctProfileDBAPtr->modulationArray[getFromDBA_profileNumber()].throughput;
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.pfir_RX =
			dlctDataBaseModulePtr->dlctProfileDBAPtr->common.firRx;
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.pfir_TX =
			dlctDataBaseModulePtr->dlctProfileDBAPtr->common.firTx;
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.rolloff =
			dlctDataBaseModulePtr->dlctProfileDBAPtr->common.rollOff;
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.symbol_rate =
			dlctDataBaseModulePtr->dlctProfileDBAPtr->common.symbolRate;
	dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.txStatus = (int)getFromDBA_isPAOn();

	// Mask Management
	if (dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].modulation.current !=
		dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].modulation.current) {
		dlctACMAPCModuleResultPtr->flags.isModulationModified;
	}

	if (dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].modulation.current >
		dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].modulation.current) {
		dlctACMAPCModuleResultPtr->flags.isModulationIncreased;
	}

	if (dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].power.txPowerAttenuation !=
		dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].power.txPowerAttenuation) {
		dlctACMAPCModuleResultPtr->flags.isPowerAttenuationModified;
	}

	if (dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].power.txPowerAttenuation >
		dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL].power.txPowerAttenuation) {
		dlctACMAPCModuleResultPtr->flags.isPowerAttenuationIncreased;
	}

	dlctACMAPCModuleResultPtr->flags.mask = (uint16_t)(ACM_MODIFY_MODUL_MASK | ACM_MODIFY_ATT_MASK | ACM_MODIFY_BITRATE_MASK | ACM_MODIFY_ROLLOFF_MASK |
			 ACM_MODIFY_PFIRTX_MASK | ACM_MODIFY_PFIRRX_MASK | ACM_MODIFY_SYMBOLRATE_MASK);
}

void dlctACMAPCModuleResultFactory(DLCT_ACMAPC_MODULE_DATABASE *dlctACMAPCModuleDataBasePtr, TIME_LOG_DIFFERENCE *timeLogDifference) {
	dlctACMAPCModuleResultModifyRequestFactory(dlctACMAPCModuleDataBasePtr);


}
