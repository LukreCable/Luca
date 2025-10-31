/*
 * dlctLoggingPty.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_LOGGING_DLCTLOGGINGPTY_H_
#define INCLUDE_TASK_LOGGING_DLCTLOGGINGPTY_H_

#ifdef USE_LOGGER
extern void printMessage(int lev, const char* message);  // Se uso il logger il primo parametro e` il livello
#else
extern void printMessage(FILE *pFile, const char* message);    // Se uso le printf il primo parametro e` un FILE *
#endif

extern const char* getBoolStringValue(bool flag);
extern void stampa(const char* message);

extern void Read__DBA_Data_Request(int tipoDiDato);
extern char* Read__DBA_ModulSettings(int modulSettings);

extern char* Translate__DBA_ModulSettings(int modulSettings);
extern char* Translate__DBA_ModulType(int modulType);

#endif /* INCLUDE_TASK_LOGGING_DLCTLOGGINGPTY_H_ */
