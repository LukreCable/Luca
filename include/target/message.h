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
#ifndef INCmessageh
#define INCmessageh

#include <stdint.h>
#include <message_header.h>

/*********************************
 *
 * CODICI evento di Frequenza
 *
 *********************************/

#define START_TX_FREQ	1		/* Inizio procedura Frequenza TX */
#define START_RX_FREQ	2		/* Inizio procedura Frequenza RX */
#define END_TX_FREQ	3		/* Fine procedura Frequenza TX */
#define END_RX_FREQ	4		/* Fine procedura Frequenza RX */

/*********************************
 *
 * CODICI evento XCVR 
 *
 *********************************/

#define XCVR_READ	0		/* Lettura da Navassa */
#define XCVR_WRITE	1		/* Scittura per Navassa */

/*********************************
 *
 * CODICE evento di Power
 *
 *********************************/

#define SET_POW_COMPLETED	1		/* Setting della potenza completato */

/*********************************
 *
 * CODICE evento di Modulazione
 *
 *********************************/

#define SET_MOD_COMPLETED	1		/* Setting della modulazione completato */

/*******************************************
 *
 *  MESSAGGI di tipo FRQ_EVNT_NOTIF
 *
 ******************************************/

typedef struct
{
	MSG_HEADER hdr;
	int    freq_oper;
} FRQ_EVNT_RECORD;

/*******************************************
 *
 *  MESSAGGIO da DSPCHER 
 *
 ******************************************/

typedef struct
{
	MSG_HEADER hdr;
	uint32_t    alarms;
} DSPCHER_INIT_COMPL_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	uint32_t    alarms;
} DSPCHER_TUNING_COMPLETED_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
} DSPCHER_TUNING_IN_PROGRESS_MSG_RECORD;


/*******************************************
 *
 *  MESSAGGIO da BITE 
 *
 ******************************************/
/* Test type */
#define MOD_DEMOD_TEST 0x0005
#define XCVR_LOOP_DGT_TEST 0x0004
#define XCVR_LOOP_CH1_TEST 0x0003
#define XCVR_DPD_TEST 0x0002
#define RF_TX_TEST 0x0001
#define RF_RX_TEST 0x0000
/* definizione allarmi */
#define MOD_DEMOD_ALRM (1<<MOD_DEMOD_TEST)
#define XCVR_LOOP_DGT_ALRM (1<<XCVR_LOOP_DGT_TEST)
#define XCVR_LOOP_CH1_ALRM (1<<XCVR_LOOP_CH1_TEST)
#define XCVR_DPD_ALRM (1<<XCVR_DPD_TEST)
#define RF_TX_ALRM (1<<RF_TX_TEST)
#define RF_RX_ALRM (1<<RF_RX_TEST)
#define RF_ALL_ALRM (RF_TX_ALRM|RF_RX_ALRM)

typedef struct
{
	MSG_HEADER hdr;
	uint32_t    alarms;
} BITE_INIT_COMPL_MSG_RECORD;

/* TODO definizione test */
typedef struct
{
	MSG_HEADER hdr;
	uint16_t    test_req;
} BITE_TEST_REQ_MSG_RECORD;


/*******************************************
 *
 *  MESSAGGIO a BITE 
 *
 ******************************************/
/* TODO definizione test */
typedef struct
{
	MSG_HEADER hdr;
	uint16_t    test_req;
	uint16_t    retcode;
} BITE_TEST_RESP_MSG_RECORD;


/*******************************************
 *
 *  MESSAGGIO di tipo ACM_MODIFY
 *
 ******************************************/

