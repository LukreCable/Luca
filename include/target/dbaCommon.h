/*
 * (C) Copyright 2003-2016 Leonardo S.p.a.. All Rights Reserved.
 * Disclosure, reproduction or whatoever use of this program
 * (with or without modifications) without the prior written
 * authorisation of Leonardo S.p.a. is forbidden.
 * Violation shall be prosecuted.
 */

 /**************************************************************************
 *                                                                         *
 *    FILENAME:    dbaCommon.h                                             *
 *                                                                         *
 *    PROJECT:     MH5xx                                                   *
 *                                                                         *
 *    VERSION:     2.5.0                                                   *
 *                                                                         *
 *    Written by:  Giulio Ferrando                                         *
 *                                                                         *
 *    DESCRIPTION:                                                         *
 *                                                                         *
 **************************************************************************/

#ifndef _DBA_COMMON_H_
#define _DBA_COMMON_H_

#include "dbaMessage.h"
 /**************************************************************************
 *                                                                         *
 *                      COSTANTS AND MACROS                                *
 *                                                                         *
 **************************************************************************/

#define DBA_LOAD_TO_DO      0
#define DBA_LOAD_STARTED    1
#define DBA_LOAD_ERROR      2
#define DBA_LOAD_DONE       3

#define DBA_APPLY_TO_DO     0
#define DBA_APPLY_STARTED   1
#define DBA_APPLY_ERROR     2
#define DBA_APPLY_DONE      3

/*-------------------------------*/

#define DBA_MHZ_225         (225.0)
#define DBA_MHZ_400         (400.0)
#define DBA_MHZ_610         (610.0)
#define DBA_MHZ_960         (960.0)
#define DBA_MHZ_1350        (1350.0)
#define DBA_MHZ_1850        (1850.0)
#ifndef Legacy
#define DBA_MHZ_2690        (2700.0)
#endif
#define DBA_MHZ_2700        (2700.0)
#define DBA_MHZ_4400        (4400.0)
#define DBA_MHZ_5000        (5000.0)

/* Romani */
#define DBA_BAND_III_PLUS_MIN_FREQ DBA_MHZ_1350
#define DBA_BAND_III_PLUS_MAX_FREQ DBA_MHZ_2690
#define DBA_BAND_IV_MIN_FREQ DBA_MHZ_4400
#define DBA_BAND_IV_MAX_FREQ DBA_MHZ_5000
/* Romani */

#define DBA_DEFAULT_KHZ_CHANNEL_STEP    125

#define DBA_BAND_I_PLUS_MIN_CHAN_SEPARATION 160
#define DBA_BAND_I_PLUS_MAX_CHAN_SEPARATION 1400
#define DBA_BAND_I_PLUS_DEF_CHAN_SEPARATION DBA_BAND_I_PLUS_MIN_CHAN_SEPARATION

#ifdef Legacy
#define DBA_BAND_III_PLUS_MIN_CHAN_SEPARATION 320
#else
#define DBA_BAND_III_PLUS_MIN_CHAN_SEPARATION 480
#endif
#define DBA_BAND_III_PLUS_MAX_CHAN_SEPARATION 5000
#define DBA_BAND_III_PLUS_DEF_CHAN_SEPARATION DBA_BAND_III_PLUS_MIN_CHAN_SEPARATION

#ifdef Legacy
#define DBA_BAND_IV_MIN_CHAN_SEPARATION 480
#else
#define DBA_BAND_IV_MIN_CHAN_SEPARATION 800
#endif
#define DBA_BAND_IV_MAX_CHAN_SEPARATION 2500
#define DBA_BAND_IV_DEF_CHAN_SEPARATION DBA_BAND_IV_MIN_CHAN_SEPARATION

#define DBA_MIN_CHAN_SEPARATION_BR_34M 800
#define DBA_MAX_CHAN_SEPARATION_BR_34M 2500
#define DBA_DEF_CHAN_SEPARATION_BR_34M DBA_MIN_CHAN_SEPARATION_BR_34M

