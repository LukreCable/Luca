/*
 * dlctTestModule.c
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

void TEST__DBA_Data_Request_Set(int typeOfData, void *GenericPtr) {
	switch(typeOfData) {
		case ALMH:
			dlctMainManager_TEST_Store_ALMH();
			break;

		case ALXC:
			dlctMainManager_TEST_Store_ALXC();
			break;

		case FVPM:
			dlctMainManager_TEST_Store_FVPM();
			break;

		case LOOP:
			dlctMainManager_TEST_Store_LOOP();
			break;

		case MDFA:
			dlctMainManager_TEST_Store_MDFA();
			break;

		case MDFH:
			dlctMainManager_TEST_Store_MDFH();
			break;

		case MDFM:
			dlctMainManager_TEST_Store_MDFM();
			break;

		case NTIP:
			dlctMainManager_TEST_Store_NTIP();
			break;

		case NVST:
			dlctMainManager_TEST_Store_NVST();
			break;

		case OPMD:
			dlctMainManager_TEST_Store_OPMD();
			break;

		case SPCP:
			dlctMainManager_TEST_Store_SPCP();
			break;

		case TMOU:
			void dlctMainManager_TEST_Store_TMOU();
			break;

		case TXPA:
			dlctMainManager_TEST_Store_TXPA();
			break;

		case TXPH:
			dlctMainManager_TEST_Store_TXPH();
			break;

		case TXPR:
			dlctMainManager_TEST_Store_TXPR();
			break;

		case WFMD:
			dlctMainManager_TEST_Store_WFMD();
			break;

		default:
			break;
	}
}

char* TEST__DBA_Data_Request_Logging_ModulationType(int modulType) {
	switch (modulType) {
		case 66:
			return "QPSK 13/45";
			break;

		case 68:
			return "QPSK_11_20_NrmF";
			break;

		case 71:
			return "8_PSK_23_36_NrmF";
			break;

		case 84:
			return "16_APSK_13_18_NrmF";
			break;

		case 91:
			return "32_APSK_7_9_NrmF";
			break;

		case 95:
			return "64_APSK_7_9_NrmF";
			break;

		case 100:
			return "128_APSK_3_4_NrmF";
			break;

		case 107:
			return "256_APSK_3_4_NrmF";
			break;

		default:
			return "UNEXPECTED MODULATION TYPE";
			break;
	}
}


char* TEST__DBA_Data_Request_Logging_ModulationSettings(int modulSettings) {
	switch (modulSettings) {
		case MDTP_MANUAL:
			return "MANUAL";
			break;

		case MDTP_APC:
			return "APC ONLY";
			break;

		case MDTP_FEV:
			return "FEV";
			break;

		case MDTP_ACM:
			return "ACM ONLY";
			break;

		case MDTP_APC_ACM:
			return "ACM & APC";
			break;

		case LOCKED:
			return "LOCKED";
			break;

		default:
			return "UNEXPECTED MODULATION SETTINGS";
			break;
	}
}
/*
void TEST__DBA_Data_Request_Logging(int typeOfData) {
	switch(typeOfData) {
		case ALMH:
			break;

		case ALXC:
			break;

		case FVPM:
			break;

		case LOOP:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: LOOP -> [LoopTye: %d]\n", dlctGetDLCTPrefix(),
						dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_LOOP.LoopType);
			break;

		case MDFA:
			break;

		case MDFH:
			break;

		case MDFM:
			char profileName[20];
			sprintf(profileName, "profile%d.xml", dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate);

			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: MDFM -> [ModulSetting: %d [%s], ModulType: %d [%s], symbolRate: %d [Profile: %s], maxBitrate: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting,
					TEST__DBA_Data_Request_Logging_ModulationName(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulSetting),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType,
					TEST__DBA_Data_Request_Logging_ModulationType(dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.modulType),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.symbolRate,
					profileName,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_MDFM.maxBitrate);
			break;

		case NTIP:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: NTIP -> [PartnerPrivateIpAddress: %s, PrivateIpAddress: %s, PrivateMacAddress: %s]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.partnerPrivateIpAddress,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.staticPrivateIpAddress,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NTIP.PrivateMacAddress);
			break;

		case NVST:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure:NVST -> [navassaRSSIch2: %d]\n", dlctGetDLCTPrefix(),
									dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_NVST.navassaRSSIch2);
			break;

		case OPMD:
			break;

		case SPCP:
			break;

		case TMOU:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: TMOU -> [toCreonicGetMeasures: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TMOU.toCreonicGetMeasures);
			break;

		case TXPA:
			break;

		case TXPH:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: TXPH -> [powerAttValue: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPH.powerAttValue);
			break;

		case TXPR:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: TXPR -> [txStatus: %d, powerAttenuation: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.txStatus,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_TXPR.powerAttenuation);
			break;

		case WFMD:
			MYPrint(DEB_LEVEL_DEBUG, "%s - Reading DBA Structure: WFMD -> [DemodStatus: %d, merDemValue: %d]\n", dlctGetDLCTPrefix(),
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.DemodStatus,
					dlctDataBaseModulePtr->equipmentDBAPtr->equipmentDBA_StructurePtr->DBA_WFMD.merDemValue);
			break;

		default:
			MYPrint(DEB_LEVEL_ERROR, "%s - Trying to Read DBA Structure: %d -> Unexpected\n", dlctGetDLCTPrefix(),
					typeOfData);
			break;
	}
}
*/
