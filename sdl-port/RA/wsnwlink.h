/*
 *   wsnwlink.h - Microsoft-specific IPX/SPX Winsock extensions
 *   Included from the Windows SDK; vendored for MinGW builds.
 */

#ifndef _WSNWLINK_
#define _WSNWLINK_

#define IPX_PTYPE               0x4000
#define IPX_FILTERPTYPE         0x4001
#define IPX_STOPFILTERPTYPE     0x4003
#define IPX_DSTYPE              0x4002
#define IPX_EXTENDED_ADDRESS    0x4004
#define IPX_RECVHDR             0x4005
#define IPX_MAXSIZE             0x4006
#define IPX_ADDRESS             0x4007

typedef struct _IPX_ADDRESS_DATA {
    int   adapternum;
    unsigned char netnum[4];
    unsigned char nodenum[6];
    unsigned char wan;
    unsigned char status;
    int   maxpkt;
    unsigned long linkspeed;
} IPX_ADDRESS_DATA, *PIPX_ADDRESS_DATA;

#define IPX_GETNETINFO          0x4008

typedef struct _IPX_NETNUM_DATA {
    unsigned char  netnum[4];
    unsigned short hopcount;
    unsigned short netdelay;
    int    cardnum;
    unsigned char  router[6];
} IPX_NETNUM_DATA, *PIPX_NETNUM_DATA;

#define IPX_GETNETINFO_NORIP    0x4009
#define IPX_SPXGETCONNECTIONSTATUS 0x400B

typedef struct _IPX_SPXCONNSTATUS_DATA {
    unsigned char  ConnectionState;
    unsigned char  WatchDogActive;
    unsigned short LocalConnectionId;
    unsigned short RemoteConnectionId;
    unsigned short LocalSequenceNumber;
    unsigned short LocalAckNumber;
    unsigned short LocalAllocNumber;
    unsigned short RemoteAckNumber;
    unsigned short RemoteAllocNumber;
    unsigned short LocalSocket;
    unsigned char  ImmediateAddress[6];
    unsigned char  RemoteNetwork[4];
    unsigned char  RemoteNode[6];
    unsigned short RemoteSocket;
    unsigned short RetransmissionCount;
    unsigned short EstimatedRoundTripDelay;
    unsigned short RetransmittedPackets;
    unsigned short SuppressedPacket;
} IPX_SPXCONNSTATUS_DATA, *PIPX_SPXCONNSTATUS_DATA;

#define IPX_ADDRESS_NOTIFY      0x400C
#define IPX_MAX_ADAPTER_NUM     0x400D
#define IPX_RERIPNETNETNUMBER   0x400E
#define IPX_RERIPNETNUMBER      0x400E
#define IPX_RECEIVE_BROADCAST   0x400F
#define IPX_IMMEDIATESPXACK     0x4010

#endif