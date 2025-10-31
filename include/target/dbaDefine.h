
/*********************************************************************
 *
 *	File generato automaticamente da './dbaCreate': NON MODIFICARE!!
 *
 ********************************************************************/


#if !defined( __INCdbaDefineh )
#define __INCdbaDefineh

typedef int        accessType;

#define CURR                                    ( 1 )
#define BACK                                    ( 2 )
#define DFLT                                    ( 3 )

#define DBA_OK                                  0
#define DBA_METHOD_NOT_IMPLEMENTED              0x00000001
#define DBA_ERROR                               0x00000002
#define DBA_INVALID_PARAM                       0x00000004
#define DBA_OUTRANGE                            0x00000008
#define DBA_ACCESS                              0x00000010
#define DBA_TIMEOUT                             0x00000020
#define DBA_INVALID_REQUEST                     0x00000040
#define DBA_FILE_DEFAULT_NOT_FOUND              0x00000080
#define DBA_FILE_BACKUP_NOT_FOUND               0x00000100
#define DBA_PARAM_DEFAULT_NOT_FOUND             0x00000200
#define DBA_PARAM_BACKUP_NOT_FOUND              0x00000400
#define DBA_INVALID_GATEWAY                     0x00000800
#define DBA_GTW_OK_BCK                          0x00001000


/*********************************************************************
 *
 *	Costanti utilizzate da parametri
 *
 ********************************************************************/

/*
 *	Valori simbolici utilzzati da:
 *	EQBT->powerAmplifierBand
 */
#define BAND_I                                  ( 0 + 0 * 1 )
#define BAND_II                                 ( 0 + 1 * 1 )
#define BAND_III_PLUS                           ( 0 + 2 * 1 )
#define BAND_IV                                 ( 0 + 3 * 1 )
#define BAND_ALL                                ( 0 + 4 * 1 )
#define BAND_ERROR                              ( 0 + 5 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operUserMode
 */
#define OPMODE_NORMAL_L                         ( 0 + 0 * 1 )
#define OPMODE_EOW_ONLY_L                       ( 0 + 1 * 1 )
#define OPMODE_NORMAL_HR                        ( 0 + 2 * 1 )
#define OPMODE_EOW_ONLY_HR                      ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operSiteType
 */
#define OPMDSITE_TERMINAL_PTP                   ( 0 + 0 * 1 )
#define OPMDSITE_REPEATER_PTP                   ( 0 + 1 * 1 )
#define OPMDSITE_NODAL_PTP                      ( 0 + 2 * 1 )
#define OPMDSITE_SLAVE_TERMINAL_PMP             ( 0 + 3 * 1 )
#define OPMDSITE_SLAVE_REPEATER_PMP             ( 0 + 4 * 1 )
#define OPMDSITE_MASTER_NODAL_PMP               ( 0 + 5 * 1 )
#define OPMDSITE_MASTER_TERMINAL_PMP            ( 0 + 6 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operRadioMode
 */
#define OPRADIO_NORMAL                          ( 0 + 0 * 1 )
#define OPRADIO_ONLYRX                          ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operEowSquelchMode
 */
#define OPEOWSQUELCH_DISABLED                   ( 0 + 0 * 1 )
#define OPEOWSQUELCH_ENABLED                    ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operTrafficInstallation
 */
#define OPTRAFFIC_SEPARATED                     ( 0 + 0 * 1 )
#define OPTRAFFIC_PROMISCUOUS                   ( 0 + 1 * 1 )
#define OPTRAFFIC_SWITCH                        ( 0 + 2 * 1 )
#define OPTRAFFIC_FREE                          ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operBciMode
 */
#define OPBCIMODE_DISABLED                      ( 0 + 0 * 1 )
#define OPBCIMODE_ENABLED                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operTrafficBalancing
 */
#define OP_BEST_EFFORT                          ( 0 + 0 * 1 )
#define OP_MNGM_LIMITED                         ( 0 + 1 * 1 )
#define OP_TRBT_LIMITED                         ( 0 + 2 * 1 )
#define OP_MNTR_LIMITED                         ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operDateTimeSource
 */
#define OP_DT_NTP                               ( 0 + 0 * 1 )
#define OP_DT_IGN                               ( 0 + 1 * 1 )
#define OP_DT_EGN                               ( 0 + 2 * 1 )
#define OP_DT_MAN                               ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operSatTypeEnabled
 */
#define OP_ST_GPS                               ( 0 + 0 * 1 )
#define OP_ST_PRS                               ( 0 + 1 * 1 )
#define OP_ST_GPSPRS                            ( 0 + 2 * 1 )
#define OP_ST_EVERY_TYPES                       ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	OPMD->operClockSource
 */
#define OP_CKS_FREE                             ( 0 + 0 * 1 )
#define OP_CKS_EGN                              ( 0 + 1 * 1 )
#define OP_CKS_IGN                              ( 0 + 2 * 1 )
#define OP_CKS_ETH                              ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTWP->autoIpAddressing
 */
#define NTWP_AUTO_ADDRESS_OFF                   ( 0 + 0 * 1 )
#define NTWP_AUTO_ADDRESS_ON                    ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTIP->ipAliasStatus
 *	NTTI->ipAliasStatus
 */
#define NTIP_IP_ALIAS_OFF                       ( 0 + 0 * 1 )
#define NTIP_IP_ALIAS_ON                        ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTIP->pppAddressMode
 */
#define NTIP_PPP_ADDRESS_MODE_STATIC            ( 0 + 0 * 1 )
#define NTIP_PPP_ADDRESS_MODE_AUTO              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTTW->autoIpAddressing
 */
#define NTTW_AUTO_ADDRESS_OFF                   ( 0 + 0 * 1 )
#define NTTW_AUTO_ADDRESS_ON                    ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTTW->twApply
 */
#define TW_NO_APPLY                             ( 0 + 0 * 1 )
#define TW_APPLY                                ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTTI->pppAddressMode
 */
#define NTTI_PPP_ADDRESS_MODE_STATIC            ( 0 + 0 * 1 )
#define NTTI_PPP_ADDRESS_MODE_AUTO              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTTI->tiApply
 */
#define TI_NO_APPLY                             ( 0 + 0 * 1 )
#define TI_APPLY                                ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NTMP->sntpStatus
 */
#define SNTP_DISABLED                           ( 0 + 0 * 1 )
#define SNTP_ENABLED                            ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WRFR->apply
 *	SPCM->apply
 */
#define NO_APPLY                                ( 0 + 0 * 1 )
#define APPLY                                   ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	MDFM->symbolRate
 */
