/*
 * dlctXMLReader.c
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#include "dlctCommonInclude.h"

#define MAX_TAGS 256
#define MAX_TAG_LEN 128
#define MAX_VAL_LEN 128
#define MAX_FILES 4

typedef struct {
    char tag[MAX_TAG_LEN];
    char value[MAX_VAL_LEN];
} XmlTagValue;

typedef struct {
    char fileName[512];

    XmlTagValue actualMap[MAX_TAGS];
    int actualMapSize;

    XmlTagValue incomingMap[MAX_TAGS];
    int incomingMapSize;

    time_t lastModTime;
    pthread_mutex_t mutex;
} XmlFileMap;

static XmlFileMap fileMaps[MAX_FILES] = {0};
static pthread_mutex_t globalMutex = PTHREAD_MUTEX_INITIALIZER;

static int findFileIndex(const char* fileName) {
    for (int i = 0; i < MAX_FILES; ++i)
        if (strcmp(fileMaps[i].fileName, fileName) == 0)
            return i;
    return -1;
}

static int addFileIndex(const char* fileName) {
    for (int i = 0; i < MAX_FILES; ++i) {
        if (fileMaps[i].fileName[0] == '\0') {
            strncpy(fileMaps[i].fileName, fileName, sizeof(fileMaps[i].fileName)-1);
            fileMaps[i].actualMapSize = 0;
            fileMaps[i].incomingMapSize = 0;
            fileMaps[i].lastModTime = 0;
            pthread_mutex_init(&fileMaps[i].mutex, NULL);
            return i;
        }
    }
    return -1;
}

static bool compareMaps(XmlTagValue* m1, int m1size, XmlTagValue* m2, int m2size) {
    if (m1size != m2size) return true;
    for (int i = 0; i < m1size; ++i) {
        if (strcmp(m1[i].tag, m2[i].tag) != 0) return true;
        if (strcmp(m1[i].value, m2[i].value) != 0) return true;
    }
    return false;
}

bool isDifferentSpecificTagValue(XmlTagValue* m1, int m1size, XmlTagValue* m2, int m2size, char* tagToCheck) {
    if (m1size != m2size) return true;
    for (int i = 0; i < m1size; ++i) {
    	if ((strcmp(m1[i].tag, tagToCheck) == 0)) {
    		if (strcmp(m1[i].value, m2[i].value) != 0) {
    			return true;
    		}
    	}
    }
    return false;
}

static XmlTagValue* findTag(const char* fileName, const char* tag) {
    int idx = findFileIndex(fileName);
    if (idx < 0) return NULL;
    XmlFileMap* fmap = &fileMaps[idx];
    pthread_mutex_lock(&fmap->mutex);
    for (int i = 0; i < fmap->actualMapSize; ++i) {
        if (strcmp(fmap->actualMap[i].tag, tag) == 0) {
            pthread_mutex_unlock(&fmap->mutex);
            return &fmap->actualMap[i];
        }
    }
    pthread_mutex_unlock(&fmap->mutex);
    return NULL;
}

char* getValueFromMapString(const char* fileName, const char* tag) {
    XmlTagValue* entry = findTag(fileName, tag);
    return entry ? entry->value : NULL;
}

bool getValueFromMapBool(const char* fileName, const char* tag) {
    XmlTagValue* entry = findTag(fileName, tag);
    if (!entry) return false;
    return strcmp(entry->value, "true") == 0 || strcmp(entry->value, "1") == 0;
}

int getValueFromMapInt(const char* fileName, const char* tag) {
    XmlTagValue* entry = findTag(fileName, tag);
    if (!entry) return 0;
    return atoi(entry->value);
}

float getValueFromMapFloat(const char* fileName, const char* tag) {
    XmlTagValue* entry = findTag(fileName, tag);
    if (!entry) return 0.0f;
    return (float)atof(entry->value);
}

void whatIsChanged(const char* fileName) {
	int idx = findFileIndex(fileName);
	if (idx < 0) return;
	XmlFileMap* fmap = &fileMaps[idx];
	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "ETHInterface")) {
		setIsConnectionDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "RemoteIpPort")) {
		setIsConnectionDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "LocalIpPort")) {
		setIsConnectionDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "RemoteMeasurementTimeout")) {
		setIsMeasurementDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "LocalNAlfa")) {
		setIsMeasurementDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "RemoteNAlfa")) {
		setIsMeasurementDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "MaximumTxPower")) {
		setIsACMAPCDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "MaximumAttenuationStep")) {
		setIsACMAPCDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "MaximumAttenuationStepPerCommand")) {
		setIsACMAPCDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "IsAPCFineTuningEnabled")) {
		setIsACMAPCDBChanged(true);
	}

	if (isDifferentSpecificTagValue(fmap->incomingMap, fmap->incomingMapSize, fmap->actualMap, fmap->actualMapSize, "IsAverageTxPower")) {
		setIsACMAPCDBChanged(true);
	}
}

// Confronta incomingMap con actualMap. Se diverse, copia incoming in actual e restituisce true.
bool dlctXMLReaderHasConfigurationChanged(const char* fileName) {
    int idx = findFileIndex(fileName);
    if (idx < 0) return false;
    XmlFileMap* fmap = &fileMaps[idx];
    pthread_mutex_lock(&fmap->mutex);
    bool changed = compareMaps(fmap->incomingMap, fmap->incomingMapSize,
                              fmap->actualMap, fmap->actualMapSize);
    if (changed) {
    	whatIsChanged(fileName);
        memcpy(fmap->actualMap, fmap->incomingMap, sizeof(XmlTagValue) * fmap->incomingMapSize);
        fmap->actualMapSize = fmap->incomingMapSize;
    }
    pthread_mutex_unlock(&fmap->mutex);
    return changed;
}

void dlctXMLReaderFactory(const char* fileName) {
    pthread_mutex_lock(&globalMutex);
    int idx = findFileIndex(fileName);
    if (idx < 0) idx = addFileIndex(fileName);
    pthread_mutex_unlock(&globalMutex);

    if (idx < 0) return;
    XmlFileMap* fmap = &fileMaps[idx];

    struct stat st;
    if (stat(fileName, &st) != 0) return;

    pthread_mutex_lock(&fmap->mutex);
    if (fmap->lastModTime == st.st_mtime) {
        pthread_mutex_unlock(&fmap->mutex);
        return;
    }

    FILE* f = fopen(fileName, "r");
    if (!f) {
        pthread_mutex_unlock(&fmap->mutex);
        return;
    }

    char buf[4096];
    size_t n = fread(buf, 1, sizeof(buf)-1, f);
    buf[n] = '\0';
    fclose(f);

    fmap->incomingMapSize = 0;
    char* p = buf;
    while (fmap->incomingMapSize < MAX_TAGS) {
        char* open = strchr(p, '<');
        if (!open) break;
        char* close = strchr(open, '>');
        if (!close) break;
        char tag[MAX_TAG_LEN] = {0};
        int tagLen = (int)(close-open-1);
        if (tagLen >= MAX_TAG_LEN) tagLen = MAX_TAG_LEN-1;
        strncpy(tag, open+1, tagLen);

        char* valStart = close+1;
        char endTag[MAX_TAG_LEN+3];
        snprintf(endTag, sizeof(endTag), "</%s>", tag);
        char* valEnd = strstr(valStart, endTag);
        if (!valEnd) break;
        int valLen = (int)(valEnd-valStart);
        if (valLen >= MAX_VAL_LEN) valLen = MAX_VAL_LEN-1;

        strncpy(fmap->incomingMap[fmap->incomingMapSize].tag, tag, MAX_TAG_LEN-1);
        strncpy(fmap->incomingMap[fmap->incomingMapSize].value, valStart, valLen);
        fmap->incomingMap[fmap->incomingMapSize].value[valLen] = '\0';
        fmap->incomingMapSize += 1;
        p = valEnd + strlen(endTag);
    }
    fmap->lastModTime = st.st_mtime;
    pthread_mutex_unlock(&fmap->mutex);
}

void dlctXMLConfigurationFileFactory() {
	dlctXMLReaderFactory(CONFIGURATION_XML_FILE_NAME);
	dlctXMLReaderFactory(TEST_CONFIGURATION_XML_FILE_NAME);
}
