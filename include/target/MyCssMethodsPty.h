/*
 * MyCssMethodsPty.h
 *
 *  Created on: 22 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TARGET_MYCSSMETHODSPTY_H_
#define INCLUDE_TARGET_MYCSSMETHODSPTY_H_

#ifdef DLCT_DEBUG
extern char *css_strerr(int status);
extern int css_dtreq(int fd,
		CSS_DATAREQ* blkreqtx,
		int msgSize,
		byte *pMsg,
		uint16_t opt,
		int mySap,
		int hisSap,
		int hisMac,
		int value,
		int timeout);
extern int css_dttrap(int fd,
		CSS_DATATRAP* blktraptx,
		int msgSendSize,
		byte *msgSend,
		int msgRecSize,
		byte *msgRec,
		int opt,
		int mySap,
		int hisSap,
		int hisMac,
		int timeout);
extern int css_dtind(int fd,
		CSS_DATAIND *blkptrrcv,
		int wait,
		int mySap,
		byte *request);
extern void css_init(int* write, int* read);
extern void css_mini_mknod(int myMac, int mySap);
#endif


#endif /* INCLUDE_TARGET_MYCSSMETHODSPTY_H_ */
