
/*********************************************************************
 *
 *	File generato automaticamente da './dbaCreate': NON MODIFICARE!!
 *
 ********************************************************************/


#if !defined( __INCdbaStructh )
#define __INCdbaStructh

#include "message.h"

/*********************************************************************
 *
 *	Struttura utilizzata dalla classe DataBaseVersionParameters
 *
 ********************************************************************/

#define DBAV_FIELD_version	1
#define DBAV_FIELD_release	2
typedef struct
{
	int    version;
	int    release;
} DBAV_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe EquipmentBandType
 *
 ********************************************************************/

#define EQBT_FIELD_equipTypeConfiguration	1
#define EQBT_FIELD_equipmentName	2
#define EQBT_FIELD_equipmentBand	3
#define EQBT_FIELD_powerAmplifierBand	4
#define EQBT_FIELD_powerAmplifierBandStr	5
#define EQBT_FIELD_xcvrBand	6
#define EQBT_FIELD_xcvrBandStr	7
#define EQBT_FIELD_tuningStatus	8
typedef struct
{
	int    equipTypeConfiguration;
	char   equipmentName[ 8 ];
	char   equipmentBand[ 14 ];
	int    powerAmplifierBand;
	char   powerAmplifierBandStr[ 14 ];
	int    xcvrBand;
	char   xcvrBandStr[ 14 ];
	char   tuningStatus[ 19 ];
} EQBT_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe OperatingMode
 *
 ********************************************************************/

#define OPMD_FIELD_operUserMode	1
#define OPMD_FIELD_operSiteType	2
#define OPMD_FIELD_operRadioMode	3
#define OPMD_FIELD_operEowSquelchMode	4
#define OPMD_FIELD_operTrafficInstallation	5
#define OPMD_FIELD_operBciMode	6
#define OPMD_FIELD_operTrafficBalancing	7
#define OPMD_FIELD_operDateTimeSource	8
#define OPMD_FIELD_operSatTypeEnabled	9
#define OPMD_FIELD_operClockSource	10
typedef struct
{
	int    operUserMode;
	int    operSiteType;
	int    operRadioMode;
	int    operEowSquelchMode;
	int    operTrafficInstallation;
	int    operBciMode;
	int    operTrafficBalancing;
	int    operDateTimeSource;
	int    operSatTypeEnabled;
	int    operClockSource;
} OPMD_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetworkConsoleParameters
 *
 ********************************************************************/

#define NTCP_FIELD_ipAddress	1
#define NTCP_FIELD_subnetMask	2
#define NTCP_FIELD_gateway	3
#define NTCP_FIELD_macAddress	4
#define NTCP_FIELD_mtuSize	5
typedef struct
{
	char   ipAddress[ 16 ];
	char   subnetMask[ 16 ];
	char   gateway[ 16 ];
	char   macAddress[ 18 ];
	int    mtuSize;
} NTCP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetworkParameters
 *
 ********************************************************************/

#define NTWP_FIELD_ipAddress	1
#define NTWP_FIELD_subnetMask	2
#define NTWP_FIELD_gateway	3
#define NTWP_FIELD_macAddress	4
#define NTWP_FIELD_mtuSize	5
#define NTWP_FIELD_autoIpAddressing	6
typedef struct
{
	char   ipAddress[ 16 ];
	char   subnetMask[ 16 ];
	char   gateway[ 16 ];
	char   macAddress[ 18 ];
	int    mtuSize;
	int    autoIpAddressing;
} NTWP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetworkInternalParameters
 *
 ********************************************************************/

#define NTIP_FIELD_privateIpAddress	1
#define NTIP_FIELD_privateSubnetMask	2
#define NTIP_FIELD_ipAliasStatus	3
#define NTIP_FIELD_pppAddressMode	4
#define NTIP_FIELD_staticPrivateIpAddress	5
#define NTIP_FIELD_PrivateMacAddress	6
#define NTIP_FIELD_partnerPrivateIpAddress	7
#define NTIP_FIELD_partnerPrivateMacAddress	8
#define NTIP_FIELD_mtuSize	9
typedef struct
{
	char   privateIpAddress[ 16 ];
	char   privateSubnetMask[ 16 ];
	int    ipAliasStatus;
	int    pppAddressMode;
	char   staticPrivateIpAddress[ 16 ];
	char   PrivateMacAddress[ 18 ];
	char   partnerPrivateIpAddress[ 16 ];
	char   partnerPrivateMacAddress[ 18 ];
	int    mtuSize;
} NTIP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetworkTempParameters
 *
 ********************************************************************/

#define NTTW_FIELD_ipAddress	1
#define NTTW_FIELD_subnetMask	2
#define NTTW_FIELD_gateway	3
#define NTTW_FIELD_macAddress	4
#define NTTW_FIELD_mtuSize	5
#define NTTW_FIELD_autoIpAddressing	6
#define NTTW_FIELD_twApply	7
typedef struct
{
	char   ipAddress[ 16 ];
	char   subnetMask[ 16 ];
	char   gateway[ 16 ];
	char   macAddress[ 18 ];
	int    mtuSize;
	int    autoIpAddressing;
	int    twApply;
} NTTW_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetworkInternalTempParameters
 *
 ********************************************************************/

#define NTTI_FIELD_privateIpAddress	1
#define NTTI_FIELD_privateSubnetMask	2
#define NTTI_FIELD_ipAliasStatus	3
#define NTTI_FIELD_pppAddressMode	4
#define NTTI_FIELD_staticPrivateIpAddress	5
#define NTTI_FIELD_PrivateMacAddress	6
#define NTTI_FIELD_partnerPrivateIpAddress	7
#define NTTI_FIELD_partnerPrivateMacAddress	8
#define NTTI_FIELD_mtuSize	9
#define NTTI_FIELD_tiApply	10
typedef struct
{
	char   privateIpAddress[ 16 ];
	char   privateSubnetMask[ 16 ];
	int    ipAliasStatus;
	int    pppAddressMode;
	char   staticPrivateIpAddress[ 16 ];
	char   PrivateMacAddress[ 18 ];
	char   partnerPrivateIpAddress[ 16 ];
	char   partnerPrivateMacAddress[ 18 ];
	int    mtuSize;
	int    tiApply;
} NTTI_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NetTimProtManag
 *
 ********************************************************************/

#define NTMP_FIELD_sntpStatus	1
#define NTMP_FIELD_sntpServAddress	2
#define NTMP_FIELD_sntpPollInterv	3
typedef struct
{
	int    sntpStatus;
	char   sntpServAddress[ 16 ];
	int    sntpPollInterv;
} NTMP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ApcAcmParameters
 *
 ********************************************************************/

#define AAPM_FIELD_EvalPeriod	1
typedef struct
{
	int    EvalPeriod;
} AAPM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WorkingFrequencies
 *
 ********************************************************************/

#define WRFR_FIELD_txRxFreqVal	1
#define WRFR_FIELD_txFreqVal	2
#define WRFR_FIELD_rxFreqVal	3
#define WRFR_FIELD_txFrequency	4
#define WRFR_FIELD_rxFrequency	5
#define WRFR_FIELD_txFreqTemp	6
#define WRFR_FIELD_rxFreqTemp	7
#define WRFR_FIELD_apply	8
typedef struct
{
	char   txRxFreqVal[ 18 ];
	char   txFreqVal[ 9 ];
	char   rxFreqVal[ 9 ];
	float  txFrequency;
	float  rxFrequency;
	char   txFreqTemp[ 9 ];
	char   rxFreqTemp[ 9 ];
	int    apply;
} WRFR_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WorkingChannels
 *
 ********************************************************************/

#define WRCH_FIELD_txChannel	1
#define WRCH_FIELD_rxChannel	2
typedef struct
{
	int    txChannel;
	int    rxChannel;
} WRCH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ModulationFormat
 *
 ********************************************************************/

#define MDFM_FIELD_symbolRate	1
#define MDFM_FIELD_symbolRate_str	2
#define MDFM_FIELD_modulSetting	3
#define MDFM_FIELD_modulType	4
#define MDFM_FIELD_pilots	5
#define MDFM_FIELD_maxBitrate	6
typedef struct
{
	int    symbolRate;
	char   symbolRate_str[ 19 ];
	int    modulSetting;
	int    modulType;
	int    pilots;
	int    maxBitrate;
} MDFM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ModulationAuto
 *
 ********************************************************************/

#define MDFA_FIELD_modulAuto	1
#define MDFA_FIELD_modulValue	2
typedef struct
{
	char   modulAuto[ 25 ];
	int    modulValue;
} MDFA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ModulationHW
 *
 ********************************************************************/

#define MDFH_FIELD_modulSetting_str	1
#define MDFH_FIELD_modulHW	2
#define MDFH_FIELD_modulValue	3
typedef struct
{
	char   modulSetting_str[ 8 ];
	char   modulHW[ 25 ];
	int    modulValue;
} MDFH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TransmitterParameters
 *
 ********************************************************************/

#define TXPR_FIELD_txStatus	1
#define TXPR_FIELD_powerAttenuation	2
typedef struct
{
	int    txStatus;
	int    powerAttenuation;
} TXPR_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TransmitterAuto
 *
 ********************************************************************/

#define TXPA_FIELD_txStatusAutoValue	1
#define TXPA_FIELD_txStatusAutoStr	2
#define TXPA_FIELD_powerAttenAuto	3
#define TXPA_FIELD_powerAttValue	4
#define TXPA_FIELD_powerPeak	5
#define TXPA_FIELD_averagePower	6
typedef struct
{
	int    txStatusAutoValue;
	char   txStatusAutoStr[ 7 ];
	char   powerAttenAuto[ 10 ];
	int    powerAttValue;
	char   powerPeak[ 7 ];
	char   averagePower[ 7 ];
} TXPA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TransmitterHW
 *
 ********************************************************************/

#define TXPH_FIELD_txHWStatus	1
#define TXPH_FIELD_txHWStValue	2
#define TXPH_FIELD_powerAttenHW	3
#define TXPH_FIELD_powerAttValue	4
typedef struct
{
	char   txHWStatus[ 7 ];
	int    txHWStValue;
	char   powerAttenHW[ 10 ];
	int    powerAttValue;
} TXPH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe LoopSetting
 *
 ********************************************************************/

#define LOOP_FIELD_LoopType	1
#define LOOP_FIELD_wfClock	2
#define LOOP_FIELD_wfSource	3
#define LOOP_FIELD_IQSource	4
#define LOOP_FIELD_extUartGnssType	5
#define LOOP_FIELD_tsePadding	6
#define LOOP_FIELD_navassaAtt	7
#define LOOP_FIELD_IQgain	8
typedef struct
{
	int    LoopType;
	int    wfClock;
	int    wfSource;
	int    IQSource;
	int    extUartGnssType;
	int    tsePadding;
	int    navassaAtt;
	int    IQgain;
} LOOP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AutoTest
 *
 ********************************************************************/

#define ATST_FIELD_AutoTest	1
typedef struct
{
	int    AutoTest;
} ATST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe EnginRxPos
 *
 ********************************************************************/

#define POSR_FIELD_stepsRx	1
#define POSR_FIELD_channelRx	2
typedef struct
{
	int    stepsRx;
	int    channelRx;
} POSR_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe EnginTxPos
 *
 ********************************************************************/

#define POST_FIELD_stepsTx	1
#define POST_FIELD_channelTx	2
typedef struct
{
	int    stepsTx;
	int    channelTx;
} POST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe Aes256EncryptionStatus
 *
 ********************************************************************/

#define AESS_FIELD_value	1
#define AESS_FIELD_mode	2
typedef struct
{
	int    value;
	int    mode;
} AESS_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe Aes256EncryptionKey
 *
 ********************************************************************/

#define AESK_FIELD_selection	1
#define AESK_FIELD_chiave_def	2
#define AESK_FIELD_chiave_1	3
#define AESK_FIELD_chiave_2	4
typedef struct
{
	int    selection;
	char   chiave_def[ 65 ];
	char   chiave_1[ 65 ];
	char   chiave_2[ 65 ];
} AESK_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WaveformVers
 *
 ********************************************************************/

#define WFVS_FIELD_prbsGenVersion	1
#define WFVS_FIELD_encapsVersion	2
#define WFVS_FIELD_modulVersion	3
#define WFVS_FIELD_demodVersion	4
#define WFVS_FIELD_decodVersion	5
#define WFVS_FIELD_decapsVersion	6
#define WFVS_FIELD_prbsStatVersion	7
typedef struct
{
	char   prbsGenVersion[ 12 ];
	char   encapsVersion[ 12 ];
	char   modulVersion[ 12 ];
	char   demodVersion[ 12 ];
	char   decodVersion[ 12 ];
	char   decapsVersion[ 12 ];
	char   prbsStatVersion[ 12 ];
} WFVS_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WaveformData
 *
 ********************************************************************/

#define WFMD_FIELD_EncpduCount	1
#define WFMD_FIELD_EncbbCount	2
#define WFMD_FIELD_EncStatus	3
#define WFMD_FIELD_EncStatStr	4
#define WFMD_FIELD_ModbbCount	5
#define WFMD_FIELD_ModdumCount	6
#define WFMD_FIELD_DemodStatus	7
#define WFMD_FIELD_DemdetectedPls	8
#define WFMD_FIELD_DemdetPlsValue	9
#define WFMD_FIELD_DemlastValidPls	10
#define WFMD_FIELD_DemlvDetPlsValue	11
#define WFMD_FIELD_DemExpPls	12
#define WFMD_FIELD_DemEPlsValue	13
#define WFMD_FIELD_Dempilots	14
#define WFMD_FIELD_DempilValue	15
#define WFMD_FIELD_merDemod	16
#define WFMD_FIELD_merDemValue	17
#define WFMD_FIELD_merDecod	18
#define WFMD_FIELD_merDecValue	19
#define WFMD_FIELD_DecDetectedRoff	20
#define WFMD_FIELD_DecodFrameOk	21
#define WFMD_FIELD_DecodFramesSkip	22
#define WFMD_FIELD_DecodIteration	23
#define WFMD_FIELD_decapsBBframeOk	24
#define WFMD_FIELD_decapsBBframeSkip	25
#define WFMD_FIELD_decapsPDUframeOk	26
#define WFMD_FIELD_decapsPDUframeSkip	27
#define WFMD_FIELD_decapsBBframeErrorRateValue	28
#define WFMD_FIELD_decapsBBframeErrorRateStr	29
#define WFMD_FIELD_pbgFrameCount	30
#define WFMD_FIELD_pbsFrameRec	31
#define WFMD_FIELD_pbsFrameOk	32
typedef struct
{
	int    EncpduCount;
	int    EncbbCount;
	int    EncStatus;
	char   EncStatStr[ 15 ];
	int    ModbbCount;
	int    ModdumCount;
	int    DemodStatus;
	char   DemdetectedPls[ 25 ];
	int    DemdetPlsValue;
	char   DemlastValidPls[ 25 ];
	int    DemlvDetPlsValue;
	char   DemExpPls[ 25 ];
	int    DemEPlsValue;
	char   Dempilots[ 11 ];
	int    DempilValue;
	char   merDemod[ 7 ];
	float  merDemValue;
	char   merDecod[ 7 ];
	float  merDecValue;
	int    DecDetectedRoff;
	int    DecodFrameOk;
	int    DecodFramesSkip;
	int    DecodIteration;
	int    decapsBBframeOk;
	int    decapsBBframeSkip;
	int    decapsPDUframeOk;
	int    decapsPDUframeSkip;
	float  decapsBBframeErrorRateValue;
	char   decapsBBframeErrorRateStr[ 13 ];
	int    pbgFrameCount;
	int    pbsFrameRec;
	int    pbsFrameOk;
} WFMD_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NavassaStatus
 *
 ********************************************************************/

#define NVST_FIELD_navassaRSSIch1	1
#define NVST_FIELD_navassaRSSIch2	2
#define NVST_FIELD_navassaTemperature	3
typedef struct
{
	int    navassaRSSIch1;
	int    navassaRSSIch2;
	int    navassaTemperature;
} NVST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WaveformReset
 *
 ********************************************************************/

#define WRES_FIELD_wfReset	1
#define WRES_FIELD_wfStartSimulation	2
typedef struct
{
	int    wfReset;
	int    wfStartSimulation;
} WRES_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe NavassaReset
 *
 ********************************************************************/

#define NRES_FIELD_nvReset	1
typedef struct
{
	int    nvReset;
} NRES_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe EowTerminalID
 *
 ********************************************************************/

#define EWTI_FIELD_RadioID	1
#define EWTI_FIELD_eastRadioID	2
#define EWTI_FIELD_eastIpAddress	3
#define EWTI_FIELD_westRadioID	4
#define EWTI_FIELD_westIpAddress	5
#define EWTI_FIELD_onAirRadioID	6
#define EWTI_FIELD_onAirIpAddress	7
#define EWTI_FIELD_rrType	8
typedef struct
{
	int    RadioID;
	int    eastRadioID;
	char   eastIpAddress[ 16 ];
	int    westRadioID;
	char   westIpAddress[ 16 ];
	int    onAirRadioID;
	char   onAirIpAddress[ 16 ];
	int    rrType;
} EWTI_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe FevParameters
 *
 ********************************************************************/

#define FVPM_FIELD_status	1
#define FVPM_FIELD_rxPowerOffset	2
#define FVPM_FIELD_interfDuration	3
#define FVPM_FIELD_postUndoEvasTime	4
#define FVPM_FIELD_autoDisTime	5
#define FVPM_FIELD_autoDisattempts	6
#define FVPM_FIELD_maxEvasionNumber	7
typedef struct
{
	int    status;
	float  rxPowerOffset;
	int    interfDuration;
	int    postUndoEvasTime;
	int    autoDisTime;
	int    autoDisattempts;
	int    maxEvasionNumber;
} FVPM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe EquipDflConstrains
 *
 ********************************************************************/

