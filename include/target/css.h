#ifndef __css_h__
#define __css_h__
/*
 * CSS.H
 * 
 * Project: CD111/CD115/CD119
 *
 * Library: 
 *
 * Version: 5.0
 *
 * Written by: MIG LAN 
 *
 * Description:  This module defines the interface data types for the CSS and 
 *		 the application tasks.
 *
 * Latest Revision Date: 
 * 
 * 
 * Major changes (add new changes to the top)
 *
 * Date		Author		Brief Description		Id
 * ---------------------------------------------------------------
 * --/--/96	Sucato		Format & Optimize
 * 14/09/90	MIG LAN 
 *
 */


/* HW IS */

#define HW_IS_TOKEN_MOTOROLA	0	/* Token Motorola */
#define HW_IS_TOKEN_SELEX	1	/* Token Selex */

/* SYSTEM FLAGS */

#define	CSS_MSG_FLG	1		/* CSS has a message */
#define	CSS_TX_OK	2		/* CSS transmission is ok */
#define	CSS_TX_FAIL	3		/* CSS transmission failure */

/* INTERNAL MESSAGES */

#define CSS_EVENT_CODE		10
#define CSS_FAULT_REPORT	17

#ifndef __define_for_css_h__
#define __define_for_css_h__
/* Basic type definitions                                                     */
typedef unsigned char CSS_BYTE;        /* an octet                                */
typedef unsigned short CSS_WORD;       /* two bytes                               */
typedef unsigned long CSS_LONG;        /* four bytes                              */
#endif


/* CSS commands                                                               */
#define CSS_CONFIGURATION      0x91
#define CSS_CONF_UPDATE        0x92
#define CSS_GET_FAULT          0xC5
#define CSS_GET_SUCCESSOR      0xC6
#define CSS_ENABLE             0xA1
#define CSS_DISABLE            0xA2
#define CSS_STATISTIC          0xB1
#define CSS_TEST               0xC1
#define CSS_ACTIVATE_CLAIM     0xD1
#define CSS_DEACTIVATE_CLAIM   0xD2
#define CSS_ACTIVATE_MONITOR   0xD3
#define CSS_DEACTIVATE_MONITOR 0xD4
#define CSS_DEACTIVATE_ALL     0xD5
#define CSS_DATA_REQUEST       0x11
#define CSS_DATA_INDICATION    0x12
#define CSS_DATA_TRAP          0x13
#define CSS_DATA_TRAPACK       0x14
#define CSS_ACTIVATE           0x51
#define CSS_DEACTIVATE         0x52
#define CSS_ACTIVATE_CLUSTER   0x53
#define CSS_DEACTIVATE_CLUSTER 0x54

#define CSS_TRP_NUM 4              /* CSS trap number                         */

/* Types for the four types of notification events                            */
#define CSS_TYPE1        0x01      /* notification of end service with blk ptr*/
#define CSS_TYPE2        0x02      /*      "       "   "     "    with user id*/
#define CSS_TYPE3        0x03      /*      "       "  reception message       */
#define CSS_TYPE4        0x04      /*      "       "      "        "    plus  */
                                   /* the message                             */

/* Message types for the three types of messages                              */
#define CSS_MSGTYPE1     0x01      /* message to a normal application task    */
#define CSS_MSGTYPE2     0x02      /* individual msg to a cluster  "    "     */
#define CSS_MSGTYPE3     0x03      /* grp or b'cast msg to a "     "    "     */

/*********                   WARNING                                 **********/
/*  CSS_MAX_DATA_LENGTH must be an even number                                */

#define CSS_MAX_DATA_LENGTH 180    /* maximum length of the data in LLC PDU 
				      (max 246 bytes: vedi "get_msg" )   */
/*#define CSS_MAX_DATA_LENGTH 128  "old value" */  

#define CSS_MAX_MSG_LENGTH 250     /* max. message length                     */
#define MAKE_LONG(A,B,C,D) (A<<24 | B<<16 | C<<8 | D) 
#define CSS_CMD_BLK_SIZE 26        /* length of the CSS command block         */

