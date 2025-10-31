/*
 * dlctDataBaseEquipment.c
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void dlctDataBaseEquipmentFactory_EquipmentDBA_Structure() {
	// Inizializzazione delle strutture dati del DBA Equipment
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALMH));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_ALXC));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_FVPM));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFA));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFH));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_OPMD));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_SPCP));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPA));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD));
	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR, 0, sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WRFR));
}

void dlctDataBaseEquipmentFactory() {
	// Inizializzazione dei Puntatori
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_LoopProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_RegistrationProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_KeepAliveProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TrapProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedure;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr = &dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_Structure;

	dlctDataBaseEquipmentFactory_EquipmentDBA_Structure();
}
