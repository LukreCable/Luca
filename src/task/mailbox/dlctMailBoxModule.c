/*
 * dlctMailboxModule.c
 *
 *  Created on: 25 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

/*
 * LC START: Condition Variable Management
 */
static void dlctSignalToQueueNotFull(DLCT_MAILBOX_INSTANCE *dlctMailboxModuleInstancePtr){
    pthread_mutex_lock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    pthread_cond_signal(&dlctMailboxModuleInstancePtr->condMailboxInstance_NotFull);
    pthread_mutex_unlock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
}

static void dlctSignalToQueueNotEmpty(DLCT_MAILBOX_INSTANCE *dlctMailboxModuleInstancePtr) {
    pthread_mutex_lock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    pthread_cond_signal(&dlctMailboxModuleInstancePtr->condMailboxInstance_NotEmpty);
    pthread_mutex_unlock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
}

static void dlctWaitingForQueueNotEmpty(DLCT_MAILBOX_INSTANCE *dlctMailboxModuleInstancePtr) {
    pthread_mutex_lock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    while (dlctMailboxModuleInstancePtr->count == 0) {
        pthread_cond_wait(&dlctMailboxModuleInstancePtr->condMailboxInstance_NotEmpty, &dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    }
    pthread_mutex_unlock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
}

static void dlctWaitingForQueueFull(DLCT_MAILBOX_INSTANCE *dlctMailboxModuleInstancePtr, DLCT_MAIL_MESSAGE *mailMessagePtr) {
    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Instance Check if Receiver Thread Has not Queue Full - Waiting: %s\n", dlctGetDLCTPrefix(), mailMessagePtr->receiverName);
    pthread_mutex_lock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    while (dlctMailboxModuleInstancePtr->count == MAILBOX_QUEUE_CAPACITY) {
        pthread_cond_wait(&dlctMailboxModuleInstancePtr->condMailboxInstance_NotFull, &dlctMailboxModuleInstancePtr->mutexMailboxInstance);
    }
    pthread_mutex_unlock(&dlctMailboxModuleInstancePtr->mutexMailboxInstance);
}
/*
 * LC END: Condition Variable Management
 */

/*
 * LC START: Deleting Mail
 */
static void dlctReformMailboxInstanceDelayedMailArray(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr) {
    int mailArrayNewIndex = 0;
    for (int i = 0; i < dlctMailboxInstancePtr->count; i++) {
        if (dlctMailboxInstancePtr->mailArray[i] != NULL) {
            dlctMailboxInstancePtr->mailArray[mailArrayNewIndex] = dlctMailboxInstancePtr->mailArray[i];
            mailArrayNewIndex++;
        }
    }
    for (int i = mailArrayNewIndex; i < MAILBOX_QUEUE_CAPACITY; i++) {
        dlctMailboxInstancePtr->mailArray[i] = NULL;
    }
    dlctMailboxInstancePtr->count = mailArrayNewIndex;
}

static void dlctReformMailboxInstanceMailArray(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr) {
    int mailArrayNewIndex = 0;
    for (int i = 0; i < dlctMailboxInstancePtr->count; i++) {
        if (dlctMailboxInstancePtr->mailArray[i] != NULL) {
            dlctMailboxInstancePtr->mailArray[mailArrayNewIndex] = dlctMailboxInstancePtr->mailArray[i];
            mailArrayNewIndex++;
        }
    }
    for (int i = mailArrayNewIndex; i < MAILBOX_QUEUE_CAPACITY; i++) {
        dlctMailboxInstancePtr->mailArray[i] = NULL;
    }
    dlctMailboxInstancePtr->count = mailArrayNewIndex;
}

void dlctFreeMailboxMessage(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    if (mailMessagePtr) {
        if (mailMessagePtr->message) {
            free(mailMessagePtr->message);
        }
        free(mailMessagePtr);
    }
}

static void dlctMarkAsDeletedMailInMailBoxDelayedInstance(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr, int mailId) {
    for (int i = 0; i < dlctMailboxInstancePtr->count; i++) {
        if ((dlctMailboxInstancePtr->mailArray[i]) && (dlctMailboxInstancePtr->mailArray[i]->mailId == mailId)) {
            dlctMailboxInstancePtr->mailArray[i]->isDeleted = true;
            DLCT_MAIL_MESSAGE *toFree = dlctMailboxInstancePtr->mailArray[i];
            dlctMailboxInstancePtr->mailArray[i] = NULL;
            dlctFreeMailboxMessage(toFree);
            dlctReformMailboxInstanceDelayedMailArray(dlctMailboxInstancePtr);
        }
    }
}

static void dlctDeletingMailInMailBoxInstance(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr, int mailId) {
    for (int i = 0; i < dlctMailboxInstancePtr->count; i++) {
        if ((dlctMailboxInstancePtr->mailArray[i]) && (dlctMailboxInstancePtr->mailArray[i]->mailId == mailId)) {
            dlctMailboxInstancePtr->mailArray[i]->isDeleted = true;
            DLCT_MAIL_MESSAGE *toFree = dlctMailboxInstancePtr->mailArray[i];
            dlctMailboxInstancePtr->mailArray[i] = NULL;
            dlctFreeMailboxMessage(toFree);
            dlctReformMailboxInstanceMailArray(dlctMailboxInstancePtr);
        }
    }
}

static void dlctCleanQueue_PromptMail(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr) {
	for (int i = 0; i < dlctMailboxInstancePtr->count; i ++) {
		if (dlctMailboxInstancePtr->mailArray[i]) {
			dlctMailboxInstancePtr->mailArray[i]->isDeleted = true;
			if (dlctMailboxInstancePtr->mailArray[i]->message) {
				free(dlctMailboxInstancePtr->mailArray[i]->message);
			}
			free(dlctMailboxInstancePtr->mailArray[i]);
			dlctMailboxInstancePtr->mailArray[i] = NULL;
		}
	}
}

static void dlctCleanQueue_DelayedMail(DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr) {
	for (int i = 0; i < dlctMailboxInstancePtr->count; i ++) {
		if (dlctMailboxInstancePtr->mailArray[i]) {
			dlctMailboxInstancePtr->mailArray[i]->isDeleted = true;
		}
	}
}

void dlctCleanMailboxQueue(DLCT_MAILBOX_ACTOR_ID actorId) {
	pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);
	// Deleting PROMPT MAIL
	DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr = &dlctMailboxPtr->dlctMailboxInstanceArray[actorId];
	dlctCleanQueue_PromptMail(dlctMailboxInstancePtr);

	// Set as Deleted DELAYED MAIL
	DLCT_MAILBOX_INSTANCE *dlctMailboxInstanceDelayedPtr = &dlctMailboxPtr->dlctMailboxDelayedInstanceArray[actorId];
	dlctCleanQueue_DelayedMail(dlctMailboxInstanceDelayedPtr);

	pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);
}

