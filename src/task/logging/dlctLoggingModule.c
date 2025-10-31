/*
 * dlctLoggingModule.c
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#ifdef USE_LOGGER
void printMessage(int lev, const char* message) {

   if ( lev <= DEB_LEVEL_ERROR ) {
      if ( errno != 0 ) {
	      MYPrint(lev, "%s [%d,%s]\n", message, errno, strerror(errno));
      } else {
	      MYPrint(lev, "%s\n", message);
      } // End if-else
   } else {
	   MYPrint(lev, "%s\n",message);
   } // End if-else

}
#else
void printMessage(FILE *pFile, const char* message) {
   fprintf(pFile, "%s\n",message);

	fflush(stdout);
}
#endif

void stampa(const char* message) {
	printf("%s\n", message);
	fflush(stdout);
}

const char* getBoolStringValue(bool flag) {
	if (flag == true) {
		return "true";
	}
	return "false";
}

void Read__DBA_Data_Request(int typeOfData) {
	TEST__DBA_Data_Request_Logging(typeOfData);
}

char* Translate__DBA_ModulSettings(int modulSettings) {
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
			return "UNEXPECTED";
			break;
	}
}

char* Translate__DBA_ModulType(int modulType) {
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
			return "Unexpected Modulation Type";
			break;
	}
}
