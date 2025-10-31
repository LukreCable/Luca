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
 * Written by:  R. Romani                                               *
 *                                                                      *
 * Description: Definizione header  comune per i messaggi eccetto DBA   *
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
#ifndef INCmessageHeaderh
#define INCmessageHeaderh


/*
 * numero token per sap fuori dai namespace
 */
#define TOKEN_PARTI_COMUNI	1		/* E` il token di tutte le task comuni. Es: dba */
#define TOKEN_ETH_0		1		/* E` il token di tutte le task su ETH0. Es. MNGIP */
#define TOKEN_ETH_1_0		2		/* E` il token di tutte le task su ETH1_0 (inidrizzo principale). Es: Call Manager */
#define TOKEN_ETH_1_1		3		/* E` il token di tutte le task su interfaccia verso Ponte Remoto ETH_1_0. Es: ACM, FEV */

#define	CONTROL_MAC		TOKEN_PARTI_COMUNI
#define	DBA_MAC			TOKEN_PARTI_COMUNI
#define	DSPCHER_MAC		TOKEN_PARTI_COMUNI
#define	MNGXCVR_MAC		TOKEN_PARTI_COMUNI
#define	MNGRFC_MAC		TOKEN_PARTI_COMUNI
#define	MNGSWITCH_MAC		TOKEN_PARTI_COMUNI
#define	BITE_MAC		TOKEN_PARTI_COMUNI
#define	CALLMAN_MAC		TOKEN_ETH_1_0
#define	LOG_MAC		TOKEN_PARTI_COMUNI
#define	ACMMETER_MAC		TOKEN_ETH_1_1
#define	ACMACTUATOR_MAC		TOKEN_ETH_1_1
#define	FEVTASK_MAC		TOKEN_ETH_1_1

// LUCA MODIFY
#define DLCT_MAC		TOKEN_ETH_1_1

/*
 * Numero di namespace attivi
 * Constante che puo` essere usata anche come numero massimo di mac attivi
 */

#define MAX_NAME_SPACE 		3

/*
 * lista sap delle task
 * Attenzine i sap possono andare da 10 a 64 a passi di 2, vedi TKNBUSDEV_MINSAP e TKNBUSDEV_MAXSAP
 * nel driver selex_token_mini 
 */
#define CONTROL_SAP	10
#define DBA_SAP		12
#define SNMP_SAP	14
#define MNGIP_SAP	16
#define DSPCHER_SAP	18
#define MNGXCVR_SAP	20
#define MNGRFC_SAP	22
#define MNGSWITCH_SAP	24
#define FEVTASK_SAP	26
#define CALLMAN_SAP	28
#define ACMMETER_SAP	32
#define ACMACTUATOR_SAP	34
#define BITE_SAP	36
#define ROUTING_SAP	38
#define LOG_SAP		40
#define DEBUG_SAP	42

// LUCA MODIFY
#define DLCT_SAP	44

/*
 * info per identificare una task
 */

typedef struct
	{
	unsigned char mac;
	unsigned char sap;
	} IDTASK;

/*
 * Testata generica messaggio tra task
 */

typedef struct  msgHeader
	{
	int         code;           /* Codice messaggio */
	} MSG_HEADER;

#define	MSG_HEADER_LEN	(sizeof(struct  msgHeader))

/*
 * Lista tipi di messaggio (campo code nell'MSG_HEADER)
 */

/* i primi 4 sono in dbaMessage */

#define ACM_MODIFY_REQ			0x10		/* Richiesta di modifica da ACMTASK per modulazione, attenuazione e bitrate: ACM->dspcher */
#define ACM_MODIFY_RESP			0x11		/* Risposta a modifica ad ACMTASK per modulazione, attenuazione e bitrate: dspcher->ACM */
#define ACM_SET_FRAMES_SNR		0x12		/* Richiesta set numero di frames su cui fare calcolo SNR: ACM->dspcher */
#define ACM_ACK_FRAMES_SNR		0x13		/* Risposta set numero di frames su cui fare calcolo SNR: dspcher->ACM */
#define ACM_GET_MEASURES		0x14		/* Richiesta misure di MER ecc.: ACM->dspcher */
#define ACM_ANSW_MEASURES		0x15		/* Risposta misure di MER ecc.: ACM->dspcher */