/* Type of MAC addressing for Data Request command                            */
#define CSS_INDIVID 0              /* individual address                      */
#define CSS_INT_GRP 1              /* internal group                          */
#define CSS_INT_BRD 5              /* internal broadcast                      */

/* Sizes of statistics classes in terms of BYTES                              */
#define CSS_STAT1_SIZE 24
#define CSS_STAT2_SIZE 40
#define CSS_STAT3_SIZE 40
#define CSS_STAT4_SIZE  8
#define CSS_STAT5_SIZE 50
#define CSS_STAT6_SIZE 30
#define CSS_STAT7_SIZE  8
#define CSS_STAT8_SIZE 32

/* Configuration parameter block                                              */
typedef struct
{
   CSS_WORD this_station_addr;
   CSS_WORD ind_addr_mask_w0;
   CSS_WORD ind_addr_mask_w1;
   CSS_WORD ind_addr_mask_w2;
   CSS_WORD grp_addr_mask_w0;
   CSS_WORD grp_addr_mask_w1;
   CSS_WORD grp_addr_mask_w2;
   CSS_BYTE clk_src;
   CSS_BYTE percentage;	
   CSS_LONG def_time_for_tx;
   CSS_LONG def_time_for_rx;
   CSS_WORD tgt_rot_time4;
   CSS_WORD tgt_rot_time2;
   CSS_WORD tgt_rot_time0;
   CSS_WORD tgt_rot_rng_main;
   CSS_WORD ring_main_init_val;
   CSS_WORD hi_pri_tok_hld_tim;
   CSS_WORD max_int_slt_val;
   CSS_BYTE non_rwr_max_rty;
   CSS_BYTE rwr_max_rty;
   CSS_WORD len_txq; 
   CSS_WORD len_rxq;
   CSS_WORD slot_time;
   CSS_WORD ptp;
   CSS_BYTE evnt_q_rty;
   CSS_BYTE len_fault_q;
   CSS_LONG def_time_for_evnt_tx;
   CSS_WORD unack_flow_ctrl_val;
   CSS_WORD ack_flow_ctrl_val;
}
CSS_PAR_BLK;

#ifndef _STAT_BLK

/* Statistics structure                                                       */
typedef struct
{
   CSS_WORD tokens_passed;               /* class 1                               */
   CSS_WORD tokens_heard;
   CSS_WORD passes_no_successor;
   CSS_WORD who_follows;
   CSS_WORD token_pass_failed;
   CSS_WORD frames_too_long;
   CSS_WORD fdbd_errs;
   CSS_WORD overruns;
   CSS_WORD non_silence;
   CSS_WORD fcs_errs;
   CSS_WORD ebit_errs;
   CSS_WORD frame_frags;
  
   CSS_LONG pri6_frames_tx;              /* class 2                               */
   CSS_LONG pri6_frames_rx;
   CSS_LONG pri4_frames_tx;
   CSS_LONG pri4_frames_rx;
   CSS_LONG pri2_frames_tx;
   CSS_LONG pri2_frames_rx;
   CSS_LONG pri0_frames_tx;
   CSS_LONG pri0_frames_rx;
   CSS_LONG total_frames_tx;
   CSS_LONG total_frames_rx;
      
   CSS_LONG pri6_bytes_tx;               /* class 3                               */
   CSS_LONG pri6_bytes_rx;
   CSS_LONG pri4_bytes_tx;
   CSS_LONG pri4_bytes_rx;
   CSS_LONG pri2_bytes_tx;
   CSS_LONG pri2_bytes_rx;
   CSS_LONG pri0_bytes_tx;
   CSS_LONG pri0_bytes_rx;
   CSS_LONG total_bytes_tx;
   CSS_LONG total_bytes_rx;

   CSS_LONG frames_expired;              /* class 4                               */
   CSS_LONG bytes_expired;

   CSS_LONG ack_frames_suc_tx;           /* class 5                               */
   CSS_LONG ack_frames_unsuc_tx;
   CSS_LONG ack_bytes_suc_tx;            
   CSS_LONG ack_bytes_unsuc_tx;
   CSS_BYTE ack_last_code_error;
   CSS_BYTE spare1;	                     /* Usato per tipo di token */
   CSS_LONG ack_underrun;
   CSS_LONG ack_frame_too_long;
   CSS_LONG ack_no_response;
   CSS_LONG ack_inactive_sap;
   CSS_LONG ack_unav_resource;
   CSS_LONG ack_fifo_overrun;
   CSS_LONG ack_error;
   CSS_LONG ack_tx_failed;

   CSS_LONG unack_frames_suc_tx;         /* class 6                               */
   CSS_LONG unack_frames_unsuc_tx;
   CSS_LONG unack_bytes_suc_tx;          
   CSS_LONG unack_bytes_unsuc_tx;
   CSS_BYTE unack_last_code_error;
   CSS_BYTE spare2;
   CSS_LONG unack_underrun;
   CSS_LONG unack_frame_too_long;
   CSS_LONG unack_tx_failed;

   CSS_LONG collected_unclaimed;         /* class 7                               */
   CSS_LONG uncollected_unclaimed;    

   CSS_LONG total_tx_fds;                /* class 8                               */
   CSS_LONG total_tx_bds;
   CSS_LONG used_tx_fds;
   CSS_LONG used_tx_bds;
   CSS_LONG total_rx_fds;
   CSS_LONG total_rx_bds;
   CSS_LONG used_rx_fds;
   CSS_LONG used_rx_bds;
}
CSS_STAT_BLK;