void dlctDeleteMail(int mailId) {
    pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);
    for (int i = 0; i < MAILBOX_ACTOR_MAX_NUMBER_OF; i ++) {
        DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr = &dlctMailboxPtr->dlctMailboxInstanceArray[i];
        dlctDeletingMailInMailBoxInstance(dlctMailboxInstancePtr, mailId);
        DLCT_MAILBOX_INSTANCE *dlctMailboxInstanceDelayedPtr = &dlctMailboxPtr->dlctMailboxDelayedInstanceArray[i];
        dlctMarkAsDeletedMailInMailBoxDelayedInstance(dlctMailboxInstanceDelayedPtr, mailId);
    }
    pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);
}
/*
 * LC END: Deleting Mail
 */

/*
 * LUCA START: Prepare Message To Send
 */
static char* dlcTranslateMailMessageType(DLCT_MAIL_TYPE type) {
    switch(type) {
        case RETURN_TO_HEAD_OF_THREAD:
            return "RETURN TO HEAD OF THREAD";
        case RETURN_TO_HEAD_OF_THREAD_WITH_CLEANING_MAIL_QUEUE:
            return "RETURN TO HEAD OF THREAD WITH CLEANING MAIL QUEUE";
        case CONFIGURATION:
			return "CONFIGURATION";
        case DLCT_MESSAGE_RECEIVED:
            return "DLCT_MESSAGE_RECEIVED";
        default:
            break;
    }
    return "UNEXPECTED MESSAGE";
}