#define ACM_MODIFY_MODUL_POS		0				/* Posizione bit richiesta cambio Modulazione */
#define ACM_MODIFY_MODUL_MASK		(1<<ACM_MODIFY_MODUL_POS)	/* Bitmask richiesta cambio Attenuazione */
#define ACM_MODIFY_TXSTATUS_POS		1				/* Posizione bit richiesta cambio stato trasmettitore */
#define ACM_MODIFY_TXSTATUS_MASK	(1<<ACM_MODIFY_TXSTATUS_POS)	/* Bitmask richiesta cambio stato trasmettitore */
#define ACM_MODIFY_ATT_POS		2				/* Posizione bit richiesta cambio Attenuazione */
#define ACM_MODIFY_ATT_MASK		(1<<ACM_MODIFY_ATT_POS)		/* Bitmask richiesta cambio Attenuazione */
#define ACM_MODIFY_IMPROVE_PWR_POS	3				/* Posizione bit potenza incrementata */
#define ACM_MODIFY_IMPROVE_PWR_MASK	(1<<ACM_MODIFY_IMPROVE_PWR_POS)	/* Bitmask bit potenza incrementata  */
#define ACM_MODIFY_BITRATE_POS		4				/* Posizione bit richiesta cambio Bitrate */
#define ACM_MODIFY_BITRATE_MASK		(1<<ACM_MODIFY_BITRATE_POS)	/* Bitmask richiesta cambio Bitrate */
#define ACM_MODIFY_ROLLOFF_POS		5				/* Posizione bit richiesta cambio Roll off */
#define ACM_MODIFY_ROLLOFF_MASK		(1<<ACM_MODIFY_ROLLOFF_POS)	/* Bitmask richiesta cambio Rolloff */
#define ACM_MODIFY_PFIRTX_POS		6				/* Posizione bit richiesta cambio filtri PFIR_TX */
#define ACM_MODIFY_PFIRTX_MASK		(1<<ACM_MODIFY_PFIRTX_POS)	/* Bitmask richiesta cambio PFIR_TX */
#define ACM_MODIFY_PFIRRX_POS		7				/* Posizione bit richiesta cambio filtri PFIR_TX */
#define ACM_MODIFY_PFIRRX_MASK		(1<<ACM_MODIFY_PFIRRX_POS)	/* Bitmask richiesta cambio PFIR_RX */
#define ACM_MODIFY_SYMBOLRATE_POS	8				/* Posizione bit richiesta cambio symbol rate */
#define ACM_MODIFY_SYMBOLRATE_MASK	(1<<ACM_MODIFY_SYMBOLRATE_POS)	/* Bitmask richiesta cambio symbol_rate */
#define ACM_MODIFY_COMPLETED_MASK 0					/* Operazioni completate */

#define TX_STATUS_OFF 0
#define TX_STATUS_ON 1

#define ROLL_OFF_035 0
#define ROLL_OFF_025 1
#define ROLL_OFF_020 2
#define ROLL_OFF_015 3
#define ROLL_OFF_010 4
#define ROLL_OFF_005 5

#define PROFILE_FIR_1 1
#define PROFILE_FIR_2 2
#define PROFILE_FIR_3 3
#define PROFILE_FIR_4 4
#define PROFILE_FIR_5 5
#define PROFILE_FIR_6 6
#define NO_FIR_7 7

#define SR_30_0_MHZ 0
#define SR_15_0_MHZ 1
#define SR_7_5_MHZ 2
#define SR_3_75_MHZ 3
#define SR_2_5_MHZ 4

typedef struct
{
	int    attenuation;
	int    modulation;
	int    txStatus;
	int    bitrate;
	int    rolloff;
	int    pfir_TX;
	int    pfir_RX;
	int    symbol_rate;
	uint16_t	data_changed_mask;
} ACM_MODIFY_REQ_OPERATIONS;

typedef struct
{
	MSG_HEADER hdr;
	ACM_MODIFY_REQ_OPERATIONS operations;
} ACM_MODIFY_REQ_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int    retcode;
	uint16_t	data_changed_mask; /* dati modificati */
	uint16_t	data_unchanged_mask; /* dati non modificati */
} ACM_MODIFY_RESP_RECORD;

#define SNR_ON_1_FRAME		0
#define SNR_ON_64_FRAMES	1
#define SNR_ON_1024_FRAMES	2
#define SNR_ON_8192_FRAMES	3

typedef struct
{
	MSG_HEADER hdr;
	uint32_t    value; /* impostazione numero di frames su cui calcolare il MER: vale sia per DEMOD che per DECOD */
} ACM_SET_FRAMES_SNR_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int	retcode;
} ACM_ACK_FRAMES_SNR_RECORD;

#define ACM_DEMOD_SNR_POS	0		/* Posizione bit SNR DEMOD */
#define ACM_DEMOD_SNR_MASK	(1<<ACM_DEMOD_SNR_POS)	/* Bitmask SNR DEMOD */
#define ACM_DECOD_SNR_POS	1		/* Posizione bit SNR DECOD */
#define ACM_DECOD_SNR_MASK	(1<<ACM_DECOD_SNR_POS)	/* Bitmask SNR DECOD */
#define ACM_DECOD_FRAMES_POS		2		/* Posizione bit DECOD ITERATIONS COUNTER */
#define ACM_DECOD_FRAMES_MASK	(1<<ACM_DECOD_FRAMES_POS)	/* Bitmask DECOD ITERATIONS COUNTER */
#define ACM_FULL_MASK	(ACM_DECOD_FRAMES_MASK | ACM_DECOD_SNR_MASK | ACM_DEMOD_SNR_MASK)	/* ALL MEASURES */
typedef struct
{
	MSG_HEADER hdr;
	uint16_t    measures_mask; /* misure richieste da acmMeter (o altre tasks ?) a DSPCHER */
} ACM_GET_MEASURES_RECORD;

