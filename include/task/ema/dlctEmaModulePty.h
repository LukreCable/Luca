/*
 * dlctEmaModulePty.h
 *
 *  Created on: 29 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_EMA_DLCTEMAMODULEPTY_H_
#define INCLUDE_TASK_EMA_DLCTEMAMODULEPTY_H_

// Inizializza tutti i filtri EMA (da chiamare una sola volta)
void dlctEmaGlobalInit(void);

// Inizializza un filtro EMA specifico
void dlctEmaInit(DLCT_EMA_TYPE type, float initialValue, float alpha);

// Aggiorna la media esponenziale con un nuovo campione
void dlctEmaUpdate(DLCT_EMA_TYPE type, float sample);

// Forza il valore della media
void dlctEmaSet(DLCT_EMA_TYPE type, float newValue);

// Reset filtro (media e alpha)
void dlctEmaReset(DLCT_EMA_TYPE type, float initialValue, float alpha);

// Cambia alpha
void dlctEmaSetAlpha(DLCT_EMA_TYPE type, float newAlpha);

// Ottieni il valore attuale della media
float dlctEmaGet(DLCT_EMA_TYPE type);

// Distrugge i mutex (da chiamare una sola volta prima di terminare)
void dlctEmaGlobalDestroy(void);

extern void dlctEmaModuleFactory();

#endif /* INCLUDE_TASK_EMA_DLCTEMAMODULEPTY_H_ */
