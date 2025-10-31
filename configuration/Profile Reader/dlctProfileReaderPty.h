#ifndef DLCT_PROFILE_READER_PTY_H
#define DLCT_PROFILE_READER_PTY_H

#include "dlctProfileReader.h"

#ifdef __cplusplus
extern "C" {
#endif

Profile *dlctProfileReader(int profileIndex, Profile *profilePtr);
bool dlctIsProfileChange(int profileIndex, Profile *profilePtr);

#ifdef __cplusplus
}
#endif

#endif // DLCT_PROFILE_READER_PTY_H