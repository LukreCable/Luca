/*
 * dlctMainProceduder_Trap_DataRequest_Get_Set.c
 *
 *  Created on: 21 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#ifdef DLCT_DEBUG
int TrapDbaDataRequest(int azione, int tipoDiDato, int qualeCampo, void *bufDato, void **ptrBufDato, int lenDato, int *ptrReturnLen) {
	//TEST__DBA_Data_Request_Set(tipoDiDato, bufDato);
	if ((azione) || (qualeCampo) || (ptrBufDato) || (lenDato) || (ptrReturnLen)) {

	}
	return DBA_OK;
}
#else
int TrapDbaDataRequest(int azione, int tipoDiDato, int qualeCampo, void *bufDato, void **ptrBufDato, int lenDato, int *ptrReturnLen) {
	int ret = 0;
	int error = 0;
	int responseStatus = DBA_OK;

	CSS_DATATRAP blktraptx;    /* pointer to parameters block */

	DBA_MSG_GENERIC_DATA_REQUEST *ptrSend = NULL;

	char buff_tx[1024];      /* buffer di richiesta */
	char buff_rx[1024];      /* buffer di risposta */

	int lenAdd = 0;

	MYPrint(DEB_LEVEL_TRACE, "(%s) Entering\n", __FUNCTION__);

	if ( ptrBufDato ) {

	} // End if

	ptrSend = (DBA_MSG_GENERIC_DATA_REQUEST *)buff_tx;

	memset((void *)ptrSend, 0, sizeof(DBA_MSG_GENERIC_DATA_REQUEST));

	ptrSend->hdr.code = DBA_CODE_GENERIC_DATA;
	ptrSend->request  = azione;
	ptrSend->dataId   = tipoDiDato;
	ptrSend->field    = qualeCampo;
	ptrSend->access   = (accessType)CURR;

	if ( azione == DBA_REQUEST_SET ) {

		char *ptrData = buff_tx + sizeof(DBA_MSG_GENERIC_DATA_REQUEST);

#ifdef DLCT_DEBUG
		ptrSend->offset_setData = (sizeof(buff_tx) + sizeof(DBA_MSG_GENERIC_DATA_REQUEST)) - sizeof(DBA_MSG_GENERIC_DATA_REQUEST);
#else
		ptrSend->offset_setData = (unsigned int)ptrData - (unsigned int)ptrSend;
#endif

		ptrSend->lenData = lenDato;

		memcpy((void *)ptrData, bufDato, lenDato);

		/*
		 * Attenzione. Aggiungo nel caso di parametro di tipo stringa il finestringa,
		 * perche` il programma mi da una lunghezza senza il fine stringa.
		 * nel caso di paramentro non stringa non fa danni.
		 */

		ptrData[ lenDato ] = 0;    /* aggiungo nel caso di stringa il finestringa */

		lenAdd += lenDato + 1;

	} // End if

	ret = css_dttrap(acmapcActuatorMainTargetDB.taskManagementProcedurePtr->singletoken_fd,
                    	&blktraptx,
						sizeof(DBA_MSG_GENERIC_DATA_REQUEST) + lenAdd,
						(byte *)ptrSend,
						sizeof(buff_rx),
						(byte *)buff_rx,
						CSS_TRAP_PRI_6,
						acmapcActuatorMainTargetDB.taskManagementProcedurePtr->sap,
						DBA_SAP,
						DBA_MAC,
						3000
                   	   );


	if ( ret < 0 ) {

		error = -1;

		MYPrint(DEB_LEVEL_ERROR, "(%s) Error! css_dttrap failed (%d,%s)\n", __FUNCTION__, blktraptx.status, css_strerr(blktraptx.status));

	} else {

		DBA_MSG_GENERIC_DATA_RESPONSE *ptr = (DBA_MSG_GENERIC_DATA_RESPONSE *)(buff_rx + sizeof(CSS_MSG_OVERHEADS));

		responseStatus = ptr->responseStatus;

		if ( ( azione == DBA_REQUEST_GET ) && ( ptr->offset_responseData ) ) {

			void *ptrResponseData = (void *)((char *)ptr + ptr->offset_responseData);

			int returnLen = ptr->responseLenData;

			if ( ptrReturnLen ) { /* sono in un caso di stringa */

				if ( lenDato < returnLen ) {

					/* errore grave */

					MYPrint(DEB_LEVEL_ERROR, "(%s) Error! Trap len error: len = %d < return len = %d\n", __FUNCTION__, lenDato, returnLen);

					error = -1;

				} else {

					memcpy(bufDato, ptrResponseData, returnLen);

					*ptrReturnLen = returnLen;

				} // End if-else

			} else { /* sono in un caso di numero */

				if ( lenDato == returnLen ) {

					memcpy(bufDato, ptrResponseData, lenDato);

				} else {

					/* errore grave */

					MYPrint(DEB_LEVEL_ERROR, "(%s) Error! Trap len error: len = %d <> return len = %d\n", __FUNCTION__, lenDato, returnLen );

					error = -1;

				} // End if-else

			} // End if-else

		} // End if

		if ( error == 0 ) {

			switch ( responseStatus ) {

            	case DBA_OK: /* no error */

            		break;

            		/* error */
            	case DBA_ERROR:
            	case DBA_INVALID_REQUEST:
            	case DBA_INVALID_PARAM:
            	case DBA_OUTRANGE:
            	case DBA_ACCESS:
            	default:

            		error = -1;

            		break;

			} // End switch

		} // End if

	} // End if-else

	if ( error < 0 ) {

		MYPrint(DEB_LEVEL_ERROR, "(%s) Error! azione=%d respStatus=%d\n", __FUNCTION__, azione, responseStatus);

	} // End if

	MYPrint(DEB_LEVEL_TRACE, "(%s) Leaving\n", __FUNCTION__);

	return (error);

}
#endif

