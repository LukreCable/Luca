
/*
 * dlctACMAPCModule.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULE_H_
#define INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULE_H_

typedef enum {
	DLCT_ACMAPC_DB_INSTANCE_ACTUAL = (int)0,
	DLCT_ACMAPC_DB_INSTANCE_CANDIDATE,
	DLCT_ACMAPC_DB_INSTANCE_FOR_COPY,
	DLCT_ACMAPC_DB_DIMENSION

} DLCT_ACM_MODULE_INSTANCE_OF;

typedef struct {
	bool isForcedToOperatorAttenuation;
	bool isForcedToPaprAttenuation;
	bool isForcedToMaxStepPerCommand;
	bool isMaximumAttenuationReached;

} DCLT_POWER_FLAGS;

typedef struct {
	DCLT_POWER_FLAGS flags;

	float txPower;
	float txPowerAttenuationGross;
	float txPowerAttenuation;
	float txPowerAttenuationDifference;
	float txPowerAttenuationMinimumDueToOperatorOrPapr;

} DLCT_POWER;

typedef struct {
	bool isStayInCurrentModulation;
	bool isUsableModulationFound;
	bool isNotFoundValidModulation;
	bool isNotThresholdSuitableOperatorModulation;

} DLC_MODULATION_FLAGS;

typedef struct {
	DLC_MODULATION_FLAGS flags;
	int firstUsable;
	int lastUsable;
	int current;
	int nextUsable;
	int candidateModulationIndexForLoop;

} DLCT_MODULATION;

typedef struct {
	float sample;
	float mean;
	float meanUpdated;

} DLCT_MER;

typedef struct {
	float sample;
	float mean;
	float meanUpdated;

} DLCT_RSSI;

typedef struct {
	DLCT_MER mer;
	DLCT_RSSI rssi;

} DLCT_MEASUREMENT;

typedef struct {
	DCLT_POWER_FLAGS flags;
	DLCT_MEASUREMENT measurement;
	DLCT_MODULATION modulation;
	DLCT_POWER   power;

} DLCT_ACMAPC_DB_INSTANCE;

typedef struct {
	DLCT_ACMAPC_DB_INSTANCE dlctACMAPC_DBArray[DLCT_ACMAPC_DB_DIMENSION];

} DLCT_ACMAPC_MODULE_DATABASE;


typedef struct {
	pthread_mutex_t mutex;
	pthread_t thread;


	DLCT_MESSAGE_DUAL_PEER *dcltMessagePtr;

	DLCT_ACMAPC_MODULE_DATABASE dlctACMModuleDataBase;
	DLCT_ACMAPC_MODULE_DATABASE *dlctACMModuleDataBasePtr;

	// Pointers Actual
	DLCT_MEASUREMENT *dlctMeasurement_ActualPtr;
	DLCT_MODULATION  *dlctModulation_ActualPtr;
	DLCT_POWER       *dlctPower_ActualPtr;

	// Pointers Candidate
	DLCT_MEASUREMENT *dlctMeasurement_CandidatePtr;
	DLCT_MODULATION  *dlctModulation_CandidatePtr;
	DLCT_POWER       *dlctPower_CandidatePtr;

} DLCT_ACMAPC_MODULE;

#endif /* INCLUDE_TASK_ACMAPC_DLCTACMAPCMODULE_H_ */