typedef struct
{
	uint32_t    frames;
	uint32_t    frames_skip;
	uint32_t    iter_cnt;

} DECODER_FRAMES_MEAS;

#define ACM_MEASURES_OK		0
#define ACM_MEAS_DEMOD_ERR	(-1)
#define ACM_MEAS_DECOD_ERR	(-2)

#define DEMOD_STATUS_OK 0x2F

typedef struct
{
	MSG_HEADER hdr;
	int	retcode;
	uint16_t   measures_ok; /* misure completate tra quelle richieste */
	uint32_t	demod_status; /* lo stato del demodulatore determina se gli altri dati sono significativi */
	float   demod_snr;
	float   decod_snr;
	DECODER_FRAMES_MEAS    decod_frames;
} ACM_ANSW_MEASURES_RECORD;


/*******************************************
 *
 *  MESSAGGI di tipo MOD_EVNT_NOTIF
 *
 ******************************************/

typedef struct
{
	MSG_HEADER hdr; /* TODO verificare la possibilita' di detect della modulazione ricevuta */
} MOD_EVNT_RECORD;


/*******************************************
 *
 *  MESSAGGI per XCVR task
 *
 ******************************************/
#define FREQ_TYPE_TX	1
#define FREQ_TYPE_RX	2

typedef struct
{
	MSG_HEADER hdr;
	int	frequency;
	uint16_t freq_type;
} XCVR_INIT_SET_FREQ_MSG_RECORD; 

typedef struct
{
	MSG_HEADER hdr;
} XCVR_START_FINE_FREQ_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int	freq_tx;
	int	freq_rx;
} XCVR_ABORT_FINE_FREQ_MSG_RECORD;

/* messaggio di setting della frequenza operativa dopo processo di tuning */
typedef struct
{
	MSG_HEADER hdr;
	int	freq_tx;
	int	freq_rx;
} XCVR_SET_FREQ_MSG_RECORD;

typedef enum {NOLOOP=0, CH1_CH1_LOOP=1, CH2_CH2_LOOP=2, CH1_CH2_LOOP=3, NORM_DPD_ON=4, NORM_DPD_OFF=5, TX_TUNING=6,
		RX_TUNING=7, TXRX2A_DPD_TEST=8, TXRX1B_BITE_TEST=9, INIT_CALIBRATION=10, TRACKING_CALIBRATION=11} XCVR_LOOP_TYPE; /* TODO */

typedef enum {IQ_HR_ACM_CH1=0, IQ_HR_ACM_CH2=1, IQ_HR_ACM_CH1_2=2, TONE_1=3, TONE_2=4, NIBBLE=5, IQ_LEG_1=6, IQ_LEG_2=7 } XCVR_IQ_SOURCE_TYPE; /* TODO */

typedef struct
{
	MSG_HEADER hdr;
	XCVR_LOOP_TYPE loop_type;
} XCVR_SET_LOOP_MSG_RECORD;

#define CMD_FREQ_TX_POS	0	/* Posizione bit richiesta impostazione freq TX */
#define CMD_FREQ_TX_MASK	(1<<CMD_FREQ_TX_POS)	/* Bitmask richiesta impostazione freq TX */
#define CMD_FREQ_RX_POS	1	/* Posizione bit richiesta cambio Attenuazione */
#define CMD_FREQ_RX_MASK	(1<<CMD_FREQ_TX_POS)	/* Bitmask richiesta impostazione freq TX */
#define CMD_LOOPT_POS	2	/* Posizione bit richiesta impostazione freq TX */
#define CMD_LOOPT_MASK		(1<<CMD_LOOPT_POS)	/* Bitmask bit potenza incrementata  */
#define CMD_SOURCET_POS	3	/* Posizione bit sorgente IQ selwzionata */
#define CMD_SOURCET_MASK	(1<<CMD_SOURCET_POS)	/* Bitmask bit sorgente IQ selwzionata */
#define CMD_PFIR_TX_POS	4	/* Posizione bit sorgente IQ selwzionata */
#define CMD_PFIR_TX_MASK	(1<<CMD_PFIR_TX_POS)	/* Bitmask bit sorgente IQ selwzionata */
#define CMD_PFIR_RX_POS	5	/* Posizione bit sorgente IQ selwzionata */
#define CMD_PFIR_RX_MASK	(1<<CMD_PFIR_RX_POS)	/* Bitmask bit sorgente IQ selwzionata */
#define CMD_SYMBOL_RATE_POS	6	/* Posizione bit symbol rate */
#define CMD_SYMBOL_RATE_MASK	(1<<CMD_SYMBOL_RATE_POS)	/* Bitmask symbol rate */
#define CMD_ATT_TX_POS	7	/* Posizione bit sorgente IQ selwzionata */