#define SR_30_MHZ                               ( 0 + 0 * 1 )
#define SR_15_MHZ                               ( 0 + 1 * 1 )
#define SR_7500_KHZ                             ( 0 + 2 * 1 )
#define SR_3750_KHZ                             ( 0 + 3 * 1 )
#define SR_HIGH_SENSIBILTY                      ( 0 + 4 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	MDFM->modulSetting
 */
#define MDTP_MANUAL                             ( 0 + 0 * 1 )
#define MDTP_APC                                ( 0 + 1 * 1 )
#define MDTP_FEV                                ( 0 + 2 * 1 )
#define MDTP_ACM                                ( 0 + 3 * 1 )
#define MDTP_APC_ACM                            ( 0 + 4 * 1 )
#define LOCKED                                  ( 0 + 5 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	MDFM->modulType
 */
#define DB_QPSK_HRACM                           ( 0 + 0 * 1 )
#define DB_TC16QAM                              ( 0 + 1 * 1 )
#define DB_QPSK_1_4_N                           ( 0 + 2 * 1 )
#define DB_QPSK_1_4_S                           ( 0 + 3 * 1 )
#define DB_QPSK_1_3_N                           ( 0 + 4 * 1 )
#define DB_QPSK_2_5_N                           ( 0 + 5 * 1 )
#define DB_QPSK_1_3_S                           ( 0 + 6 * 1 )
#define DB_QPSK_2_5_S                           ( 0 + 7 * 1 )
#define DB_QPSK_1_2_N                           ( 0 + 8 * 1 )
#define DB_QPSK_1_2_S                           ( 0 + 9 * 1 )
#define DB_QPSK_3_5_N                           ( 0 + 10 * 1 )
#define DB_QPSK_3_5_S                           ( 0 + 11 * 1 )
#define DB_QPSK_2_3_N                           ( 0 + 12 * 1 )
#define DB_QPSK_2_3_S                           ( 0 + 13 * 1 )
#define DB_QPSK_3_4_N                           ( 0 + 14 * 1 )
#define DB_QPSK_3_4_S                           ( 0 + 15 * 1 )
#define DB_QPSK_4_5_N                           ( 0 + 16 * 1 )
#define DB_QPSK_4_5_S                           ( 0 + 17 * 1 )
#define DB_QPSK_5_6_N                           ( 0 + 18 * 1 )
#define DB_QPSK_5_6_S                           ( 0 + 19 * 1 )
#define DB_QPSK_8_9_N                           ( 0 + 20 * 1 )
#define DB_QPSK_8_9_S                           ( 0 + 21 * 1 )
#define DB_QPSK_9_10_N                          ( 0 + 22 * 1 )
#define DB_TC32QAM                              ( 0 + 23 * 1 )
#define DB_8_PSK_3_5_N                          ( 0 + 24 * 1 )
#define DB_8_PSK_3_5_S                          ( 0 + 25 * 1 )
#define DB_8_PSK_2_3_N                          ( 0 + 26 * 1 )
#define DB_8_PSK_2_3_S                          ( 0 + 27 * 1 )
#define DB_8_PSK_3_4_N                          ( 0 + 28 * 1 )
#define DB_8_PSK_3_4_S                          ( 0 + 29 * 1 )
#define DB_8_PSK_5_6_N                          ( 0 + 30 * 1 )
#define DB_8_PSK_5_6_S                          ( 0 + 31 * 1 )
#define DB_8_PSK_8_9_N                          ( 0 + 32 * 1 )
#define DB_8_PSK_8_9_S                          ( 0 + 33 * 1 )
#define DB_8_PSK_9_10_N                         ( 0 + 34 * 1 )
#define DB_QPSK_LEGACY                          ( 0 + 35 * 1 )
#define DB_16_APSK_2_3_N                        ( 0 + 36 * 1 )
#define DB_16_APSK_2_3_S                        ( 0 + 37 * 1 )
#define DB_16_APSK_3_4_N                        ( 0 + 38 * 1 )
#define DB_16_APSK_3_4_S                        ( 0 + 39 * 1 )
#define DB_16_APSK_4_5_N                        ( 0 + 40 * 1 )
#define DB_16_APSK_4_5_S                        ( 0 + 41 * 1 )
#define DB_16_APSK_5_6_N                        ( 0 + 42 * 1 )
#define DB_16_APSK_5_6_S                        ( 0 + 43 * 1 )
#define DB_16_APSK_8_9_N                        ( 0 + 44 * 1 )
#define DB_16_APSK_8_9_S                        ( 0 + 45 * 1 )
#define DB_16_APSK_9_10_N                       ( 0 + 46 * 1 )
#define DB_QPSK_1_2_LEGACY                      ( 0 + 47 * 1 )
#define DB_32_APSK_3_4_N                        ( 0 + 48 * 1 )
#define DB_32_APSK_3_4_S                        ( 0 + 49 * 1 )
#define DB_32_APSK_4_5_N                        ( 0 + 50 * 1 )
#define DB_32_APSK_4_5_S                        ( 0 + 51 * 1 )
#define DB_32_APSK_5_6_N                        ( 0 + 52 * 1 )
#define DB_32_APSK_5_6_S                        ( 0 + 53 * 1 )
#define DB_32_APSK_8_9_N                        ( 0 + 54 * 1 )
#define DB_32_APSK_8_9_S                        ( 0 + 55 * 1 )
#define DB_32_APSK_9_10_N                       ( 0 + 56 * 1 )
#define DB_UNK_57                               ( 0 + 57 * 1 )
#define DB_UNK_58                               ( 0 + 58 * 1 )
#define DB_UNK_59                               ( 0 + 59 * 1 )
#define DB_UNK_60                               ( 0 + 60 * 1 )
#define DB_UNK_61                               ( 0 + 61 * 1 )
#define DB_UNK_62                               ( 0 + 62 * 1 )
#define DB_UNK_63                               ( 0 + 63 * 1 )
#define DB_UNK_64                               ( 0 + 64 * 1 )
#define DB_UNK_65                               ( 0 + 65 * 1 )
#define DB_QPSK_13_45_N                         ( 0 + 66 * 1 )
#define DB_QPSK_9_20_N                          ( 0 + 67 * 1 )
#define DB_QPSK_11_20_N                         ( 0 + 68 * 1 )
#define DB_8_APSK_5_9_L_N                       ( 0 + 69 * 1 )
#define DB_8_APSK_26_45_L_N                     ( 0 + 70 * 1 )
#define DB_8_PSK_23_36_N                        ( 0 + 71 * 1 )
#define DB_8_PSK_25_36_N                        ( 0 + 72 * 1 )
#define DB_8_PSK_13_18_N                        ( 0 + 73 * 1 )
#define DB_16_APSK_1_2_L_N                      ( 0 + 74 * 1 )
#define DB_16_APSK_8_15_L_N                     ( 0 + 75 * 1 )
#define DB_16_APSK_5_9_L_N                      ( 0 + 76 * 1 )
#define DB_16_APSK_26_45_N                      ( 0 + 77 * 1 )
#define DB_16_APSK_3_5_N                        ( 0 + 78 * 1 )
#define DB_16_APSK_3_5_L_N                      ( 0 + 79 * 1 )
#define DB_16_APSK_28_45_N                      ( 0 + 80 * 1 )
#define DB_16_APSK_23_36_N                      ( 0 + 81 * 1 )
#define DB_16_APSK_2_3_L_N                      ( 0 + 82 * 1 )
#define DB_16_APSK_25_36_N                      ( 0 + 83 * 1 )
#define DB_16_APSK_13_18_N                      ( 0 + 84 * 1 )
#define DB_16_APSK_7_9_N                        ( 0 + 85 * 1 )
#define DB_16_APSK_77_90_N                      ( 0 + 86 * 1 )
#define DB_32_APSK_2_3_L_N                      ( 0 + 87 * 1 )
#define DB_UNK_88                               ( 0 + 88 * 1 )
#define DB_32_APSK_32_45_N                      ( 0 + 89 * 1 )
#define DB_32_APSK_11_15_N                      ( 0 + 90 * 1 )
#define DB_32_APSK_7_9_N                        ( 0 + 91 * 1 )
#define DB_64_APSK_32_45_L_N                    ( 0 + 92 * 1 )
#define DB_64_APSK_11_15_N                      ( 0 + 93 * 1 )
#define DB_UNK_94                               ( 0 + 94 * 1 )
#define DB_64_APSK_7_9_N                        ( 0 + 95 * 1 )
#define DB_UNK_96                               ( 0 + 96 * 1 )
#define DB_64_APSK_4_5_N                        ( 0 + 97 * 1 )
#define DB_UNK_98                               ( 0 + 98 * 1 )
#define DB_64_APSK_5_6_N                        ( 0 + 99 * 1 )
#define DB_128_APSK_3_4_N                       ( 0 + 100 * 1 )
#define DB_128_APSK_7_9_N                       ( 0 + 101 * 1 )
#define DB_256_APSK_29_45_L_N                   ( 0 + 102 * 1 )
#define DB_256_APSK_2_3_L_N                     ( 0 + 103 * 1 )
#define DB_256_APSK_31_45_L_N                   ( 0 + 104 * 1 )
#define DB_256_APSK_32_45_N                     ( 0 + 105 * 1 )
#define DB_256_APSK_11_15_L_N                   ( 0 + 106 * 1 )
#define DB_256_APSK_3_4_N                       ( 0 + 107 * 1 )
#define DB_QPSK_11_45_S                         ( 0 + 108 * 1 )
#define DB_QPSK_4_15_S                          ( 0 + 109 * 1 )
#define DB_QPSK_14_45_S                         ( 0 + 110 * 1 )
#define DB_QPSK_7_15_S                          ( 0 + 111 * 1 )
#define DB_QPSK_8_15_S                          ( 0 + 112 * 1 )
#define DB_QPSK_32_45_S                         ( 0 + 113 * 1 )
#define DB_8_PSK_7_15_S                         ( 0 + 114 * 1 )
#define DB_8_PSK_8_15_S                         ( 0 + 115 * 1 )
#define DB_8_PSK_26_45_S                        ( 0 + 116 * 1 )
#define DB_8_PSK_32_45_S                        ( 0 + 117 * 1 )
#define DB_16_APSK_7_15_S                       ( 0 + 118 * 1 )
#define DB_16_APSK_8_15_S                       ( 0 + 119 * 1 )
#define DB_16_APSK_26_45_S                      ( 0 + 120 * 1 )
#define DB_16_APSK_3_5_S                        ( 0 + 121 * 1 )
#define DB_16_APSK_32_45_S                      ( 0 + 122 * 1 )
#define DB_32_APSK_2_3_S                        ( 0 + 123 * 1 )
#define DB_32_APSK_32_45_S                      ( 0 + 124 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	MDFM->pilots
 */
