/*
 * dlctACMAPCAlgorithmPty.h
 *
 *  Created on: 31 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_ACMAPC_DLCTACMAPCALGORITHMPTY_H_
#define INCLUDE_TASK_ACMAPC_DLCTACMAPCALGORITHMPTY_H_

extern void dlctACMAPCAlgorithm_ACM(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm_ACMAPC(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm_APC(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm_LOCKED(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm_LOOP(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm_MANUAL(DLCT_MESSAGE_DUAL_PEER *dlctMessagePtr, char* typeOfAlgorithm);
extern void dlctACMAPCAlgorithm(DLCT_MESSAGE_DUAL_PEER *dlctMessageIncomingPtr);

#endif /* INCLUDE_TASK_ACMAPC_DLCTACMAPCALGORITHMPTY_H_ */