#define CMD_ATT_TX_MASK	(1<<CMD_ATT_TX_POS)	/* Bitmask bit sorgente IQ selwzionata */
#define CMD_GET_RSSI1_POS	7	/* Posizione bit get rssi1 */
#define CMD_GET_RSSI1_MASK	(1<<CMD_GET_RSSI1_POS)	/* Bitmask bit sorgente IQ selwzionata */
#define CMD_GET_RSSI2_POS	7	/* Posizione bit get rssi2 */
#define CMD_GET_RSSI2_MASK	(1<<CMD_GET_RSSI1_POS)	/* Bitmask bit sorgente IQ selwzionata */
typedef struct
{
	MSG_HEADER hdr;
	uint32_t	cmd_mask;
	int	freq_tx;
	int	freq_rx;
	uint32_t	att_tx;
	uint32_t	pfir_tx;
	uint32_t	pfir_rx;
	uint32_t	symbol_rate;
	XCVR_LOOP_TYPE loop_type;
	XCVR_IQ_SOURCE_TYPE source;
} XCVR_SET_MODE_FREQ_MSG_RECORD;

/*******************************************
 *
 *  MESSAGGI da XCVR task
 *
 ******************************************/
#define ERR_GPIO_INIT ((int) -1) 
#define ERR_GPIO_READ ((int) -2) 
#define ERR_GPIO_WRITE ((int) -3) 
#define ERR_PIO2_INIT ((int) -4) 
#define ERR_PIO2_WRITE ((int) -5) 
typedef struct
{
	MSG_HEADER hdr;
	int	alarms; /* TODO definizione allarmi */
} XCVR_INIT_COMPLETED_MSG_RECORD;


typedef struct
{
	MSG_HEADER hdr;
	int		err_xcvr;
	uint32_t    data_xcvr;
	uint16_t	reg_xcvr;
	uint16_t	operation;
} XCVR_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int		retcode;
	uint16_t	operation;
} XCVR_INIT_SET_FREQ_ANSW_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int		retcode;
} XCVR_SET_FREQ_ANSW_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int		retcode;
	uint16_t	operation;
} XCVR_END_FINE_FREQ_ANSW_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int		retcode;
	uint16_t	operation;
} XCVR_SET_LOOP_ANSW_MSG_RECORD;

typedef struct
{
	MSG_HEADER hdr;
	int		retcode;
	uint32_t	cmd_fail_mask;
	uint32_t	rssi_ch1;
	uint32_t	rssi_ch2;
} XCVR_SET_MODE_FREQ_ANSW_MSG_RECORD;

/*******************************************
 *
 *  MESSAGGI da FEV Task
 *
 ******************************************/

#define FREQ_TX_POS		0			/* Posizione bit richiesta cambio frequenza TX */
#define FREQ_TX_POS_MASK	(1<<FREQ_TX_POS)	/* Bitmask richiesta cambio frequenza TX */
#define FREQ_RX_POS		1			/* Posizione bit richiesta cambio frequenza TX */
#define FREQ_RX_POS_MASK	(1<<FREQ_RX_POS)	/* Bitmask richiesta cambio frequenza TX */
#define FREQ_TXRX_POS_MASK	(FREQ_RX_POS_MASK|FREQ_TX_POS_MASK)	/* Bitmask richiesta cambio frequenza TX e RX */

typedef struct
{
	MSG_HEADER hdr;
	uint16_t	freq_changed_mask;
	uint32_t	txFrequency;
	uint32_t	rxFrequency;
	uint16_t	channel_tx;
	uint16_t	channel_rx;
} FEV_SET_FREQ_MSG_RECORD;