#define EQDF_FIELD_eqBand	1
#define EQDF_FIELD_scrSequence	2
typedef struct
{
	int    eqBand;
	int    scrSequence;
} EQDF_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsWF
 *
 ********************************************************************/

#define ALWF_FIELD_DemodSTAT	1
#define ALWF_FIELD_EncapsSTAT	2
#define ALWF_FIELD_DemodMER	3
#define ALWF_FIELD_DecodMER	4
#define ALWF_FIELD_ModemTemperature	5
#define ALWF_FIELD_ArriaTemperature	6
typedef struct
{
	char   DemodSTAT[ 10 ];
	char   EncapsSTAT[ 10 ];
	char   DemodMER[ 10 ];
	char   DecodMER[ 10 ];
	char   ModemTemperature[ 10 ];
	char   ArriaTemperature[ 10 ];
} ALWF_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsXcvr
 *
 ********************************************************************/

#define ALXC_FIELD_xcvrBootAlarm	1
#define ALXC_FIELD_LowRSSI	2
#define ALXC_FIELD_OutPioErr	3
#define ALXC_FIELD_NavassaGpioErr	4
#define ALXC_FIELD_WriteToXcvr	5
#define ALXC_FIELD_ReadFromXcvr	6
#define ALXC_FIELD_Temperature	7
#define ALXC_FIELD_pll1UnlockAlarm	8
#define ALXC_FIELD_pll2UnlockAlarm	9
#define ALXC_FIELD_extPll1UnlockAlarm	10
#define ALXC_FIELD_extPll2UnlockAlarm	11
typedef struct
{
	char   xcvrBootAlarm[ 10 ];
	char   LowRSSI[ 10 ];
	char   OutPioErr[ 10 ];
	char   NavassaGpioErr[ 10 ];
	char   WriteToXcvr[ 10 ];
	char   ReadFromXcvr[ 10 ];
	char   Temperature[ 10 ];
	char   pll1UnlockAlarm[ 10 ];
	char   pll2UnlockAlarm[ 10 ];
	char   extPll1UnlockAlarm[ 10 ];
	char   extPll2UnlockAlarm[ 10 ];
} ALXC_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFcards
 *
 ********************************************************************/

#define ALRF_FIELD_genErrorStr	1
#define ALRF_FIELD_systemTypeAlarmStr	2
#define ALRF_FIELD_spi0TxCardAlarmStr	3
#define ALRF_FIELD_spi1CpldAlarmStr	4
#define ALRF_FIELD_i2cAlarmStr	5
#define ALRF_FIELD_txPoutTableAlarmStr	6
#define ALRF_FIELD_txPinTableAlarmStr	7
#define ALRF_FIELD_rfPoutTableAlarmStr	8
#define ALRF_FIELD_preDriverCurrTableAlarmStr	9
#define ALRF_FIELD_preDriver2CurrTableAlarmStr	10
#define ALRF_FIELD_driverCurrTableAlarmStr	11
#define ALRF_FIELD_finalCurrTableAlarmStr	12
#define ALRF_FIELD_txAttenuationTableAlarmStr	13
#define ALRF_FIELD_txTcalParamAlarmStr	14
#define ALRF_FIELD_txTc1InParamAlarmStr	15
#define ALRF_FIELD_txTc1OutParamAlarmStr	16
#define ALRF_FIELD_txTc2InParamAlarmStr	17
#define ALRF_FIELD_txTc2OutParamAlarmStr	18
#define ALRF_FIELD_txPinMinParamAlarmStr	19
#define ALRF_FIELD_txPoutTgtParamAlarmStr	20
#define ALRF_FIELD_txPoutTolParamAlarmStr	21
#define ALRF_FIELD_preDriverCurrentParamAlarmStr	22
#define ALRF_FIELD_driverCurrentParamAlarmStr	23
#define ALRF_FIELD_finalCurrentParamAlarmStr	24
#define ALRF_FIELD_preDriver2CurrentParamAlarmStr	25
#define ALRF_FIELD_preDriverMaxCurrentParamAlarmStr	26
#define ALRF_FIELD_driverMaxCurrentParamAlarmStr	27
#define ALRF_FIELD_finalMaxCurrentParamAlarmStr	28
#define ALRF_FIELD_preDriver2MaxCurrentParamAlarmStr	29
#define ALRF_FIELD_rfTcalParamAlarmStr	30
#define ALRF_FIELD_rfTc1OutParamAlarmStr	31
#define ALRF_FIELD_rfTc2OutParamAlarmStr	32
#define ALRF_FIELD_rfPoutTolParamAlarmStr	33
#define ALRF_FIELD_protocolAlarmStr	34
#define ALRF_FIELD_zeroPositionTxFilterAlarmStr	35
#define ALRF_FIELD_zeroPositionRxFilterAlarmStr	36
#define ALRF_FIELD_endStrokePositionTxFilterAlarmStr	37
#define ALRF_FIELD_endStrokePositionRxFilterAlarmStr	38
#define ALRF_FIELD_stepperMotorsPowerSupplyAlarmStr	39
#define ALRF_FIELD_stepperMotorTxFailureAlarmStr	40
#define ALRF_FIELD_stepperMotorRxFailureAlarmStr	41
#define ALRF_FIELD_phase1CurrentMotorTxAlarmStr	42
#define ALRF_FIELD_phase1CurrentMotorRxAlarmStr	43
#define ALRF_FIELD_phase2CurrentMotorTxAlarmStr	44
#define ALRF_FIELD_phase2CurrentMotorRxAlarmStr	45
#define ALRF_FIELD_txCardVddOffAlarmStr	46
#define ALRF_FIELD_txCard32VoltAlarmStr	47
#define ALRF_FIELD_txCard5VoltAlarmStr	48
#define ALRF_FIELD_txCardM5VoltAlarmStr	49
#define ALRF_FIELD_txCardRfPGoodAlarmStr	50
#define ALRF_FIELD_driverCurrentAlarmStr	51
#define ALRF_FIELD_finalCurrentAlarmStr	52
#define ALRF_FIELD_couplerCardPresenceAlarmStr	53
#define ALRF_FIELD_lnaCardPresenceAlarmStr	54
#define ALRF_FIELD_couplerCardPowerSupplyAlarmStr	55
#define ALRF_FIELD_lnaCardPowerSupplyAlarmStr	56
#define ALRF_FIELD_InitError	57
#define ALRF_FIELD_AttError	58
#define ALRF_FIELD_txRFCoarseError	59
#define ALRF_FIELD_txRFFineError	60
#define ALRF_FIELD_rxRFCoarseError	61
#define ALRF_FIELD_rxRFFineError	62
#define ALRF_FIELD_RFMeasError	63
typedef struct
{
	char   genErrorStr[ 10 ];
	char   systemTypeAlarmStr[ 10 ];
	char   spi0TxCardAlarmStr[ 10 ];
	char   spi1CpldAlarmStr[ 10 ];
	char   i2cAlarmStr[ 10 ];
	char   txPoutTableAlarmStr[ 10 ];
	char   txPinTableAlarmStr[ 10 ];
	char   rfPoutTableAlarmStr[ 10 ];
	char   preDriverCurrTableAlarmStr[ 10 ];
	char   preDriver2CurrTableAlarmStr[ 10 ];
	char   driverCurrTableAlarmStr[ 10 ];
	char   finalCurrTableAlarmStr[ 10 ];
	char   txAttenuationTableAlarmStr[ 10 ];
	char   txTcalParamAlarmStr[ 10 ];
	char   txTc1InParamAlarmStr[ 10 ];
	char   txTc1OutParamAlarmStr[ 10 ];
	char   txTc2InParamAlarmStr[ 10 ];
	char   txTc2OutParamAlarmStr[ 10 ];
	char   txPinMinParamAlarmStr[ 10 ];
	char   txPoutTgtParamAlarmStr[ 10 ];
	char   txPoutTolParamAlarmStr[ 10 ];
	char   preDriverCurrentParamAlarmStr[ 10 ];
	char   driverCurrentParamAlarmStr[ 10 ];
	char   finalCurrentParamAlarmStr[ 10 ];
	char   preDriver2CurrentParamAlarmStr[ 10 ];
	char   preDriverMaxCurrentParamAlarmStr[ 10 ];
	char   driverMaxCurrentParamAlarmStr[ 10 ];
	char   finalMaxCurrentParamAlarmStr[ 10 ];
	char   preDriver2MaxCurrentParamAlarmStr[ 10 ];
	char   rfTcalParamAlarmStr[ 10 ];
	char   rfTc1OutParamAlarmStr[ 10 ];
	char   rfTc2OutParamAlarmStr[ 10 ];
	char   rfPoutTolParamAlarmStr[ 10 ];
	char   protocolAlarmStr[ 10 ];
	char   zeroPositionTxFilterAlarmStr[ 10 ];
	char   zeroPositionRxFilterAlarmStr[ 10 ];
	char   endStrokePositionTxFilterAlarmStr[ 10 ];
	char   endStrokePositionRxFilterAlarmStr[ 10 ];
	char   stepperMotorsPowerSupplyAlarmStr[ 10 ];
	char   stepperMotorTxFailureAlarmStr[ 10 ];
	char   stepperMotorRxFailureAlarmStr[ 10 ];
	char   phase1CurrentMotorTxAlarmStr[ 10 ];
	char   phase1CurrentMotorRxAlarmStr[ 10 ];
	char   phase2CurrentMotorTxAlarmStr[ 10 ];
	char   phase2CurrentMotorRxAlarmStr[ 10 ];
	char   txCardVddOffAlarmStr[ 10 ];
	char   txCard32VoltAlarmStr[ 10 ];
	char   txCard5VoltAlarmStr[ 10 ];
	char   txCardM5VoltAlarmStr[ 10 ];
	char   txCardRfPGoodAlarmStr[ 10 ];
	char   driverCurrentAlarmStr[ 10 ];
	char   finalCurrentAlarmStr[ 10 ];
	char   couplerCardPresenceAlarmStr[ 10 ];
	char   lnaCardPresenceAlarmStr[ 10 ];
	char   couplerCardPowerSupplyAlarmStr[ 10 ];
	char   lnaCardPowerSupplyAlarmStr[ 10 ];
	char   InitError[ 10 ];
	char   AttError[ 10 ];
	char   txRFCoarseError[ 10 ];
	char   txRFFineError[ 10 ];
	char   rxRFCoarseError[ 10 ];
	char   rxRFFineError[ 10 ];
	char   RFMeasError[ 10 ];
} ALRF_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFController
 *
 ********************************************************************/

#define ACTL_FIELD_AlrmCTLvalue	1
#define ACTL_FIELD_AlrmCTLstr	2
typedef struct
{
	int    AlrmCTLvalue;
	char   AlrmCTLstr[ 10 ];
} ACTL_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFTXPA
 *
 ********************************************************************/

#define ATPA_FIELD_AlrmTPAvalue	1
#define ATPA_FIELD_AlrmTPAstr	2
typedef struct
{
	int    AlrmTPAvalue;
	char   AlrmTPAstr[ 10 ];
} ATPA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFLNA
 *
 ********************************************************************/

#define ALNA_FIELD_AlrmLNAvalue	1
#define ALNA_FIELD_AlrmLNAstr	2
typedef struct
{
	int    AlrmLNAvalue;
	char   AlrmLNAstr[ 10 ];
} ALNA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFBRA
 *
 ********************************************************************/

#define ABRA_FIELD_AlrmBRAvalue	1
#define ABRA_FIELD_AlrmBRAstr	2
typedef struct
{
	int    AlrmBRAvalue;
	char   AlrmBRAstr[ 10 ];
} ABRA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFCOU
 *
 ********************************************************************/

#define ACOU_FIELD_AlrmCOUvalue	1
#define ACOU_FIELD_AlrmCOUstr	2
typedef struct
{
	int    AlrmCOUvalue;
	char   AlrmCOUstr[ 10 ];
} ACOU_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFWM
 *
 ********************************************************************/

#define ALRW_FIELD_AlarmsRFWMvalue	1
#define ALRW_FIELD_AlarmsRFWMvstr	2
typedef struct
{
	int    AlarmsRFWMvalue;
	char   AlarmsRFWMvstr[ 10 ];
} ALRW_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsMH5xx
 *
 ********************************************************************/

#define ALMH_FIELD_AlrmErrTxPaTypevalue	1
#define ALMH_FIELD_AlrmTxPaTypestr	2
#define ALMH_FIELD_AlrmErrXcvrTypevalue	3
#define ALMH_FIELD_AlrmXcvrTypestr	4
#define ALMH_FIELD_AlrmWFvalue	5
#define ALMH_FIELD_AlrmWFstr	6
#define ALMH_FIELD_AlrmXCvalue	7
#define ALMH_FIELD_AlrmXCVRstr	8
#define ALMH_FIELD_AlrmRFvalue	9
#define ALMH_FIELD_AlrmRFCstr	10
#define ALMH_FIELD_AlrmSWvalue	11
#define ALMH_FIELD_AlrmSwitchstr	12
#define ALMH_FIELD_AlrmInitFreqvalue	13
#define ALMH_FIELD_AlrmInitFreqstr	14
#define ALMH_FIELD_AlrmNormFreqvalue	15
#define ALMH_FIELD_AlrmNormFreqstr	16
#define ALMH_FIELD_AlrmVoipNotRegvalue	17
#define ALMH_FIELD_AlrmVoipNotRegstr	18
#define ALMH_FIELD_AlrmIntGnssPresvalue	19
#define ALMH_FIELD_AlrmIntGnssPresstr	20
#define ALMH_FIELD_AlrmExtGnssPresvalue	21
#define ALMH_FIELD_AlrmExtGnssPresstr	22
#define ALMH_FIELD_AlrmAntPosvalue	23
#define ALMH_FIELD_AlrmAntPosstr	24
#define ALMH_FIELD_AlrmCk40MHzvalue	25
#define ALMH_FIELD_AlrmCk40MHzstr	26
typedef struct
{
	int    AlrmErrTxPaTypevalue;
	char   AlrmTxPaTypestr[ 10 ];
	int    AlrmErrXcvrTypevalue;
	char   AlrmXcvrTypestr[ 10 ];
	int    AlrmWFvalue;
	char   AlrmWFstr[ 10 ];
	int    AlrmXCvalue;
	char   AlrmXCVRstr[ 10 ];
	int    AlrmRFvalue;
	char   AlrmRFCstr[ 10 ];
	int    AlrmSWvalue;
	char   AlrmSwitchstr[ 10 ];
	int    AlrmInitFreqvalue;
	char   AlrmInitFreqstr[ 10 ];
	int    AlrmNormFreqvalue;
	char   AlrmNormFreqstr[ 10 ];
	int    AlrmVoipNotRegvalue;
	char   AlrmVoipNotRegstr[ 10 ];
	int    AlrmIntGnssPresvalue;
	char   AlrmIntGnssPresstr[ 10 ];
	int    AlrmExtGnssPresvalue;
	char   AlrmExtGnssPresstr[ 10 ];
	int    AlrmAntPosvalue;
	char   AlrmAntPosstr[ 10 ];
	int    AlrmCk40MHzvalue;
	char   AlrmCk40MHzstr[ 10 ];
} ALMH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe GenAlarms
 *
 ********************************************************************/

#define GENA_FIELD_GenAlStr	1
#define GENA_FIELD_GenAlMask	2
#define GENA_FIELD_GenRRStatusVal	3
#define GENA_FIELD_GenStatusStr	4
typedef struct
{
	char   GenAlStr[ 10 ];
	int    GenAlMask;
	int    GenRRStatusVal;
	char   GenStatusStr[ 21 ];
} GENA_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe WaveformOtherPar
 *
 ********************************************************************/

#define WFOP_FIELD_wfDummyType	1
#define WFOP_FIELD_wfDummyEna	2
#define WFOP_FIELD_wfRoff	3
#define WFOP_FIELD_wfSnrFrames	4
typedef struct
{
	int    wfDummyType;
	int    wfDummyEna;
	int    wfRoff;
	int    wfSnrFrames;
} WFOP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe RouteTableModify
 *
 ********************************************************************/

#define RTMD_FIELD_modRouteRoutingMode	1
#define RTMD_FIELD_modRouteDestOrDef	2
#define RTMD_FIELD_modRouteDest	3
#define RTMD_FIELD_modRouteMaskLength	4
#define RTMD_FIELD_modRouteSetDevVia	5
#define RTMD_FIELD_modRouteVia	6
#define RTMD_FIELD_modRouteDev	7
#define RTMD_FIELD_modRouteTokenId	8
#define RTMD_FIELD_modRouteMetric	9
#define RTMD_FIELD_modRouteAction	10
#define RTMD_FIELD_modRoutePermanent	11
#define RTMD_FIELD_modRouteapply	12
typedef struct
{
	int    modRouteRoutingMode;
	int    modRouteDestOrDef;
	char   modRouteDest[ 16 ];
	int    modRouteMaskLength;
	int    modRouteSetDevVia;
	char   modRouteVia[ 16 ];
	int    modRouteDev;
	int    modRouteTokenId;
	int    modRouteMetric;
	int    modRouteAction;
	int    modRoutePermanent;
	int    modRouteapply;
} RTMD_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TempRouteTableModify
 *
 ********************************************************************/