#define _STAT_BLK	0
#endif

/* command dependant stuctures                                                */
typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE flg_num;
   CSS_BYTE succ_flg_num;
   CSS_WORD reserved_1;
   CSS_LONG timeout;
   CSS_WORD reserved_2;
   CSS_PAR_BLK *par_blkptr;   
   CSS_LONG asr_addr;
   CSS_LONG reserved_3;
}
CSS_CONFIG;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE rack_addr;             /* 4msbs for next rack and 4lsbs for this rack */
                               /* addresses                                   */
   CSS_BYTE clksource;             /* only the 4lsbs                              */
   CSS_WORD reserved_1;
   CSS_LONG timeout;
   CSS_WORD addrmask_w0;
   CSS_WORD addrmask_w1;
   CSS_WORD addrmask_w2;
   CSS_LONG asr_addr;
   CSS_LONG reserved_2;
}
CSS_UPDATE; 

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_WORD reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_BYTE *faultstoreptr;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_GETFAULT;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_WORD reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_BYTE *addrstoreptr;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_GETSUCCESSOR;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_LONG reserved_1;
   CSS_LONG timeout;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_ENABL;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_LONG reserved_1;
   CSS_LONG timeout;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_DISABL;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_LONG reserved_1;
   CSS_LONG timeout;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_TST;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE length;
   CSS_LONG reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG asr_rx_addr;
   CSS_LONG asr_addr;
   CSS_WORD reserved_3;
   CSS_BYTE reserved_4;
   CSS_BYTE flag_no;
}
CSS_ACTIV;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_LONG reserved_5;
}
CSS_DEACTIV;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_WORD reserved_5;
   CSS_BYTE reserved_6;
   CSS_BYTE flag_no;
}
CSS_ACTIV_CLAIM;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_LONG reserved_5;
}
CSS_DEACTIV_CLAIM;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_WORD reserved_5;
   CSS_BYTE reserved_6;
   CSS_BYTE flag_no;
}
CSS_ACTIV_CLUSTER;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_LONG reserved_5;
}
CSS_DEACTIV_CLUSTER;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_WORD reserved_5;
   CSS_BYTE reserved_6;
   CSS_BYTE flag_no;
}
CSS_ACTIV_MONITOR;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_LONG reserved_5;
}
CSS_DEACTIV_MONITOR;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_WORD reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG reserved_3;
   CSS_LONG reserved_4;
   CSS_LONG asr_addr;
   CSS_LONG reserved_5;
}
CSS_DEACTIV_ALL;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE sap;
   CSS_BYTE Class;
   CSS_LONG reserved_1;
   CSS_LONG reserved_2;
   CSS_LONG stat_data;
   CSS_LONG asr_addr;
   CSS_LONG reserved_3;
}
CSS_STATISTICS;

