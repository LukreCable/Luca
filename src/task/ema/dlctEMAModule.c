/*
 * dlctEMAModule.c
 *
 *  Created on: 29 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

// Inizializza un filtro EMA specifico
void dlctEmaInit(DLCT_EMA_TYPE type, float initialValue, float alpha) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    ema->mean = initialValue;
    ema->alpha = alpha;
    pthread_mutex_unlock(&ema->mutex);
}

// Aggiorna la media esponenziale con un nuovo campione
void dlctEmaUpdate(DLCT_EMA_TYPE type, float sample) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    ema->mean = ema->alpha * sample + (1.0f - ema->alpha) * ema->mean;
    pthread_mutex_unlock(&ema->mutex);
}

// Forza il valore della media
void dlctEmaSet(DLCT_EMA_TYPE type, float updatedMean) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    ema->mean = updatedMean;
    pthread_mutex_unlock(&ema->mutex);
}

// Reset filtro (media e alpha)
void dlctEmaReset(DLCT_EMA_TYPE type, float initialValue, float alpha) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    ema->mean = initialValue;
    ema->alpha = alpha;
    pthread_mutex_unlock(&ema->mutex);
}

// Cambia alpha
void dlctEmaSetAlpha(DLCT_EMA_TYPE type, float newAlpha) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    if (ema->alpha != newAlpha) {
    	ema->alpha = newAlpha;
    }
    pthread_mutex_unlock(&ema->mutex);
}

// Ottieni il valore attuale della media
float dlctEmaGet(DLCT_EMA_TYPE type) {
    if (type < 0 || type >= DLCT_EMA_DIMENSION) return 0.0f;
    DLCT_EMA* ema = &dlctEmaModule.emaArray[type];
    pthread_mutex_lock(&ema->mutex);
    float mean = ema->mean;
    pthread_mutex_unlock(&ema->mutex);
    return mean;
}

// Distrugge tutti i mutex globali
void dlctEmaGlobalDestroy(void) {
    for (int i = 0; i < DLCT_EMA_DIMENSION; ++i) {
        pthread_mutex_destroy(&dlctEmaModule.emaArray[i].mutex);
    }
}

void dlctEmaModuleInstanceFactory(DLCT_EMA_TYPE type, float value, float alpha) {
	dlctEmaModule.emaArray[type].mean = value;
	dlctEmaModule.emaArray[type].alpha = alpha;
	pthread_mutex_init(&dlctEmaModule.emaArray[type].mutex, NULL);
}

void dlctEmaModuleFactory() {
	dlctEmaModuleInstanceFactory(DLCT_EMA_TYPE_LOCAL_MER, 0, getFromXMLConfigurator_LocalNAlfa());
	dlctEmaModuleInstanceFactory(DLCT_EMA_TYPE_LOCAL_RSSI, 0, getFromXMLConfigurator_LocalNAlfa());
	dlctEmaModuleInstanceFactory(DLCT_EMA_TYPE_REMOTE_MER, 0, getFromXMLConfigurator_RemoteNAlfa());
	dlctEmaModuleInstanceFactory(DLCT_EMA_TYPE_REMOTE_RSSI, 0, getFromXMLConfigurator_RemoteNAlfa());
}