#define TRMD_FIELD_modRouteRoutingMode	1
#define TRMD_FIELD_modRouteDestOrDef	2
#define TRMD_FIELD_modRouteDest	3
#define TRMD_FIELD_modRouteMaskLength	4
#define TRMD_FIELD_modRouteSetDevVia	5
#define TRMD_FIELD_modRouteVia	6
#define TRMD_FIELD_modRouteDev	7
#define TRMD_FIELD_modRouteTokenId	8
#define TRMD_FIELD_modRouteMetric	9
#define TRMD_FIELD_modRouteAction	10
#define TRMD_FIELD_modRoutePermanent	11
#define TRMD_FIELD_modRouteapply	12
#define TRMD_FIELD_modRouteripDiffusionMode	13
typedef struct
{
	int    modRouteRoutingMode;
	int    modRouteDestOrDef;
	char   modRouteDest[ 16 ];
	int    modRouteMaskLength;
	int    modRouteSetDevVia;
	char   modRouteVia[ 16 ];
	int    modRouteDev;
	int    modRouteTokenId;
	int    modRouteMetric;
	int    modRouteAction;
	int    modRoutePermanent;
	int    modRouteapply;
	int    modRouteripDiffusionMode;
} TRMD_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe LocRouteTableEntries
 *
 ********************************************************************/

#define LRTE_FIELD_locRoutingMode	1
#define LRTE_FIELD_validEntries	2
#define LRTE_FIELD_minMetric	3
#define LRTE_FIELD_maxMetric	4
#define LRTE_FIELD_r1DestNum	5
#define LRTE_FIELD_r1NetmaskLength	6
#define LRTE_FIELD_r1ViaValue	7
#define LRTE_FIELD_r1Dev	8
#define LRTE_FIELD_r1Flags	9
#define LRTE_FIELD_r1Metric	10
#define LRTE_FIELD_r1Time	11
#define LRTE_FIELD_r2DestNum	12
#define LRTE_FIELD_r2NetmaskLength	13
#define LRTE_FIELD_r2ViaValue	14
#define LRTE_FIELD_r2Dev	15
#define LRTE_FIELD_r2Flags	16
#define LRTE_FIELD_r2Metric	17
#define LRTE_FIELD_r2Time	18
#define LRTE_FIELD_r3DestNum	19
#define LRTE_FIELD_r3NetmaskLength	20
#define LRTE_FIELD_r3ViaValue	21
#define LRTE_FIELD_r3Dev	22
#define LRTE_FIELD_r3Flags	23
#define LRTE_FIELD_r3Metric	24
#define LRTE_FIELD_r3Time	25
#define LRTE_FIELD_r4DestNum	26
#define LRTE_FIELD_r4NetmaskLength	27
#define LRTE_FIELD_r4ViaValue	28
#define LRTE_FIELD_r4Dev	29
#define LRTE_FIELD_r4Flags	30
#define LRTE_FIELD_r4Metric	31
#define LRTE_FIELD_r4Time	32
#define LRTE_FIELD_r5DestNum	33
#define LRTE_FIELD_r5NetmaskLength	34
#define LRTE_FIELD_r5ViaValue	35
#define LRTE_FIELD_r5Dev	36
#define LRTE_FIELD_r5Flags	37
#define LRTE_FIELD_r5Metric	38
#define LRTE_FIELD_r5Time	39
#define LRTE_FIELD_r6DestNum	40
#define LRTE_FIELD_r6NetmaskLength	41
#define LRTE_FIELD_r6ViaValue	42
#define LRTE_FIELD_r6Dev	43
#define LRTE_FIELD_r6Flags	44
#define LRTE_FIELD_r6Metric	45
#define LRTE_FIELD_r6Time	46
#define LRTE_FIELD_r7DestNum	47
#define LRTE_FIELD_r7NetmaskLength	48
#define LRTE_FIELD_r7ViaValue	49
#define LRTE_FIELD_r7Dev	50
#define LRTE_FIELD_r7Flags	51
#define LRTE_FIELD_r7Metric	52
#define LRTE_FIELD_r7Time	53
#define LRTE_FIELD_r8DestNum	54
#define LRTE_FIELD_r8NetmaskLength	55
#define LRTE_FIELD_r8ViaValue	56
#define LRTE_FIELD_r8Dev	57
#define LRTE_FIELD_r8Flags	58
#define LRTE_FIELD_r8Metric	59
#define LRTE_FIELD_r8Time	60
#define LRTE_FIELD_r9DestNum	61
#define LRTE_FIELD_r9NetmaskLength	62
#define LRTE_FIELD_r9ViaValue	63
#define LRTE_FIELD_r9Dev	64
#define LRTE_FIELD_r9Flags	65
#define LRTE_FIELD_r9Metric	66
#define LRTE_FIELD_r9Time	67
#define LRTE_FIELD_r10DestNum	68
#define LRTE_FIELD_r10NetmaskLength	69
#define LRTE_FIELD_r10ViaValue	70
#define LRTE_FIELD_r10Dev	71
#define LRTE_FIELD_r10Flags	72
#define LRTE_FIELD_r10Metric	73
#define LRTE_FIELD_r10Time	74
#define LRTE_FIELD_r11DestNum	75
#define LRTE_FIELD_r11NetmaskLength	76
#define LRTE_FIELD_r11ViaValue	77
#define LRTE_FIELD_r11Dev	78
#define LRTE_FIELD_r11Flags	79
#define LRTE_FIELD_r11Metric	80
#define LRTE_FIELD_r11Time	81
#define LRTE_FIELD_r12DestNum	82
#define LRTE_FIELD_r12NetmaskLength	83
#define LRTE_FIELD_r12ViaValue	84
#define LRTE_FIELD_r12Dev	85
#define LRTE_FIELD_r12Flags	86
#define LRTE_FIELD_r12Metric	87
#define LRTE_FIELD_r12Time	88
#define LRTE_FIELD_r13DestNum	89
#define LRTE_FIELD_r13NetmaskLength	90
#define LRTE_FIELD_r13ViaValue	91
#define LRTE_FIELD_r13Dev	92
#define LRTE_FIELD_r13Flags	93
#define LRTE_FIELD_r13Metric	94
#define LRTE_FIELD_r13Time	95
#define LRTE_FIELD_r14DestNum	96
#define LRTE_FIELD_r14NetmaskLength	97
#define LRTE_FIELD_r14ViaValue	98
#define LRTE_FIELD_r14Dev	99
#define LRTE_FIELD_r14Flags	100
#define LRTE_FIELD_r14Metric	101
#define LRTE_FIELD_r14Time	102
#define LRTE_FIELD_r15DestNum	103
#define LRTE_FIELD_r15NetmaskLength	104
#define LRTE_FIELD_r15ViaValue	105
#define LRTE_FIELD_r15Dev	106
#define LRTE_FIELD_r15Flags	107
#define LRTE_FIELD_r15Metric	108
#define LRTE_FIELD_r15Time	109
#define LRTE_FIELD_r16DestNum	110
#define LRTE_FIELD_r16NetmaskLength	111
#define LRTE_FIELD_r16ViaValue	112
#define LRTE_FIELD_r16Dev	113
#define LRTE_FIELD_r16Flags	114
#define LRTE_FIELD_r16Metric	115
#define LRTE_FIELD_r16Time	116
#define LRTE_FIELD_r17DestNum	117
#define LRTE_FIELD_r17NetmaskLength	118
#define LRTE_FIELD_r17ViaValue	119
#define LRTE_FIELD_r17Dev	120
#define LRTE_FIELD_r17Flags	121
#define LRTE_FIELD_r17Metric	122
#define LRTE_FIELD_r17Time	123
#define LRTE_FIELD_r18DestNum	124
#define LRTE_FIELD_r18NetmaskLength	125
#define LRTE_FIELD_r18ViaValue	126
#define LRTE_FIELD_r18Dev	127
#define LRTE_FIELD_r18Flags	128
#define LRTE_FIELD_r18Metric	129
#define LRTE_FIELD_r18Time	130
#define LRTE_FIELD_r19DestNum	131
#define LRTE_FIELD_r19NetmaskLength	132
#define LRTE_FIELD_r19ViaValue	133
#define LRTE_FIELD_r19Dev	134
#define LRTE_FIELD_r19Flags	135
#define LRTE_FIELD_r19Metric	136
#define LRTE_FIELD_r19Time	137
#define LRTE_FIELD_r20DestNum	138
#define LRTE_FIELD_r20NetmaskLength	139
#define LRTE_FIELD_r20ViaValue	140
#define LRTE_FIELD_r20Dev	141
#define LRTE_FIELD_r20Flags	142
#define LRTE_FIELD_r20Metric	143
#define LRTE_FIELD_r20Time	144
#define LRTE_FIELD_metricValid	145
typedef struct
{
	uint32_t  locRoutingMode;
	uint32_t  validEntries;
	uint32_t  minMetric;
	uint32_t  maxMetric;
	uint32_t  r1DestNum;
	uint32_t  r1NetmaskLength;
	uint32_t  r1ViaValue;
	char   r1Dev[ 8 ];
	char   r1Flags[ 4 ];
	uint32_t  r1Metric;
	uint32_t  r1Time;
	uint32_t  r2DestNum;
	uint32_t  r2NetmaskLength;
	uint32_t  r2ViaValue;
	char   r2Dev[ 8 ];
	char   r2Flags[ 4 ];
	uint32_t  r2Metric;
	uint32_t  r2Time;
	uint32_t  r3DestNum;
	uint32_t  r3NetmaskLength;
	uint32_t  r3ViaValue;
	char   r3Dev[ 8 ];
	char   r3Flags[ 4 ];
	uint32_t  r3Metric;
	uint32_t  r3Time;
	uint32_t  r4DestNum;
	uint32_t  r4NetmaskLength;
	uint32_t  r4ViaValue;
	char   r4Dev[ 8 ];
	char   r4Flags[ 4 ];
	uint32_t  r4Metric;
	uint32_t  r4Time;
	uint32_t  r5DestNum;
	uint32_t  r5NetmaskLength;
	uint32_t  r5ViaValue;
	char   r5Dev[ 8 ];
	char   r5Flags[ 4 ];
	uint32_t  r5Metric;
	uint32_t  r5Time;
	uint32_t  r6DestNum;
	uint32_t  r6NetmaskLength;
	uint32_t  r6ViaValue;
	char   r6Dev[ 8 ];
	char   r6Flags[ 4 ];
	uint32_t  r6Metric;
	uint32_t  r6Time;
	uint32_t  r7DestNum;
	uint32_t  r7NetmaskLength;
	uint32_t  r7ViaValue;
	char   r7Dev[ 8 ];
	char   r7Flags[ 4 ];
	uint32_t  r7Metric;
	uint32_t  r7Time;
	uint32_t  r8DestNum;
	uint32_t  r8NetmaskLength;
	uint32_t  r8ViaValue;
	char   r8Dev[ 8 ];
	char   r8Flags[ 4 ];
	uint32_t  r8Metric;
	uint32_t  r8Time;
	uint32_t  r9DestNum;
	uint32_t  r9NetmaskLength;
	uint32_t  r9ViaValue;
	char   r9Dev[ 8 ];
	char   r9Flags[ 4 ];
	uint32_t  r9Metric;
	uint32_t  r9Time;
	uint32_t  r10DestNum;
	uint32_t  r10NetmaskLength;
	uint32_t  r10ViaValue;
	char   r10Dev[ 8 ];
	char   r10Flags[ 4 ];
	uint32_t  r10Metric;
	uint32_t  r10Time;
	uint32_t  r11DestNum;
	uint32_t  r11NetmaskLength;
	uint32_t  r11ViaValue;
	char   r11Dev[ 8 ];
	char   r11Flags[ 4 ];
	uint32_t  r11Metric;
	uint32_t  r11Time;
	uint32_t  r12DestNum;
	uint32_t  r12NetmaskLength;
	uint32_t  r12ViaValue;
	char   r12Dev[ 8 ];
	char   r12Flags[ 4 ];
	uint32_t  r12Metric;
	uint32_t  r12Time;
	uint32_t  r13DestNum;
	uint32_t  r13NetmaskLength;
	uint32_t  r13ViaValue;
	char   r13Dev[ 8 ];
	char   r13Flags[ 4 ];
	uint32_t  r13Metric;
	uint32_t  r13Time;
	uint32_t  r14DestNum;
	uint32_t  r14NetmaskLength;
	uint32_t  r14ViaValue;
	char   r14Dev[ 8 ];
	char   r14Flags[ 4 ];
	uint32_t  r14Metric;
	uint32_t  r14Time;
	uint32_t  r15DestNum;
	uint32_t  r15NetmaskLength;
	uint32_t  r15ViaValue;
	char   r15Dev[ 8 ];
	char   r15Flags[ 4 ];
	uint32_t  r15Metric;
	uint32_t  r15Time;
	uint32_t  r16DestNum;
	uint32_t  r16NetmaskLength;
	uint32_t  r16ViaValue;
	char   r16Dev[ 8 ];
	char   r16Flags[ 4 ];
	uint32_t  r16Metric;
	uint32_t  r16Time;
	uint32_t  r17DestNum;
	uint32_t  r17NetmaskLength;
	uint32_t  r17ViaValue;
	char   r17Dev[ 8 ];
	char   r17Flags[ 4 ];
	uint32_t  r17Metric;
	uint32_t  r17Time;
	uint32_t  r18DestNum;
	uint32_t  r18NetmaskLength;
	uint32_t  r18ViaValue;
	char   r18Dev[ 8 ];
	char   r18Flags[ 4 ];
	uint32_t  r18Metric;
	uint32_t  r18Time;
	uint32_t  r19DestNum;
	uint32_t  r19NetmaskLength;
	uint32_t  r19ViaValue;
	char   r19Dev[ 8 ];
	char   r19Flags[ 4 ];
	uint32_t  r19Metric;
	uint32_t  r19Time;
	uint32_t  r20DestNum;
	uint32_t  r20NetmaskLength;
	uint32_t  r20ViaValue;
	char   r20Dev[ 8 ];
	char   r20Flags[ 4 ];
	uint32_t  r20Metric;
	uint32_t  r20Time;
	char   metricValid[ 64 ];
} LRTE_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ManRouteTableEntries
 *
 ********************************************************************/