#define PILOTS_OFF                              ( 0 + 0 * 1 )
#define PILOTS_ON                               ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	TXPR->txStatus
 */
#define TX_OFF                                  ( 0 + 0 * 1 )
#define TX_ON                                   ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	TXPH->txHWStValue
 */
#define TXOFF                                   ( 0 + 0 * 1 )
#define TXON                                    ( 0 + 1 * 1 )
#define TXMIN                                   ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->LoopType
 */
#define LOOPS_DISABLED                          ( 0 + 0 * 1 )
#define TX_INT_LOOP                             ( 0 + 1 * 1 )
#define RX_INT_LOOP                             ( 0 + 2 * 1 )
#define TX_AGGR_LOOP                            ( 0 + 3 * 1 )
#define RX_AGGR_LOOP                            ( 0 + 4 * 1 )
#define MODEM_BBTX_LOOP                         ( 0 + 5 * 1 )
#define MODEM_BBRX_LOOP                         ( 0 + 6 * 1 )
#define MODEM_IQ_CH1_LOOP                       ( 0 + 7 * 1 )
#define MODEM_IQ_CH2_LOOP                       ( 0 + 8 * 1 )
#define MODEM_IF_BITE_LOOP                      ( 0 + 9 * 1 )
#define MODEM_IF_DPD_LOOP                       ( 0 + 10 * 1 )
#define MODEM_RF_TX_LOOP                        ( 0 + 11 * 1 )
#define MODEM_RF_RX_LOOP                        ( 0 + 12 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->wfClock
 */
#define CK_120_0_MHZ                            ( 0 + 0 * 1 )
#define CK_60_0_MHZ                             ( 0 + 1 * 1 )
#define CK_30_0_MHZ                             ( 0 + 2 * 1 )
#define CK_15_0_MHZ                             ( 0 + 3 * 1 )
#define CK_10_0_MHZ                             ( 0 + 4 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->wfSource
 */
#define PRBS_STAT                               ( 0 + 0 * 1 )
#define ENCAPS_DECAPS                           ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->IQSource
 */
