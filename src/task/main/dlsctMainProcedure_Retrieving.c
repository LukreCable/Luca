/*
 * dlsctMainProcedure_RetrievingDBAData.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void dlctMainProcedure_Retrieving_CompleteRetrieving(char* completeRetrievingPhaseName) {
	int operationResult = OPERATION_RESULT_NOTHING;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA RetrievingDBA Procedure - Complete Retrieving - %s\n", dlctGetDLCTPrefix(), completeRetrievingPhaseName);
	operationResult = dlctMainManager_Retrieving_And_Store_ALMH(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_ALXC(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_FVPM(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_GNSD(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_LOOP(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_MDFA(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_MDFH(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_MDFM(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_NTIP(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_NVST(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_OPMD(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_SPCP(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_TMOU(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_TXPA(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_TXPH(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_TXPR(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_WFMD(operationResult);
	operationResult = dlctMainManager_Retrieving_And_Store_WRFR(operationResult);

	switch (operationResult) {
		case OPERATION_RESULT_FAILED:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA RetrievingDBA Procedure - Complete Retrieving - %s - Status: Failed\n", dlctGetDLCTPrefix(), completeRetrievingPhaseName);
			break;

		default:
			MYPrint(DEB_LEVEL_MSG, "%s - DBA RetrievingDBA Procedure - Complete Retrieving - %s - Status: Completed\n", dlctGetDLCTPrefix(), completeRetrievingPhaseName);
			break;
	}

	dlctDataBaseModuleRefactory();
}

void dlctMainProcedure_Retrieving_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Retrieving Procedure - Initialization Factory\n", dlctGetDLCTPrefix());

	dlctMainManager_Factory_ALMH();
	dlctMainManager_Factory_ALXC();
	dlctMainManager_Factory_FVPM();
	dlctMainManager_Factory_GNSD();
	dlctMainManager_Factory_LOOP();
	dlctMainManager_Factory_MDFA();
	dlctMainManager_Factory_MDFH();
	dlctMainManager_Factory_MDFM();
	dlctMainManager_Factory_NTIP();
	dlctMainManager_Factory_NVST();
	dlctMainManager_Factory_OPMD();
	dlctMainManager_Factory_SPCP();
	dlctMainManager_Factory_TMOU();
	dlctMainManager_Factory_TXPA();
	dlctMainManager_Factory_TXPH();
	dlctMainManager_Factory_TXPR();
	dlctMainManager_Factory_WFMD();
	dlctMainManager_Factory_WRFR();

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Retrieving Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
