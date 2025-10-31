/*
 * dlctVersionModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

char dlctPrefixString[200];

void dlctCreateDLCTFullPrefix() {
	char HRTime[64];
	snprintf(dlctPrefixString, sizeof(dlctPrefixString), "%s - %s: Sw Version: %s - Task Name: %s, SAP: %d, MAC: %d",
			getHRCurrentTime(HRTime, sizeof(HRTime)),
			HR_NAME,
			SW_VERSION,
			TASK_NAME,
			TASK_SAP,
			TASK_MAC
			);
}

char* dlctGetDLCTFullPrefix() {
	dlctCreateDLCTFullPrefix();

	return dlctPrefixString;
}

void dlctCreateDLCTPrefix() {
	char HRTime[64];
	snprintf(dlctPrefixString, sizeof(dlctPrefixString), "%s - %s:",
			getHRCurrentTime(HRTime, sizeof(HRTime)),
			HR_NAME
			);
}

char* dlctGetDLCTPrefix() {
	dlctCreateDLCTPrefix();

	return dlctPrefixString;
}

