/*
 * css_equ.h
 *
 *  Created on: 12 lug 2024
 *      Author: acmap
 */

#ifndef CSS_EQU_H_
#define CSS_EQU_H_

#define CSS_WAIT_BIT 		1
#define CSS_ACK 			2
#define CSS_PRI_6			4
#define CSS_INDIV			8

#define	LC_TRACE			1
#define LT_TRACE_LEVEL_3	3

#define CSS_TRAP_PRI_6 		6


typedef struct {
	int status;
	int length;
} CSS_DATAIND;

typedef struct {
	int status;
	int length;
} CSS_DATAREQ;

typedef struct {
	int status;
	int length;
} CSS_DATATRAP;


typedef struct {
	int status;
	int length;
} CSS_MSG_OVERHEADS;

#endif /* CSS_EQU_H_ */