#define IQ_SOURCE_DVB_CH1                       ( 0 + 0 * 1 )
#define IQ_SOURCE_LEGACY_CH1                    ( 0 + 1 * 1 )
#define IQ_SOURCE_2                             ( 0 + 2 * 1 )
#define IQ_SOURCE_3                             ( 0 + 3 * 1 )
#define IQ_SOURCE_4                             ( 0 + 4 * 1 )
#define IQ_SOURCE_5                             ( 0 + 5 * 1 )
#define IQ_SOURCE_6                             ( 0 + 6 * 1 )
#define IQ_SOURCE_7                             ( 0 + 7 * 1 )
#define IQ_SOURCE_8                             ( 0 + 8 * 1 )
#define IQ_SOURCE_9                             ( 0 + 9 * 1 )
#define IQ_SOURCE_10                            ( 0 + 10 * 1 )
#define IQ_SOURCE_11                            ( 0 + 11 * 1 )
#define IQ_SOURCE_12                            ( 0 + 12 * 1 )
#define IQ_SOURCE_13                            ( 0 + 13 * 1 )
#define IQ_SOURCE_14                            ( 0 + 14 * 1 )
#define IQ_SOURCE_15                            ( 0 + 15 * 1 )
#define IQ_DVB_CH1CH2                           ( 0 + 16 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->extUartGnssType
 */
#define EXTGNSUARTS485                          ( 0 + 0 * 1 )
#define EXTGNSUARTS232                          ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->tsePadding
 */
#define TSENOPADDING                            ( 0 + 0 * 1 )
#define TSEPADDING                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LOOP->IQgain
 */
#define NOIQGAIN                                ( 0 + 0 * 1 )
#define DB6_GAIN                                ( 0 + 1 * 1 )
#define DB12_GAIN                               ( 0 + 2 * 1 )
#define DB18_GAIN                               ( 0 + 3 * 1 )
#define DB24_GAIN                               ( 0 + 4 * 1 )
#define DB30_GAIN                               ( 0 + 5 * 1 )
#define DB36_GAIN                               ( 0 + 6 * 1 )
#define DB42_GAIN                               ( 0 + 7 * 1 )
#define DB48_GAIN                               ( 0 + 8 * 1 )
#define DB54_GAIN                               ( 0 + 9 * 1 )
#define DB60_GAIN                               ( 0 + 10 * 1 )
#define DB66_GAIN                               ( 0 + 11 * 1 )
#define DB72_GAIN                               ( 0 + 12 * 1 )
#define DB78_GAIN                               ( 0 + 13 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ATST->AutoTest
 */
#define NO_TEST                                 ( 0 + 0 * 1 )
#define BBTEST                                  ( 0 + 1 * 1 )
#define MODEMTEST                               ( 0 + 2 * 1 )
#define RFTXTEST                                ( 0 + 3 * 1 )
#define RFRXTEST                                ( 0 + 4 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	AESS->value
 */
#define AES256_DISABLED                         ( 0 + 0 * 1 )
#define AES256_ENABLED                          ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	AESS->mode
 */
#define AES256_MODE_DISABLED                    ( 0 + 0 * 1 )
#define AES256_MODE_TXRX                        ( 0 + 1 * 1 )
#define AES256_MODE_RXONLY                      ( 0 + 2 * 1 )
#define AES256_MODE_TXONLY                      ( 0 + 3 * 1 )
#define AES256_MODE_ERROR                       ( 0 + 4 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	AESK->selection
 */
#define AES_DEFAULT_KEY                         ( 0 + 0 * 1 )
#define AES_FIRST_KEY                           ( 0 + 1 * 1 )
#define AES_SECOND_KEY                          ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WRES->wfReset
 */
#define NO_RESET                                ( 0 + 0 * 1 )
#define RESET_PRBS                              ( 0 + 1 * 1 )
#define RESET_ENC_DEC                           ( 0 + 2 * 1 )
#define RESET_ALL                               ( 0 + 3 * 1 )
#define RESET_STATISTICS                        ( 0 + 4 * 1 )
#define RESET_DEMOD                             ( 0 + 5 * 1 )
#define RESET_TSE_0                             ( 0 + 6 * 1 )
#define RESET_TSE_1                             ( 0 + 7 * 1 )
#define RESET_SWITCH_0                          ( 0 + 8 * 1 )
#define RESET_SWITCH_1                          ( 0 + 9 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WRES->wfStartSimulation
 */
#define WF_SIM_NOACT                            ( 0 + 0 * 1 )
#define WF_SIM_START                            ( 0 + 1 * 1 )
#define WF_SIM_STOP                             ( 0 + 2 * 1 )
#define WF_SIM_CONTINUE                         ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	NRES->nvReset
 */
#define NV_NO_RESET                             ( 0 + 0 * 1 )
#define NV_RESET_ON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	EWTI->rrType
 */
#define TERMINAL                                ( 0 + 0 * 1 )
#define REPEATER                                ( 0 + 1 * 1 )
#define NODAL                                   ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	FVPM->status
 */
#define FEV_DISABLED                            ( 0 + 0 * 1 )
#define FEV_ENABLED                             ( 0 + 1 * 1 )
#define FEV_ERROR                               ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	EQDF->eqBand
 */
#define DEF_BAND_I                              ( 0 + 0 * 1 )
#define DEF_BAND_II                             ( 0 + 1 * 1 )
#define DEF_BAND_III_PLUS                       ( 0 + 2 * 1 )
#define DEF_BAND_IV                             ( 0 + 3 * 1 )
#define DEF_BAND_ALL                            ( 0 + 4 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ACTL->AlrmCTLvalue
 */
#define CTL_ALARMOFF                            ( 0 + 0 * 1 )
#define CTL_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ATPA->AlrmTPAvalue
 */
#define TPA_ALARMOFF                            ( 0 + 0 * 1 )
#define TPA_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALNA->AlrmLNAvalue
 */
#define LNA_ALARMOFF                            ( 0 + 0 * 1 )
#define LNA_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ABRA->AlrmBRAvalue
 */
#define BRA_ALARMOFF                            ( 0 + 0 * 1 )
#define BRA_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ACOU->AlrmCOUvalue
 */
#define COU_ALARMOFF                            ( 0 + 0 * 1 )
#define COU_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALRW->AlarmsRFWMvalue
 */
#define RFM_ALARMOFF                            ( 0 + 0 * 1 )
#define RFM_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmErrTxPaTypevalue
 */
#define TP_ALARMOFF                             ( 0 + 0 * 1 )
#define TP_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmErrXcvrTypevalue
 */
#define XT_ALARMOFF                             ( 0 + 0 * 1 )
#define XT_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmWFvalue
 */
#define WF_ALARMOFF                             ( 0 + 0 * 1 )
#define WF_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmXCvalue
 */
#define XC_ALARMOFF                             ( 0 + 0 * 1 )
#define XC_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmRFvalue
 */
#define RF_ALARMOFF                             ( 0 + 0 * 1 )
#define RF_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmSWvalue
 */