typedef struct 
{ 
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE ssap;
   CSS_BYTE dsap;
   CSS_WORD cmdblk_w6;
   CSS_WORD cmdblk_w8;
   CSS_WORD cmdblk_w10;
   CSS_WORD length;
   CSS_BYTE *dataptr;
   CSS_LONG asr_addr;
   CSS_WORD cmdblk_w22;
   CSS_WORD cmdblk_w24;
}
CSS_DATAREQ; 

typedef struct 
{ 
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE ssap;
   CSS_BYTE dsap;
   CSS_WORD cmdblk_w6;
   CSS_WORD cmdblk_w8;
   CSS_WORD cmdblk_w10;
   CSS_WORD length;
   CSS_BYTE *dataptr;
   CSS_LONG asr_addr;
   CSS_WORD cmdblk_w22;
   CSS_WORD cmdblk_w24;
/* Parte aggiunta per trap */
   CSS_WORD length_rx;	/* per la risposta alla trap */
   CSS_BYTE *dataptr_rx;	/* per la risposta alla ttap */
   CSS_WORD seq_num_trap_rx; 
}
CSS_DATATRAP; 


typedef struct
{
   CSS_BYTE msgtype;
   CSS_BYTE ssap;
   CSS_BYTE dsap;
   CSS_BYTE fc;

   CSS_WORD smac;
   CSS_WORD dmac_w0;

#ifdef MAC48BITS
   CSS_WORD dmac_w1;
   CSS_WORD dmac_w2;
#endif
}
CSS_MSG_OVERHEADS;

typedef struct
{
   CSS_MSG_OVERHEADS msg_extra;
   
   /* actual data store area within the message                               */
   CSS_BYTE dataarr[ CSS_MAX_MSG_LENGTH - sizeof( CSS_MSG_OVERHEADS ) ]; 
} 
CSS_MSG;

typedef struct
{
   CSS_BYTE command;
   CSS_BYTE status;
   CSS_WORD options;
   CSS_BYTE ssap;
   CSS_BYTE reserved_1;
   CSS_WORD trap_id;	/* ex reserver_2 */
   CSS_WORD length;
   CSS_LONG reserved_3;
   CSS_BYTE *msgptr;
   CSS_LONG asr_addr;
   CSS_LONG reserved_4;
}
CSS_DATAIND;


/* Outgoing event buffer definitions                                          */
typedef struct
{
   CSS_BYTE length;
   CSS_BYTE code;
   CSS_BYTE type;
   CSS_BYTE status;
   CSS_LONG eventmsg;            /* notification of end service event             */
                             /*      "       "  reception message             */
}
CSS_OUTBUF_SHORT;

typedef struct
{
   CSS_BYTE length;
   CSS_BYTE code;
   CSS_BYTE type;
   CSS_BYTE reserved;
   CSS_MSG eventmsg;         /* notification of end service event plus the    */
                             /* message                                       */
}
CSS_OUTBUF_LONG;

/* Outgoing fault report buffer definition                                    */
typedef struct
{
    CSS_BYTE length;
    CSS_BYTE code;
    CSS_BYTE fault_no;

    CSS_BYTE command;                /* only for fault report classes 1 and 6     */
    CSS_LONG calling_taskid_lo;      /* only for fault report classes 1 and 6     */
    CSS_LONG calling_taskid_hi;      /* only for fault report classes 1 and 6     */

    union
    {
       struct
       {
          CSS_LONG fault_data_lo;    /* only for fault report classes 1           */
          CSS_LONG fault_data_hi;    /* only for fault report classes 1           */
       }
       fault_class1;
        
       struct
       {
          CSS_BYTE directive_no;     /* only for fault report classes 6           */
          CSS_WORD os_error_no;      /* only for fault report classes 6           */
       }
       fault_class6;
    }
    fault_class;
}
CSS_FAULT_REPORT_BUF;



#endif /* __css_h__ */