#define SET_FREQ_OK 0
#define RFC_ERR_SET_ATT 1
#define RFC_ERR_SET_COARSE_TX 2
#define RFC_ERR_SET_COARSE_RX 3 
#define XCVR_ERR_INIT_SET_FREQ_TX 4 
#define XCVR_ERR_INIT_SET_FREQ_RX 5 
#define RFC_ERR_SET_FINE_TX 6
#define RFC_ERR_SET_FINE_RX 7 
#define XCVR_ERR_SET_FINE_FREQ_TX 8 
#define XCVR_ERR_SET_FINE_FREQ_RX 9 
#define XCVR_RFC_ERR_INIT_SET_FREQ_RX 10 
#define XCVR_RFC_ERR_INIT_SET_FREQ_TX 11 
/*******************************************
 *
 *  MESSAGGI di risposta a FEV Task
 *
 ******************************************/

typedef struct
{
	MSG_HEADER hdr;
	int retcode;
} FEV_SET_FREQ_ANSW_MSG_RECORD;

/*******************************************
 *
 *  MESSAGGI per RFC Task
 *
 ******************************************/
#define RX_MOTOR	        0
#define TX_MOTOR            1

#define TX_STATUS_OFF       0
#define TX_STATUS_ON        1

#define SET_STATUS          1
#define SET_ATTENUATION     2
#define SET_BOTH            3

#define FROM_ZERO           0
#define FROM_CURRENT_POS    1

/* Set Attenuation Request (absolute step value) - 1 step = 0.25 dB */
typedef struct
{
	MSG_HEADER hdr;

    unsigned char txStatus;     //  [0=OFF / 1=ON]
    unsigned char attValue;     //  [0,...,127]
    unsigned char setMask;      //  [1=txStatus / 2=attValue / 3=both]

} RFC_SET_ATT_REQ_MSG_RECORD;

/* Coarse Tuning Request */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char motor;        //  [0=RX / 1=TX]
    unsigned char start;        //  [0=Zero position / 1=Current position]
    uint16_t chId;        //  [0,...,10800] <- MH513 / [0,...,4800] <- MH544

} RFC_COARSE_TUNING_REQ_MSG_RECORD;

/* Fine Tuning Request */
typedef struct
{
	MSG_HEADER hdr;

    unsigned char motor;        //  [0=RX / 1=TX]
    uint16_t chId;        //  [0,...,10800] <- MH513 / [0,...,4800] <- MH544

} RFC_FINE_TUNING_REQ_MSG_RECORD;

/* Set Motor Position & Frequency Request */
typedef struct
{
	MSG_HEADER hdr;

    uint16_t stepPosTx;   //  [500,...,28000] <- MH513 / [1600,...,23000] <- MH544
    uint16_t chIdTx;      //    [0,...,10800] <- MH513 /     [0,...,4800] <- MH544
    uint16_t stepPosRx;   //  [500,...,28000] <- MH513 / [1600,...,23000] <- MH544
    uint16_t chIdRx;      //    [0,...,10800] <- MH513 /     [0,...,4800] <- MH544

} RFC_SET_MPF_REQ_MSG_RECORD;


/* Set Power Control Attenuation Request (+/- steps) - 1  step = 0.25 dB */
typedef struct
{
	MSG_HEADER hdr;
    
    signed short attSteps;     //  [-127,...,0,...,127]

} RFC_SET_APC_REQ_MSG_RECORD;


/*******************************************
 *
 *  MESSAGGI da RFC Task
 *
 ******************************************/
 
#define RETCODE_FAILURE         0 
#define RETCODE_SUCCESS         1 
#define RETCODE_TIMEOUT         2 
 
#define RFC_UNKNOWN          0x00
#define RFC_MH513            0x13
#define RFC_MH544            0x44

#define RFC_STATUS_ALARM        0
#define RFC_STATUS_OPERATIVE    1


/* Get Identification Answer */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED
    unsigned char systemType;       // 0x13=MH513 / 0x44=MH544        -> valido solo se ifStatus == SUCCESS
    unsigned char rfcStatus;        // 0=BLOCKING ALARM / 1=OPERATIVE -> valido solo se ifStatus == SUCCESS

} RFC_INIT_COMPLETED_MSG_RECORD;

/* Set Attenuation Answer (absolute step value) */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED

} RFC_SET_ATT_ANSW_MSG_RECORD;