#define MRTE_FIELD_locRoutingMode	1
#define MRTE_FIELD_validEntries	2
#define MRTE_FIELD_minMetric	3
#define MRTE_FIELD_maxMetric	4
#define MRTE_FIELD_r1DestNum	5
#define MRTE_FIELD_r1NetmaskLength	6
#define MRTE_FIELD_r1ViaValue	7
#define MRTE_FIELD_r1Dev	8
#define MRTE_FIELD_r1Flags	9
#define MRTE_FIELD_r1Metric	10
#define MRTE_FIELD_r1Time	11
#define MRTE_FIELD_r2DestNum	12
#define MRTE_FIELD_r2NetmaskLength	13
#define MRTE_FIELD_r2ViaValue	14
#define MRTE_FIELD_r2Dev	15
#define MRTE_FIELD_r2Flags	16
#define MRTE_FIELD_r2Metric	17
#define MRTE_FIELD_r2Time	18
#define MRTE_FIELD_r3DestNum	19
#define MRTE_FIELD_r3NetmaskLength	20
#define MRTE_FIELD_r3ViaValue	21
#define MRTE_FIELD_r3Dev	22
#define MRTE_FIELD_r3Flags	23
#define MRTE_FIELD_r3Metric	24
#define MRTE_FIELD_r3Time	25
#define MRTE_FIELD_r4DestNum	26
#define MRTE_FIELD_r4NetmaskLength	27
#define MRTE_FIELD_r4ViaValue	28
#define MRTE_FIELD_r4Dev	29
#define MRTE_FIELD_r4Flags	30
#define MRTE_FIELD_r4Metric	31
#define MRTE_FIELD_r4Time	32
#define MRTE_FIELD_r5DestNum	33
#define MRTE_FIELD_r5NetmaskLength	34
#define MRTE_FIELD_r5ViaValue	35
#define MRTE_FIELD_r5Dev	36
#define MRTE_FIELD_r5Flags	37
#define MRTE_FIELD_r5Metric	38
#define MRTE_FIELD_r5Time	39
#define MRTE_FIELD_r6DestNum	40
#define MRTE_FIELD_r6NetmaskLength	41
#define MRTE_FIELD_r6ViaValue	42
#define MRTE_FIELD_r6Dev	43
#define MRTE_FIELD_r6Flags	44
#define MRTE_FIELD_r6Metric	45
#define MRTE_FIELD_r6Time	46
#define MRTE_FIELD_r7DestNum	47
#define MRTE_FIELD_r7NetmaskLength	48
#define MRTE_FIELD_r7ViaValue	49
#define MRTE_FIELD_r7Dev	50
#define MRTE_FIELD_r7Flags	51
#define MRTE_FIELD_r7Metric	52
#define MRTE_FIELD_r7Time	53
#define MRTE_FIELD_r8DestNum	54
#define MRTE_FIELD_r8NetmaskLength	55
#define MRTE_FIELD_r8ViaValue	56
#define MRTE_FIELD_r8Dev	57
#define MRTE_FIELD_r8Flags	58
#define MRTE_FIELD_r8Metric	59
#define MRTE_FIELD_r8Time	60
#define MRTE_FIELD_r9DestNum	61
#define MRTE_FIELD_r9NetmaskLength	62
#define MRTE_FIELD_r9ViaValue	63
#define MRTE_FIELD_r9Dev	64
#define MRTE_FIELD_r9Flags	65
#define MRTE_FIELD_r9Metric	66
#define MRTE_FIELD_r9Time	67
#define MRTE_FIELD_r10DestNum	68
#define MRTE_FIELD_r10NetmaskLength	69
#define MRTE_FIELD_r10ViaValue	70
#define MRTE_FIELD_r10Dev	71
#define MRTE_FIELD_r10Flags	72
#define MRTE_FIELD_r10Metric	73
#define MRTE_FIELD_r10Time	74
#define MRTE_FIELD_r11DestNum	75
#define MRTE_FIELD_r11NetmaskLength	76
#define MRTE_FIELD_r11ViaValue	77
#define MRTE_FIELD_r11Dev	78
#define MRTE_FIELD_r11Flags	79
#define MRTE_FIELD_r11Metric	80
#define MRTE_FIELD_r11Time	81
#define MRTE_FIELD_r12DestNum	82
#define MRTE_FIELD_r12NetmaskLength	83
#define MRTE_FIELD_r12ViaValue	84
#define MRTE_FIELD_r12Dev	85
#define MRTE_FIELD_r12Flags	86
#define MRTE_FIELD_r12Metric	87
#define MRTE_FIELD_r12Time	88
#define MRTE_FIELD_r13DestNum	89
#define MRTE_FIELD_r13NetmaskLength	90
#define MRTE_FIELD_r13ViaValue	91
#define MRTE_FIELD_r13Dev	92
#define MRTE_FIELD_r13Flags	93
#define MRTE_FIELD_r13Metric	94
#define MRTE_FIELD_r13Time	95
#define MRTE_FIELD_r14DestNum	96
#define MRTE_FIELD_r14NetmaskLength	97
#define MRTE_FIELD_r14ViaValue	98
#define MRTE_FIELD_r14Dev	99
#define MRTE_FIELD_r14Flags	100
#define MRTE_FIELD_r14Metric	101
#define MRTE_FIELD_r14Time	102
#define MRTE_FIELD_r15DestNum	103
#define MRTE_FIELD_r15NetmaskLength	104
#define MRTE_FIELD_r15ViaValue	105
#define MRTE_FIELD_r15Dev	106
#define MRTE_FIELD_r15Flags	107
#define MRTE_FIELD_r15Metric	108
#define MRTE_FIELD_r15Time	109
#define MRTE_FIELD_r16DestNum	110
#define MRTE_FIELD_r16NetmaskLength	111
#define MRTE_FIELD_r16ViaValue	112
#define MRTE_FIELD_r16Dev	113
#define MRTE_FIELD_r16Flags	114
#define MRTE_FIELD_r16Metric	115
#define MRTE_FIELD_r16Time	116
#define MRTE_FIELD_r17DestNum	117
#define MRTE_FIELD_r17NetmaskLength	118
#define MRTE_FIELD_r17ViaValue	119
#define MRTE_FIELD_r17Dev	120
#define MRTE_FIELD_r17Flags	121
#define MRTE_FIELD_r17Metric	122
#define MRTE_FIELD_r17Time	123
#define MRTE_FIELD_r18DestNum	124
#define MRTE_FIELD_r18NetmaskLength	125
#define MRTE_FIELD_r18ViaValue	126
#define MRTE_FIELD_r18Dev	127
#define MRTE_FIELD_r18Flags	128
#define MRTE_FIELD_r18Metric	129
#define MRTE_FIELD_r18Time	130
#define MRTE_FIELD_r19DestNum	131
#define MRTE_FIELD_r19NetmaskLength	132
#define MRTE_FIELD_r19ViaValue	133
#define MRTE_FIELD_r19Dev	134
#define MRTE_FIELD_r19Flags	135
#define MRTE_FIELD_r19Metric	136
#define MRTE_FIELD_r19Time	137
#define MRTE_FIELD_r20DestNum	138
#define MRTE_FIELD_r20NetmaskLength	139
#define MRTE_FIELD_r20ViaValue	140
#define MRTE_FIELD_r20Dev	141
#define MRTE_FIELD_r20Flags	142
#define MRTE_FIELD_r20Metric	143
#define MRTE_FIELD_r20Time	144
#define MRTE_FIELD_metricValid	145
typedef struct
{
	uint32_t  locRoutingMode;
	uint32_t  validEntries;
	uint32_t  minMetric;
	uint32_t  maxMetric;
	uint32_t  r1DestNum;
	uint32_t  r1NetmaskLength;
	uint32_t  r1ViaValue;
	char   r1Dev[ 8 ];
	char   r1Flags[ 4 ];
	uint32_t  r1Metric;
	uint32_t  r1Time;
	uint32_t  r2DestNum;
	uint32_t  r2NetmaskLength;
	uint32_t  r2ViaValue;
	char   r2Dev[ 8 ];
	char   r2Flags[ 4 ];
	uint32_t  r2Metric;
	uint32_t  r2Time;
	uint32_t  r3DestNum;
	uint32_t  r3NetmaskLength;
	uint32_t  r3ViaValue;
	char   r3Dev[ 8 ];
	char   r3Flags[ 4 ];
	uint32_t  r3Metric;
	uint32_t  r3Time;
	uint32_t  r4DestNum;
	uint32_t  r4NetmaskLength;
	uint32_t  r4ViaValue;
	char   r4Dev[ 8 ];
	char   r4Flags[ 4 ];
	uint32_t  r4Metric;
	uint32_t  r4Time;
	uint32_t  r5DestNum;
	uint32_t  r5NetmaskLength;
	uint32_t  r5ViaValue;
	char   r5Dev[ 8 ];
	char   r5Flags[ 4 ];
	uint32_t  r5Metric;
	uint32_t  r5Time;
	uint32_t  r6DestNum;
	uint32_t  r6NetmaskLength;
	uint32_t  r6ViaValue;
	char   r6Dev[ 8 ];
	char   r6Flags[ 4 ];
	uint32_t  r6Metric;
	uint32_t  r6Time;
	uint32_t  r7DestNum;
	uint32_t  r7NetmaskLength;
	uint32_t  r7ViaValue;
	char   r7Dev[ 8 ];
	char   r7Flags[ 4 ];
	uint32_t  r7Metric;
	uint32_t  r7Time;
	uint32_t  r8DestNum;
	uint32_t  r8NetmaskLength;
	uint32_t  r8ViaValue;
	char   r8Dev[ 8 ];
	char   r8Flags[ 4 ];
	uint32_t  r8Metric;
	uint32_t  r8Time;
	uint32_t  r9DestNum;
	uint32_t  r9NetmaskLength;
	uint32_t  r9ViaValue;
	char   r9Dev[ 8 ];
	char   r9Flags[ 4 ];
	uint32_t  r9Metric;
	uint32_t  r9Time;
	uint32_t  r10DestNum;
	uint32_t  r10NetmaskLength;
	uint32_t  r10ViaValue;
	char   r10Dev[ 8 ];
	char   r10Flags[ 4 ];
	uint32_t  r10Metric;
	uint32_t  r10Time;
	uint32_t  r11DestNum;
	uint32_t  r11NetmaskLength;
	uint32_t  r11ViaValue;
	char   r11Dev[ 8 ];
	char   r11Flags[ 4 ];
	uint32_t  r11Metric;
	uint32_t  r11Time;
	uint32_t  r12DestNum;
	uint32_t  r12NetmaskLength;
	uint32_t  r12ViaValue;
	char   r12Dev[ 8 ];
	char   r12Flags[ 4 ];
	uint32_t  r12Metric;
	uint32_t  r12Time;
	uint32_t  r13DestNum;
	uint32_t  r13NetmaskLength;
	uint32_t  r13ViaValue;
	char   r13Dev[ 8 ];
	char   r13Flags[ 4 ];
	uint32_t  r13Metric;
	uint32_t  r13Time;
	uint32_t  r14DestNum;
	uint32_t  r14NetmaskLength;
	uint32_t  r14ViaValue;
	char   r14Dev[ 8 ];
	char   r14Flags[ 4 ];
	uint32_t  r14Metric;
	uint32_t  r14Time;
	uint32_t  r15DestNum;
	uint32_t  r15NetmaskLength;
	uint32_t  r15ViaValue;
	char   r15Dev[ 8 ];
	char   r15Flags[ 4 ];
	uint32_t  r15Metric;
	uint32_t  r15Time;
	uint32_t  r16DestNum;
	uint32_t  r16NetmaskLength;
	uint32_t  r16ViaValue;
	char   r16Dev[ 8 ];
	char   r16Flags[ 4 ];
	uint32_t  r16Metric;
	uint32_t  r16Time;
	uint32_t  r17DestNum;
	uint32_t  r17NetmaskLength;
	uint32_t  r17ViaValue;
	char   r17Dev[ 8 ];
	char   r17Flags[ 4 ];
	uint32_t  r17Metric;
	uint32_t  r17Time;
	uint32_t  r18DestNum;
	uint32_t  r18NetmaskLength;
	uint32_t  r18ViaValue;
	char   r18Dev[ 8 ];
	char   r18Flags[ 4 ];
	uint32_t  r18Metric;
	uint32_t  r18Time;
	uint32_t  r19DestNum;
	uint32_t  r19NetmaskLength;
	uint32_t  r19ViaValue;
	char   r19Dev[ 8 ];
	char   r19Flags[ 4 ];
	uint32_t  r19Metric;
	uint32_t  r19Time;
	uint32_t  r20DestNum;
	uint32_t  r20NetmaskLength;
	uint32_t  r20ViaValue;
	char   r20Dev[ 8 ];
	char   r20Flags[ 4 ];
	uint32_t  r20Metric;
	uint32_t  r20Time;
	char   metricValid[ 64 ];
} MRTE_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe OnAirRouteTableEntries
 *
 ********************************************************************/

#define ORTE_FIELD_locRoutingMode	1
#define ORTE_FIELD_validEntries	2
#define ORTE_FIELD_minMetric	3
#define ORTE_FIELD_maxMetric	4
#define ORTE_FIELD_r1DestNum	5
#define ORTE_FIELD_r1NetmaskLength	6
#define ORTE_FIELD_r1ViaValue	7
#define ORTE_FIELD_r1Dev	8
#define ORTE_FIELD_r1Flags	9
#define ORTE_FIELD_r1Metric	10
#define ORTE_FIELD_r1Time	11
#define ORTE_FIELD_r2DestNum	12
#define ORTE_FIELD_r2NetmaskLength	13
#define ORTE_FIELD_r2ViaValue	14
#define ORTE_FIELD_r2Dev	15
#define ORTE_FIELD_r2Flags	16
#define ORTE_FIELD_r2Metric	17
#define ORTE_FIELD_r2Time	18
#define ORTE_FIELD_r3DestNum	19
#define ORTE_FIELD_r3NetmaskLength	20
#define ORTE_FIELD_r3ViaValue	21
#define ORTE_FIELD_r3Dev	22
#define ORTE_FIELD_r3Flags	23
#define ORTE_FIELD_r3Metric	24
#define ORTE_FIELD_r3Time	25
#define ORTE_FIELD_r4DestNum	26
#define ORTE_FIELD_r4NetmaskLength	27
#define ORTE_FIELD_r4ViaValue	28
#define ORTE_FIELD_r4Dev	29
#define ORTE_FIELD_r4Flags	30
#define ORTE_FIELD_r4Metric	31
#define ORTE_FIELD_r4Time	32
#define ORTE_FIELD_r5DestNum	33
#define ORTE_FIELD_r5NetmaskLength	34
#define ORTE_FIELD_r5ViaValue	35
#define ORTE_FIELD_r5Dev	36
#define ORTE_FIELD_r5Flags	37
#define ORTE_FIELD_r5Metric	38
#define ORTE_FIELD_r5Time	39
#define ORTE_FIELD_r6DestNum	40
#define ORTE_FIELD_r6NetmaskLength	41
#define ORTE_FIELD_r6ViaValue	42
#define ORTE_FIELD_r6Dev	43
#define ORTE_FIELD_r6Flags	44
#define ORTE_FIELD_r6Metric	45
#define ORTE_FIELD_r6Time	46
#define ORTE_FIELD_r7DestNum	47
#define ORTE_FIELD_r7NetmaskLength	48
#define ORTE_FIELD_r7ViaValue	49
#define ORTE_FIELD_r7Dev	50
#define ORTE_FIELD_r7Flags	51
#define ORTE_FIELD_r7Metric	52
#define ORTE_FIELD_r7Time	53
#define ORTE_FIELD_r8DestNum	54
#define ORTE_FIELD_r8NetmaskLength	55
#define ORTE_FIELD_r8ViaValue	56
#define ORTE_FIELD_r8Dev	57
#define ORTE_FIELD_r8Flags	58
#define ORTE_FIELD_r8Metric	59
#define ORTE_FIELD_r8Time	60
#define ORTE_FIELD_r9DestNum	61
#define ORTE_FIELD_r9NetmaskLength	62
#define ORTE_FIELD_r9ViaValue	63
#define ORTE_FIELD_r9Dev	64
#define ORTE_FIELD_r9Flags	65
#define ORTE_FIELD_r9Metric	66
#define ORTE_FIELD_r9Time	67
#define ORTE_FIELD_r10DestNum	68
#define ORTE_FIELD_r10NetmaskLength	69
#define ORTE_FIELD_r10ViaValue	70
#define ORTE_FIELD_r10Dev	71
#define ORTE_FIELD_r10Flags	72
#define ORTE_FIELD_r10Metric	73
#define ORTE_FIELD_r10Time	74
#define ORTE_FIELD_r11DestNum	75
#define ORTE_FIELD_r11NetmaskLength	76
#define ORTE_FIELD_r11ViaValue	77
#define ORTE_FIELD_r11Dev	78
#define ORTE_FIELD_r11Flags	79
#define ORTE_FIELD_r11Metric	80
#define ORTE_FIELD_r11Time	81
#define ORTE_FIELD_r12DestNum	82
#define ORTE_FIELD_r12NetmaskLength	83
#define ORTE_FIELD_r12ViaValue	84
#define ORTE_FIELD_r12Dev	85
#define ORTE_FIELD_r12Flags	86
#define ORTE_FIELD_r12Metric	87
#define ORTE_FIELD_r12Time	88
#define ORTE_FIELD_r13DestNum	89
#define ORTE_FIELD_r13NetmaskLength	90
#define ORTE_FIELD_r13ViaValue	91
#define ORTE_FIELD_r13Dev	92
#define ORTE_FIELD_r13Flags	93
#define ORTE_FIELD_r13Metric	94
#define ORTE_FIELD_r13Time	95
#define ORTE_FIELD_r14DestNum	96
#define ORTE_FIELD_r14NetmaskLength	97
#define ORTE_FIELD_r14ViaValue	98
#define ORTE_FIELD_r14Dev	99
#define ORTE_FIELD_r14Flags	100
#define ORTE_FIELD_r14Metric	101
#define ORTE_FIELD_r14Time	102
#define ORTE_FIELD_r15DestNum	103
#define ORTE_FIELD_r15NetmaskLength	104
#define ORTE_FIELD_r15ViaValue	105
#define ORTE_FIELD_r15Dev	106
#define ORTE_FIELD_r15Flags	107
#define ORTE_FIELD_r15Metric	108
#define ORTE_FIELD_r15Time	109
#define ORTE_FIELD_r16DestNum	110
#define ORTE_FIELD_r16NetmaskLength	111
#define ORTE_FIELD_r16ViaValue	112
#define ORTE_FIELD_r16Dev	113
#define ORTE_FIELD_r16Flags	114
#define ORTE_FIELD_r16Metric	115
#define ORTE_FIELD_r16Time	116
#define ORTE_FIELD_r17DestNum	117
#define ORTE_FIELD_r17NetmaskLength	118
#define ORTE_FIELD_r17ViaValue	119
#define ORTE_FIELD_r17Dev	120
#define ORTE_FIELD_r17Flags	121
#define ORTE_FIELD_r17Metric	122
#define ORTE_FIELD_r17Time	123
#define ORTE_FIELD_r18DestNum	124
#define ORTE_FIELD_r18NetmaskLength	125
#define ORTE_FIELD_r18ViaValue	126
#define ORTE_FIELD_r18Dev	127
#define ORTE_FIELD_r18Flags	128
#define ORTE_FIELD_r18Metric	129
#define ORTE_FIELD_r18Time	130
#define ORTE_FIELD_r19DestNum	131
#define ORTE_FIELD_r19NetmaskLength	132
#define ORTE_FIELD_r19ViaValue	133
#define ORTE_FIELD_r19Dev	134
#define ORTE_FIELD_r19Flags	135
#define ORTE_FIELD_r19Metric	136
#define ORTE_FIELD_r19Time	137
#define ORTE_FIELD_r20DestNum	138
#define ORTE_FIELD_r20NetmaskLength	139
#define ORTE_FIELD_r20ViaValue	140
#define ORTE_FIELD_r20Dev	141
#define ORTE_FIELD_r20Flags	142
#define ORTE_FIELD_r20Metric	143
#define ORTE_FIELD_r20Time	144
#define ORTE_FIELD_metricValid	145
typedef struct
{
	uint32_t  locRoutingMode;
	uint32_t  validEntries;
	uint32_t  minMetric;
	uint32_t  maxMetric;
	uint32_t  r1DestNum;
	uint32_t  r1NetmaskLength;
	uint32_t  r1ViaValue;
	char   r1Dev[ 8 ];
	char   r1Flags[ 4 ];
	uint32_t  r1Metric;
	uint32_t  r1Time;
	uint32_t  r2DestNum;
	uint32_t  r2NetmaskLength;
	uint32_t  r2ViaValue;
	char   r2Dev[ 8 ];
	char   r2Flags[ 4 ];
	uint32_t  r2Metric;
	uint32_t  r2Time;
	uint32_t  r3DestNum;
	uint32_t  r3NetmaskLength;
	uint32_t  r3ViaValue;
	char   r3Dev[ 8 ];
	char   r3Flags[ 4 ];
	uint32_t  r3Metric;
	uint32_t  r3Time;
	uint32_t  r4DestNum;
	uint32_t  r4NetmaskLength;
	uint32_t  r4ViaValue;
	char   r4Dev[ 8 ];
	char   r4Flags[ 4 ];
	uint32_t  r4Metric;
	uint32_t  r4Time;
	uint32_t  r5DestNum;
	uint32_t  r5NetmaskLength;
	uint32_t  r5ViaValue;
	char   r5Dev[ 8 ];
	char   r5Flags[ 4 ];
	uint32_t  r5Metric;
	uint32_t  r5Time;
	uint32_t  r6DestNum;
	uint32_t  r6NetmaskLength;
	uint32_t  r6ViaValue;
	char   r6Dev[ 8 ];
	char   r6Flags[ 4 ];
	uint32_t  r6Metric;
	uint32_t  r6Time;
	uint32_t  r7DestNum;
	uint32_t  r7NetmaskLength;
	uint32_t  r7ViaValue;
	char   r7Dev[ 8 ];
	char   r7Flags[ 4 ];
	uint32_t  r7Metric;
	uint32_t  r7Time;
	uint32_t  r8DestNum;
	uint32_t  r8NetmaskLength;
	uint32_t  r8ViaValue;
	char   r8Dev[ 8 ];
	char   r8Flags[ 4 ];
	uint32_t  r8Metric;
	uint32_t  r8Time;
	uint32_t  r9DestNum;
	uint32_t  r9NetmaskLength;
	uint32_t  r9ViaValue;
	char   r9Dev[ 8 ];
	char   r9Flags[ 4 ];
	uint32_t  r9Metric;
	uint32_t  r9Time;
	uint32_t  r10DestNum;
	uint32_t  r10NetmaskLength;
	uint32_t  r10ViaValue;
	char   r10Dev[ 8 ];
	char   r10Flags[ 4 ];
	uint32_t  r10Metric;
	uint32_t  r10Time;
	uint32_t  r11DestNum;
	uint32_t  r11NetmaskLength;
	uint32_t  r11ViaValue;
	char   r11Dev[ 8 ];
	char   r11Flags[ 4 ];
	uint32_t  r11Metric;
	uint32_t  r11Time;
	uint32_t  r12DestNum;
	uint32_t  r12NetmaskLength;
	uint32_t  r12ViaValue;
	char   r12Dev[ 8 ];
	char   r12Flags[ 4 ];
	uint32_t  r12Metric;
	uint32_t  r12Time;
	uint32_t  r13DestNum;
	uint32_t  r13NetmaskLength;
	uint32_t  r13ViaValue;
	char   r13Dev[ 8 ];
	char   r13Flags[ 4 ];
	uint32_t  r13Metric;
	uint32_t  r13Time;
	uint32_t  r14DestNum;
	uint32_t  r14NetmaskLength;
	uint32_t  r14ViaValue;
	char   r14Dev[ 8 ];
	char   r14Flags[ 4 ];
	uint32_t  r14Metric;
	uint32_t  r14Time;
	uint32_t  r15DestNum;
	uint32_t  r15NetmaskLength;
	uint32_t  r15ViaValue;
	char   r15Dev[ 8 ];
	char   r15Flags[ 4 ];
	uint32_t  r15Metric;
	uint32_t  r15Time;
	uint32_t  r16DestNum;
	uint32_t  r16NetmaskLength;
	uint32_t  r16ViaValue;
	char   r16Dev[ 8 ];
	char   r16Flags[ 4 ];
	uint32_t  r16Metric;
	uint32_t  r16Time;
	uint32_t  r17DestNum;
	uint32_t  r17NetmaskLength;
	uint32_t  r17ViaValue;
	char   r17Dev[ 8 ];
	char   r17Flags[ 4 ];
	uint32_t  r17Metric;
	uint32_t  r17Time;
	uint32_t  r18DestNum;
	uint32_t  r18NetmaskLength;
	uint32_t  r18ViaValue;
	char   r18Dev[ 8 ];
	char   r18Flags[ 4 ];
	uint32_t  r18Metric;
	uint32_t  r18Time;
	uint32_t  r19DestNum;
	uint32_t  r19NetmaskLength;
	uint32_t  r19ViaValue;
	char   r19Dev[ 8 ];
	char   r19Flags[ 4 ];
	uint32_t  r19Metric;
	uint32_t  r19Time;
	uint32_t  r20DestNum;
	uint32_t  r20NetmaskLength;
	uint32_t  r20ViaValue;
	char   r20Dev[ 8 ];
	char   r20Flags[ 4 ];
	uint32_t  r20Metric;
	uint32_t  r20Time;
	char   metricValid[ 64 ];
} ORTE_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TimeoutConf
 *
 ********************************************************************/