#define SW_ALARMOFF                             ( 0 + 0 * 1 )
#define SW_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmInitFreqvalue
 */
#define IF_ALARMOFF                             ( 0 + 0 * 1 )
#define IF_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmNormFreqvalue
 */
#define NF_ALARMOFF                             ( 0 + 0 * 1 )
#define NF_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmVoipNotRegvalue
 */
#define VNR_ALARMOFF                            ( 0 + 0 * 1 )
#define VNR_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmIntGnssPresvalue
 */
#define IG_ALARMOFF                             ( 0 + 0 * 1 )
#define IG_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmExtGnssPresvalue
 */
#define EGP_ALARMOFF                            ( 0 + 0 * 1 )
#define EGP_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmAntPosvalue
 */
#define AP_ALARMOFF                             ( 0 + 0 * 1 )
#define AP_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALMH->AlrmCk40MHzvalue
 */
#define CK40_ALARMOFF                           ( 0 + 0 * 1 )
#define CK40_ALARMON                            ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	GENA->GenRRStatusVal
 */
#define RR_STATUS_READY                         ( 0 + 0 * 1 )
#define RR_TXRF_LOOP_KO                         ( 0 + 1 * 1 )
#define RR_RXRF_LOOP_KO                         ( 0 + 2 * 1 )
#define RR_RXTXRF_LOOP_KO                       ( 0 + 3 * 1 )
#define RR_XCVR_LOOP_KO                         ( 0 + 4 * 1 )
#define RR_TXRF_XCVR_LOOP_KO                    ( 0 + 5 * 1 )
#define RR_RXRF_XCVR_LOOP_KO                    ( 0 + 6 * 1 )
#define RR_RXTXRF_XCVR_LOOP_KO                  ( 0 + 7 * 1 )
#define RR_STATUS_INIT                          ( 0 + 8 * 1 )
#define RR_STATUS_PBIT                          ( 0 + 9 * 1 )
#define RR_STATUS_INIT_TUNING                   ( 0 + 10 * 1 )
#define RR_STATUS_TUNING                        ( 0 + 11 * 1 )
#define RR_STATUS_INC_TX                        ( 0 + 12 * 1 )
#define RR_STATUS_INC_XCVR                      ( 0 + 13 * 1 )
#define RR_STATUS_INC_XCVR_TX                   ( 0 + 14 * 1 )
#define RR_STATUS_BLOCKED                       ( 0 + 15 * 1 )
#define RR_STATUS_TX_TO_BE_REPAIRED             ( 0 + 16 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WFOP->wfDummyType
 */
#define DUMMY_S2                                ( 0 + 0 * 1 )
#define DUMMY_S2X                               ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WFOP->wfDummyEna
 */
#define DUMMY_DIS                               ( 0 + 0 * 1 )
#define DUMMY_ENA                               ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WFOP->wfRoff
 */
#define ROFF_035                                ( 0 + 0 * 1 )
#define ROFF_025                                ( 0 + 1 * 1 )
#define ROFF_020                                ( 0 + 2 * 1 )
#define ROFF_015                                ( 0 + 3 * 1 )
#define ROFF_010                                ( 0 + 4 * 1 )
#define ROFF_005                                ( 0 + 5 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	WFOP->wfSnrFrames
 */
#define FRAME_1                                 ( 0 + 0 * 1 )
#define FRAMES_64                               ( 0 + 1 * 1 )
#define FRAMES_1024                             ( 0 + 2 * 1 )
#define FRAMES_8192                             ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteRoutingMode
 *	TRMD->modRouteRoutingMode
 */
#define NO_ROUTING_MODE                         ( 0 + 0 * 1 )
#define RIP_ROUTING_MODE                        ( 0 + 1 * 1 )
#define STATIC_ROUTING_MODE                     ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteDestOrDef
 *	TRMD->modRouteDestOrDef
 */
#define DESTINATION                             ( 0 + 0 * 1 )
#define DEFAULT                                 ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteSetDevVia
 *	TRMD->modRouteSetDevVia
 */
#define NO_SET                                  ( 0 + 0 * 1 )
#define SETDEV                                  ( 0 + 1 * 1 )
#define SETVIA                                  ( 0 + 2 * 1 )
#define SETDEVVIA                               ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteDev
 *	TRMD->modRouteDev
 */
#define ETH0                                    ( 0 + 0 * 1 )
#define ETH1                                    ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteTokenId
 *	TRMD->modRouteTokenId
 */
#define TOKENID1                                ( 1 + 0 * 1 )
#define TOKENID2                                ( 1 + 1 * 1 )
#define TOKENID3                                ( 1 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRouteAction
 *	TRMD->modRouteAction
 */
#define ADDROUTE                                ( 0 + 0 * 1 )
#define MODROUTE                                ( 0 + 1 * 1 )
#define DELROUTE                                ( 0 + 2 * 1 )
#define FLUSHROUTE                              ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RTMD->modRoutePermanent
 *	TRMD->modRoutePermanent
 */
#define TEMPORARY                               ( 0 + 0 * 1 )
#define PERMANENT                               ( 0 + 1 * 1 )
#define ETH1_1                                  ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	TRMD->modRouteapply
 */
#define MODROUTE_NO_APPLY                       ( 0 + 0 * 1 )
#define MODROUTE_APPLY                          ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	LRTE->locRoutingMode
 *	MRTE->locRoutingMode
 *	ORTE->locRoutingMode
 */
#define LOC_NO_ROUTING_MODE                     ( 0 + 0 * 1 )
#define LOC_RIP_ROUTING_MODE                    ( 0 + 1 * 1 )
#define LOC_STATIC_ROUTING_MODE                 ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ACTH->actMeasRfPoutDir_dbm
 */
#define NO_ACTION                               ( 0 + 0 * 1 )
#define ONLY_ALARM                              ( 0 + 1 * 1 )
#define DEC_POWER                               ( 0 + 2 * 1 )
#define TEMPORARY_TXOFF                         ( 0 + 3 * 1 )
#define TEMPORARY_TXOFF_REPROG                  ( 0 + 4 * 1 )
#define PERMANENT_TXOFF                         ( 0 + 5 * 1 )
#define POWEROFF                                ( 0 + 6 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ACRF->actgenErrorStr
 */
#define ALR_NO_ACTION                           ( 0 + 0 * 1 )
#define ALR_ONLY_ALARM                          ( 0 + 1 * 1 )
#define ALR_DEC_POWER                           ( 0 + 2 * 1 )
#define ALR_RESET_RFC                           ( 0 + 3 * 1 )
#define ALR_ACTTXOFF                            ( 0 + 4 * 1 )
#define ALR_POWEROFF                            ( 0 + 5 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPCF->voipPassRequired
 */
