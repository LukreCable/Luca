/*
 * dlctDataBaseModule.c
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

/*
 * Setter & Getter DBA Flags
 */
void setIsStartUp(bool flag) {
	dlctDataBaseModulePtr->flags.isStartUp = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isStartUp));
}

bool isStartUp() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isStartUp));
	return dlctDataBaseModulePtr->flags.isStartUp;
}

void setIsConnectionDBChanged(bool flag) {
	dlctDataBaseModulePtr->flags.isConnectionDBChanged = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isConnectionDBChanged));
}

bool isConnectionDBChanged() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isConnectionDBChanged));
	return dlctDataBaseModulePtr->flags.isConnectionDBChanged;
}

void setIsACMAPCDBChanged(bool flag) {
	dlctDataBaseModulePtr->flags.isACMAPCDBChanged = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isACMAPCDBChanged));
}

bool isACMAPCDBChanged() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isACMAPCDBChanged));
	return dlctDataBaseModulePtr->flags.isACMAPCDBChanged;
}

bool isFEVDBChanged() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isFEVDBChanged));
	return dlctDataBaseModulePtr->flags.isFEVDBChanged;
}

void setIsMeasurementDBChanged(bool flag) {
	dlctDataBaseModulePtr->flags.isMeasurementDBChanged = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isMeasurementDBChanged));
}

bool isMeasurementDBChanged() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isMeasurementDBChanged));
	return dlctDataBaseModulePtr->flags.isMeasurementDBChanged;
}

void setIsHWConditionDBChanged(bool flag) {
	dlctDataBaseModulePtr->flags.isHWConditionDBChanged = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isHWConditionDBChanged));
}

bool isHWConditionDBChanged() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isHWConditionDBChanged));
	return dlctDataBaseModulePtr->flags.isHWConditionDBChanged;
}

void setIsDataBaseUpdateTerminated(bool flag) {
	dlctDataBaseModulePtr->flags.isDataBaseUpdateTerminated = flag;
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isDataBaseUpdateTerminated));
}

bool isDataBaseUpdateTerminated() {
	MYPrint(DEB_LEVEL_MSG, "(%s): %s \n", __FUNCTION__, getBoolStringValue(dlctDataBaseModulePtr->flags.isDataBaseUpdateTerminated));
	return dlctDataBaseModulePtr->flags.isDataBaseUpdateTerminated;
}

bool isThereAtLeastAChangeIntoDataBase() {
	return (isStartUp() ||
			isConnectionDBChanged() ||
			isACMAPCDBChanged() ||
			isFEVDBChanged() ||
			isMeasurementDBChanged() ||
			isHWConditionDBChanged());
}

bool isDataBaseChanged() {
	bool isDataBaseChanged = false;
	if ((dlctDataBaseModulePtr->flags.isStartUp == true) ||
				(isChangedDataBaseDBA() == true) ||
				(dlctXMLReaderHasConfigurationChanged(CONFIGURATION_XML_FILE_NAME) == true) ||
				(dlctXMLReaderHasConfigurationChanged(TEST_CONFIGURATION_XML_FILE_NAME) == true)) {
		dlctDataBaseModulePtr->flags.isStartUp = false;
		isDataBaseChanged = true;
	}

	return isDataBaseChanged;
}

void dlctDataBaseModuleRefactory() {
	dlctMainProcedure_MutexLock();

	dlctDataBaseModuleFlagsRefactory();

	setIsDataBaseUpdateTerminated(false);

	dlctXMLConfigurationFileFactory();

	// Gestione dell'Aggiornamento dei dati dell'intero DB Module verso l'Applicativo
	if (isDataBaseChanged() == true) {
		dlctXMLProfileFileFactory(getFromDBA_profileNumber());
		setIsDataBaseUpdateTerminated(true);
		if (isConnectionDBChanged() == true) {
			dlctConnectionClose();
		}
		dlctControllerModuleConditionPost(getFromDBA_isInitializationOn(), getFromDBA_isTuningOn(), isDataBaseUpdateTerminated());
	}

	dlctMainProcedure_MutexUnlock();
}

void dlctDataBaseModuleFlagsRefactory() {
	setIsStartUp(false);
	setIsConnectionDBChanged(false);
	setIsACMAPCDBChanged(false);
	setIsFEVDBChanged(false);
	setIsMeasurementDBChanged(false);
	setIsDataBaseUpdateTerminated(false);
}

void dlctDataBaseModuleFlagsFactory() {
	setIsStartUp(true);
	setIsConnectionDBChanged(false);
	setIsACMAPCDBChanged(false);
	setIsFEVDBChanged(false);
	setIsMeasurementDBChanged(false);
	setIsDataBaseUpdateTerminated(false);

}
void dlctDataBaseModuleFactory() {
	MYPrint(DEB_LEVEL_MSG, "%s - DataBase Factory\n", dlctGetDLCTPrefix());

	// Pointers Initialization
	dlctDataBaseModulePtr = &dlctDataBaseModule;
	dlctDataBaseModulePtr->dlctDataBaseDBAPtr = &dlctDataBaseModulePtr->dlctDataBaseDBA;
	dlctDataBaseModulePtr->equipmentDBAPtr = &dlctDataBaseModulePtr->equipmentDBA;

	dlctDataBaseModuleFlagsFactory();
	dlctDataBaseDBAFactory();
	dlctDataBaseEquipmentFactory();

	dlctXMLConfigurationFileFactory();

	dlctXMLProfileFileFactory(dlctDataBaseModulePtr->dlctDataBaseDBAPtr->incomingDBAPtr->profileNumber);

	MYPrint(DEB_LEVEL_MSG, "%s - DataBase Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