static int dlctGenerateMailId() {
    static pthread_mutex_t idMutex = PTHREAD_MUTEX_INITIALIZER;
    pthread_mutex_lock(&idMutex);
    if (dlctMailboxPtr->nextMailId >= MAIL_ID_MAX) {
        dlctMailboxPtr->nextMailId = MAIL_ID_MIN;
    }
    int id = dlctMailboxPtr->nextMailId++;
    pthread_mutex_unlock(&idMutex);
    return id;
}

static void dlctInitializeMailToSend(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    mailMessagePtr->type = INVALID_TYPE;
    mailMessagePtr->senderId = MAILBOX_ACTOR_INVALID;
    strncpy(mailMessagePtr->senderName, "MAILBOX_ACTOR_INVALID", sizeof(mailMessagePtr->senderName) - 1);
    mailMessagePtr->senderName[sizeof(mailMessagePtr->senderName)-1] = '\0';
    mailMessagePtr->receiverId = MAILBOX_ACTOR_INVALID;
    strncpy(mailMessagePtr->receiverName, "MAILBOX_ACTOR_INVALID", sizeof(mailMessagePtr->receiverName) - 1);
    mailMessagePtr->receiverName[sizeof(mailMessagePtr->receiverName)-1] = '\0';
    mailMessagePtr->typeOfSend = MAIL_TYPE_OF_SEND_PROMPT;
    mailMessagePtr->sendDelayTime = 0;
    mailMessagePtr->message = NULL;
    mailMessagePtr->mailId = -1;
}

static DLCT_MAIL_MESSAGE *dlctPrepareMailToSend(DLCT_MAIL_TYPE type, DLCT_MAILBOX_ACTOR_ID senderId, DLCT_MAILBOX_ACTOR_ID receiverId, int sendDelayTime, void* message) {
    DLCT_MAIL_MESSAGE *mailMessagePtr = malloc(sizeof(DLCT_MAIL_MESSAGE));
    if (!mailMessagePtr) return NULL;
    dlctInitializeMailToSend(mailMessagePtr);

    mailMessagePtr->type = type;
    mailMessagePtr->senderId = senderId;
    mailMessagePtr->receiverId = receiverId;
    strncpy(mailMessagePtr->senderName, dlctMailboxPtr->dlctMailboxInstanceArray[senderId].name, sizeof(mailMessagePtr->senderName) - 1);
    mailMessagePtr->senderName[sizeof(mailMessagePtr->senderName)-1] = '\0';
    strncpy(mailMessagePtr->receiverName, dlctMailboxPtr->dlctMailboxInstanceArray[receiverId].name, sizeof(mailMessagePtr->receiverName) - 1);
    mailMessagePtr->receiverName[sizeof(mailMessagePtr->receiverName)-1] = '\0';

    mailMessagePtr->sendDelayTime = sendDelayTime;
    if (mailMessagePtr->sendDelayTime > 0) {
        mailMessagePtr->typeOfSend = MAIL_TYPE_OF_SEND_DELAYED;
        strncpy(mailMessagePtr->sentPromptOrDelayedName, "SENT DELAYED", sizeof(mailMessagePtr->sentPromptOrDelayedName) - 1);
        mailMessagePtr->sentPromptOrDelayedName[sizeof(mailMessagePtr->sentPromptOrDelayedName)-1] = '\0';
    } else {
        mailMessagePtr->typeOfSend = MAIL_TYPE_OF_SEND_PROMPT;
        strncpy(mailMessagePtr->sentPromptOrDelayedName, "SENT PROMPT", sizeof(mailMessagePtr->sentPromptOrDelayedName) - 1);
        mailMessagePtr->sentPromptOrDelayedName[sizeof(mailMessagePtr->sentPromptOrDelayedName)-1] = '\0';
    }
    mailMessagePtr->message = message;
    mailMessagePtr->mailId = dlctGenerateMailId();
    mailMessagePtr->isDeleted = false;

    MYPrint(DEB_LEVEL_MSG, "%s - Preparing Mailbox Message - [%s -> %s - Type: [%d - %s] - MailId: %d - %s in mS: %d]\n", dlctGetDLCTPrefix(),
        mailMessagePtr->senderName,
        mailMessagePtr->receiverName,
        type,
        dlcTranslateMailMessageType(mailMessagePtr->type),
        mailMessagePtr->mailId,
        mailMessagePtr->sentPromptOrDelayedName,
        mailMessagePtr->sendDelayTime);

    return mailMessagePtr;
}
/*
 * LUCA END: Prepare Message To Send
 */