#define NO_PASS_REQ                             ( 0 + 0 * 1 )
#define PASS_REQ                                ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPCF->voipPttOn
 */
#define PTT_ON_0                                ( 0 + 0 * 1 )
#define PTT_ON_1                                ( 0 + 1 * 1 )
#define PTT_ON_2                                ( 0 + 2 * 1 )
#define PTT_ON_3                                ( 0 + 3 * 1 )
#define PTT_ON_4                                ( 0 + 4 * 1 )
#define PTT_ON_5                                ( 0 + 5 * 1 )
#define PTT_ON_6                                ( 0 + 6 * 1 )
#define PTT_ON_7                                ( 0 + 7 * 1 )
#define PTT_ON_8                                ( 0 + 8 * 1 )
#define PTT_ON_9                                ( 0 + 9 * 1 )
#define PTT_ON_HASHTAG                          ( 0 + 10 * 1 )
#define PTT_ON_STAR                             ( 0 + 11 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPCF->voipPttOff
 */
#define PTT_OFF_0                               ( 0 + 0 * 1 )
#define PTT_OFF_1                               ( 0 + 1 * 1 )
#define PTT_OFF_2                               ( 0 + 2 * 1 )
#define PTT_OFF_3                               ( 0 + 3 * 1 )
#define PTT_OFF_4                               ( 0 + 4 * 1 )
#define PTT_OFF_5                               ( 0 + 5 * 1 )
#define PTT_OFF_6                               ( 0 + 6 * 1 )
#define PTT_OFF_7                               ( 0 + 7 * 1 )
#define PTT_OFF_8                               ( 0 + 8 * 1 )
#define PTT_OFF_9                               ( 0 + 9 * 1 )
#define PTT_OFF_HASHTAG                         ( 0 + 10 * 1 )
#define PTT_OFF_STAR                            ( 0 + 11 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPST->telVoipRegStatusValue
 */
#define REG_STAT_NOT_OK                         ( 0 + 0 * 1 )
#define REG_STAT_OK                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPST->telVoipCallStatusValue
 */
#define TEL_CS_IDLE                             ( 0 + 0 * 1 )
#define TEL_CS_RELEASED                         ( 0 + 1 * 1 )
#define TEL_CS_TRYING                           ( 0 + 2 * 1 )
#define TEL_CS_WAIT_FOR_ANSW                    ( 0 + 3 * 1 )
#define TEL_CS_RING                             ( 0 + 4 * 1 )
#define TEL_CS_WAIT_OK_ACK                      ( 0 + 5 * 1 )
#define TEL_CS_WAIT_NOTOK_ACK                   ( 0 + 6 * 1 )
#define TEL_CS_TRAFFIC                          ( 0 + 7 * 1 )
#define TEL_CS_WAIT_FOR_REL_CONF                ( 0 + 8 * 1 )
#define TEL_CS_WAIT_FOR_CANCEL_OK               ( 0 + 9 * 1 )
#define TEL_CS_SUSPENDED                        ( 0 + 10 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VPST->rrVoipCallStatusValue
 */
#define RR_CS_IDLE                              ( 0 + 0 * 1 )
#define RR_CS_RELEASED                          ( 0 + 1 * 1 )
#define RR_CS_WAIT_FOR_SEARCHING                ( 0 + 2 * 1 )
#define RR_CS_WAIT_FOR_RING                     ( 0 + 3 * 1 )
#define RR_CS_WAIT_FOR_ANSW                     ( 0 + 4 * 1 )
#define RR_CS_TRYING_INCOMING                   ( 0 + 5 * 1 )
#define RR_CS_RING                              ( 0 + 6 * 1 )
#define RR_CS_WAIT_OK_ACK                       ( 0 + 7 * 1 )
#define RR_CS_WAIT_NOT_OK_ACK                   ( 0 + 8 * 1 )
#define RR_CS_TRAFFIC                           ( 0 + 9 * 1 )
#define RR_CS_WAIT_FOR_REL_CONF                 ( 0 + 10 * 1 )
#define RR_CS_CANCELLED                         ( 0 + 11 * 1 )
#define RR_CS_SUSPENDED                         ( 0 + 12 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	RDCP->rdcpStatus
 */
#define RDCP_DISABLED                           ( 0 + 0 * 1 )
#define RDCP_ENABLED                            ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	DNSC->dnscStatus
 */
#define DNSC_DISABLED                           ( 0 + 0 * 1 )
#define DNSC_ENABLED                            ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	DHCP->dhcpStatus
 */
#define DHCP_DISABLED                           ( 0 + 0 * 1 )
#define DHCP_ENABLED                            ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALTM->AlrmIntGnssConfvalue
 */
#define IGP_ALARMOFF                            ( 0 + 0 * 1 )
#define IGP_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALTM->AlrmExtGnssConfvalue
 */
#define EGC_ALARMOFF                            ( 0 + 0 * 1 )
#define EGC_ALARMON                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALTM->AlrmSatvalue
 */
#define ST_ALARMOFF                             ( 0 + 0 * 1 )
#define ST_ALARMON                              ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	ALTM->AlrmNtpServerUnreachablevalue
 */
#define NTPUN_ALARMOFF                          ( 0 + 0 * 1 )
#define NTPUN_ALARMON                           ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuId
 */
#define PORT_CPU_ID                             ( 0 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuName
 */
#define PORT_CPU_NAME                           ( 0 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuEnabled
 *	SWEC->portMng1Enabled
 *	SWEC->portUserEnabled
 *	SWEC->portModemEnabled
 *	SWEC->portMng2Enabled
 */
#define SWEC_PORT_DISABLED                      ( 0 + 0 * 1 )
#define SWEC_PORT_ENABLED                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuVidOverride
 *	SWEC->portMng1VidOverride
 *	SWEC->portUserVidOverride
 *	SWEC->portModemVidOverride
 *	SWEC->portMng2VidOverride
 */
#define SWEC_VID_NOT_OVERRIDE                   ( 0 + 0 * 1 )
#define SWEC_VID_OVERRIDE                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuSendToCPU
 *	SWEC->portCpuSendToMNG1
 *	SWEC->portCpuSendToUser
 *	SWEC->portCpuSendToModem
 *	SWEC->portCpuSendToMNG2
 *	SWEC->portMng1SendToCPU
 *	SWEC->portMng1SendToMNG1
 *	SWEC->portMng1SendToUser
 *	SWEC->portMng1SendToModem
 *	SWEC->portMng1SendToMNG2
 *	SWEC->portUserSendToCPU
 *	SWEC->portUserSendToMNG1
 *	SWEC->portUserSendToUser
 *	SWEC->portUserSendToModem
 *	SWEC->portUserSendToMNG2
 *	SWEC->portModemSendToCPU
 *	SWEC->portModemSendToMNG1
 *	SWEC->portModemSendToUser
 *	SWEC->portModemSendToModem
 *	SWEC->portModemSendToMNG2
 *	SWEC->portMng2SendToCPU
 *	SWEC->portMng2SendToMNG1
 *	SWEC->portMng2SendToUser
 *	SWEC->portMng2SendToModem
 *	SWEC->portMng2SendToMNG2
 */
