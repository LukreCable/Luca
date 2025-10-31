/*
 * dlctDataBaseEquipment.h
 *
 *  Created on: 18 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEEQUIPMENT_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEEQUIPMENT_H_

typedef struct {
	int selectTimeout_DuringAbnormalCase;
	int selectTimeout_DuringNormalCase;
	int selectTimeout;

} EQUIPMENT_DBA_LOOP_PROCEDURE;

typedef struct {
	int mac;
	int sap;
	char taskname[20];
	uint16_t status;

	int registrationId;
	int notificationCount;

	int singletoken_fd;
	char singletoken_buffer[256];

	fd_set fdset;
	int fd_max;
	struct timeval timeout;
	char buffer[256];

} EQUIPMENT_DBA_TASK_MANAGEMENT_PROCEDURE;

typedef struct {
	CSS_DATATRAP blktraptx;
	DBA_MSG_REGISTRATION_REQUEST request;
	char response[200];
	DBA_MSG_REGISTRATION_RESPONSE* responsePtr;
	unsigned char arrayNotificationId[MAX_DBA_ITEM];

} EQUIPMENT_DBA_REGISTRATION_PROCEDURE;

typedef struct {
	CSS_DATATRAP blktraptx;
	DBA_MSG_KEEP_ALIVE_REQUEST request;
	char response[200];
	DBA_MSG_KEEP_ALIVE_RESPONSE* responsePtr;

} EQUIPMENT_DBA_KEEP_ALIVE_PROCEDURE;

typedef struct {
	CSS_DATAIND blkptrrcv;
	byte request[1024];
	MSG_HEADER *trapHeaderPtr;
	DBA_MSG_MODIFY_RECORD_INFO *DBAMessageModifyRecordPtr;
	ACM_MODIFY_RESP_RECORD *DBAModifyResponseRecordPtr;
	DSPCHER_TUNING_IN_PROGRESS_MSG_RECORD *DBADispatcherTuningInProgressPtr;
	DSPCHER_TUNING_COMPLETED_MSG_RECORD *DBADispatcherTuningCompletedPtr;
	DSPCHER_INIT_COMPL_MSG_RECORD *DBADispatcherInitializationCompletedPtr;
	PRIV_NETW_PARAM_MSG_RECORD *DBAPrivateNetworkParametersRecordPtr;

} EQUIPMENT_DBA_TRAP_PROCEDURE;

typedef struct {
	CSS_DATAREQ blkreqtx;
	ACM_MODIFY_REQ_RECORD request;

} EQUIPMENT_DBA_MODIFY_REQUEST_PROCEDURE;

typedef struct {
	ALMH_STC	DBA_ALMH; // Alarms
	ALXC_STC	DBA_ALXC; // FEV
	GNSD_STC	DBA_GNSD;
	FVPM_STC    DBA_FVPM; // FEV
	LOOP_STC	DBA_LOOP;
	MDFA_STC	DBA_MDFA;
	MDFH_STC	DBA_MDFH;
	MDFM_STC	DBA_MDFM;
	NTIP_STC	DBA_NTIP;
	NVST_STC	DBA_NVST; // Meter
	OPMD_STC	DBA_OPMD;
	SPCP_STC	DBA_SPCP; // FEV
	TMOU_STC	DBA_TMOU;
	TXPA_STC	DBA_TXPA;
	TXPH_STC	DBA_TXPH;
	TXPR_STC	DBA_TXPR;
	WFMD_STC	DBA_WFMD; // Meter
	WRFR_STC	DBA_WRFR;


} EQUIPMENT_DBA_STRUCTURE;

typedef struct {

	EQUIPMENT_DBA_LOOP_PROCEDURE equipmentDBA_LoopProcedure;
	EQUIPMENT_DBA_LOOP_PROCEDURE *equipmentDBA_LoopProcedurePtr;

	EQUIPMENT_DBA_TASK_MANAGEMENT_PROCEDURE equipmentDBA_TaskManagementProcedure;
	EQUIPMENT_DBA_TASK_MANAGEMENT_PROCEDURE *equipmentDBA_TaskManagementProcedurePtr;

	EQUIPMENT_DBA_REGISTRATION_PROCEDURE equipmentDBA_RegistrationProcedure;
	EQUIPMENT_DBA_REGISTRATION_PROCEDURE *equipmentDBA_RegistrationProcedurePtr;

	EQUIPMENT_DBA_KEEP_ALIVE_PROCEDURE equipmentDBA_KeepAliveProcedure;
	EQUIPMENT_DBA_KEEP_ALIVE_PROCEDURE *equipmentDBA_KeepAliveProcedurePtr;

	EQUIPMENT_DBA_TRAP_PROCEDURE equipmentDBA_TrapProcedure;
	EQUIPMENT_DBA_TRAP_PROCEDURE *equipmentDBA_TrapProcedurePtr;

	EQUIPMENT_DBA_MODIFY_REQUEST_PROCEDURE equipmentDBA_ModifyRequestProcedure;
	EQUIPMENT_DBA_MODIFY_REQUEST_PROCEDURE *equipmentDBA_ModifyRequestProcedurePtr;

	EQUIPMENT_DBA_STRUCTURE equipmentDBA_Structure;
	EQUIPMENT_DBA_STRUCTURE *equipmentDBA_StructurePtr;

} EQUIPMENT_DBA;

#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEEQUIPMENT_H_ */
