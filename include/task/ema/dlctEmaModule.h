/*
 * dlctEmaModule.h
 *
 *  Created on: 29 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_EMA_DLCTEMAMODULE_H_
#define INCLUDE_TASK_EMA_DLCTEMAMODULE_H_

typedef enum {
    DLCT_EMA_TYPE_LOCAL_MER = 0,
    DLCT_EMA_TYPE_LOCAL_RSSI,
    DLCT_EMA_TYPE_REMOTE_MER,
    DLCT_EMA_TYPE_REMOTE_RSSI,
    DLCT_EMA_DIMENSION
} DLCT_EMA_TYPE;

typedef struct {
    float mean;
    float alpha;
    pthread_mutex_t mutex;
} DLCT_EMA;

typedef struct {
    DLCT_EMA emaArray[DLCT_EMA_DIMENSION];
} DLCT_EMA_MODULE;


#endif /* INCLUDE_TASK_EMA_DLCTEMAMODULE_H_ */
