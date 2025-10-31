/*
 * dlctMainExrernalProcedure.c
 *
 *  Created on: 30 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainExternalInterface_UpdateHWAndDBAWithAlgorithResult(DLCT_ACMAPC_MODULE_RESULT *dlctMainExternalInterfacePtr) {
	/*
	int operationResult = OPERATION_RESULT_NOTHING;
	uint16_t mask = (uint16_t)(ACM_MODIFY_MODUL_MASK | ACM_MODIFY_ATT_MASK | ACM_MODIFY_BITRATE_MASK | ACM_MODIFY_ROLLOFF_MASK |
			 ACM_MODIFY_PFIRTX_MASK | ACM_MODIFY_PFIRRX_MASK | ACM_MODIFY_SYMBOLRATE_MASK);

	if (dlctMainExternalInterfacePtr->flags.isModulationModified == true) {
		TRAP_DBA_DATA_REQUEST_SET_STR(MDFA,
										MDFA_FIELD_modulAuto,
										(void *)&modulation_str_table[dlctMainExternalInterfacePtr->dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[].convertedTxPowerAttenuation],
										strlen(modulation_str_table[algorithmResultPtr->candidate.convertedTxPowerAttenuation]));
		dlctMainExternalInterfacePtr->dlctACMAPCModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE].power.txPowerAttenuation
		if (algorithmResultPtr->isModulationIncreased) {
			callSendLogMsg(501);
		} else {
			callSendLogMsg(502);
		}
	}

	if (algorithmResultPtr->isPowerAttenuationModified == true) {
		TRAP_DBA_DATA_REQUEST_SET_STR(TXPA,
										TXPA_FIELD_powerAttenAuto,
										(void *)&power_str_table[(int)(algorithmResultPtr->candidate.txPowerAttenuation)],
										strlen(power_str_table[(int)algorithmResultPtr->candidate.txPowerAttenuation]));

		if (algorithmResultPtr->isPowerAttenuationIncreased) {
			callSendLogMsg(503);
		} else {
			callSendLogMsg(504);
		}
	}

	operationResult = ACMAPCMainTarget_UpdateHW(algorithmResultPtr, mask);

	return operationResult;
	*/
	return 1;
}
