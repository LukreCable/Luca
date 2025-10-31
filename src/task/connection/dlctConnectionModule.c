/*
 * dlctConnectionModule.c
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

// Chiude il socket se fallisce una operazione
int dlctConnectionCloseIfOpenOperationFailed(int operationResult) {
    if (operationResult < 0) {
        if (dlctConnectionModule.ipv4SocketUnicastDB.fd >= 0) {
            close(dlctConnectionModule.ipv4SocketUnicastDB.fd);
            dlctConnectionModule.ipv4SocketUnicastDB.fd = -1;
        }
    }
    return operationResult;
}

// Invio messaggio tramite sendto (protetto da mutex)
bool dlctConnectionModuleSendMessage(int* messageToSendPtr, int msgToSendLength) {
    bool success = false;
    pthread_mutex_lock(&dlctConnectionModule.mutex);
    if (dlctConnectionModule.ipv4SocketUnicastDB.fd >= 0) {
        int sent = sendto(
            dlctConnectionModule.ipv4SocketUnicastDB.fd,
            messageToSendPtr,
            sizeof(DLCT_MESSAGE_DUAL_PEER),
            0,
            (struct sockaddr*)&dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr,
            sizeof(dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr)
        );
        success = (sent == msgToSendLength * (int)sizeof(int));
    }
    if (messageToSendPtr) {
    	free(messageToSendPtr);
    }
    pthread_mutex_unlock(&dlctConnectionModule.mutex);
    return success;
}

// Verifica se il mittente è quello atteso
bool dlctConnectionModuleCheckIfSenderIsTrusted() {
    return (
        dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx.sin_addr.s_addr == inet_addr(getFromDBA_remoteIpAddress()) &&
        ntohs(dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx.sin_port) == getFromXMLConfigurator_RemoteIpPort()
    );
}

void prepareAndSendFEVMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));
	memcpy(dlctMessagePtr, dlctMessageIncomingPtr, sizeof(DLCT_MESSAGE_DUAL_PEER));
	dlctPrepareAndSendMailMessage(MAILBOX_ACTOR_CONNECTION, MAILBOX_ACTOR_FEV_MODULE, DLCT_MESSAGE_RECEIVED, IMMEDIATE, dlctMessagePtr);
}

void prepareAndSendACMAPCMessage(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr) {
	DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));
	memcpy(dlctMessagePtr, dlctMessageIncomingPtr, sizeof(DLCT_MESSAGE_DUAL_PEER));
	dlctPrepareAndSendMailMessage(MAILBOX_ACTOR_CONNECTION, MAILBOX_ACTOR_ACMAPC_MODULE, DLCT_MESSAGE_RECEIVED, IMMEDIATE, dlctMessagePtr);
}

void dlctDispatchMessageReceived(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr, int receivedMessageSize) {
	if (!dlctMessageIncomingPtr) return;
	if (receivedMessageSize != sizeof(DLCT_MESSAGE_DUAL_PEER)) return;

	prepareAndSendACMAPCMessage(dlctMessageIncomingPtr);
	prepareAndSendFEVMessage(dlctMessageIncomingPtr);
}

// Ricezione messaggio (alloca buffer, gestisce errori/chiusura)
void dlctConnectionModuleReceivingMessage() {
	pthread_mutex_lock(&dlctConnectionModule.mutex);
	DLCT_MESSAGE_DUAL_PEER *receivedMessagePtr = malloc(sizeof(DLCT_MESSAGE_DUAL_PEER));
    if (!receivedMessagePtr) return;

    socklen_t localSockAddrRxlen = sizeof(dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx);

    int messageLengthReceived = 0;

    MYPrint(DEB_LEVEL_MSG, "%s - Receiving Message from Connection [Sender - IP: %s and Port %d - Receiver - IP: %s and Port: %d]\n",
    		dlctGetDLCTPrefix(),
			getFromDBA_remoteIpAddress(),
			getFromXMLConfigurator_RemoteIpPort(),
			getFromDBA_localIpAddress(),
			getFromXMLConfigurator_LocalIpPort());

    messageLengthReceived = recvfrom(dlctConnectionModule.ipv4SocketUnicastDB.fd,
    								receivedMessagePtr,
									sizeof(DLCT_MESSAGE_DUAL_PEER),
									0,
									(struct sockaddr*)&dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx,
									&localSockAddrRxlen);

    if (messageLengthReceived >= 0) {
    	// E' stato ricevuto un messaggio
    	MYPrint(DEB_LEVEL_MSG, "%s - Received Message from Connection\n", dlctGetDLCTPrefix());
        pthread_mutex_lock(&dlctConnectionModule.mutex);
        if (dlctConnectionModuleCheckIfSenderIsTrusted()) {
        	MYPrint(DEB_LEVEL_MSG, "%s - Received Message from Connection [%s --> %s]\n", dlctGetDLCTPrefix(),
        			getFromDBA_remoteIpAddress(),
					getFromDBA_localIpAddress());
            dlctDispatchMessageReceived(receivedMessagePtr, messageLengthReceived);
        } else {
        	char ipstr[INET_ADDRSTRLEN];
        	    inet_ntop(AF_INET, &(dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx.sin_addr), ipstr, INET_ADDRSTRLEN);
        	    MYPrint(DEB_LEVEL_MSG, "%s - Received Message from Connection with Unexpected IP: %s and/or Port: %d\n",
        	        dlctGetDLCTPrefix(),
        	        ipstr,
        	        ntohs(dlctConnectionModule.ipv4SocketUnicastDB.sockAddrRx.sin_port));
        }
    } else {
        // Se la recv fallisce (socket chiuso, segnale, errore), chiudi e ritorna al main loop
    	int savedErrno = errno;
        switch (savedErrno) {
          	case EAGAIN:
          		// Gestione del Timeout del messaggio
          		DLCT_MESSAGE_DUAL_PEER *dlctFakeMessagePtr = dlctMessageModuleFactory_FakeMessage();
          		dlctPrepareAndSendMailMessage(MAILBOX_ACTOR_CONNECTION, MAILBOX_ACTOR_ACMAPC_MODULE, DLCT_MESSAGE_NOT_RECEIVED, IMMEDIATE, dlctFakeMessagePtr);
          		break;
          	case EBADF:
          	default:
          		dlctConnectionCloseIfOpenOperationFailed(OPERATION_RESULT_FAILED);
          		break;
          }
    }

    if (receivedMessagePtr) {
    	free(receivedMessagePtr);
    }
    pthread_mutex_unlock(&dlctConnectionModule.mutex);

}

// Chiusura socket
void dlctConnectionClose() {
    pthread_mutex_lock(&dlctConnectionModule.mutex);
    if (dlctConnectionModule.ipv4SocketUnicastDB.fd >= 0) {
        close(dlctConnectionModule.ipv4SocketUnicastDB.fd);
        dlctConnectionModule.ipv4SocketUnicastDB.fd = -1;
    }
    pthread_mutex_unlock(&dlctConnectionModule.mutex);
}

// Apertura indirizzo remoto
int dlctConnectionOpenSender(int operationResult) {
    if (operationResult < 0) return operationResult;

    memset(&dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr, 0, sizeof(dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr));
    dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr.sin_family = AF_INET;
    dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr.sin_port = htons(getFromXMLConfigurator_RemoteIpPort());
    dlctConnectionModule.ipv4SocketUnicastDB.remoteSockAddr.sin_addr.s_addr = inet_addr(getFromDBA_remoteIpAddress());

    return operationResult;
}

// Apertura indirizzo locale e bind
int dlctConnectionOpenReceiver(int operationResult) {
    if (operationResult < 0) return operationResult;

    memset(&dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr, 0, sizeof(dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr));
    dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr.sin_family = AF_INET;
    dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr.sin_port = htons(getFromXMLConfigurator_LocalIpPort());
    dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr.sin_addr.s_addr = inet_addr(getFromDBA_localIpAddress());

    operationResult = bind(dlctConnectionModule.ipv4SocketUnicastDB.fd,
    						(struct sockaddr*)&dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr,
							sizeof(dlctConnectionModule.ipv4SocketUnicastDB.localSockAddr));
    return operationResult;
}

// Apertura UDP socket, bind e setup indirizzo remoto
int dlctConnectionOpen() {
    int operationResult = 0;
    pthread_mutex_lock(&dlctConnectionModule.mutex);

    if (dlctConnectionModule.ipv4SocketUnicastDB.fd < 0) {
        dlctConnectionModule.ipv4SocketUnicastDB.fd = socket(AF_INET, SOCK_DGRAM, 0);
        if (dlctConnectionModule.ipv4SocketUnicastDB.fd < 0) {
            operationResult = -1;
        } else {
            // Imposta il timeout di ricezione (thread safe)
            struct timeval timeout;
            timeout.tv_sec = getFromXMLConfigurator_RemoteMeasurementTimeout();
            timeout.tv_usec = 0;
            setsockopt(dlctConnectionModule.ipv4SocketUnicastDB.fd,
            			SOL_SOCKET,
						SO_RCVTIMEO,
						&timeout,
						sizeof(timeout));
            operationResult = dlctConnectionOpenReceiver(0);
            operationResult = dlctConnectionOpenSender(operationResult);
            operationResult = dlctConnectionCloseIfOpenOperationFailed(operationResult);
        }
    }
    pthread_mutex_unlock(&dlctConnectionModule.mutex);
    return operationResult;
}

// Il thread principale: ricrea il socket se necessario
void* dlctConnectionModuleThread(void* arg) {
#ifdef USE_LOGGER
   // ATTENZIONE: se cambia il nome della task va modificato anche il file defaultTaskLogLevel.ini di conseguenza

   int defLogLevel = LoadDefaultLogLevel("dlct_conn_");

   SL_TASK_REG("dlct_conn_", defLogLevel);

   MYPrint(DEB_LEVEL_MSG, "(%s) Logger lib version: %s\n", __FUNCTION__, SL_GET_VER());
#endif
    while (true) {
    	dlctControllerModuleConditionCheck("dlct_conn_");
        if (dlctConnectionOpen() >= 0) {
            dlctConnectionModuleReceivingMessage();
        } else {
        	usleep(10000);
        }
    }
    return NULL;
}

// Avvio del modulo e thread
void dlctConnectionFactory() {
    pthread_mutex_init(&dlctConnectionModule.mutex, NULL);
    dlctConnectionModule.ipv4SocketUnicastDB.fd = -1;

    if (pthread_create(&dlctConnectionModule.thread, NULL, dlctConnectionModuleThread, NULL) != 0) {
        exit(EXIT_FAILURE);
    }
}

