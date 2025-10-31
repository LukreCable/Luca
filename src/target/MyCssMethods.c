/*
 * MyCssMethods.c
 *
 *  Created on: 12 lug 2024
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

char *css_strerr(int status) {
	if (status) {

	}
	return "DEBUG_ERROR_STATUS";
}

int css_dtreq(int fd,
		CSS_DATAREQ* blkreqtx,
		int msgSize,
		byte *pMsg,
		uint16_t opt,
		int mySap,
		int hisSap,
		int hisMac,
		int value,
		int timeout) {

	if ((fd) || (blkreqtx) || (msgSize) || (pMsg) || (opt) || (mySap) || (hisSap) || (hisMac) || (value) ||  (timeout)) {
	}
	return 0;
}

int css_dttrap(int fd,
		CSS_DATATRAP* blktraptx,
		int msgSendSize,
		byte *msgSend,
		int msgRecSize,
		byte *msgRec,
		int opt,
		int mySap,
		int hisSap,
		int hisMac,
		int timeout) {
	if ((fd) || (blktraptx) || (msgSendSize) || (msgSend) || (msgRecSize) || (msgRec) ||(opt) || (mySap) || (hisSap) || (hisMac) ||  (timeout)) {
	}
	return 0;
}

int css_dtind(int fd,
		CSS_DATAIND *blkptrrcv,
		int wait,
		int mySap,
		byte *request) {
	if ((fd) || (blkptrrcv) || (wait) || (mySap) || (request)) {
	}
	return 0;
}

void css_init(int* write, int* read) {
	if ((write) || (read)) {
	}

}

void css_mini_mknod(int myMac, int mySap) {
	if ((myMac) || (mySap)) {
	}
}

const char modulation_str_table[100][24];
const char power_str_table[100][6];
const char modul_setting_str_table[][8] = {
	"MANUAL",
	"APC",
	"FEV",
	"ACM",
	"APC_ACM",
	"LOCKED"
};