#define XCVR_INIT_COMPLETED_MSG		0x20		/* messaggio inviato da XCVR_TASK di fine completamento init HW */
#define XCVR_INIT_SET_FREQ_MSG		0x21		/* messaggio da dispatcher a XCVR per init set freq */
#define XCVR_INIT_SET_FREQ_ANSW_MSG	0x22		/* messaggio a dispatcher operazione completata */
#define XCVR_START_FINE_FREQ_MSG	0x23		/* messaggio da dispatcher per inizio misuraziioni per tuning freq */
#define XCVR_END_FINE_FREQ_ANSW_MSG	0x24		/* messaggio a dispatcher operazione completata */
#define XCVR_SET_FREQ_MSG		0x25		/* messaggio da dispatcher per programmazione frequenza su NAVASSA */
#define XCVR_SET_LOOP_MSG		0x26		/* messaggio da dispatcher per setting AGPIO NAVASSA per LOOP speciiali o normale funzionamento */
#define XCVR_SET_LOOP_ANSW_MSG		0x27		/* messaggio da dispatcher operazione di setting frequenza */
#define XCVR_SET_FREQ_ANSW_MSG		0x28		/* messaggio a dispatcher operazione completata */
#define XCVR_SET_MODE_FREQ_MSG		0x29		/* messaggio da dispatcher per setting AGPIO NAVASSA per LOOP speciali o normale funzionamento + 
							   setting frequenza */
#define XCVR_SET_MODE_FREQ_ANSW_MSG	0x2A		/* messaggio da dispatcher per setting AGPIO NAVASSA per LOOP speciali o normale funzionamento + 
							   setting frequenza */
#define XCVR_ABORT_FINE_FREQ_MSG	0x2B		/* messaggio da dispatcher per abort settin frequenza */



#define RFC_INIT_COMPLETED_MSG		0x30	/* messaggio inviato da RFC_TASK di fine completamento init HW */
#define RFC_SET_ATT_REQ_MSG         0x31    /* messaggio inviato a RFC_TASK per impostare un numero di passi di attenuazione */ 
#define RFC_SET_ATT_ANSW_MSG        0x32    /* messaggio inviato da RFC_TASK per conferma esecuzione comando Set Att */
#define RFC_COARSE_TUNING_REQ_MSG   0x33    /* messaggio inviato a RFC_TASK per richesta esecuzione sintonia grossolana */
#define RFC_COARSE_TUNING_ANSW_MSG  0x34    /* messaggio inviato da RFC_TASK per conferma esecuzione sintonia grossolana */ 
#define RFC_FINE_TUNING_REQ_MSG     0x35    /* messaggio inviato a RFC_TASK per richesta esecuzione sintonia fine */
#define RFC_FINE_TUNING_ANSW_MSG    0x36    /* messaggio inviato da RFC_TASK per conferma esecuzione sintonia fine */
#define RFC_SET_MPF_REQ_MSG         0x37    /* messaggio inviato a RFC_TASK impostare posizione motori e frequenza associata */
#define RFC_SET_MPF_ANSW_MSG        0x38    /* messaggio inviato da RFC_TASK per conferma esecuzione comando Set Mpf */
#define RFC_SET_APC_REQ_MSG         0x39    /* messaggio inviato a RFC_TASK per incremento/decremento passi attenuazione */ 
#define RFC_SET_APC_ANSW_MSG        0x3A    /* messaggio inviato da RFC_TASK per conferma esecuzione comando Set Apc */


#define FEV_SET_FREQ_REQ_MSG		0x40		/* messaggio FEV->DSPCHER setting frequenza */ 
#define FEV_SET_FREQ_ANSW_MSG		0x41		/* messaggio DSPCHER->FEV end setting frequenza */
#ifdef BITE
#define DSPCHER_INIT_COMPL_MSG		0x50		/* messaggio da DSPCHER a tasks per fine setting iniziale: le tasks possono inviare i comandi di setting */
#else
#define DSPCHER_INIT_COMPL_MSG		0x50		/* messaggio da DSPCHER a tasks per fine setting iniziale: la BITE puo` iniziare i test */
#endif
#define DSPCHER_TUNING_IN_PROGRESS	0x51		/* messaggio da DSPCHER di inizio setting */
#define DSPCHER_TUNING_COMPLETED	0x52		/* messaggio da DSPCHER di inizio setting */
#define BITE_INIT_COMPL_MSG		0x70		/* messaggio da BITE a tasks per fine setting iniziale: le tasks possono inviare i comandi di setting */
#define BITE_TEST_REQ_MSG 0x71 /* messaggio da BITE a tasks per fine setting iniziale: le tasks possono inviare i comandi di setting */
#define BITE_TEST_RESP_MSG 0x72 /* messaggio da BITE a tasks per fine setting iniziale: le tasks possono inviare i comandi di setting */

#define PRIV_NETW_PARAM_MSG		0x60		/* messaggio mngIp->acmTask per info su modifica setting porta ETH verso ponte remoto */ 

#define LOG_MSG		0x80		/* messaggio FEV->DSPCHER setting frequenza */ 
//#define XCVR_MESSAGE			0x88		/* messaggio messaggio di risposta a lettura Navassa */
#define FRQ_EVNT_NOTIF			0x99		/* messaggio da dispatcher operazione su frequenza */

#define DEBUG_MSG			0x1000		/* messaggio di tipo debug */


#endif /* INCmessageHeaderh */


