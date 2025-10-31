/*
 * dlctACMAPCAlgorithm_ACMAPC.c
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
static void dlctACMAPCModuleInstance_CheckLimitsOnTxPowerAttenuation_Candidate(int candidateModulationIndex) {
	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation < 0) dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = 0;

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation <= dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationMinimumDueToOperatorOrPapr) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationMinimumDueToOperatorOrPapr;
	}

	dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference =
			dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation - dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation;

	if ((dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation == false) && (dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation == false)) {
		if (fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference) >= getFromXMLConfigurator_MaximumAttenuationStepPerCommand()) {
			if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference >= 0) {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference = getFromXMLConfigurator_MaximumAttenuationStepPerCommand();
			} else {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference = getFromXMLConfigurator_MaximumAttenuationStepPerCommand() * -1;
			}
			dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToMaxStepPerCommand = true;
		}
	}

	dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation =
			dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation + dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference;

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation > getFromDBA_operatorAttenuation()) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = true;
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = false;
	}

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation > getFromXMLProfile_papr(candidateModulationIndex)) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = false;
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = true;
	}

	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation >= getFromXMLConfigurator_MaximumAttenuationStep()) {
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromXMLConfigurator_MaximumAttenuationStep();

		dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference =
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation - dlctACMAPCModulePtr->dlctPower_ActualPtr->txPowerAttenuation;
		dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isMaximumAttenuationReached = true;
	}
}

static void dlctACMAPCModuleInstance_ComputeRoughPowerAttenuation_Candidate(int candidateModulationIndex) {
	switch(getFromXMLConfigurator_IsAverageTxPowerToInt()) {
		case 1:
			if (getFromDBA_operatorAttenuation() > getFromXMLProfile_papr(candidateModulationIndex)) {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromDBA_operatorAttenuation();
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = true;
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = false;
			} else {
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuation = getFromXMLProfile_papr(candidateModulationIndex);
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToOperatorAttenuation = false;
				dlctACMAPCModulePtr->dlctPower_CandidatePtr->flags.isForcedToPaprAttenuation = true;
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
	dlctACMAPCModuleInstance_CheckLimitsOnTxPowerAttenuation_Candidate(candidateModulationIndex);
}

/*
 * APC Methods: End
 */

/*
 * ACM Methods: Start
 */
static void dlctACMModuleInstance_Set_Current_Candidate(int candidateModulationIndex) {
	dlctACMAPCModulePtr->dlctModulation_CandidatePtr->current = candidateModulationIndex;
}

static int dlctACMModuleInstance_Get_FirstUsable_ModulationIndex_Candidate() {
	return dlctACMAPCModulePtr->dlctModulation_CandidatePtr->firstUsable;
}

static int dlctACMAPCModuleInstance_Get_NextUsable_ModulationIndex_Candidate() {
	return dlctACMAPCModulePtr->dlctModulation_CandidatePtr->nextUsable;
}
static int dlctACMAPCAModuleInstance_Actual_Get_ModulationIndex_Active() {
	return dlctACMAPCModulePtr->dlctModulation_ActualPtr->current;
}

static bool dlctACMAPCInstance_CheckThresholdsConsistencyOfModulation_Candidate(int candidateModulationIndex) {
	if (((dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated >= getFromXMLProfile_lowerThreshold(candidateModulationIndex)) ||
			(candidateModulationIndex == dlctACMAPCModulePtr->dlctModulation_CandidatePtr->firstUsable)) &&
			((dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated <= getFromXMLProfile_upperThreshold(candidateModulationIndex)) ||
			(candidateModulationIndex == dlctACMAPCModulePtr->dlctModulation_CandidatePtr->nextUsable)))
	{
		return true;
	}
	return false;
}

