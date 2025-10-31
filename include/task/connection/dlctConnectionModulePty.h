/*
 * dlctConnectionModulePty.h
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULEPTY_H_
#define INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULEPTY_H_

extern void dlctConnectionClose();
extern bool dlctConnectionSendMessage(int* messageToSend, int msgToSendLength);
extern void dlctConnectionFactory();

#endif /* INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULEPTY_H_ */