/*
 * LC START: Processing Mail Send
 */
static void dlctPushMailToMailbox(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr = &dlctMailboxPtr->dlctMailboxInstanceArray[mailMessagePtr->receiverId];

    // Attesa bloccante su coda piena
    dlctWaitingForQueueFull(dlctMailboxInstancePtr, mailMessagePtr);

    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Instance Push Mail Message - [%s -> %s - Type: [%d - %s] - MailId: %d - %s in mS: %d]\n", dlctGetDLCTPrefix(),
        mailMessagePtr->senderName,
        mailMessagePtr->receiverName,
        mailMessagePtr->type,
        dlcTranslateMailMessageType(mailMessagePtr->type),
        mailMessagePtr->mailId,
        mailMessagePtr->sentPromptOrDelayedName,
        mailMessagePtr->sendDelayTime);

    if (dlctMailboxInstancePtr->count < MAILBOX_QUEUE_CAPACITY) {
        dlctMailboxInstancePtr->mailArray[dlctMailboxInstancePtr->count] = mailMessagePtr;
        dlctMailboxInstancePtr->count++;
        dlctSignalToQueueNotEmpty(dlctMailboxInstancePtr);
    } else {
        MYPrint(DEB_LEVEL_ERROR, "Mailbox overflow in dlctPushMailToMailbox!\n");
    }
}

static void dlctSendMailToReceiver(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    if (mailMessagePtr) {
        dlctPushMailToMailbox(mailMessagePtr);
    }
}

static bool dlctIsAddedMailDelayed(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    bool isAdded = false;
    DLCT_MAILBOX_INSTANCE *dlctMailboxInstanceDelayedPtr = &dlctMailboxPtr->dlctMailboxDelayedInstanceArray[mailMessagePtr->receiverId];
    if (dlctMailboxInstanceDelayedPtr->count < MAILBOX_QUEUE_CAPACITY) {
        dlctMailboxInstanceDelayedPtr->mailArray[dlctMailboxInstanceDelayedPtr->count] = mailMessagePtr;
        dlctMailboxInstanceDelayedPtr->count ++;
        isAdded = true;
    }
    return isAdded;
}

