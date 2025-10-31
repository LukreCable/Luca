/*
 *
 * Copyright Leonardo S.p.A.. All rights reserved
 *
 * Any right of industrial and intellectual property on this document,
 * and of technical Know-how herein contained, belongs to
 * LEONARDO S.P.A. and/or third parties.
 * According to the law, it is forbidden to disclose, reproduce or however
 * use this document and any data herein contained for any use without
 * previous written authorization by LEONARDO S.P.A.
 *
 *
 * Name:    acmActuator.h
 *
 * Version: 1.0.0
 *
 * Date:    24/07/2023
 *
 * Author:  P. Sucato, R. Romani, L. Cavo
 *
 * Note:
 *
 */

#ifndef __acmActuator_H__
#define __acmActuator_H__


#ifndef TRUE
#define TRUE 1
#endif

#ifndef FALSE
#define FALSE 0
#endif


#define TRAP_DBA_DATA_REQUEST_GET_STRUCT(tipoDiDato, qualeCampo, bufDato, lenDato) \
	 TrapDbaDataRequest( DBA_REQUEST_GET, tipoDiDato, qualeCampo, bufDato, NULL, lenDato, NULL )
#define TRAP_DBA_DATA_REQUEST_SET_STRUCT(tipoDiDato, qualeCampo, bufDato, lenDato) \
	 TrapDbaDataRequest( DBA_REQUEST_SET, tipoDiDato, qualeCampo, bufDato, NULL, lenDato, NULL )
#define TRAP_DBA_DATA_REQUEST_SET_NUM(tipoDiDato, qualeCampo, bufDato, lenDato) \
	 TrapDbaDataRequest( DBA_REQUEST_SET, tipoDiDato, qualeCampo, bufDato, NULL, lenDato, NULL )
#define TRAP_DBA_DATA_REQUEST_SET_STR(tipoDiDato, qualeCampo, bufDato, lenDato) \
	 TrapDbaDataRequest( DBA_REQUEST_SET, tipoDiDato, qualeCampo, bufDato, NULL, lenDato, NULL )
#ifndef ROMANI_LOOP
#define TRAP_DBA_DATA_REQUEST_GET_NUM(tipoDiDato, qualeCampo, bufDato, lenDato) \
	 TrapDbaDataRequest( DBA_REQUEST_GET, tipoDiDato, qualeCampo, bufDato, NULL, lenDato, NULL )
#endif


#define ST_IDLE			0x00
#define ST_WAIT_DSPCH		0x01
#define ST_WAIT_INIT_ETH	0x02
#define ST_WAIT_DSPCH_ETH (ST_WAIT_DSPCH | ST_WAIT_INIT_ETH)
#define ST_WAIT_TUNING		0x04

/*
typedef struct _work
	{
	int myMac;
	int mySap;
	int myAcmCommonSap;
	int myAlgCommonSap;
	int fd_singletoken; 
	int fd_acmcommontoken; 
	int fd_algcommontoken; 
	int fd_max; 
	int idRegistrazione;
	int myCntNotifiche;
	OPMD_STC	curOPMD;
	OPMD_STC	newOPMD;
	MDFM_STC	curMDFM;
	MDFM_STC	newMDFM;
	MDFA_STC	curMDFA;
	MDFA_STC	newMDFA;
	MDFH_STC	curMDFH;
	MDFH_STC	newMDFH;
	TXPR_STC	curTXPR;
	TXPR_STC	newTXPR;
	TXPA_STC	curTXPA;
	TXPA_STC	newTXPA;
	TXPH_STC	curTXPH;
	TXPH_STC	newTXPH;
	uint16_t	cur_operations_mask;
	int cur_modulType;
	int cur_attenuation;
	int		tv_sec;
	uint16_t cur_papr;
	uint16_t status;
	char flag_apc;
	char flag_acm;
	
	} Work;
*/

extern const char modulation_str_table[][24];
extern const char power_str_table[][6];

#endif