/* Coarse Tuning Answer */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED

} RFC_COARSE_TUNING_ANSW_MSG_RECORD;

/* Fine Tuning Answer */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED
    uint16_t stepPos;         // [500,...,28000] <- MH513 / [1600,...,23000] <- MH544
                                    // -> valido solo se retCode == SUCCESS
} RFC_FINE_TUNING_ANSW_MSG_RECORD;

/* Set Motor Position & Frequency Answer */
typedef struct
{
	MSG_HEADER hdr;

    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED

} RFC_SET_MPF_ANSW_MSG_RECORD;

/* Set Power Control Attenuation Answer (+/- steps) */
typedef struct
{
	MSG_HEADER hdr;
    
    unsigned char retCode;          // 0=FAILURE / 1=SUCCESS / 2=TIMEOUT EXPIRED
    unsigned char newAttStepValue;  // [0,...,127] -> valido solo se retCode == SUCCESS

} RFC_SET_APC_ANSW_MSG_RECORD;


/*******************************************
 *
 *  PRIV_NETW_PARAM_MSG_RECORD
 * 
 ******************************************/
typedef struct
{
	MSG_HEADER	hdr;
	char   staticPrivateIpAddress[ 16 ];
	char   privateSubnetMask[ 16 ];
	char   partnerPrivateIpAddress[ 16 ];
} PRIV_NETW_PARAM_MSG_RECORD;

/*******************************************
 *
 *  RETCODE
 *
 ******************************************/
#define RET_OK 0x00000000
#define RET_DSPCHER_BUSY 0x80000001
#define RET_DSPCHER_SET_ATT 0x80000002


#define ERR_TST_ALREADY_IN_PROGRES 0x80000001

/*******************************************
 *
 *  LOG_MSG_RECORD
 * 
 ******************************************/

#define LOG_FILENAME_MAX_LEN 	128	// Lunghezza massima nome file di log con path (compreso carattere terminatore)

#define LOG_STRTIME_MAX_LEN 	 28	// Lunghezza massima stringa data/ora (compreso carattere terminatore)

#define LOG_STR_CLASS_MAX_LEN 	 10	// Lunghezza massima stringa associata al campo logClass in LOG_MSG_RECORD
#define LOG_STR_TYPE_MAX_LEN 	 10	// Lunghezza massima stringa associata al campo logType in LOG_MSG_RECORD
#define LOG_ID_MAX_VALUE        999	// Valore massimo logId (unsigned short) in LOG_MSG_RECORD
#define LOG_STR_ID_MAX_LEN 	  3	// Lunghezza massima stringa associata al campo logId in LOG_MSG_RECORD
#define LOG_STR_INFO_MAX_LEN 	128	// Lunghezza massima stringa di commento associata al campo logInfo in LOG_MSG_RECORD
                                        // Lunghezza massima stringa LogEntry (ogni riga del file di log) - [188 = 1+28+3+3+1+10+1+10+1+128+2] 
#define LOG_STR_ENTRY_MAX_LEN     1+LOG_STRTIME_MAX_LEN+3+LOG_STR_ID_MAX_LEN+1+LOG_STR_CLASS_MAX_LEN+1+LOG_STR_TYPE_MAX_LEN+1+LOG_STR_INFO_MAX_LEN+2

typedef enum
{
	LC_ALARM = 0,	
	LC_TRACE,	
	LC_DEBUG,
	
	LC_MAX
	
} LOG_CLASS_T;

typedef enum
{
	/* CLASS ALARM */
	LT_WARNING = 0,		
	LT_MINOR,		
	LT_MAJOR,		
	LT_CRITICAL,
	
	/* CLASS TRACE */
	LT_TRACE_LEVEL_1,	
	LT_TRACE_LEVEL_2,
	LT_TRACE_LEVEL_3,
	
	/* CLASS DEBUG */
	LT_DEBUG_TYPE_1,	
	LT_DEBUG_TYPE_2,
	LT_DEBUG_TYPE_3,
	
	LT_MAX
	
} LOG_TYPE_T;

typedef unsigned short 	LOG_ID_T;

typedef char		LOG_INFO_T;

typedef struct
{
	MSG_HEADER hdr;
	LOG_ID_T	logId;
	LOG_CLASS_T	logClass;
	LOG_TYPE_T	logType;
	LOG_INFO_T	logInfo[LOG_STR_INFO_MAX_LEN];
	
} LOG_MSG_RECORD;

#endif /* INCmessageh */