static void *dlctSendMailMessageToReceiverDelayedThread(void *arg) {
    DLCT_MAIL_MESSAGE *mailMessagePtr = (DLCT_MAIL_MESSAGE *)arg;
    if (mailMessagePtr && mailMessagePtr->sendDelayTime > 0) {
        struct timespec ts;
        ts.tv_sec = mailMessagePtr->sendDelayTime / 1000;
        ts.tv_nsec = (mailMessagePtr->sendDelayTime % 1000) * 1000000;
        nanosleep(&ts, NULL);
        pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);
        if (mailMessagePtr->isDeleted == false) {
            dlctSendMailToReceiver(mailMessagePtr);
        } else {
            DLCT_MAILBOX_INSTANCE *dlctMailboxInstanceDelayedPtr = &dlctMailboxPtr->dlctMailboxDelayedInstanceArray[mailMessagePtr->receiverId];
            for (int i = 0; i < dlctMailboxInstanceDelayedPtr->count; i++) {
                if (dlctMailboxInstanceDelayedPtr->mailArray[i] == mailMessagePtr) {
                    dlctMailboxInstanceDelayedPtr->mailArray[i] = NULL;
                    dlctFreeMailboxMessage(mailMessagePtr);
                    dlctReformMailboxInstanceDelayedMailArray(dlctMailboxInstanceDelayedPtr);
                    break;
                }
            }
        }
        pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);
    }
    return NULL;
}

static void dlctSendMailMessage(DLCT_MAIL_MESSAGE *mailMessagePtr) {
    if (!mailMessagePtr) return;
    switch(mailMessagePtr->typeOfSend) {
        case MAIL_TYPE_OF_SEND_PROMPT:
            dlctSendMailToReceiver(mailMessagePtr);
            break;
        case MAIL_TYPE_OF_SEND_DELAYED: {
            pthread_t tid;
            if (dlctIsAddedMailDelayed(mailMessagePtr) == true) {
                int res = pthread_create(&tid, NULL, dlctSendMailMessageToReceiverDelayedThread, mailMessagePtr);
                if (res == 0) {
                    pthread_detach(tid);
                } else {
                    MYPrint(DEB_LEVEL_ERROR, "pthread_create failed in dlctSendMailMessage!\n");
                    dlctFreeMailboxMessage(mailMessagePtr);
                }
            } else {
                MYPrint(DEB_LEVEL_ERROR, "%s - Mail Message cannot Added to Delayed Mail Queue - [%s -> %s - Type: [%d - %s] - MailId: %d - %s in mS: %d]\n", dlctGetDLCTPrefix(),
                    mailMessagePtr->senderName,
                    mailMessagePtr->receiverName,
                    mailMessagePtr->type,
                    dlcTranslateMailMessageType(mailMessagePtr->type),
                    mailMessagePtr->mailId,
                    mailMessagePtr->sentPromptOrDelayedName,
                    mailMessagePtr->sendDelayTime);
                dlctFreeMailboxMessage(mailMessagePtr);
            }
            break;
        }
        default:
            break;
    }
}

void dlctPrepareAndSendMailMessage(DLCT_MAILBOX_ACTOR_ID senderId, DLCT_MAILBOX_ACTOR_ID receiverId, DLCT_MAIL_TYPE type, int sendDelayTime, void* message) {
    pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);
    DLCT_MAIL_MESSAGE *mailMessagePtr = dlctPrepareMailToSend(type, senderId, receiverId, sendDelayTime, message);
    if (mailMessagePtr) {
        dlctSendMailMessage(mailMessagePtr);
    }
    pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);
}
/*
 * LC END: Processing Mail Send
 */

/*
 * LC START: Processing Mail Receive
 */
DLCT_MAIL_MESSAGE *dlctMailboxModule_ReceivingMailMessage(DLCT_MAILBOX_ACTOR_ID receiverId) {
    DLCT_MAIL_MESSAGE *mailMessagePtr = NULL;
    DLCT_MAILBOX_INSTANCE *dlctMailboxInstancePtr = &dlctMailboxPtr->dlctMailboxInstanceArray[receiverId];

    pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);

    dlctWaitingForQueueNotEmpty(dlctMailboxInstancePtr);

    mailMessagePtr = dlctMailboxInstancePtr->mailArray[0];
    dlctMailboxInstancePtr->mailArray[0] = NULL;

    dlctReformMailboxInstanceMailArray(dlctMailboxInstancePtr);

    dlctSignalToQueueNotFull(dlctMailboxInstancePtr);

    pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);
    return mailMessagePtr;
}
/*
 * LC END: Processing Mail Receive
 */

