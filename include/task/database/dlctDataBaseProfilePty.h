/*
 * dlctDataBaseProfilePty.h
 *
 *  Created on: 27 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILEPTY_H_
#define INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILEPTY_H_

extern bool dlctIsProfileChange(int profileIndex, PROFILE *profilePtr);
extern PROFILE *dlctProfileReader(int profileIndex, PROFILE *profilePtr);
extern void dlctXMLProfileFileFactory(int profileNumber);


#endif /* INCLUDE_TASK_DATABASE_DLCTDATABASEPROFILEPTY_H_ */