#define SENDTODISABLED                          ( 0 + 0 * 1 )
#define SENDTOENABLED                           ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuDiscardUntaggedFrames
 *	SWEC->portMng1DiscardUntaggedFrames
 *	SWEC->portUserDiscardUntaggedFrames
 *	SWEC->portModemDiscardUntaggedFrames
 *	SWEC->portMng2DiscardUntaggedFrames
 */
#define SWEC_PORT_DONT_DISCARD_UNTAGGED_FRAMES  ( 0 + 0 * 1 )
#define SWEC_PORT_DISCARD_UNTAGGED_FRAMES       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuDefaultVlanEgressPolicy
 *	SWEC->portMng1DefaultVlanEgressPolicy
 *	SWEC->portUserDefaultVlanEgressPolicy
 *	SWEC->portModemDefaultVlanEgressPolicy
 *	SWEC->portMng2DefaultVlanEgressPolicy
 */
#define SWEC_PORT_DEF_EGRESS_UNMODIFIED         ( 0 + 0 * 1 )
#define SWEC_PORT_DEF_EGRESS_UNTAGGED           ( 0 + 1 * 1 )
#define SWEC_PORT_DEF_EGRESS_TAGGED             ( 0 + 2 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portCpuDefault8021qMode
 *	SWEC->portMng1Default8021qMode
 *	SWEC->portUserDefault8021qMode
 *	SWEC->portModemDefault8021qMode
 *	SWEC->portMng2Default8021qMode
 */
#define SWEC_PORT_DEF_802_1_Q_DISABLED          ( 0 + 0 * 1 )
#define SWEC_PORT_DEF_802_1_Q_FALLBACK          ( 0 + 1 * 1 )
#define SWEC_PORT_DEF_802_1_Q_CHECK             ( 0 + 2 * 1 )
#define SWEC_PORT_DEF_802_1_Q_SECURE            ( 0 + 3 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portMng1Id
 */
#define PORT_MNG1_ID                            ( 1 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portMng1Name
 */
#define PORT_MNG1_NAME                          ( 1 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portUserId
 */
#define PORT_USER_ID                            ( 2 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portUserName
 */
#define PORT_USER_NAME                          ( 2 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portModemId
 */
#define PORT_MODEM_ID                           ( 3 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portModemName
 */
#define PORT_MODEM_NAME                         ( 3 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portMng2Id
 */
#define PORT_MNG2_ID                            ( 8 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWEC->portMng2Name
 */
#define PORT_MNG2_NAME                          ( 8 + 0 * 0 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusCpuId
 */
#define PORT_STATUS_CPU_ID                      ( 0 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusCpuName
 */
#define PORT_STATUS_CPU_NAME                    ( 0 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusCpuEnabled
 *	SWST->portStatusMng1Enabled
 *	SWST->portStatusUserEnabled
 *	SWST->portStatusModemEnabled
 *	SWST->portStatusMng2Enabled
 */
#define SWST_PORT_DISABLED                      ( 0 + 0 * 1 )
#define SWST_PORT_ENABLED                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusCpuPhy
 *	SWST->portStatusMng1Phy
 *	SWST->portStatusUserPhy
 *	SWST->portStatusModemPhy
 *	SWST->portStatusMng2Phy
 */
#define SWST_PORT_NOT_PRESENT                   ( 0 + 0 * 1 )
#define SWST_PORT_PRESENT                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusCpuLInk
 *	SWST->portStatusMng1LInk
 *	SWST->portStatusUserLInk
 *	SWST->portStatusModemLInk
 *	SWST->portStatusMng2LInk
 */
#define SWST_PORT_LINK_DOWN                     ( 0 + 0 * 1 )
#define SWST_PORT_LINK_UP                       ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusMng1Id
 */
#define PORT_STATU_MNG1_ID                      ( 1 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusMng1Name
 */
#define PORT_STATU_MNG1_NAME                    ( 1 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusUserId
 */
#define PORT_STATUS_MNG1_ID                     ( 2 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusUserName
 */
#define PORT_STATUS_MNG1_NAME                   ( 2 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusModemId
 */
#define PORT_STATUS_MODEM_ID                    ( 3 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusModemName
 */
#define PORT_STATUS_MODEM_NAME                  ( 3 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusMng2Id
 */
#define PORT_STATUS_MNG2_ID                     ( 8 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	SWST->portStatusMng2Name
 */
#define PORT_STATUS_MNG2_NAME                   ( 8 + 0 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	TSEC->tse0Enabled
 *	TSEC->tse1Enabled
 */
#define TSE_DISABLED                            ( 0 + 0 * 1 )
#define TSE_ENABLED                             ( 0 + 1 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VLPM->M1Qpri
 *	VLPM->M2Qpri
 *	VLPM->M3Qpri
 *	VLPM->M4Qpri
 *	VLPM->Us1Qpri
 *	VLPM->Us2Qpri
 *	VLPM->Us3Qpri
 *	VLPM->Us4Qpri
 *	VLPM->Us5Qpri
 *	VLPM->Us6Qpri
 *	VLPM->Us7Qpri
 *	VLPM->Us8Qpri
 *	VLPM->Us9Qpri
 *	VLPM->Us10Qpri
 *	VLPM->Us11Qpri
 *	VLPM->Us12Qpri
 *	VLPM->Us13Qpri
 *	VLPM->Us14Qpri
 *	VLPM->Us15Qpri
 *	VLPM->Us16Qpri
 */
#define QPRI0                                   ( 0 + 0 * 1 )
#define QPRI1                                   ( 0 + 1 * 1 )
#define QPRI2                                   ( 0 + 2 * 1 )
#define QPRI3                                   ( 0 + 3 * 1 )
#define QPRI4                                   ( 0 + 4 * 1 )
#define QPRI5                                   ( 0 + 5 * 1 )
#define QPRI6                                   ( 0 + 6 * 1 )
#define QPRI7                                   ( 0 + 7 * 1 )