/*
 * LUCA STRAT: Factory
 */
static void dlctMailboxInstanceFactory(DLCT_MAILBOX_ACTOR_ID mailboxId, char* actorName) {
    DLCT_MAILBOX_INSTANCE *mailboxInstancePtr = &dlctMailboxPtr->dlctMailboxInstanceArray[mailboxId];

    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Instance Factory - Receiver Thread: %s\n", dlctGetDLCTPrefix(), actorName);
    strncpy(mailboxInstancePtr->name, actorName, sizeof(mailboxInstancePtr->name)-1);
    mailboxInstancePtr->name[sizeof(mailboxInstancePtr->name)-1] = '\0';
    mailboxInstancePtr->count = 0;
    memset(mailboxInstancePtr->mailArray, 0, sizeof(mailboxInstancePtr->mailArray));

    pthread_mutex_init(&mailboxInstancePtr->mutexMailboxInstance, NULL);
    pthread_cond_init(&mailboxInstancePtr->condMailboxInstance_NotEmpty, NULL);
    pthread_cond_init(&mailboxInstancePtr->condMailboxInstance_NotFull, NULL);

    DLCT_MAILBOX_INSTANCE *mailboxInstanceDelayedPtr = &dlctMailboxPtr->dlctMailboxDelayedInstanceArray[mailboxId];
    strncpy(mailboxInstanceDelayedPtr->name, actorName, sizeof(mailboxInstanceDelayedPtr->name)-1);
    mailboxInstanceDelayedPtr->name[sizeof(mailboxInstanceDelayedPtr->name)-1] = '\0';
    mailboxInstanceDelayedPtr->count = 0;
    memset(mailboxInstanceDelayedPtr->mailArray, 0, sizeof(mailboxInstanceDelayedPtr->mailArray));

    pthread_mutex_init(&mailboxInstanceDelayedPtr->mutexMailboxInstance, NULL);
    pthread_cond_init(&mailboxInstanceDelayedPtr->condMailboxInstance_NotEmpty, NULL);
    pthread_cond_init(&mailboxInstanceDelayedPtr->condMailboxInstance_NotFull, NULL);

    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Instance Factory - Receiver Thread: %s - Status: Completed\n", dlctGetDLCTPrefix(), actorName);
}

void dlctMailboxModuleFactory() {
    // Pointer Initialization
    dlctMailboxPtr = &dlctMailbox;

    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Factory\n", dlctGetDLCTPrefix());

    dlctMailboxPtr->nextMailId = MAIL_ID_MIN;

    pthread_mutex_init(&dlctMailboxPtr->mutexMailbox, NULL);

    pthread_mutex_lock(&dlctMailboxPtr->mutexMailbox);
    dlctMailboxInstanceFactory(MAILBOX_ACTOR_ACMAPC_MODULE, "MAILBOX_ACTOR_ACMAPC_MODULE");
    dlctMailboxInstanceFactory(MAILBOX_ACTOR_FEV_MODULE, "MAILBOX_ACTOR_FEV_MODULE");
    dlctMailboxInstanceFactory(MAILBOX_ACTOR_MAIN, "MAILBOX_ACTOR_MAIN");
    dlctMailboxInstanceFactory(MAILBOX_ACTOR_CONNECTION, "MAILBOX_ACTOR_CONNECTION");
    pthread_mutex_unlock(&dlctMailboxPtr->mutexMailbox);

    MYPrint(DEB_LEVEL_MSG, "%s - Mailbox Factory - Status: Completed\n", dlctGetDLCTPrefix());
}
/*
 * LUCA END: FACTORY
 */
