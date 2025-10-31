/*
 * dlctMainProcedure_ModifyRequest.c
 *
 *  Created on: 20 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

int dlctMainProcedure_ModifyRequest_ConvertModulationToHW(DLCT_ACMAPC_MODULE_RESULT *dlctACMAPCModuleResultPtr) {
	/*
	 * LUCA: DA CAPIRE BENE. DBA_MDFM.pilots potrebbe non essere quello corretto.
	 */
	return 2*dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.modulation + dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.pilots;
}

int dlctMainProcedure_ModifyRequest_HandleResponseMessage(int operationResult) {
	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Handle Response Message\n", dlctGetDLCTPrefix());
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Handle Response Message - Status: Completed\n", dlctGetDLCTPrefix());

	return operationResult;
}

int dlctMainProcedure_ModifyRequest_SendRequestMessage(int operationResult) {
	int css_dtreqResult = 0;

	if (operationResult == OPERATION_RESULT_FAILED) {
		return operationResult;
	}

	css_dtreqResult = css_dtreq(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->singletoken_fd,
	                    		&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->blkreqtx,
								sizeof(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request),
								(byte *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request,
								(CSS_INDIV | CSS_WAIT_BIT | CSS_ACK | CSS_PRI_6),
								dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_TaskManagementProcedurePtr->sap,
								DSPCHER_SAP,
								DSPCHER_MAC,
								0,
								3000
	                   	   	   );

	if (css_dtreqResult >= (int)0) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Status: Completed [Result: %d]\n", dlctGetDLCTPrefix(), css_dtreqResult);
		return OPERATION_RESULT_DONE;
	} else {
		MYPrint(DEB_LEVEL_ERROR, "%s - DBA Modify Request Procedure - Status: Failed [Result: %d]\n", dlctGetDLCTPrefix(), css_dtreqResult);
		return OPERATION_RESULT_FAILED;
	}
}

int dlctMainProcedure_ModifyRequest_PrepareRequestMessage(DLCT_ACMAPC_MODULE_RESULT *dlctACMAPCModuleResultPtr, uint16_t mask) {

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Prepare Request Message\n", dlctGetDLCTPrefix());

	memset((void *)&dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request, 0, sizeof(ACM_MODIFY_REQ_RECORD));

	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.hdr.code = ACM_MODIFY_REQ;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.data_changed_mask = mask;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.txStatus =
			dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.txStatus;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.attenuation =
			dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.attenuation;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.modulation =
			dlctMainProcedure_ModifyRequest_ConvertModulationToHW(dlctACMAPCModuleResultPtr);
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.bitrate =
			dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.bitrate;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.pfir_RX = dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.pfir_RX;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.pfir_TX = dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.pfir_TX;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.rolloff = dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.rolloff;
	dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.symbol_rate = dlctACMAPCModuleResultPtr->dlctModifiyRequestOperation.symbol_rate;


	MYPrint(DEB_LEVEL_MSG, "%s   - DBA Modify Request Procedure: Request Sent To DBA [Mask: %d - TX Status: %d - Attenuation: %d - Modulation: %d - BitRate: %d - SymbolRate: %d - firRX: %d - firTX: %d - RollOff: %d ]\n",
			dlctGetDLCTPrefix(),
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.data_changed_mask,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.txStatus,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.attenuation,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.modulation,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.bitrate,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.symbol_rate,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.pfir_RX,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.pfir_TX,
			dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_ModifyRequestProcedurePtr->request.operations.rolloff);

	return OPERATION_RESULT_DONE;
}

int dlctMainProcedure_ModifyRequest(DLCT_ACMAPC_MODULE_RESULT *dlctACMAPCModuleResultPtr, uint16_t mask ) {
	int operationResult = OPERATION_RESULT_NOTHING;

	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure\n", dlctGetDLCTPrefix());

	operationResult = dlctMainProcedure_ModifyRequest_PrepareRequestMessage(dlctACMAPCModuleResultPtr, mask);

	operationResult = dlctMainProcedure_ModifyRequest_SendRequestMessage(operationResult);

	operationResult = dlctMainProcedure_ModifyRequest_HandleResponseMessage(operationResult);

	if (operationResult == OPERATION_RESULT_DONE) {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Status: Completed\n", dlctGetDLCTPrefix());
	} else {
		MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Status: Failed\n", dlctGetDLCTPrefix());
	}

	return operationResult;
}

void dlctMainProcedure_ModifyRequest_Factory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Initialization Factory\n", dlctGetDLCTPrefix());
	MYPrint(DEB_LEVEL_MSG, "%s - DBA Modify Request Procedure - Initialization Factory - Status: Completed\n", dlctGetDLCTPrefix());
}

