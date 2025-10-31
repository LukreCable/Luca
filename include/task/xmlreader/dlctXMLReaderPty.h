/*
 * dlctXMLReaderPty.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_XMLREADER_DLCTXMLREADERPTY_H_
#define INCLUDE_TASK_XMLREADER_DLCTXMLREADERPTY_H_

extern char* getValueFromMapString(const char* fileName, const char* tag);
extern bool getValueFromMapBool(const char* fileName, const char* tag);
extern int getValueFromMapInt(const char* fileName, const char* tag);
extern float getValueFromMapFloat(const char* fileName, const char* tag);

extern bool dlctXMLReaderHasConfigurationChanged(const char* fileName);

extern void dlctXMLConfigurationFileFactory();

#endif /* INCLUDE_TASK_XMLREADER_DLCTXMLREADERPTY_H_ */
