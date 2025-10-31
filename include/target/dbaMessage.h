/*
 * (C) Copyright 2003-2016 Leonardo S.p.a.. All Rights Reserved.
 * Disclosure, reproduction or whatoever use of this program
 * (with or without modifications) without the prior written
 * authorisation of Leonardo S.p.a. is forbidden.
 * Violation shall be prosecuted.
 */

/************************************************************************
 * MESSAGE.H                                                            *
 *                                                                      *
 * Project: MH5xx                                                       *
 *                                                                      *
 * Task:                                                                *
 *                                                                      *
 * Version: 1.0                                                         *
 *                                                                      *
 * Written by:  P. Sucato                                               *
 *                                                                      *
 * Description: Definizione header  comune per i messaggi               *
 *                                                                      *
 * Latest Revision Date:                                                *
 *                                                                      *
 * Major changes (add new changes to the top)                           *
 *                                                                      *
 * Date         Author          Brief Description               Id      *
 * ---------------------------------------------------------------      *
 *                                                                      *
 ************************************************************************/

/************************************************************************
 *                                                                      *
 *> Definizione header comune per messaggi                              *
 *                                                                      *
 ************************************************************************/

#ifndef INCdbaMessageh
#define INCdbaMessageh

#include "dbaStruct.h"
#include "dbaDefine.h"
#include "message.h"


/*********************************
 *
 * CODICE messaggi tra task e dba
 *
 *********************************/

#define DBA_CODE_GENERIC_DATA	1		/* messaggio da task a dba. Tipicamente trap */
#define DBA_CODE_REGISTRATION	2		/* messaggio da task a dba. Tipicamente trap */
#define DBA_CODE_KEEP_ALIVE		3		/* messaggio da task a dba. Tipicamente trap */
#define DBA_CODE_MODIFY_RECORD	4		/* messaggio da dba a task registrate. Mai trap */

/*******************************************
 *
 *  MESSAGGI di tipo DBA_CODE_GENERIC_DATA
 *
 ******************************************/

/*
 * tipi di request tra task e dba con codice
 */

#define DBA_REQUEST_GET			1
#define DBA_REQUEST_SET			2	
#define DBA_REQUEST_DEFAULT		3

typedef struct
{
    struct msgHeader hdr;
    int              request;
    int              dataId;
    int              field;
    accessType       access;
    int              lenData;
    int              offset_setData;
} DBA_MSG_GENERIC_DATA_REQUEST;

typedef struct
{
    struct msgHeader hdr;
    int              responseStatus;
    int              responseLenData;
    int              offset_responseData;
} DBA_MSG_GENERIC_DATA_RESPONSE;



/*******************************************
 *
 *  MESSAGGI di tipo DBA_CODE_REGISTRATION
 *
 ******************************************/

typedef struct
{
	struct msgHeader hdr;
	IDTASK           idTask;
	unsigned char    arrayNotif[ MAX_DBA_ITEM ];
} DBA_MSG_REGISTRATION_REQUEST;

typedef struct
{
    struct msgHeader hdr;
    int              responseStatus;
	int		         idRegistrazione;
} DBA_MSG_REGISTRATION_RESPONSE;


/*******************************************
 *
 *  MESSAGGI di tipo DBA_CODE_KEEP_ALIVE
 *
 ******************************************/

typedef struct
{
	struct msgHeader hdr;
	IDTASK           idTask;
	int		         idRegistrazione; /* se < 0  non eseguo controllo registrazione */
} DBA_MSG_KEEP_ALIVE_REQUEST;

typedef struct
{
    struct msgHeader hdr;
    int              responseStatus;
    int              cntNotifiche;	/* contatore delle notifiche effettuate dal dba verso la task registrata */
} DBA_MSG_KEEP_ALIVE_RESPONSE;


/*******************************************
 *
 *  MESSAGGI di tipo DBA_CODE_MODIFY_RECORD
 *
 ******************************************/

typedef struct
{
	struct msgHeader hdr;
    int              cntNotifiche;	/* contatore delle notifiche effettuate dal dba verso la task registrata */
	unsigned char    arrayNotif[ MAX_DBA_ITEM ];
} DBA_MSG_MODIFY_RECORD_INFO;


#endif /* INCdbaMessageh */