#define TMOU_FIELD_toCreonicGetMeasures	1
#define TMOU_FIELD_toRssiGetMeasures	2
#define TMOU_FIELD_toRssiForTuning	3
#define TMOU_FIELD_toRssiObservation	4
#define TMOU_FIELD_toWaitCoaToFine	5
#define TMOU_FIELD_toAux1	6
#define TMOU_FIELD_toAux2	7
#define TMOU_FIELD_toAux3	8
#define TMOU_FIELD_toAux4	9
#define TMOU_FIELD_toAux5	10
#define TMOU_FIELD_dDbmForTuning	11
typedef struct
{
	int    toCreonicGetMeasures;
	int    toRssiGetMeasures;
	int    toRssiForTuning;
	int    toRssiObservation;
	int    toWaitCoaToFine;
	int    toAux1;
	int    toAux2;
	int    toAux3;
	int    toAux4;
	int    toAux5;
	int    dDbmForTuning;
} TMOU_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SoftwareVersions
 *
 ********************************************************************/

#define SWVS_FIELD_modemAppSwVers	1
#define SWVS_FIELD_mibVers	2
#define SWVS_FIELD_rfcontrollerSwVers	3
#define SWVS_FIELD_arria10FwVers	4
#define SWVS_FIELD_cpldFwVers	5
#define SWVS_FIELD_agentSwVers	6
typedef struct
{
	char   modemAppSwVers[ 12 ];
	char   mibVers[ 6 ];
	char   rfcontrollerSwVers[ 12 ];
	char   arria10FwVers[ 15 ];
	char   cpldFwVers[ 9 ];
	char   agentSwVers[ 9 ];
} SWVS_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe Temperatures
 *
 ********************************************************************/

#define TMPR_FIELD_modemTemp	1
#define TMPR_FIELD_arriaTemp	2
#define TMPR_FIELD_xcvrTemp	3
#define TMPR_FIELD_rfcTemp	4
typedef struct
{
	int    modemTemp;
	int    arriaTemp;
	int    xcvrTemp;
	int    rfcTemp;
} TMPR_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe Tempthresholds
 *
 ********************************************************************/

#define TMTH_FIELD_modemLowTempThres	1
#define TMTH_FIELD_modemHighTempThres	2
#define TMTH_FIELD_arriaLowTempThres	3
#define TMTH_FIELD_arriaHighTempThres	4
#define TMTH_FIELD_xcvrLowTempThres	5
#define TMTH_FIELD_xcvrHighTempThres	6
typedef struct
{
	int    modemLowTempThres;
	int    modemHighTempThres;
	int    arriaLowTempThres;
	int    arriaHighTempThres;
	int    xcvrLowTempThres;
	int    xcvrHighTempThres;
} TMTH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmThresholds
 *
 ********************************************************************/

#define ALTH_FIELD_arriaLowDemMerThres	1
#define ALTH_FIELD_arriaLowDecMerThres	2
#define ALTH_FIELD_xcvrMinRssiThres	3
typedef struct
{
	int    arriaLowDemMerThres;
	int    arriaLowDecMerThres;
	int    xcvrMinRssiThres;
} ALTH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe RfcMeasures
 *
 ********************************************************************/

#define RFME_FIELD_measRfPoutDir_dbm	1
#define RFME_FIELD_measRfPourRev_dbm	2
#define RFME_FIELD_meaCurrPre_mAs	3
#define RFME_FIELD_measCurrPr2_mA	4
#define RFME_FIELD_measCurrDri_mA	5
#define RFME_FIELD_measCurrFin_mA	6
#define RFME_FIELD_measTxPin_dbm	7
#define RFME_FIELD_measTxPoutDir_rms_dbm	8
#define RFME_FIELD_deltaMeasTxPoutDir_inv_dbm	9
#define RFME_FIELD_measTxPoutRev_rms_dbm	10
#define RFME_FIELD_deltaMeasTxPoutRev_inv_dbm	11
#define RFME_FIELD_measTemp_deg	12
typedef struct
{
	char   measRfPoutDir_dbm[ 10 ];
	char   measRfPourRev_dbm[ 10 ];
	char   meaCurrPre_mAs[ 10 ];
	char   measCurrPr2_mA[ 10 ];
	char   measCurrDri_mA[ 10 ];
	char   measCurrFin_mA[ 10 ];
	char   measTxPin_dbm[ 10 ];
	char   measTxPoutDir_rms_dbm[ 10 ];
	char   deltaMeasTxPoutDir_inv_dbm[ 10 ];
	char   measTxPoutRev_rms_dbm[ 10 ];
	char   deltaMeasTxPoutRev_inv_dbm[ 10 ];
	char   measTemp_deg[ 10 ];
} RFME_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe RfcMeasuresThresholds
 *
 ********************************************************************/

#define RFTH_FIELD_minMeasRfPoutDir_dbm	1
#define RFTH_FIELD_maxMeasRfPoutDir_dbm	2
#define RFTH_FIELD_minMeasRfPourRev_dbm	3
#define RFTH_FIELD_maxMeasRfPourRev_dbm	4
#define RFTH_FIELD_minMeaCurrPre_mAs	5
#define RFTH_FIELD_maxMeaCurrPre_mAs	6
#define RFTH_FIELD_minMeasCurrPr2_mA	7
#define RFTH_FIELD_maxMeasCurrPr2_mA	8
#define RFTH_FIELD_minMeasCurrDri_mA	9
#define RFTH_FIELD_maxMeasCurrDri_mA	10
#define RFTH_FIELD_minMeasCurrFin_mA	11
#define RFTH_FIELD_maxMeasCurrFin_mA	12
#define RFTH_FIELD_minMeasTxPin_dbm	13
#define RFTH_FIELD_maxMeasTxPin_dbm	14
#define RFTH_FIELD_minMeasTxPoutDir_rms_dbm	15
#define RFTH_FIELD_maxMeasTxPoutDir_rms_dbm	16
#define RFTH_FIELD_minDeltaMeasTxPoutDir_inv_dbm	17
#define RFTH_FIELD_maxDeltaMeasTxPoutDir_inv_dbm	18
#define RFTH_FIELD_minMeasTxPoutRev_rms_dbm	19
#define RFTH_FIELD_maxMeasTxPoutRev_rms_dbm	20
#define RFTH_FIELD_minDeltaMeasTxPoutRev_inv_dbm	21
#define RFTH_FIELD_maxDeltaMeasTxPoutRev_inv_dbm	22
#define RFTH_FIELD_minMeasTemp_deg	23
#define RFTH_FIELD_maxMeasTemp_deg	24
#define RFTH_FIELD_deltaMeasTemp_deg	25
typedef struct
{
	float  minMeasRfPoutDir_dbm;
	float  maxMeasRfPoutDir_dbm;
	float  minMeasRfPourRev_dbm;
	float  maxMeasRfPourRev_dbm;
	float  minMeaCurrPre_mAs;
	float  maxMeaCurrPre_mAs;
	float  minMeasCurrPr2_mA;
	float  maxMeasCurrPr2_mA;
	float  minMeasCurrDri_mA;
	float  maxMeasCurrDri_mA;
	float  minMeasCurrFin_mA;
	float  maxMeasCurrFin_mA;
	float  minMeasTxPin_dbm;
	float  maxMeasTxPin_dbm;
	float  minMeasTxPoutDir_rms_dbm;
	float  maxMeasTxPoutDir_rms_dbm;
	float  minDeltaMeasTxPoutDir_inv_dbm;
	float  maxDeltaMeasTxPoutDir_inv_dbm;
	float  minMeasTxPoutRev_rms_dbm;
	float  maxMeasTxPoutRev_rms_dbm;
	float  minDeltaMeasTxPoutRev_inv_dbm;
	float  maxDeltaMeasTxPoutRev_inv_dbm;
	float  minMeasTemp_deg;
	float  maxMeasTemp_deg;
	float  deltaMeasTemp_deg;
} RFTH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsRFMeasures
 *
 ********************************************************************/

#define ARFM_FIELD_AlrmMeasRfPoutDir_dbm	1
#define ARFM_FIELD_AlrmMeasRfPourRev_dbm	2
#define ARFM_FIELD_AlrmMeasCurrPre_mA	3
#define ARFM_FIELD_AlrmMeasCurrPr2_mA	4
#define ARFM_FIELD_AlrmMeasCurrDri_mA	5
#define ARFM_FIELD_AlrmMeasCurrFin_mA	6
#define ARFM_FIELD_AlrmMeasTxPin_dbm	7
#define ARFM_FIELD_AlrmMeasTxPoutDir_rms_dbm	8
#define ARFM_FIELD_AlrmDeltaMeasTxPoutDir_inv_dbm	9
#define ARFM_FIELD_AlrmMeasTxPoutRev_rms_dbm	10
#define ARFM_FIELD_AlrmMeasDeltaTxPoutRev_inv_dbm	11
#define ARFM_FIELD_AlrmMeasTempT2_deg	12
#define ARFM_FIELD_AlrmMeasTempT1_deg	13
typedef struct
{
	char   AlrmMeasRfPoutDir_dbm[ 10 ];
	char   AlrmMeasRfPourRev_dbm[ 10 ];
	char   AlrmMeasCurrPre_mA[ 10 ];
	char   AlrmMeasCurrPr2_mA[ 10 ];
	char   AlrmMeasCurrDri_mA[ 10 ];
	char   AlrmMeasCurrFin_mA[ 10 ];
	char   AlrmMeasTxPin_dbm[ 10 ];
	char   AlrmMeasTxPoutDir_rms_dbm[ 10 ];
	char   AlrmDeltaMeasTxPoutDir_inv_dbm[ 10 ];
	char   AlrmMeasTxPoutRev_rms_dbm[ 10 ];
	char   AlrmMeasDeltaTxPoutRev_inv_dbm[ 10 ];
	char   AlrmMeasTempT2_deg[ 10 ];
	char   AlrmMeasTempT1_deg[ 10 ];
} ARFM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe RemoteRadioStatus
 *
 ********************************************************************/

#define RRST_FIELD_macAddress	1
#define RRST_FIELD_DemodStatus	2
#define RRST_FIELD_merdemod	3
#define RRST_FIELD_modulSetting	4
#define RRST_FIELD_modulType	5
#define RRST_FIELD_powerAtten	6
#define RRST_FIELD_navassaRSSIch2	7
typedef struct
{
	char   macAddress[ 18 ];
	int    DemodStatus;
	char   merdemod[ 7 ];
	char   modulSetting[ 7 ];
	char   modulType[ 25 ];
	char   powerAtten[ 6 ];
	int    navassaRSSIch2;
} RRST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SupplyChainPairs
 *
 ********************************************************************/

#define SPCP_FIELD_ch0TxFreqVal	1
#define SPCP_FIELD_ch0RxFreqVal	2
#define SPCP_FIELD_ch1TxFreqVal	3
#define SPCP_FIELD_ch1RxFreqVal	4
#define SPCP_FIELD_ch2TxFreqVal	5
#define SPCP_FIELD_ch2RxFreqVal	6
#define SPCP_FIELD_ch3TxFreqVal	7
#define SPCP_FIELD_ch3RxFreqVal	8
#define SPCP_FIELD_ch4TxFreqVal	9
#define SPCP_FIELD_ch4RxFreqVal	10
#define SPCP_FIELD_ch5TxFreqVal	11
#define SPCP_FIELD_ch5RxFreqVal	12
#define SPCP_FIELD_ch6TxFreqVal	13
#define SPCP_FIELD_ch6RxFreqVal	14
#define SPCP_FIELD_ch7TxFreqVal	15
#define SPCP_FIELD_ch7RxFreqVal	16
#define SPCP_FIELD_ch8TxFreqVal	17
#define SPCP_FIELD_ch8RxFreqVal	18
typedef struct
{
	char   ch0TxFreqVal[ 9 ];
	char   ch0RxFreqVal[ 9 ];
	char   ch1TxFreqVal[ 9 ];
	char   ch1RxFreqVal[ 9 ];
	char   ch2TxFreqVal[ 9 ];
	char   ch2RxFreqVal[ 9 ];
	char   ch3TxFreqVal[ 9 ];
	char   ch3RxFreqVal[ 9 ];
	char   ch4TxFreqVal[ 9 ];
	char   ch4RxFreqVal[ 9 ];
	char   ch5TxFreqVal[ 9 ];
	char   ch5RxFreqVal[ 9 ];
	char   ch6TxFreqVal[ 9 ];
	char   ch6RxFreqVal[ 9 ];
	char   ch7TxFreqVal[ 9 ];
	char   ch7RxFreqVal[ 9 ];
	char   ch8TxFreqVal[ 9 ];
	char   ch8RxFreqVal[ 9 ];
} SPCP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SupplyChainModify
 *
 ********************************************************************/

#define SPCM_FIELD_restoreRfChannel	1
#define SPCM_FIELD_scpTxFreqTemp	2
#define SPCM_FIELD_scpRxFreqTemp	3
#define SPCM_FIELD_apply	4
typedef struct
{
	int    restoreRfChannel;
	char   scpTxFreqTemp[ 9 ];
	char   scpRxFreqTemp[ 9 ];
	int    apply;
} SPCM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ActionRfcMeasuresThresholds
 *
 ********************************************************************/

