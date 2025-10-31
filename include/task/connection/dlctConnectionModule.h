/*
 * dlctConnectionModule.h
 *
 *  Created on: 19 ott 2025
 *      Author: acmap
 */

#ifndef INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULE_H_
#define INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULE_H_

typedef struct {
    int fd;
    int port;
    struct sockaddr_in localSockAddr;
    struct sockaddr_in remoteSockAddr;
    struct sockaddr_in sockAddrRx;
    struct timeval timeout;
} IPV4_UDP_SOCKET_UNICAST;

typedef struct {
    pthread_mutex_t mutex;
    pthread_t thread;

    IPV4_UDP_SOCKET_UNICAST ipv4SocketUnicastDB;

} DLCT_CONNECTION_MODULE;

#endif /* INCLUDE_TASK_CONNECTION_DLCTCONNECTIONMODULE_H_ */