static void dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate() {
	if (dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference >= 0) {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated =
				dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated - fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	} else {
		dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated =
						dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated + fabs(dlctACMAPCModulePtr->dlctPower_CandidatePtr->txPowerAttenuationDifference);
	}

	if (dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated <= 0) dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated = 0;

	dlctEmaSet(DLCT_EMA_TYPE_LOCAL_MER, dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->mer.meanUpdated);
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

	dlctEmaSet(DLCT_EMA_TYPE_LOCAL_RSSI, dlctACMAPCModulePtr->dlctMeasurement_CandidatePtr->rssi.meanUpdated);
}
static bool dclcACMAPCModuleInstance_isModulationSameWithPrevious(int modulationIndex_Candidate, int modulationIndex_Actual) {
	if (modulationIndex_Candidate == modulationIndex_Actual) return true;
	return false;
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

void dlctACMAPCAlgorithm_ACMAPC(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm) {
	TIME_LOG_DIFFERENCE tempo;
	bool isModulationFound = false;
	getStartTimeDifference(&tempo);

	MYPrint(DEB_LEVEL_MSG, "%s - ACMAPC Algorithm: %s\n", dlctGetDLCTPrefix(), typeOfAlgorithm);
	dlctACMAPCModuleInstance_Update_ModulationIndexes_Candidate(dlctACMAPCAModuleInstance_Actual_Get_ModulationIndex_Active());

	for (int candidateModulationIndex = dlctACMAPCModuleInstance_Get_NextUsable_ModulationIndex_Candidate();
			((!isModulationFound) && candidateModulationIndex >= dlctACMModuleInstance_Get_FirstUsable_ModulationIndex_Candidate());
			candidateModulationIndex--)
	{
		dlctACMAPCModuleInstance_ComputeRoughPowerAttenuation_Candidate(candidateModulationIndex);
		dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate();
		dlctACMAPCModuleInstance_CalculateRssiMeanAfterTxPowerCorrection_Candidate();
		if ((isModulationFound = dlctACMAPCInstance_CheckThresholdsConsistencyOfModulation_Candidate(candidateModulationIndex)) == true) {
			switch (dclcACMAPCModuleInstance_isModulationSameWithPrevious(dlctACMAPCAModuleInstance_Actual_Get_ModulationIndex_Active(), candidateModulationIndex)) {
			case true:
				dlctACMAPCModulePtr->dlctModulation_CandidatePtr->flags.isStayInCurrentModulation = true;
				if (getFromXMLConfigurator_IsAPCFineTuningEnabled() == true) {
					dlctAPCModuleInstance_ComputeFinePowerAttenuation_Candidate(getFromDBA_operatorModulationTranslatedToIndex());
					dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate();
					dlctACMAPCModuleInstance_CalculateRssiMeanAfterTxPowerCorrection_Candidate();
				}
				break;
			case false:
				dlctAPCModuleInstance_ComputeFinePowerAttenuation_Candidate(getFromDBA_operatorModulationTranslatedToIndex());
				dlctACMAPCModuleInstance_CalculateMerMeanAfterTxPowerCorrection_Candidate();
				dlctACMAPCModuleInstance_CalculateRssiMeanAfterTxPowerCorrection_Candidate();
				dlctACMModuleInstance_Set_Current_Candidate(candidateModulationIndex);
				break;
			}
            /* Aggiorno DB interno ed eseguo set su DBA/HW */
			dlctACMAPCModuleResultFactory(dlctACMAPCModulePtr->dlctACMModuleDataBasePtr, &tempo);
			dlctACMAPCModuleInstanceSwap();
		}
	}
	if (!isModulationFound) {
		MYPrint(DEB_LEVEL_ERROR, "%s - ACMAPC Algorithm: %s - Not Found an Usable Modulation, force to QPSK 13/45 \n", dlctGetDLCTPrefix(), typeOfAlgorithm);
		dlctACMAPCModulePtr->dlctModulation_CandidatePtr->current = 0;
		dlctACMAPCModulePtr->dlctModulation_CandidatePtr->flags.isNotFoundValidModulation = true;
	}

}

