/*
 * dlctACMAPCAlgorithm_LOCKED.c
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

/*
 * Utility Methods: Start
 */
static void dlctACMAPCModuleInstanceSwap() {
	memcpy(&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_FOR_COPY],
			&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL],
			sizeof(DLCT_ACMAPC_DB_INSTANCE));

	memcpy(&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_ACTUAL],
			&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE],
			sizeof(DLCT_ACMAPC_DB_INSTANCE));

	memcpy(&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_CANDIDATE],
			&dlctACMAPCModulePtr->dlctACMModuleDataBasePtr->dlctACMAPC_DBArray[DLCT_ACMAPC_DB_INSTANCE_FOR_COPY],
			sizeof(DLCT_ACMAPC_DB_INSTANCE));
}
/*
 * Utility Methods: End
 */
/*
 * APC Methods: Start
 */

static void dlctACMAPC_CheckLimitsOnTxPowerAttenuation_Candidate(int candidateModulationIndex) {
	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation < 0) dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = 0;

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation <= dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationMinimumDueToOperatorOrPapr) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationMinimumDueToOperatorOrPapr;
	}

	dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference =
			dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation - dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation;

	dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation =
			dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation + dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference;

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation >= getFromXMLConfigurator_MaximumAttenuationStep()) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromXMLConfigurator_MaximumAttenuationStep();

		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference =
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation - dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation;
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isMaximumAttenuationReached = true;
	}
}

static void dlctAPCModuleInstance_ComputeRoughPowerAttenuation_Candidate(int candidateModulationIndex) {
	switch(getFromXMLConfigurator_IsAverageTxPowerToInt()) {
		case 1:
			if (getFromDBA_operatorAttenuation() > getFromXMLProfile_papr(candidateModulationIndex)) {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromDBA_operatorAttenuation();
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = true;
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = false;
			} else {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromDBA_operatorAttenuation();
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = true;
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = false;
			}
			break;

		case 0:
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromDBA_operatorAttenuation() + getFromXMLProfile_papr(candidateModulationIndex);
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = false;
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = false;
			break;
		default:
			break;
	}
	dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationMinimumDueToOperatorOrPapr = dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation;
	dlctACMAPC_CheckLimitsOnTxPowerAttenuation_Candidate(candidateModulationIndex);
}

/*
 * APC Methods: End
 */

/*
 * ACM Methods: Start
 */
static void dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate() {
	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference >= 0) {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated =
				dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated - fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	} else {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated =
						dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated + fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	}

	if (dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated <= 0) dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated = 0;
}

static void dlctACMAPCModuleInstance_CalculateRssiMeanAfterTxPowerCorrection_Candidate() {
	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference >= 0) {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated =
				dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated - fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	} else {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated =
						dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated + fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	}

	if (dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated <= 0) dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated = 0;
}

static void dlctACMAPCModuleInstance_Update_ModulationIndexes_Candidate(int currentModulationIndex) {
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr->firstUsable 	= getFromXMLProfile_firstUsableModulatitionIndex();
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr->lastUsable 	= getFromXMLProfile_lastUsableModulatitionIndex();
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr->current 		= currentModulationIndex;
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr->nextUsable 	= getFromXMLProfile_nextUsableModulatitionIndex(dlctACMAPCModulePtr->dlctModulation_CandidatePtr->current);
}

/*
 * ACM Methods: End
 */
void dlctACMAPCAlgorithm_LOCKED(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm) {
	TIME_LOG_DIFFERENCE tempo;
	getStartTimeDifference(&tempo);

	MYPrint(DEB_LEVEL_MSG, "%s - ACMAPC Algorithm: %s\n", dlctGetDLCTPrefix(), typeOfAlgorithm);
	dlctACMAPCModuleInstance_Update_ModulationIndexes_Candidate(getFromDBA_operatorModulationTranslatedToIndex());
	dlctAPCModuleInstance_ComputeRoughPowerAttenuation_Candidate(getFromDBA_operatorModulationTranslatedToIndex());

	dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate();
	dlctACMAPCModuleInstance_CalculateRssiMeanAfterTxPowerCorrection_Candidate();

	if (dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated < getFromXMLProfile_lowerThreshold(getFromDBA_operatorModulationTranslatedToIndex())) {
		dlctACMAPCModulePtr->dlctModulation_CandidatePtr->flags.isNotThresholdSuitableOperatorModulation = true;
	}  else {
		dlctACMAPCModulePtr->dlctModulation_CandidatePtr->flags.isNotThresholdSuitableOperatorModulation = false;
	}

	/* Aggiorno DB interno ed eseguo set su DBA/HW */
	dlctACMAPCModuleResultFactory(dlctACMAPCModulePtr->dlctACMModuleDataBasePtr, &tempo);
	dlctACMAPCModuleInstanceSwap();
}

