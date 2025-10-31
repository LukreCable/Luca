#ifndef __debug2task_msg__
#define __debug2task_msg__

/*
 * DEBUG2TASK_MSG.H
 *
 * Project: CD11x
 *
 * Task: 
 *
 * Version: 1.0
 *
 *
 * Description: This file contains structures and constants shared among
 *		Call Processing tasks.
 *
 * Latest Revision Date:
 *	23/10/2015
 *
 * Major changes
 *
 * Date	Author	Brief Description		Id
 * -------------------------------------------------------
 *
 */

/*
 * Questo file contiene le costanti e le strutture del protocollo tra il
 * 68k e l'ARM per il funzionamento del modulo SERVICE_IP
 * Il protocollo si chiama InternalServiceIP_PROTOCOL (ISIP_PROTOCOL)
 */

#include <message_header.h>

/*
 * -------------------------------------
 * Info dati per messaggio di tipo DEBUG
 * -------------------------------------
 */
/* define del campo command_type */
#define ISIP_DM_SET_DEBUG_LEVEL	1     // comune a dsptask e control
#define ISIP_DM_SHOW_VERSION    2     // comune a dsptask e control
#define ISIP_DM_ENA_DSP	        3     // comune a dsptask e control
#define ISIP_DM_FILE_NAME       3     // solo per cpx

typedef struct {
	int    	command_type;
	int    	value1; 
	int    	value2;
	int    	value3;
	int		len_value_array;
	unsigned char ptr_value_array[4];		/* 4 == e` una dimensione fittizia */
	} DM_DEBUGTASK_DATA;
 
/*
 * ------------------------
 * Lista strutture messaggi
 * ------------------------
 */

typedef struct {
	MSG_HEADER			header;
	DM_DEBUGTASK_DATA	data;
	} STR_DM_DEBUGTASK_DATA;

#endif /* __debug2task_msg__ */

