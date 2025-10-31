/*
 * dlctMessageModule.h
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MESSAGE_DLCTMESSAGEMODULE_H_
#define INCLUDE_TASK_MESSAGE_DLCTMESSAGEMODULE_H_

typedef struct {
	DLCT_MESSAGE_DUAL_PEER *dlctLastValidReceivedMessage;
	DLCT_MESSAGE_DUAL_PEER *dlctLastValidSentMessage;

	DLCT_MESSAGE_DUAL_PEER *dlctLastNotValidReceivedMessage;

	DLCT_MESSAGE_DUAL_PEER dlctMessagePreparedDueToTimeout;

	DLCT_MESSAGE_DUAL_PEER dlctMessage;
	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr;

} DLCT_LAST_MESSAGE_RECEIVED_AND_SENT;

typedef struct {

	DLCT_LAST_MESSAGE_RECEIVED_AND_SENT dlctLastMessages;

} DLCT_MESSAGE_MODULE;

#endif /* INCLUDE_TASK_MESSAGE_DLCTMESSAGEMODULE_H_ */