#define ACTH_FIELD_actMeasRfPoutDir_dbm	1
#define ACTH_FIELD_actMeasRfPourRev_dbm	2
#define ACTH_FIELD_actMeaCurrPre_mAs	3
#define ACTH_FIELD_actMeasCurrPr2_mA	4
#define ACTH_FIELD_actMeasCurrDri_mA	5
#define ACTH_FIELD_actMeasCurrFin_mA	6
#define ACTH_FIELD_actMeasTxPin_dbm	7
#define ACTH_FIELD_actMeasTxPoutDir_rms_dbm	8
#define ACTH_FIELD_actDeltaMeasTxPoutDir_inv_dbm	9
#define ACTH_FIELD_actMeasTxPoutRev_rms_dbm	10
#define ACTH_FIELD_actDeltaMeasTxPoutRev_inv_dbm	11
#define ACTH_FIELD_actMeasTempSTOP_deg	12
#define ACTH_FIELD_actMeasTempDec_deg	13
typedef struct
{
	int    actMeasRfPoutDir_dbm;
	int    actMeasRfPourRev_dbm;
	int    actMeaCurrPre_mAs;
	int    actMeasCurrPr2_mA;
	int    actMeasCurrDri_mA;
	int    actMeasCurrFin_mA;
	int    actMeasTxPin_dbm;
	int    actMeasTxPoutDir_rms_dbm;
	int    actDeltaMeasTxPoutDir_inv_dbm;
	int    actMeasTxPoutRev_rms_dbm;
	int    actDeltaMeasTxPoutRev_inv_dbm;
	int    actMeasTempSTOP_deg;
	int    actMeasTempDec_deg;
} ACTH_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe ActAlarmsRFcards
 *
 ********************************************************************/

#define ACRF_FIELD_actgenErrorStr	1
#define ACRF_FIELD_actsystemTypeAlarmStr	2
#define ACRF_FIELD_actspi0TxCardAlarmStr	3
#define ACRF_FIELD_actspi1CpldAlarmStr	4
#define ACRF_FIELD_acti2cAlarmStr	5
#define ACRF_FIELD_acttxPoutTableAlarmStr	6
#define ACRF_FIELD_acttxPinTableAlarmStr	7
#define ACRF_FIELD_actrfPoutTableAlarmStr	8
#define ACRF_FIELD_actpreDriverCurrTableAlarmStr	9
#define ACRF_FIELD_actpreDriver2CurrTableAlarmStr	10
#define ACRF_FIELD_actdriverCurrTableAlarmStr	11
#define ACRF_FIELD_actfinalCurrTableAlarmStr	12
#define ACRF_FIELD_acttxAttenuationTableAlarmStr	13
#define ACRF_FIELD_acttxTcalParamAlarmStr	14
#define ACRF_FIELD_acttxTc1InParamAlarmStr	15
#define ACRF_FIELD_acttxTc1OutParamAlarmStr	16
#define ACRF_FIELD_acttxTc2InParamAlarmStr	17
#define ACRF_FIELD_acttxTc2OutParamAlarmStr	18
#define ACRF_FIELD_acttxPinMinParamAlarmStr	19
#define ACRF_FIELD_acttxPoutTgtParamAlarmStr	20
#define ACRF_FIELD_acttxPoutTolParamAlarmStr	21
#define ACRF_FIELD_actpreDriverCurrentParamAlarmStr	22
#define ACRF_FIELD_actdriverCurrentParamAlarmStr	23
#define ACRF_FIELD_actfinalCurrentParamAlarmStr	24
#define ACRF_FIELD_actpreDriver2CurrentParamAlarmStr	25
#define ACRF_FIELD_actpreDriverMaxCurrentParamAlarmStr	26
#define ACRF_FIELD_actdriverMaxCurrentParamAlarmStr	27
#define ACRF_FIELD_actfinalMaxCurrentParamAlarmStr	28
#define ACRF_FIELD_actpreDriver2MaxCurrentParamAlarmStr	29
#define ACRF_FIELD_actrfTcalParamAlarmStr	30
#define ACRF_FIELD_actrfTc1OutParamAlarmStr	31
#define ACRF_FIELD_actrfTc2OutParamAlarmStr	32
#define ACRF_FIELD_actrfPoutTolParamAlarmStr	33
#define ACRF_FIELD_actprotocolAlarmStr	34
#define ACRF_FIELD_actzeroPositionTxFilterAlarmStr	35
#define ACRF_FIELD_actzeroPositionRxFilterAlarmStr	36
#define ACRF_FIELD_actendStrokePositionTxFilterAlarmStr	37
#define ACRF_FIELD_actendStrokePositionRxFilterAlarmStr	38
#define ACRF_FIELD_actstepperMotorsPowerSupplyAlarmStr	39
#define ACRF_FIELD_actstepperMotorTxFailureAlarmStr	40
#define ACRF_FIELD_actstepperMotorRxFailureAlarmStr	41
#define ACRF_FIELD_actphase1CurrentMotorTxAlarmStr	42
#define ACRF_FIELD_actphase1CurrentMotorRxAlarmStr	43
#define ACRF_FIELD_actphase2CurrentMotorTxAlarmStr	44
#define ACRF_FIELD_actphase2CurrentMotorRxAlarmStr	45
#define ACRF_FIELD_acttxCardVddOffAlarmStr	46
#define ACRF_FIELD_acttxCard32VoltAlarmStr	47
#define ACRF_FIELD_acttxCard5VoltAlarmStr	48
#define ACRF_FIELD_acttxCardM5VoltAlarmStr	49
#define ACRF_FIELD_acttxCardRfPGoodAlarmStr	50
#define ACRF_FIELD_actdriverCurrentAlarmStr	51
#define ACRF_FIELD_actfinalCurrentAlarmStr	52
#define ACRF_FIELD_actcouplerCardPresenceAlarmStr	53
#define ACRF_FIELD_actlnaCardPresenceAlarmStr	54
#define ACRF_FIELD_actcouplerCardPowerSupplyAlarmStr	55
#define ACRF_FIELD_actlnaCardPowerSupplyAlarmStr	56
#define ACRF_FIELD_actInitError	57
#define ACRF_FIELD_actAttError	58
#define ACRF_FIELD_acttxRFCoarseError	59
#define ACRF_FIELD_actrxRFCoarseError	60
#define ACRF_FIELD_actRFMeasError	61
typedef struct
{
	int    actgenErrorStr;
	int    actsystemTypeAlarmStr;
	int    actspi0TxCardAlarmStr;
	int    actspi1CpldAlarmStr;
	int    acti2cAlarmStr;
	int    acttxPoutTableAlarmStr;
	int    acttxPinTableAlarmStr;
	int    actrfPoutTableAlarmStr;
	int    actpreDriverCurrTableAlarmStr;
	int    actpreDriver2CurrTableAlarmStr;
	int    actdriverCurrTableAlarmStr;
	int    actfinalCurrTableAlarmStr;
	int    acttxAttenuationTableAlarmStr;
	int    acttxTcalParamAlarmStr;
	int    acttxTc1InParamAlarmStr;
	int    acttxTc1OutParamAlarmStr;
	int    acttxTc2InParamAlarmStr;
	int    acttxTc2OutParamAlarmStr;
	int    acttxPinMinParamAlarmStr;
	int    acttxPoutTgtParamAlarmStr;
	int    acttxPoutTolParamAlarmStr;
	int    actpreDriverCurrentParamAlarmStr;
	int    actdriverCurrentParamAlarmStr;
	int    actfinalCurrentParamAlarmStr;
	int    actpreDriver2CurrentParamAlarmStr;
	int    actpreDriverMaxCurrentParamAlarmStr;
	int    actdriverMaxCurrentParamAlarmStr;
	int    actfinalMaxCurrentParamAlarmStr;
	int    actpreDriver2MaxCurrentParamAlarmStr;
	int    actrfTcalParamAlarmStr;
	int    actrfTc1OutParamAlarmStr;
	int    actrfTc2OutParamAlarmStr;
	int    actrfPoutTolParamAlarmStr;
	int    actprotocolAlarmStr;
	int    actzeroPositionTxFilterAlarmStr;
	int    actzeroPositionRxFilterAlarmStr;
	int    actendStrokePositionTxFilterAlarmStr;
	int    actendStrokePositionRxFilterAlarmStr;
	int    actstepperMotorsPowerSupplyAlarmStr;
	int    actstepperMotorTxFailureAlarmStr;
	int    actstepperMotorRxFailureAlarmStr;
	int    actphase1CurrentMotorTxAlarmStr;
	int    actphase1CurrentMotorRxAlarmStr;
	int    actphase2CurrentMotorTxAlarmStr;
	int    actphase2CurrentMotorRxAlarmStr;
	int    acttxCardVddOffAlarmStr;
	int    acttxCard32VoltAlarmStr;
	int    acttxCard5VoltAlarmStr;
	int    acttxCardM5VoltAlarmStr;
	int    acttxCardRfPGoodAlarmStr;
	int    actdriverCurrentAlarmStr;
	int    actfinalCurrentAlarmStr;
	int    actcouplerCardPresenceAlarmStr;
	int    actlnaCardPresenceAlarmStr;
	int    actcouplerCardPowerSupplyAlarmStr;
	int    actlnaCardPowerSupplyAlarmStr;
	int    actInitError;
	int    actAttError;
	int    acttxRFCoarseError;
	int    actrxRFCoarseError;
	int    actRFMeasError;
} ACRF_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe VoipParConf
 *
 ********************************************************************/

#define VPCF_FIELD_rrVoipContact	1
#define VPCF_FIELD_voipPassword	2
#define VPCF_FIELD_voipPassRequired	3
#define VPCF_FIELD_voipExpire	4
#define VPCF_FIELD_voipPttOn	5
#define VPCF_FIELD_voipPttOff	6
typedef struct
{
	char   rrVoipContact[ 13 ];
	char   voipPassword[ 9 ];
	int    voipPassRequired;
	int    voipExpire;
	int    voipPttOn;
	int    voipPttOff;
} VPCF_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe VoipStatus
 *
 ********************************************************************/

#define VPST_FIELD_telVoipContact	1
#define VPST_FIELD_telVoipIpAddress	2
#define VPST_FIELD_telVoipIpMsg	3
#define VPST_FIELD_telVoipPort	4
#define VPST_FIELD_telVoipPortMsg	5
#define VPST_FIELD_telVoipRegStatus	6
#define VPST_FIELD_telVoipRegStatusValue	7
#define VPST_FIELD_telVoipRegTime	8
#define VPST_FIELD_telVoipUserStatus	9
#define VPST_FIELD_telVoipCallStatusValue	10
#define VPST_FIELD_rrVoipCallStatusValue	11
#define VPST_FIELD_telVoipCallStatusStr	12
#define VPST_FIELD_telVoipPartner	13
#define VPST_FIELD_telVoipLastReceivedCall	14
#define VPST_FIELD_telVoipLastSentCall	15
typedef struct
{
	char   telVoipContact[ 13 ];
	char   telVoipIpAddress[ 16 ];
	int    telVoipIpMsg;
	char   telVoipPort[ 6 ];
	int    telVoipPortMsg;
	char   telVoipRegStatus[ 15 ];
	int    telVoipRegStatusValue;
	char   telVoipRegTime[ 18 ];
	char   telVoipUserStatus[ 5 ];
	int    telVoipCallStatusValue;
	int    rrVoipCallStatusValue;
	char   telVoipCallStatusStr[ 19 ];
	char   telVoipPartner[ 13 ];
	char   telVoipLastReceivedCall[ 13 ];
	char   telVoipLastSentCall[ 13 ];
} VPST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SecFileTransfServer
 *
 ********************************************************************/

#define SFTP_FIELD_sftpServAddress	1
#define SFTP_FIELD_sftpUsername	2
#define SFTP_FIELD_sftpPassword	3
#define SFTP_FIELD_sftpSourcePath	4
typedef struct
{
	char   sftpServAddress[ 16 ];
	char   sftpUsername[ 32 ];
	char   sftpPassword[ 16 ];
	char   sftpSourcePath[ 255 ];
} SFTP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe RadiusClient
 *
 ********************************************************************/

#define RDCP_FIELD_rdcpStatus	1
#define RDCP_FIELD_primRdcpServAddress	2
#define RDCP_FIELD_primRdcpRetryLimit	3
#define RDCP_FIELD_primRdcpToutLimit	4
#define RDCP_FIELD_primRdcpSecret	5
#define RDCP_FIELD_secRdcpServAddress	6
#define RDCP_FIELD_secRdcpRetryLimit	7
#define RDCP_FIELD_secRdcpToutLimit	8
#define RDCP_FIELD_secRdcpSecret	9
typedef struct
{
	int    rdcpStatus;
	char   primRdcpServAddress[ 16 ];
	int    primRdcpRetryLimit;
	int    primRdcpToutLimit;
	char   primRdcpSecret[ 21 ];
	char   secRdcpServAddress[ 16 ];
	int    secRdcpRetryLimit;
	int    secRdcpToutLimit;
	char   secRdcpSecret[ 21 ];
} RDCP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe DnsClient
 *
 ********************************************************************/

#define DNSC_FIELD_dnscStatus	1
#define DNSC_FIELD_dnsDomainDomain	2
#define DNSC_FIELD_primDnsCServAddress	3
#define DNSC_FIELD_secDnsCServAddress	4
typedef struct
{
	int    dnscStatus;
	char   dnsDomainDomain[ 255 ];
	char   primDnsCServAddress[ 16 ];
	char   secDnsCServAddress[ 16 ];
} DNSC_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe DhcpServer
 *
 ********************************************************************/

#define DHCP_FIELD_dhcpStatus	1
typedef struct
{
	int    dhcpStatus;
} DHCP_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsEthernet
 *
 ********************************************************************/

#define ALET_FIELD_Port0Eth1Phy	1
#define ALET_FIELD_Port0Eth1Link	2
#define ALET_FIELD_Port1Man1Phy	3
#define ALET_FIELD_Port1Man1Link	4
#define ALET_FIELD_Port8Man2Phy	5
#define ALET_FIELD_Port2TrafficPhy	6
#define ALET_FIELD_Port2TrafficLink	7
#define ALET_FIELD_Port3BaseBandLink	8
typedef struct
{
	char   Port0Eth1Phy[ 10 ];
	char   Port0Eth1Link[ 10 ];
	char   Port1Man1Phy[ 10 ];
	char   Port1Man1Link[ 10 ];
	char   Port8Man2Phy[ 10 ];
	char   Port2TrafficPhy[ 10 ];
	char   Port2TrafficLink[ 10 ];
	char   Port3BaseBandLink[ 10 ];
} ALET_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe AlarmsTiming
 *
 ********************************************************************/

#define ALTM_FIELD_AlrmIntGnssConfvalue	1
#define ALTM_FIELD_AlrmIntGnssConfstr	2
#define ALTM_FIELD_AlrmExtGnssConfvalue	3
#define ALTM_FIELD_AlrmExtGnssConfstr	4
#define ALTM_FIELD_AlrmSatvalue	5
#define ALTM_FIELD_AlrmSatStr	6
#define ALTM_FIELD_AlrmNtpServerUnreachablevalue	7
#define ALTM_FIELD_AlrmNtpServerUnreachablestr	8
typedef struct
{
	uint32_t  AlrmIntGnssConfvalue;
	char   AlrmIntGnssConfstr[ 10 ];
	uint32_t  AlrmExtGnssConfvalue;
	char   AlrmExtGnssConfstr[ 10 ];
	uint32_t  AlrmSatvalue;
	char   AlrmSatStr[ 10 ];
	uint32_t  AlrmNtpServerUnreachablevalue;
	char   AlrmNtpServerUnreachablestr[ 10 ];
} ALTM_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe GnssData
 *
 ********************************************************************/

#define GNSD_FIELD_Latitude	1
#define GNSD_FIELD_Longitude	2
#define GNSD_FIELD_Altitude	3
typedef struct
{
	char   Latitude[ 30 ];
	char   Longitude[ 30 ];
	char   Altitude[ 16 ];
} GNSD_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TimeZone
 *
 ********************************************************************/

#define TMZN_FIELD_timeZoneString	1
typedef struct
{
	char   timeZoneString[ 96 ];
} TMZN_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SwitchEthConfig
 *
 ********************************************************************/

