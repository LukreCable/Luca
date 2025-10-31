/*
 * dlctMailBox.h
 *
 *  Created on: 25 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULE_H_
#define INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULE_H_

#define MAIL_ID_MIN			(int)0
#define MAIL_ID_MAX			(int)1000
#define IMMEDIATE			(int)0

typedef enum {
	MAILBOX_QUEUE_LAST_INDEX = (int)15,
	MAILBOX_QUEUE_CAPACITY

} MAILBOX_QUEUE_VALUES;

typedef enum {
	MAIL_TYPE_OF_SEND_PROMPT = (int) 0,
	MAIL_TYPE_OF_SEND_DELAYED

} DLCT_MAIL_TYPE_OF_SEND;

typedef enum {
	MAILBOX_ACTOR_ACMAPC_MODULE = (int)0,
	MAILBOX_ACTOR_FEV_MODULE,
	MAILBOX_ACTOR_MAIN,
	MAILBOX_ACTOR_CONNECTION,
	MAILBOX_ACTOR_MAX_NUMBER_OF,
	MAILBOX_ACTOR_INVALID = (int)-1

} DLCT_MAILBOX_ACTOR_ID;

typedef enum {
    RETURN_TO_HEAD_OF_THREAD = (int)1,
	RETURN_TO_HEAD_OF_THREAD_WITH_CLEANING_MAIL_QUEUE,
	CONFIGURATION,
    DLCT_MESSAGE_RECEIVED,
	DLCT_MESSAGE_NOT_RECEIVED,
	INVALID_TYPE = (int)-1

} DLCT_MAIL_TYPE;

typedef struct {
	DLCT_MAIL_TYPE type;
	char typeName[30];
	DLCT_MAILBOX_ACTOR_ID senderId;
	DLCT_MAILBOX_ACTOR_ID receiverId;
	char senderName[100];
	char receiverName[100];
	DLCT_MAIL_TYPE_OF_SEND typeOfSend;
	char sentPromptOrDelayedName[30];
	int sendDelayTime;
    void *message;
    int mailId;
    bool isDeleted;

} DLCT_MAIL_MESSAGE;

typedef struct {
	char name[100];
	DLCT_MAIL_MESSAGE *mailArray[MAILBOX_QUEUE_CAPACITY];
    int count;

    pthread_mutex_t mutexMailboxInstance;
    pthread_cond_t condMailboxInstance_NotEmpty;
    pthread_cond_t condMailboxInstance_NotFull;

} DLCT_MAILBOX_INSTANCE;

typedef struct {
	int nextMailId;
	pthread_mutex_t mutexMailbox;
	DLCT_MAILBOX_INSTANCE dlctMailboxInstanceArray[MAILBOX_ACTOR_MAX_NUMBER_OF];
	DLCT_MAILBOX_INSTANCE dlctMailboxDelayedInstanceArray[MAILBOX_ACTOR_MAX_NUMBER_OF] ;

} DLCT_MAILBOX;

#endif /* INCLUDE_TASK_MAILBOX_DLCTMAILBOXMODULE_H_ */