/*
 *	Valori simbolici utilzzati da:
 *	VLPM->M1EgToCpu
 *	VLPM->M1EgToMn1
 *	VLPM->M1EgToUs
 *	VLPM->M1EgToMd
 *	VLPM->M1EgToMn2
 *	VLPM->M2EgToCpu
 *	VLPM->M2EgToMn1
 *	VLPM->M2EgToUs
 *	VLPM->M2EgToMd
 *	VLPM->M2EgToMn2
 *	VLPM->M3EgToCpu
 *	VLPM->M3EgToMn1
 *	VLPM->M3EgToUs
 *	VLPM->M3EgToMd
 *	VLPM->M3EgToMn2
 *	VLPM->M4EgToCpu
 *	VLPM->M4EgToMn1
 *	VLPM->M4EgToUs
 *	VLPM->M4EgToMd
 *	VLPM->M4EgToMn2
 *	VLPM->Us1EgToCpu
 *	VLPM->Us1EgToMn1
 *	VLPM->Us1EgToUs
 *	VLPM->Us1EgToMd
 *	VLPM->Us1EgToMn2
 *	VLPM->Us2EgToCpu
 *	VLPM->Us2EgToMn1
 *	VLPM->Us2EgToUs
 *	VLPM->Us2EgToMd
 *	VLPM->Us2EgToMn2
 *	VLPM->Us3EgToCpu
 *	VLPM->Us3EgToMn1
 *	VLPM->Us3EgToUs
 *	VLPM->Us3EgToMd
 *	VLPM->Us3EgToMn2
 *	VLPM->Us4EgToCpu
 *	VLPM->Us4EgToMn1
 *	VLPM->Us4EgToUs
 *	VLPM->Us4EgToMd
 *	VLPM->Us4EgToMn2
 *	VLPM->Us5EgToCpu
 *	VLPM->Us5EgToMn1
 *	VLPM->Us5EgToUs
 *	VLPM->Us5EgToMd
 *	VLPM->Us5EgToMn2
 *	VLPM->Us6EgToCpu
 *	VLPM->Us6EgToMn1
 *	VLPM->Us6EgToUs
 *	VLPM->Us6EgToMd
 *	VLPM->Us6EgToMn2
 *	VLPM->Us7EgToCpu
 *	VLPM->Us7EgToMn1
 *	VLPM->Us7EgToUs
 *	VLPM->Us7EgToMd
 *	VLPM->Us7EgToMn2
 *	VLPM->Us8EgToCpu
 *	VLPM->Us8EgToMn1
 *	VLPM->Us8EgToUs
 *	VLPM->Us8EgToMd
 *	VLPM->Us8EgToMn2
 *	VLPM->Us9EgToCpu
 *	VLPM->Us9EgToMn1
 *	VLPM->Us9EgToUs
 *	VLPM->Us9EgToMd
 *	VLPM->Us9EgToMn2
 *	VLPM->Us10EgToCpu
 *	VLPM->Us10EgToMn1
 *	VLPM->Us10EgToUs
 *	VLPM->Us10EgToMd
 *	VLPM->Us10EgToMn2
 *	VLPM->Us11EgToCpu
 *	VLPM->Us11EgToMn1
 *	VLPM->Us11EgToUs
 *	VLPM->Us11EgToMd
 *	VLPM->Us11EgToMn2
 *	VLPM->Us12EgToCpu
 *	VLPM->Us12EgToMn1
 *	VLPM->Us12EgToUs
 *	VLPM->Us12EgToMd
 *	VLPM->Us12EgToMn2
 *	VLPM->Us13EgToCpu
 *	VLPM->Us13EgToMn1
 *	VLPM->Us13EgToUs
 *	VLPM->Us13EgToMd
 *	VLPM->Us13EgToMn2
 *	VLPM->Us14EgToCpu
 *	VLPM->Us14EgToMn1
 *	VLPM->Us14EgToUs
 *	VLPM->Us14EgToMd
 *	VLPM->Us14EgToMn2
 *	VLPM->Us15EgToCpu
 *	VLPM->Us15EgToMn1
 *	VLPM->Us15EgToUs
 *	VLPM->Us15EgToMd
 *	VLPM->Us15EgToMn2
 *	VLPM->Us16EgToCpu
 *	VLPM->Us16EgToMn1
 *	VLPM->Us16EgToUs
 *	VLPM->Us16EgToMd
 *	VLPM->Us16EgToMn2
 */
#define EGRESS_UNMODIFIED                       ( 0 + 0 * 1 )
#define EGRESS_UNTAGGED                         ( 0 + 1 * 1 )
#define EGRESS_TAGGED                           ( 0 + 2 * 1 )
#define EGRESS_DISABLED                         ( 0 + 3 * 1 )


/*********************************************************************
 *
 *	Numero massimo di task registrabili
 *
 ********************************************************************/

#define MAX_DBA_REGISTRATION_TASK               36

/*********************************************************************
 *
 *	Codici di accesso ai dati
 *
 ********************************************************************/

#define DBAV                0
#define EQBT                1
#define OPMD                2
#define NTCP                3
#define NTWP                4
#define NTIP                5
#define NTTW                6
#define NTTI                7
#define NTMP                8
#define AAPM                9
#define WRFR                10
#define WRCH                11
#define MDFM                12
#define MDFA                13
#define MDFH                14
#define TXPR                15
#define TXPA                16
#define TXPH                17
#define LOOP                18
#define ATST                19
#define POSR                20
#define POST                21
#define AESS                22
#define AESK                23
#define WFVS                24
#define WFMD                25
#define NVST                26
#define WRES                27
#define NRES                28
#define EWTI                29
#define FVPM                30
#define EQDF                31
#define ALWF                32
#define ALXC                33
#define ALRF                34
#define ACTL                35
#define ATPA                36
#define ALNA                37
#define ABRA                38
#define ACOU                39
#define ALRW                40
#define ALMH                41
#define GENA                42
#define WFOP                43
#define RTMD                44
#define TRMD                45
#define LRTE                46
#define MRTE                47
#define ORTE                48
#define TMOU                49
#define SWVS                50
#define TMPR                51
#define TMTH                52
#define ALTH                53
#define RFME                54
#define RFTH                55
#define ARFM                56
#define RRST                57
#define SPCP                58
#define SPCM                59
#define ACTH                60
#define ACRF                61
#define VPCF                62
#define VPST                63
#define SFTP                64
#define RDCP                65
#define DNSC                66
#define DHCP                67
#define ALET                68
#define ALTM                69
#define GNSD                70
#define TMZN                71
#define SWEC                72
#define SWST                73
#define TSEC                74
#define VLPM                75

#define MAX_DBA_ITEM        76

#endif /* __INCdbaDefineh */