#define SWEC_FIELD_portCpuId	1
#define SWEC_FIELD_portCpuName	2
#define SWEC_FIELD_portCpuEnabled	3
#define SWEC_FIELD_portCpuMFL	4
#define SWEC_FIELD_portCpuQpriority	5
#define SWEC_FIELD_portCpuVlanDefId	6
#define SWEC_FIELD_portCpuVidOverride	7
#define SWEC_FIELD_portCpuSendToCPU	8
#define SWEC_FIELD_portCpuSendToMNG1	9
#define SWEC_FIELD_portCpuSendToUser	10
#define SWEC_FIELD_portCpuSendToModem	11
#define SWEC_FIELD_portCpuSendToMNG2	12
#define SWEC_FIELD_portCpuDiscardUntaggedFrames	13
#define SWEC_FIELD_portCpuDefaultVlanEgressPolicy	14
#define SWEC_FIELD_portCpuDefault8021qMode	15
#define SWEC_FIELD_portMng1Id	16
#define SWEC_FIELD_portMng1Name	17
#define SWEC_FIELD_portMng1Enabled	18
#define SWEC_FIELD_portMng1MFL	19
#define SWEC_FIELD_portMng1Qpriority	20
#define SWEC_FIELD_portMng1VlanDefId	21
#define SWEC_FIELD_portMng1VidOverride	22
#define SWEC_FIELD_portMng1SendToCPU	23
#define SWEC_FIELD_portMng1SendToMNG1	24
#define SWEC_FIELD_portMng1SendToUser	25
#define SWEC_FIELD_portMng1SendToModem	26
#define SWEC_FIELD_portMng1SendToMNG2	27
#define SWEC_FIELD_portMng1DiscardUntaggedFrames	28
#define SWEC_FIELD_portMng1DefaultVlanEgressPolicy	29
#define SWEC_FIELD_portMng1Default8021qMode	30
#define SWEC_FIELD_portUserId	31
#define SWEC_FIELD_portUserName	32
#define SWEC_FIELD_portUserEnabled	33
#define SWEC_FIELD_portUserMFL	34
#define SWEC_FIELD_portUserQpriority	35
#define SWEC_FIELD_portUserVlanDefId	36
#define SWEC_FIELD_portUserVidOverride	37
#define SWEC_FIELD_portUserSendToCPU	38
#define SWEC_FIELD_portUserSendToMNG1	39
#define SWEC_FIELD_portUserSendToUser	40
#define SWEC_FIELD_portUserSendToModem	41
#define SWEC_FIELD_portUserSendToMNG2	42
#define SWEC_FIELD_portUserDiscardUntaggedFrames	43
#define SWEC_FIELD_portUserDefaultVlanEgressPolicy	44
#define SWEC_FIELD_portUserDefault8021qMode	45
#define SWEC_FIELD_portModemId	46
#define SWEC_FIELD_portModemName	47
#define SWEC_FIELD_portModemEnabled	48
#define SWEC_FIELD_portModemMFL	49
#define SWEC_FIELD_portModemQpriority	50
#define SWEC_FIELD_portModemVlanDefId	51
#define SWEC_FIELD_portModemVidOverride	52
#define SWEC_FIELD_portModemSendToCPU	53
#define SWEC_FIELD_portModemSendToMNG1	54
#define SWEC_FIELD_portModemSendToUser	55
#define SWEC_FIELD_portModemSendToModem	56
#define SWEC_FIELD_portModemSendToMNG2	57
#define SWEC_FIELD_portModemDiscardUntaggedFrames	58
#define SWEC_FIELD_portModemDefaultVlanEgressPolicy	59
#define SWEC_FIELD_portModemDefault8021qMode	60
#define SWEC_FIELD_portMng2Id	61
#define SWEC_FIELD_portMng2Name	62
#define SWEC_FIELD_portMng2Enabled	63
#define SWEC_FIELD_portMng2MFL	64
#define SWEC_FIELD_portMng2Qpriority	65
#define SWEC_FIELD_portMng2VlanDefId	66
#define SWEC_FIELD_portMng2VidOverride	67
#define SWEC_FIELD_portMng2SendToCPU	68
#define SWEC_FIELD_portMng2SendToMNG1	69
#define SWEC_FIELD_portMng2SendToUser	70
#define SWEC_FIELD_portMng2SendToModem	71
#define SWEC_FIELD_portMng2SendToMNG2	72
#define SWEC_FIELD_portMng2DiscardUntaggedFrames	73
#define SWEC_FIELD_portMng2DefaultVlanEgressPolicy	74
#define SWEC_FIELD_portMng2Default8021qMode	75
typedef struct
{
	uint32_t  portCpuId;
	uint32_t  portCpuName;
	uint32_t  portCpuEnabled;
	uint32_t  portCpuMFL;
	uint32_t  portCpuQpriority;
	uint32_t  portCpuVlanDefId;
	uint32_t  portCpuVidOverride;
	uint32_t  portCpuSendToCPU;
	uint32_t  portCpuSendToMNG1;
	uint32_t  portCpuSendToUser;
	uint32_t  portCpuSendToModem;
	uint32_t  portCpuSendToMNG2;
	uint32_t  portCpuDiscardUntaggedFrames;
	uint32_t  portCpuDefaultVlanEgressPolicy;
	uint32_t  portCpuDefault8021qMode;
	uint32_t  portMng1Id;
	uint32_t  portMng1Name;
	uint32_t  portMng1Enabled;
	uint32_t  portMng1MFL;
	uint32_t  portMng1Qpriority;
	uint32_t  portMng1VlanDefId;
	uint32_t  portMng1VidOverride;
	uint32_t  portMng1SendToCPU;
	uint32_t  portMng1SendToMNG1;
	uint32_t  portMng1SendToUser;
	uint32_t  portMng1SendToModem;
	uint32_t  portMng1SendToMNG2;
	uint32_t  portMng1DiscardUntaggedFrames;
	uint32_t  portMng1DefaultVlanEgressPolicy;
	uint32_t  portMng1Default8021qMode;
	uint32_t  portUserId;
	uint32_t  portUserName;
	uint32_t  portUserEnabled;
	uint32_t  portUserMFL;
	uint32_t  portUserQpriority;
	uint32_t  portUserVlanDefId;
	uint32_t  portUserVidOverride;
	uint32_t  portUserSendToCPU;
	uint32_t  portUserSendToMNG1;
	uint32_t  portUserSendToUser;
	uint32_t  portUserSendToModem;
	uint32_t  portUserSendToMNG2;
	uint32_t  portUserDiscardUntaggedFrames;
	uint32_t  portUserDefaultVlanEgressPolicy;
	uint32_t  portUserDefault8021qMode;
	uint32_t  portModemId;
	uint32_t  portModemName;
	uint32_t  portModemEnabled;
	uint32_t  portModemMFL;
	uint32_t  portModemQpriority;
	uint32_t  portModemVlanDefId;
	uint32_t  portModemVidOverride;
	uint32_t  portModemSendToCPU;
	uint32_t  portModemSendToMNG1;
	uint32_t  portModemSendToUser;
	uint32_t  portModemSendToModem;
	uint32_t  portModemSendToMNG2;
	uint32_t  portModemDiscardUntaggedFrames;
	uint32_t  portModemDefaultVlanEgressPolicy;
	uint32_t  portModemDefault8021qMode;
	uint32_t  portMng2Id;
	uint32_t  portMng2Name;
	uint32_t  portMng2Enabled;
	uint32_t  portMng2MFL;
	uint32_t  portMng2Qpriority;
	uint32_t  portMng2VlanDefId;
	uint32_t  portMng2VidOverride;
	uint32_t  portMng2SendToCPU;
	uint32_t  portMng2SendToMNG1;
	uint32_t  portMng2SendToUser;
	uint32_t  portMng2SendToModem;
	uint32_t  portMng2SendToMNG2;
	uint32_t  portMng2DiscardUntaggedFrames;
	uint32_t  portMng2DefaultVlanEgressPolicy;
	uint32_t  portMng2Default8021qMode;
} SWEC_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe SwitchEthStatus
 *
 ********************************************************************/

#define SWST_FIELD_portStatusCpuId	1
#define SWST_FIELD_portStatusCpuName	2
#define SWST_FIELD_portStatusCpuEnabled	3
#define SWST_FIELD_portStatusCpuPhy	4
#define SWST_FIELD_portStatusCpuLInk	5
#define SWST_FIELD_portStatusCpuTxPackets	6
#define SWST_FIELD_portStatusCpuTxBytes	7
#define SWST_FIELD_portStatusCpuRxPackets	8
#define SWST_FIELD_portStatusCpuRxBytes	9
#define SWST_FIELD_portStatusMng1Id	10
#define SWST_FIELD_portStatusMng1Name	11
#define SWST_FIELD_portStatusMng1Enabled	12
#define SWST_FIELD_portStatusMng1Phy	13
#define SWST_FIELD_portStatusMng1LInk	14
#define SWST_FIELD_portStatusMng1TxPackets	15
#define SWST_FIELD_portStatusMng1TxBytes	16
#define SWST_FIELD_portStatusMng1RxPackets	17
#define SWST_FIELD_portStatusMng1RxBytes	18
#define SWST_FIELD_portStatusUserId	19
#define SWST_FIELD_portStatusUserName	20
#define SWST_FIELD_portStatusUserEnabled	21
#define SWST_FIELD_portStatusUserPhy	22
#define SWST_FIELD_portStatusUserLInk	23
#define SWST_FIELD_portStatusUserTxPackets	24
#define SWST_FIELD_portStatusUserTxBytes	25
#define SWST_FIELD_portStatusUserRxPackets	26
#define SWST_FIELD_portStatusUserRxBytes	27
#define SWST_FIELD_portStatusModemId	28
#define SWST_FIELD_portStatusModemName	29
#define SWST_FIELD_portStatusModemEnabled	30
#define SWST_FIELD_portStatusModemPhy	31
#define SWST_FIELD_portStatusModemLInk	32
#define SWST_FIELD_portStatusModemTxPackets	33
#define SWST_FIELD_portStatusModemTxBytes	34
#define SWST_FIELD_portStatusModemRxPackets	35
#define SWST_FIELD_portStatusModemRxBytes	36
#define SWST_FIELD_portStatusMng2Id	37
#define SWST_FIELD_portStatusMng2Name	38
#define SWST_FIELD_portStatusMng2Enabled	39
#define SWST_FIELD_portStatusMng2Phy	40
#define SWST_FIELD_portStatusMng2LInk	41
#define SWST_FIELD_portStatusMng2TxPackets	42
#define SWST_FIELD_portStatusMng2TxBytes	43
#define SWST_FIELD_portStatusMng2RxPackets	44
#define SWST_FIELD_portStatusMng2RxBytes	45
typedef struct
{
	uint32_t  portStatusCpuId;
	uint32_t  portStatusCpuName;
	uint32_t  portStatusCpuEnabled;
	uint32_t  portStatusCpuPhy;
	uint32_t  portStatusCpuLInk;
	uint32_t  portStatusCpuTxPackets;
	uint32_t  portStatusCpuTxBytes;
	uint32_t  portStatusCpuRxPackets;
	uint32_t  portStatusCpuRxBytes;
	uint32_t  portStatusMng1Id;
	uint32_t  portStatusMng1Name;
	uint32_t  portStatusMng1Enabled;
	uint32_t  portStatusMng1Phy;
	uint32_t  portStatusMng1LInk;
	uint32_t  portStatusMng1TxPackets;
	uint32_t  portStatusMng1TxBytes;
	uint32_t  portStatusMng1RxPackets;
	uint32_t  portStatusMng1RxBytes;
	uint32_t  portStatusUserId;
	uint32_t  portStatusUserName;
	uint32_t  portStatusUserEnabled;
	uint32_t  portStatusUserPhy;
	uint32_t  portStatusUserLInk;
	uint32_t  portStatusUserTxPackets;
	uint32_t  portStatusUserTxBytes;
	uint32_t  portStatusUserRxPackets;
	uint32_t  portStatusUserRxBytes;
	uint32_t  portStatusModemId;
	uint32_t  portStatusModemName;
	uint32_t  portStatusModemEnabled;
	uint32_t  portStatusModemPhy;
	uint32_t  portStatusModemLInk;
	uint32_t  portStatusModemTxPackets;
	uint32_t  portStatusModemTxBytes;
	uint32_t  portStatusModemRxPackets;
	uint32_t  portStatusModemRxBytes;
	uint32_t  portStatusMng2Id;
	uint32_t  portStatusMng2Name;
	uint32_t  portStatusMng2Enabled;
	uint32_t  portStatusMng2Phy;
	uint32_t  portStatusMng2LInk;
	uint32_t  portStatusMng2TxPackets;
	uint32_t  portStatusMng2TxBytes;
	uint32_t  portStatusMng2RxPackets;
	uint32_t  portStatusMng2RxBytes;
} SWST_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe TseConfig
 *
 ********************************************************************/

#define TSEC_FIELD_tse0Enabled	1
#define TSEC_FIELD_tse1Enabled	2
typedef struct
{
	uint32_t  tse0Enabled;
	uint32_t  tse1Enabled;
} TSEC_STC;


/*********************************************************************
 *
 *	Struttura utilizzata dalla classe VlanParameters
 *
 ********************************************************************/

