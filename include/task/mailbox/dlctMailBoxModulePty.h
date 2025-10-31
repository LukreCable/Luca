/*
 * dlctMailBoxPty.h
 *
 *  Created on: 25 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULEPTY_H_
#define INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULEPTY_H_

extern void dlctCleanMailboxQueue(DLCT_MAILBOX_ACTOR_ID actorId)ò
extern DLCT_MAIL_MESSAGE *dlctMailboxModule_ReceivingMailMessage(DLCT_MAILBOX_ACTOR_ID receiverId);
extern void dlctDataBaseModuleFlagsRefactory();
extern void dlctPrepareAndSendMailMessage(DLCT_MAILBOX_ACTOR_ID senderId, DLCT_MAILBOX_ACTOR_ID receiverId, DLCT_MAIL_TYPE type, int sendDelayTime, void* message);
extern void dlctMailboxModuleFactory();

#endif /* INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULEPTY_H_ */