#define DBA_START_CHANNEL               0

#define DBA_MIN_CHANNELS                1

#define DBA_BAND_I_END_CHANNEL          1400
#define DBA_BAND_I_MAX_CHANNELS         1401

#define DBA_BAND_II_END_CHANNEL         2800
#define DBA_BAND_II_MAX_CHANNELS        2801

#define DBA_BAND_III_END_CHANNEL        4000
#define DBA_BAND_III_MAX_CHANNELS       4001

#define DBA_BAND_III_PLUS_END_CHANNEL   10800
#define DBA_BAND_III_PLUS_MAX_CHANNELS  10801

#define DBA_BAND_IV_END_CHANNEL         4800
#define DBA_BAND_IV_MAX_CHANNELS        4801

#define DBA_MIN_ATTENUATION             0    /* 0 dB */
#define DBA_MAX_ATTENUATION             25   /* 25 step (dB) */
#define DBA_DEFAULT_ATTENUATION         6    /* 6 dB */
#define DBA_DEFAULT_TUNING_ATTENUATION  8    /* 8 dB */

#define DBA_MIN_TX_POW                  0   /* 0 dBm */
#define DBA_MAX_TX_POW                  36  /* 36 dBm */

#define DBA_TRAFFIC_TYPE_1X             1
#define DBA_TRAFFIC_TYPE_2X             2
#define DBA_TRAFFIC_TYPE_3X             3    /* Non esiste */
#define DBA_TRAFFIC_TYPE_4X             4

#define DBA_AUTOBAUD                    'A'
#define DBA_INTERNAL_AUTOBAUD           '0'

#define DBA_TRAFFIC_OPERATION           1
#define DBA_TRIB_OPERATION              2

#define DBA_MAX_TRIB_NUM                4

#define DBA_PRIV_KEY_LEN                (30 + 1)    /* 30 + '\0' */

#define DBA_AES_KEY_LEN                 (64 + 1)    /* 64 + '\0' */

#define DBA_EOW_TERMID_MIN              0
#define DBA_EOW_TERMID_MAX              99

#define DBA_MAX_SUPPLY_CHANNELS         10
#define DBA_MIN_SUPPLY_CHANNELS_ID      0
#define DBA_MAX_SUPPLY_CHANNELS_ID      9

#define DBA_MIN_BRANCHING_RX_DB_LOSS    (0.0)
#define DBA_MAX_BRANCHING_RX_DB_LOSS    (9.9)

#define DBA_MIN_BRANCHING_TX_DB_LOSS    (0.0)
#define DBA_MAX_BRANCHING_TX_DB_LOSS    (9.9)

#define DBA_MIN_TX_DB_BACKOFF           (0.0)
#define DBA_MAX_TX_DB_BACKOFF           (9.9)

#define DBA_EPM_OFF                     0
#define DBA_EPM_APC_ON                  1
#define DBA_EPM_FEV_ON                  2

#define DBA_IPADDR_LEN                  (15+1)
#define DBA_NETMASK_LEN                 DBA_IPADDR_LEN
#define DBA_GATEWAY_LEN                 DBA_IPADDR_LEN
#define DBA_MAC_ADDR_LEN                (17+1)

#define DBA_VER_LEN                     (9+1)  /* Len max string ver apparato */

#define DBA_VITI_TX_SIDE                'T'
#define DBA_VITI_RX_SIDE                'R'
#define DBA_VITI_ALL_SIDE               'A'
#define DBA_VITI_NONE                   'N'

#define DBA_BEVP_MAX_VLAN               16
#define DBA_BEVP_VLAN_UNUSED            0


#define DBA_BEDP_MAX_PEER               16
#define DBA_BEDP_PEER_UNUSED            0

#define DBA_AL_WF_MASK	0x00000001
#define DBA_AL_RF_MASK	0x00000002
#define DBA_AL_XC_MASK	0x00000004
#define DBA_AL_SW_MASK	0x00000008

#endif    /* _DBA_COMMON_H_ */