#define VLPM_FIELD_M1Id	1
#define VLPM_FIELD_M1Name	2
#define VLPM_FIELD_M1Qpri	3
#define VLPM_FIELD_M1EgToCpu	4
#define VLPM_FIELD_M1EgToMn1	5
#define VLPM_FIELD_M1EgToUs	6
#define VLPM_FIELD_M1EgToMd	7
#define VLPM_FIELD_M1EgToMn2	8
#define VLPM_FIELD_M2Id	9
#define VLPM_FIELD_M2Name	10
#define VLPM_FIELD_M2Qpri	11
#define VLPM_FIELD_M2EgToCpu	12
#define VLPM_FIELD_M2EgToMn1	13
#define VLPM_FIELD_M2EgToUs	14
#define VLPM_FIELD_M2EgToMd	15
#define VLPM_FIELD_M2EgToMn2	16
#define VLPM_FIELD_M3Id	17
#define VLPM_FIELD_M3Name	18
#define VLPM_FIELD_M3Qpri	19
#define VLPM_FIELD_M3EgToCpu	20
#define VLPM_FIELD_M3EgToMn1	21
#define VLPM_FIELD_M3EgToUs	22
#define VLPM_FIELD_M3EgToMd	23
#define VLPM_FIELD_M3EgToMn2	24
#define VLPM_FIELD_M4Id	25
#define VLPM_FIELD_M4Name	26
#define VLPM_FIELD_M4Qpri	27
#define VLPM_FIELD_M4EgToCpu	28
#define VLPM_FIELD_M4EgToMn1	29
#define VLPM_FIELD_M4EgToUs	30
#define VLPM_FIELD_M4EgToMd	31
#define VLPM_FIELD_M4EgToMn2	32
#define VLPM_FIELD_Us1Id	33
#define VLPM_FIELD_Us1Name	34
#define VLPM_FIELD_Us1Qpri	35
#define VLPM_FIELD_Us1EgToCpu	36
#define VLPM_FIELD_Us1EgToMn1	37
#define VLPM_FIELD_Us1EgToUs	38
#define VLPM_FIELD_Us1EgToMd	39
#define VLPM_FIELD_Us1EgToMn2	40
#define VLPM_FIELD_Us2Id	41
#define VLPM_FIELD_Us2Name	42
#define VLPM_FIELD_Us2Qpri	43
#define VLPM_FIELD_Us2EgToCpu	44
#define VLPM_FIELD_Us2EgToMn1	45
#define VLPM_FIELD_Us2EgToUs	46
#define VLPM_FIELD_Us2EgToMd	47
#define VLPM_FIELD_Us2EgToMn2	48
#define VLPM_FIELD_Us3Id	49
#define VLPM_FIELD_Us3Name	50
#define VLPM_FIELD_Us3Qpri	51
#define VLPM_FIELD_Us3EgToCpu	52
#define VLPM_FIELD_Us3EgToMn1	53
#define VLPM_FIELD_Us3EgToUs	54
#define VLPM_FIELD_Us3EgToMd	55
#define VLPM_FIELD_Us3EgToMn2	56
#define VLPM_FIELD_Us4Id	57
#define VLPM_FIELD_Us4Name	58
#define VLPM_FIELD_Us4Qpri	59
#define VLPM_FIELD_Us4EgToCpu	60
#define VLPM_FIELD_Us4EgToMn1	61
#define VLPM_FIELD_Us4EgToUs	62
#define VLPM_FIELD_Us4EgToMd	63
#define VLPM_FIELD_Us4EgToMn2	64
#define VLPM_FIELD_Us5Id	65
#define VLPM_FIELD_Us5Name	66
#define VLPM_FIELD_Us5Qpri	67
#define VLPM_FIELD_Us5EgToCpu	68
#define VLPM_FIELD_Us5EgToMn1	69
#define VLPM_FIELD_Us5EgToUs	70
#define VLPM_FIELD_Us5EgToMd	71
#define VLPM_FIELD_Us5EgToMn2	72
#define VLPM_FIELD_Us6Id	73
#define VLPM_FIELD_Us6Name	74
#define VLPM_FIELD_Us6Qpri	75
#define VLPM_FIELD_Us6EgToCpu	76
#define VLPM_FIELD_Us6EgToMn1	77
#define VLPM_FIELD_Us6EgToUs	78
#define VLPM_FIELD_Us6EgToMd	79
#define VLPM_FIELD_Us6EgToMn2	80
#define VLPM_FIELD_Us7Id	81
#define VLPM_FIELD_Us7Name	82
#define VLPM_FIELD_Us7Qpri	83
#define VLPM_FIELD_Us7EgToCpu	84
#define VLPM_FIELD_Us7EgToMn1	85
#define VLPM_FIELD_Us7EgToUs	86
#define VLPM_FIELD_Us7EgToMd	87
#define VLPM_FIELD_Us7EgToMn2	88
#define VLPM_FIELD_Us8Id	89
#define VLPM_FIELD_Us8Name	90
#define VLPM_FIELD_Us8Qpri	91
#define VLPM_FIELD_Us8EgToCpu	92
#define VLPM_FIELD_Us8EgToMn1	93
#define VLPM_FIELD_Us8EgToUs	94
#define VLPM_FIELD_Us8EgToMd	95
#define VLPM_FIELD_Us8EgToMn2	96
#define VLPM_FIELD_Us9Id	97
#define VLPM_FIELD_Us9Name	98
#define VLPM_FIELD_Us9Qpri	99
#define VLPM_FIELD_Us9EgToCpu	100
#define VLPM_FIELD_Us9EgToMn1	101
#define VLPM_FIELD_Us9EgToUs	102
#define VLPM_FIELD_Us9EgToMd	103
#define VLPM_FIELD_Us9EgToMn2	104
#define VLPM_FIELD_Us10Id	105
#define VLPM_FIELD_Us10Name	106
#define VLPM_FIELD_Us10Qpri	107
#define VLPM_FIELD_Us10EgToCpu	108
#define VLPM_FIELD_Us10EgToMn1	109
#define VLPM_FIELD_Us10EgToUs	110
#define VLPM_FIELD_Us10EgToMd	111
#define VLPM_FIELD_Us10EgToMn2	112
#define VLPM_FIELD_Us11Id	113
#define VLPM_FIELD_Us11Name	114
#define VLPM_FIELD_Us11Qpri	115
#define VLPM_FIELD_Us11EgToCpu	116
#define VLPM_FIELD_Us11EgToMn1	117
#define VLPM_FIELD_Us11EgToUs	118
#define VLPM_FIELD_Us11EgToMd	119
#define VLPM_FIELD_Us11EgToMn2	120
#define VLPM_FIELD_Us12Id	121
#define VLPM_FIELD_Us12Name	122
#define VLPM_FIELD_Us12Qpri	123
#define VLPM_FIELD_Us12EgToCpu	124
#define VLPM_FIELD_Us12EgToMn1	125
#define VLPM_FIELD_Us12EgToUs	126
#define VLPM_FIELD_Us12EgToMd	127
#define VLPM_FIELD_Us12EgToMn2	128
#define VLPM_FIELD_Us13Id	129
#define VLPM_FIELD_Us13Name	130
#define VLPM_FIELD_Us13Qpri	131
#define VLPM_FIELD_Us13EgToCpu	132
#define VLPM_FIELD_Us13EgToMn1	133
#define VLPM_FIELD_Us13EgToUs	134
#define VLPM_FIELD_Us13EgToMd	135
#define VLPM_FIELD_Us13EgToMn2	136
#define VLPM_FIELD_Us14Id	137
#define VLPM_FIELD_Us14Name	138
#define VLPM_FIELD_Us14Qpri	139
#define VLPM_FIELD_Us14EgToCpu	140
#define VLPM_FIELD_Us14EgToMn1	141
#define VLPM_FIELD_Us14EgToUs	142
#define VLPM_FIELD_Us14EgToMd	143
#define VLPM_FIELD_Us14EgToMn2	144
#define VLPM_FIELD_Us15Id	145
#define VLPM_FIELD_Us15Name	146
#define VLPM_FIELD_Us15Qpri	147
#define VLPM_FIELD_Us15EgToCpu	148
#define VLPM_FIELD_Us15EgToMn1	149
#define VLPM_FIELD_Us15EgToUs	150
#define VLPM_FIELD_Us15EgToMd	151
#define VLPM_FIELD_Us15EgToMn2	152
#define VLPM_FIELD_Us16Id	153
#define VLPM_FIELD_Us16Name	154
#define VLPM_FIELD_Us16Qpri	155
#define VLPM_FIELD_Us16EgToCpu	156
#define VLPM_FIELD_Us16EgToMn1	157
#define VLPM_FIELD_Us16EgToUs	158
#define VLPM_FIELD_Us16EgToMd	159
#define VLPM_FIELD_Us16EgToMn2	160
typedef struct
{
	uint32_t  M1Id;
	char   M1Name[ 26 ];
	uint32_t  M1Qpri;
	uint32_t  M1EgToCpu;
	uint32_t  M1EgToMn1;
	uint32_t  M1EgToUs;
	uint32_t  M1EgToMd;
	uint32_t  M1EgToMn2;
	uint32_t  M2Id;
	char   M2Name[ 26 ];
	uint32_t  M2Qpri;
	uint32_t  M2EgToCpu;
	uint32_t  M2EgToMn1;
	uint32_t  M2EgToUs;
	uint32_t  M2EgToMd;
	uint32_t  M2EgToMn2;
	uint32_t  M3Id;
	char   M3Name[ 26 ];
	uint32_t  M3Qpri;
	uint32_t  M3EgToCpu;
	uint32_t  M3EgToMn1;
	uint32_t  M3EgToUs;
	uint32_t  M3EgToMd;
	uint32_t  M3EgToMn2;
	uint32_t  M4Id;
	char   M4Name[ 26 ];
	uint32_t  M4Qpri;
	uint32_t  M4EgToCpu;
	uint32_t  M4EgToMn1;
	uint32_t  M4EgToUs;
	uint32_t  M4EgToMd;
	uint32_t  M4EgToMn2;
	uint32_t  Us1Id;
	char   Us1Name[ 26 ];
	uint32_t  Us1Qpri;
	uint32_t  Us1EgToCpu;
	uint32_t  Us1EgToMn1;
	uint32_t  Us1EgToUs;
	uint32_t  Us1EgToMd;
	uint32_t  Us1EgToMn2;
	uint32_t  Us2Id;
	char   Us2Name[ 26 ];
	uint32_t  Us2Qpri;
	uint32_t  Us2EgToCpu;
	uint32_t  Us2EgToMn1;
	uint32_t  Us2EgToUs;
	uint32_t  Us2EgToMd;
	uint32_t  Us2EgToMn2;
	uint32_t  Us3Id;
	char   Us3Name[ 26 ];
	uint32_t  Us3Qpri;
	uint32_t  Us3EgToCpu;
	uint32_t  Us3EgToMn1;
	uint32_t  Us3EgToUs;
	uint32_t  Us3EgToMd;
	uint32_t  Us3EgToMn2;
	uint32_t  Us4Id;
	char   Us4Name[ 26 ];
	uint32_t  Us4Qpri;
	uint32_t  Us4EgToCpu;
	uint32_t  Us4EgToMn1;
	uint32_t  Us4EgToUs;
	uint32_t  Us4EgToMd;
	uint32_t  Us4EgToMn2;
	uint32_t  Us5Id;
	char   Us5Name[ 26 ];
	uint32_t  Us5Qpri;
	uint32_t  Us5EgToCpu;
	uint32_t  Us5EgToMn1;
	uint32_t  Us5EgToUs;
	uint32_t  Us5EgToMd;
	uint32_t  Us5EgToMn2;
	uint32_t  Us6Id;
	char   Us6Name[ 26 ];
	uint32_t  Us6Qpri;
	uint32_t  Us6EgToCpu;
	uint32_t  Us6EgToMn1;
	uint32_t  Us6EgToUs;
	uint32_t  Us6EgToMd;
	uint32_t  Us6EgToMn2;
	uint32_t  Us7Id;
	char   Us7Name[ 26 ];
	uint32_t  Us7Qpri;
	uint32_t  Us7EgToCpu;
	uint32_t  Us7EgToMn1;
	uint32_t  Us7EgToUs;
	uint32_t  Us7EgToMd;
	uint32_t  Us7EgToMn2;
	uint32_t  Us8Id;
	char   Us8Name[ 26 ];
	uint32_t  Us8Qpri;
	uint32_t  Us8EgToCpu;
	uint32_t  Us8EgToMn1;
	uint32_t  Us8EgToUs;
	uint32_t  Us8EgToMd;
	uint32_t  Us8EgToMn2;
	uint32_t  Us9Id;
	char   Us9Name[ 26 ];
	uint32_t  Us9Qpri;
	uint32_t  Us9EgToCpu;
	uint32_t  Us9EgToMn1;
	uint32_t  Us9EgToUs;
	uint32_t  Us9EgToMd;
	uint32_t  Us9EgToMn2;
	uint32_t  Us10Id;
	char   Us10Name[ 26 ];
	uint32_t  Us10Qpri;
	uint32_t  Us10EgToCpu;
	uint32_t  Us10EgToMn1;
	uint32_t  Us10EgToUs;
	uint32_t  Us10EgToMd;
	uint32_t  Us10EgToMn2;
	uint32_t  Us11Id;
	char   Us11Name[ 26 ];
	uint32_t  Us11Qpri;
	uint32_t  Us11EgToCpu;
	uint32_t  Us11EgToMn1;
	uint32_t  Us11EgToUs;
	uint32_t  Us11EgToMd;
	uint32_t  Us11EgToMn2;
	uint32_t  Us12Id;
	char   Us12Name[ 26 ];
	uint32_t  Us12Qpri;
	uint32_t  Us12EgToCpu;
	uint32_t  Us12EgToMn1;
	uint32_t  Us12EgToUs;
	uint32_t  Us12EgToMd;
	uint32_t  Us12EgToMn2;
	uint32_t  Us13Id;
	char   Us13Name[ 26 ];
	uint32_t  Us13Qpri;
	uint32_t  Us13EgToCpu;
	uint32_t  Us13EgToMn1;
	uint32_t  Us13EgToUs;
	uint32_t  Us13EgToMd;
	uint32_t  Us13EgToMn2;
	uint32_t  Us14Id;
	char   Us14Name[ 26 ];
	uint32_t  Us14Qpri;
	uint32_t  Us14EgToCpu;
	uint32_t  Us14EgToMn1;
	uint32_t  Us14EgToUs;
	uint32_t  Us14EgToMd;
	uint32_t  Us14EgToMn2;
	uint32_t  Us15Id;
	char   Us15Name[ 26 ];
	uint32_t  Us15Qpri;
	uint32_t  Us15EgToCpu;
	uint32_t  Us15EgToMn1;
	uint32_t  Us15EgToUs;
	uint32_t  Us15EgToMd;
	uint32_t  Us15EgToMn2;
	uint32_t  Us16Id;
	char   Us16Name[ 26 ];
	uint32_t  Us16Qpri;
	uint32_t  Us16EgToCpu;
	uint32_t  Us16EgToMn1;
	uint32_t  Us16EgToUs;
	uint32_t  Us16EgToMd;
	uint32_t  Us16EgToMn2;
} VLPM_STC;


/*********************************************************************
 *
 *	Union di tutte le strutture dei dati
 *
 ********************************************************************/

typedef union
{
    DBAV_STC	dbav;
    EQBT_STC	eqbt;
    OPMD_STC	opmd;
    NTCP_STC	ntcp;
    NTWP_STC	ntwp;
    NTIP_STC	ntip;
    NTTW_STC	nttw;
    NTTI_STC	ntti;
    NTMP_STC	ntmp;
    AAPM_STC	aapm;
    WRFR_STC	wrfr;
    WRCH_STC	wrch;
    MDFM_STC	mdfm;
    MDFA_STC	mdfa;
    MDFH_STC	mdfh;
    TXPR_STC	txpr;
    TXPA_STC	txpa;
    TXPH_STC	txph;
    LOOP_STC	loop;
    ATST_STC	atst;
    POSR_STC	posr;
    POST_STC	post;
    AESS_STC	aess;
    AESK_STC	aesk;
    WFVS_STC	wfvs;
    WFMD_STC	wfmd;
    NVST_STC	nvst;
    WRES_STC	wres;
    NRES_STC	nres;
    EWTI_STC	ewti;
    FVPM_STC	fvpm;
    EQDF_STC	eqdf;
    ALWF_STC	alwf;
    ALXC_STC	alxc;
    ALRF_STC	alrf;
    ACTL_STC	actl;
    ATPA_STC	atpa;
    ALNA_STC	alna;
    ABRA_STC	abra;
    ACOU_STC	acou;
    ALRW_STC	alrw;
    ALMH_STC	almh;
    GENA_STC	gena;
    WFOP_STC	wfop;
    RTMD_STC	rtmd;
    TRMD_STC	trmd;
    LRTE_STC	lrte;
    MRTE_STC	mrte;
    ORTE_STC	orte;
    TMOU_STC	tmou;
    SWVS_STC	swvs;
    TMPR_STC	tmpr;
    TMTH_STC	tmth;
    ALTH_STC	alth;
    RFME_STC	rfme;
    RFTH_STC	rfth;
    ARFM_STC	arfm;
    RRST_STC	rrst;
    SPCP_STC	spcp;
    SPCM_STC	spcm;
    ACTH_STC	acth;
    ACRF_STC	acrf;
    VPCF_STC	vpcf;
    VPST_STC	vpst;
    SFTP_STC	sftp;
    RDCP_STC	rdcp;
    DNSC_STC	dnsc;
    DHCP_STC	dhcp;
    ALET_STC	alet;
    ALTM_STC	altm;
    GNSD_STC	gnsd;
    TMZN_STC	tmzn;
    SWEC_STC	swec;
    SWST_STC	swst;
    TSEC_STC	tsec;
    VLPM_STC	vlpm;
} ALL_STC;


/*********************************************************************
 *
 *	Strutture per l'invio dei messaggi di notifica
 *
 ********************************************************************/

typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    DBAV_STC         newVal;
} DBA_MSG_DBAV;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    EQBT_STC         newVal;
} DBA_MSG_EQBT;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    OPMD_STC         newVal;
} DBA_MSG_OPMD;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTCP_STC         newVal;
} DBA_MSG_NTCP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTWP_STC         newVal;
} DBA_MSG_NTWP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTIP_STC         newVal;
} DBA_MSG_NTIP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTTW_STC         newVal;
} DBA_MSG_NTTW;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTTI_STC         newVal;
} DBA_MSG_NTTI;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NTMP_STC         newVal;
} DBA_MSG_NTMP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    AAPM_STC         newVal;
} DBA_MSG_AAPM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WRFR_STC         newVal;
} DBA_MSG_WRFR;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WRCH_STC         newVal;
} DBA_MSG_WRCH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    MDFM_STC         newVal;
} DBA_MSG_MDFM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    MDFA_STC         newVal;
} DBA_MSG_MDFA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    MDFH_STC         newVal;
} DBA_MSG_MDFH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TXPR_STC         newVal;
} DBA_MSG_TXPR;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TXPA_STC         newVal;
} DBA_MSG_TXPA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TXPH_STC         newVal;
} DBA_MSG_TXPH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    LOOP_STC         newVal;
} DBA_MSG_LOOP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ATST_STC         newVal;
} DBA_MSG_ATST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    POSR_STC         newVal;
} DBA_MSG_POSR;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    POST_STC         newVal;
} DBA_MSG_POST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    AESS_STC         newVal;
} DBA_MSG_AESS;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    AESK_STC         newVal;
} DBA_MSG_AESK;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WFVS_STC         newVal;
} DBA_MSG_WFVS;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WFMD_STC         newVal;
} DBA_MSG_WFMD;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NVST_STC         newVal;
} DBA_MSG_NVST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WRES_STC         newVal;
} DBA_MSG_WRES;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    NRES_STC         newVal;
} DBA_MSG_NRES;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    EWTI_STC         newVal;
} DBA_MSG_EWTI;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    FVPM_STC         newVal;
} DBA_MSG_FVPM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    EQDF_STC         newVal;
} DBA_MSG_EQDF;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALWF_STC         newVal;
} DBA_MSG_ALWF;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALXC_STC         newVal;
} DBA_MSG_ALXC;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALRF_STC         newVal;
} DBA_MSG_ALRF;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ACTL_STC         newVal;
} DBA_MSG_ACTL;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ATPA_STC         newVal;
} DBA_MSG_ATPA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALNA_STC         newVal;
} DBA_MSG_ALNA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ABRA_STC         newVal;
} DBA_MSG_ABRA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ACOU_STC         newVal;
} DBA_MSG_ACOU;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALRW_STC         newVal;
} DBA_MSG_ALRW;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALMH_STC         newVal;
} DBA_MSG_ALMH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    GENA_STC         newVal;
} DBA_MSG_GENA;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    WFOP_STC         newVal;
} DBA_MSG_WFOP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    RTMD_STC         newVal;
} DBA_MSG_RTMD;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TRMD_STC         newVal;
} DBA_MSG_TRMD;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    LRTE_STC         newVal;
} DBA_MSG_LRTE;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    MRTE_STC         newVal;
} DBA_MSG_MRTE;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ORTE_STC         newVal;
} DBA_MSG_ORTE;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TMOU_STC         newVal;
} DBA_MSG_TMOU;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SWVS_STC         newVal;
} DBA_MSG_SWVS;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TMPR_STC         newVal;
} DBA_MSG_TMPR;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TMTH_STC         newVal;
} DBA_MSG_TMTH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALTH_STC         newVal;
} DBA_MSG_ALTH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    RFME_STC         newVal;
} DBA_MSG_RFME;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    RFTH_STC         newVal;
} DBA_MSG_RFTH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ARFM_STC         newVal;
} DBA_MSG_ARFM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    RRST_STC         newVal;
} DBA_MSG_RRST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SPCP_STC         newVal;
} DBA_MSG_SPCP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SPCM_STC         newVal;
} DBA_MSG_SPCM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ACTH_STC         newVal;
} DBA_MSG_ACTH;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ACRF_STC         newVal;
} DBA_MSG_ACRF;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    VPCF_STC         newVal;
} DBA_MSG_VPCF;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    VPST_STC         newVal;
} DBA_MSG_VPST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SFTP_STC         newVal;
} DBA_MSG_SFTP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    RDCP_STC         newVal;
} DBA_MSG_RDCP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    DNSC_STC         newVal;
} DBA_MSG_DNSC;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    DHCP_STC         newVal;
} DBA_MSG_DHCP;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALET_STC         newVal;
} DBA_MSG_ALET;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALTM_STC         newVal;
} DBA_MSG_ALTM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    GNSD_STC         newVal;
} DBA_MSG_GNSD;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TMZN_STC         newVal;
} DBA_MSG_TMZN;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SWEC_STC         newVal;
} DBA_MSG_SWEC;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    SWST_STC         newVal;
} DBA_MSG_SWST;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    TSEC_STC         newVal;
} DBA_MSG_TSEC;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    VLPM_STC         newVal;
} DBA_MSG_VLPM;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
    ALL_STC          newVal;
} DBA_MSG_ALL;


typedef struct
{
    struct msgHeader hdr;
    int              dataId;
    int              taskIdSet;
    int              len;
} DBA_MSG_NODATA;



#endif /* __INCdbaStructh */
