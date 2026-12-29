// src/game/UTFSpore_Win32/Socket_imp.cpp
// Object file: UTFSpore_Win32/Socket_imp.obj.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13fb19c[];
extern "C" char g_143fb00[];
extern "C" char g_143fbd8[];

#include "game/types.h"
#include "EA/Sockets/Address.h"
#include "EA/Sockets/DatagramSocket.h"
#include "EA/Sockets/Error.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Sockets/ISocket.h"
#include "EA/Sockets/Socket.h"
#include "EA/Sockets/StreamSocket.h"

#include <intrin.h>
#include <string.h>
void operator delete[](void*);  // 0x00f47380

using EA::Sockets::IPAddress;

#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd, _InterlockedExchange)

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError(void);
extern "C" __declspec(dllimport) int __stdcall closesocket(unsigned s);
extern "C" __declspec(dllimport) int __stdcall shutdown(unsigned s, int how);
extern "C" __declspec(dllimport) int __stdcall setsockopt(unsigned s, int level, int optname, const void* optval, int optlen);
extern "C" __declspec(dllimport) int __stdcall getsockopt(unsigned s, int level, int optname, void* optval, int* optlen);
extern "C" __declspec(dllimport) int __stdcall getpeername(unsigned s, void* name, int* namelen);
extern "C" __declspec(dllimport) int __stdcall getsockname(unsigned s, void* name, int* namelen);
extern "C" __declspec(dllimport) int __stdcall bind(unsigned s, const char* name, int namelen);
extern "C" __declspec(dllimport) int __stdcall ioctlsocket(unsigned s, long cmd, unsigned long* argp);
extern "C" __declspec(dllimport) int __stdcall select(int nfds, void* rd, void* wr, void* ex, void* to);
extern "C" int __stdcall FUN_0112c53c(unsigned s, void* set) throw(...);  // 0x0112c53c
extern "C" __declspec(dllimport) unsigned __stdcall socket(int af, int type, int protocol);
extern "C" __declspec(dllimport) unsigned int __stdcall accept(unsigned s, void* addr, int* addrlen);
extern "C" __declspec(dllimport) int __stdcall connect(unsigned s, const void* name, int namelen);
extern "C" __declspec(dllimport) int __stdcall send(unsigned s, const char* buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall sendto(unsigned s, const char* buf, int len, int flags, const void* to, int tolen);
extern "C" __declspec(dllimport) int __stdcall recv(unsigned s, char* buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall recvfrom(unsigned s, char* buf, int len, int flags, void* from, int* fromlen);
extern "C" __declspec(dllimport) int __stdcall listen(unsigned s, int backlog);

// POD layout matching EA::Sockets::Address (0x1c bytes) without non-trivial ctor.
struct SocketAddressPOD {
    unsigned short sa_family;
    char           sa_data[26];
};

// POD layout matching EA::Sockets::Error (0x24 bytes) without non-trivial ctor.
struct SocketErrorPOD {
    int  mErrorType;
    char mErrorString[32];
    SocketErrorPOD() {}
    SocketErrorPOD(int t) { mErrorType = t; mErrorString[0] = 0; }
};

extern "C" int g_sockAddrInit = 0;                              // 0x0166AAA4
extern "C" SocketAddressPOD g_sockLocalAddress;             // 0x0166AA88
extern "C" bool __cdecl Sockets_GetCurrentMachineAddress(IPAddress* out, unsigned int index) throw(...);  // 0x0094C1D0
extern "C" void Socket_CloseRaw() throw(...);                                          // 0x0094D350

struct TimeVal {
    long tv_sec;
    long tv_usec;
};

struct FdSet {
    unsigned fd_count;
    unsigned fd_array[64];
};

struct LingerOpt {
    unsigned short on;
    unsigned short sec;
};

struct RefObj {
    virtual void Destroy(int);
    int mnRefCount;
};

struct AtomicCounter {
    long mValue;
    AtomicCounter() { _InterlockedExchange(&mValue, 0); }
};

// Retail primary vtable has DoError at slot 1 (+0x04), whereas Socket.h places it after ISocket slots.
struct PrimaryBase {
    virtual void v00();
    virtual void DoError(int err, char const* msg);
};

namespace mig_00929a70 {
struct Callback_s00929a70 { virtual ~Callback_s00929a70(); };   // defined in UTFSpore_Win32/EACallback.cpp
}
namespace mig_00929e00 {
struct Callback_s00929e00 { Callback_s00929e00(); virtual ~Callback_s00929e00(); };  // defined in UTFSpore_Win32/EACallback.cpp
}

struct ConnectCallback {
    char mData[0x24];
    void ctor()
    {
        ((mig_00929e00::Callback_s00929e00*)this)->mig_00929e00::Callback_s00929e00::Callback_s00929e00();
    }
    void dtor()
    {
        ((mig_00929a70::Callback_s00929a70*)this)->mig_00929a70::Callback_s00929a70::~Callback_s00929a70();
    }
    bool Set(void (*fn)(), unsigned id, int a);             // 0x00929DA0
    bool SetProcessor(int p);                               // 0x0092A7D0
    bool SetStream(void* stream);                           // 0x00929BC0
    bool Schedule(int s);                                   // 0x0092A7A0
};

struct PendingSocketTarget {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual bool DoAccepted(unsigned const& id, SocketAddressPOD const& addr, int cs,
                            int family, int type, int protocol);  // slot 16 (+0x40)
};

// ISocket subobject view (this == Socket + 8).
struct SocketISocketView {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual int  v07(void const* buf, int len, SocketAddressPOD const* to, int flags);
    virtual bool IsCreatedV();                              // slot 8 (+0x20)
    virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool CloseV();                                  // slot 13 (+0x34)
    virtual bool AcceptV(unsigned& sockId, SocketAddressPOD& addr, bool& ok);  // slot 14 (+0x38)
    virtual void v15(); virtual void v16();
    virtual bool GetAddressV(SocketAddressPOD& a, unsigned& s);     // slot 17 (+0x44)
    virtual void v18(); virtual void v19();
    virtual bool GetPeerAddressV(SocketAddressPOD& a, unsigned& s); // slot 20 (+0x50)
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual bool IsWaitingDataAvailable(unsigned int timeout);      // slot 25 (+0x64)

    unsigned         mSocketId;         // +0x04 (Socket +0x0c)
    SocketAddressPOD mAddress;          // +0x08 (Socket +0x10)
    SocketAddressPOD mPeerAddress;      // +0x24 (Socket +0x2c)
    int              mnAddressFamily;   // +0x40 (Socket +0x48)
    int              mnType;            // +0x44 (Socket +0x4c)
    int              mnProtocol;        // +0x48 (Socket +0x50)
    SocketErrorPOD   mLastError;        // +0x4c (Socket +0x54)
    void*            mpUserData;        // +0x70 (Socket +0x78)
    unsigned char    mbInitialized;     // +0x74 (Socket +0x7c)
    unsigned char    mbBound;           // +0x75 (Socket +0x7d)
    unsigned char    mbSaveSocket;      // +0x76 (Socket +0x7e)
    unsigned char    mbNonBlocking;     // +0x77 (Socket +0x7f)
    void*            mpSecondaryVtbl;   // +0x78 (Socket +0x80)
    int              mConnectStatus;    // +0x7c (StreamSocket +0x84)

#define REPORT_PRIMARY_ERROR(view, off) \
    reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(view) - (off))->DoError(WSAGetLastError(), 0)
#define REPORT_WSA_ERROR(view) REPORT_PRIMARY_ERROR(view, 8)
#define REPORT_SECONDARY_WSA_ERROR(view) REPORT_PRIMARY_ERROR(view, 0x80)
#define REPORT_ERROR_STDCALL(view)                                            \
    do {                                                                      \
        void** vt_ = *reinterpret_cast<void***>(reinterpret_cast<char*>(view) - 8); \
        reinterpret_cast<void(__thiscall**)(void*, int)>(vt_)[1](             \
            reinterpret_cast<char*>(view) - 8,                                \
            (reinterpret_cast<int(__stdcall*)(int)>(WSAGetLastError))(0));    \
    } while (0)

    void Destroy2();                                        // 0x0094d300
    unsigned QueryInterface(int iid);                       // 0x0094d360
    bool Create();                                          // 0x0094d3c0
    bool Bind(const void* addr);                            // 0x0094d410
    bool ShutdownRaw(int how);                              // 0x0094d470
    __declspec(noinline) bool CloseRaw();                   // 0x0094d4b0
    bool SetAddressRaw(const void* a);                      // 0x0094d520
    bool GetPeerNameRaw(void* addr, unsigned* len);         // 0x0094d550
    bool SetPeerAddressRaw(const void* a);                  // 0x0094d5a0
    bool SetLingerOpt(unsigned char on, unsigned short level); // 0x0094daf0
    bool GetNonBlocking(unsigned char* out);                // 0x0094db50

    bool SetBroadcastOption(bool enabled);                  // 0x0094d960
    bool SetDebugOption(bool enabled);                      // 0x0094da20
    bool GetRouteOption(bool* out);                         // 0x0094dbc0
    bool SetRouteOption(bool b);                            // 0x0094dc30
    bool SetKeepAliveOption(bool b);                        // 0x0094dcf0
    bool GetReceiveBufferOption(int* out);                  // 0x0094dd40
    bool SetReceiveBufferOption(int size);                  // 0x0094dda0
    bool GetSendBufferOption(int* out);                     // 0x0094ddf0
    bool SetSendBufferOption(int size);                     // 0x0094de50
    bool SetReuseAddressOption(bool b);                     // 0x0094df10
    bool SetSendDelayOption(bool b);                        // 0x0094dfd0
    bool GetSendTimeoutOption(int* out);                    // 0x0094e020
    bool SetSendTimeoutOption(int size);                    // 0x0094e080
    bool GetReceiveTimeoutOption(int* out);                 // 0x0094e0d0
    bool SetReceiveTimeoutOption(int size);                 // 0x0094e130
    bool SetOOBOption(bool b);                              // 0x0094e1f0

    void* AsInterfaceDatagram(unsigned id);                 // 0x0094e240
    void* AsInterfaceStream(unsigned id);                   // 0x0094e340
    void SetSocketId(unsigned const& id);                   // 0x0094e700
    bool IsCreated();                                       // 0x0094e710
    bool GetAddress(SocketAddressPOD& a);                   // 0x0094e720
    bool GetPeerAddress(SocketAddressPOD& a);               // 0x0094e740
    bool GetAddress2(SocketAddressPOD* addr, unsigned* sock); // 0x0094e7b0
    bool Shutdown(int mode);                                // 0x0094ea10
};

// Secondary-interface view (this == StreamSocket/DatagramSocket + 0x80).
struct SocketSecondaryView {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual int  v07(void const* buf, int len, SocketAddressPOD const* to, int flags);
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual bool AcceptV(unsigned& sockId, SocketAddressPOD& addr, bool& ok);  // slot 14 (+0x38)

    SocketISocketView* AsISocket() {
        return reinterpret_cast<SocketISocketView*>(reinterpret_cast<char*>(this) - 0x78);
    }

    int  DatagramRead(void* buf, int len, SocketAddressPOD* from, int flags);             // 0x0094e290
    int  DatagramWrite(void const* buf, int len, SocketAddressPOD const* to, int flags);  // 0x0094e2f0
    int  StreamRead(void* buf, int len, int flags);                              // 0x0094e3a0
    int  StreamWrite(void const* buf, int len, int flags);                       // 0x0094e3f0
    bool StartListen(int backlog);                                               // 0x0094e440
    bool Close();                                                                // 0x0094e4a0
    bool Connect(bool* ok, void* stream);                                        // 0x0094e4b0
    unsigned WaitForWrite();                                                     // 0x0094e560
    bool AcceptPeer(void* pSocket, bool& ok);                                    // 0x0094e5f0
    bool Accept(unsigned* sockId, SocketAddressPOD* addr, bool* ok);             // 0x0094e650
    bool DoAccepted(unsigned const& id, SocketAddressPOD const& addr, int cs,
                    int family, int type, int protocol);                         // 0x0094e6b0
    int  WriteToPeer(void const* buf, int len, int flags);                       // 0x0094e960
};

// Explicit vtable layout for Socket::~Socket / scalar deleting dtor.
struct SocketDtorView {
    void*            mpVtbl;
    int              mnRefCount;
    void*            mpISocketVtbl;
    int              mSocketId;
    SocketAddressPOD mAddress;
    SocketAddressPOD mPeerAddress;
    int              mnAddressFamily;
    int              mnType;
    int              mnProtocol;
    SocketErrorPOD   mLastError;
    void*            mpUserData;
    unsigned char    mbInitialized;
    unsigned char    mbBound;
    unsigned char    mbSaveSocket;
    unsigned char    mbNonBlocking;

    void  Destroy();                                        // 0x0094e770
    void* DestroyScalar(unsigned flags);                    // 0x0094e8d0
};

struct RefCountBase {
    virtual void rcDtor() = 0;
    virtual void DoError(int err, char const* msg) = 0;
    AtomicCounter mRefCount;
};

struct ISocketBase {
    virtual void b00() = 0; virtual void b01() = 0; virtual void b02() = 0; virtual void b03() = 0;
    virtual void b04() = 0; virtual void b05() = 0; virtual void b06() = 0; virtual void b07() = 0;
    virtual void b08() = 0; virtual void b09() = 0; virtual void b10() = 0; virtual void b11() = 0;
    virtual void b12() = 0; virtual void b13() = 0; virtual void b14() = 0; virtual void b15() = 0;
    virtual void b16() = 0; virtual void b17() = 0; virtual void b18() = 0; virtual void b19() = 0;
    virtual void b20() = 0; virtual void b21() = 0; virtual void b22() = 0; virtual void b23() = 0;
    virtual void b24() = 0;
    virtual bool IsWaitingDataAvailable(unsigned int timeout) = 0;  // slot 25 (+0x64)
};

struct SocketAddressInit : SocketAddressPOD {
    SocketAddressInit() { sa_family = 0; }
};

struct SocketBase : RefCountBase, ISocketBase {
    unsigned         mSocketId;
    SocketAddressInit mAddress;
    SocketAddressInit mPeerAddress;
    int              mnAddressFamily;
    int              mnType;
    int              mnProtocol;
    SocketErrorPOD   mLastError;
    void*            mpUserData;
    unsigned char    mbInitialized;
    unsigned char    mbBound;
    unsigned char    mbSaveSocket;
    unsigned char    mbNonBlocking;

    SocketBase();                                           // 0x0094e850 (equivalent.txt)
};

struct IDgramBase {
    virtual void d00() = 0; virtual void d01() = 0; virtual void d02() = 0; virtual void d03() = 0;
    virtual void d04() = 0; virtual void d05() = 0; virtual void d06() = 0; virtual void d07() = 0;
    virtual void d08() = 0; virtual void d09() = 0; virtual void d10() = 0; virtual void d11() = 0;
};

struct DatagramSocketBase : SocketBase, IDgramBase {
    DatagramSocketBase();                                   // 0x0094e920
};

struct IStrBase {
    virtual void t00() = 0; virtual void t01() = 0; virtual void t02() = 0; virtual void t03() = 0;
    virtual void t04() = 0; virtual void t05() = 0; virtual void t06() = 0; virtual void t07() = 0;
    virtual void t08() = 0; virtual void t09() = 0; virtual void t10() = 0; virtual void t11() = 0;
};

struct StreamSocketBase : SocketBase, IStrBase {
    int mConnectStatus;
    StreamSocketBase();                                     // 0x0094e9a0
};

struct StreamSocketReadiness : SocketBase, EA::Sockets::IStreamSocket {
    EA::Sockets::ConnectStatus mConnectStatus;
    virtual bool IsConnectionAvailable(unsigned int timeout);
};

// @ 0x0094d300
void SocketISocketView::Destroy2()
{
    mConnectStatus = 0;
    CloseRaw();
}

// @ 0x0094d360
unsigned SocketISocketView::QueryInterface(int iid)
{
    if ((int)iid != 601956896) {
        if ((int)iid != 601956912) {
            if ((int)iid != (-297840274)) {
                return (unsigned)(0);
            }
        } else {
            return (unsigned)(((int)this + (-8)));
        }
    }
    return (unsigned)(((((int)this + (-8)) != 0) ? (int)this : 0));
}

struct Blob36 {
    int mFirst;
    char mFlag;
    char mRest[31];
};
struct Holder54 {
    char pad[0x54];
    Blob36 mBlob;       // +0x54
    void Set(int value, int unused);
};

// @ 0x0094d390
void Holder54::Set(int value, int unused)
{
    Blob36 tmp;
    tmp.mFirst = value;
    tmp.mFlag = 0;
    mBlob = tmp;
}

// @ 0x0094d3c0
bool SocketISocketView::Create()
{
    if (!IsCreatedV()) {
        unsigned h = socket(mnAddressFamily, mnType, mnProtocol);
        mSocketId = h;
        if (h == 0xffffffffu) {
            REPORT_ERROR_STDCALL(this);
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x0094d410
bool SocketISocketView::Bind(const void* addr)
{
    memcpy(&mAddress, addr, 7 * 4);
    if (bind(mSocketId, reinterpret_cast<const char*>(&mAddress), 0x10) != 0) {
        mbBound = 0;
        REPORT_ERROR_STDCALL(this);
        return false;
    }
    mbBound = 1;
    return true;
}

// @ 0x0094d470
bool SocketISocketView::ShutdownRaw(int how)
{
    unsigned h = mSocketId;
    if (h != 0xffffffffu) {
        if (shutdown(h, how) != 0) {
            REPORT_ERROR_STDCALL(this);
            return false;
        }
    }
    return true;
}

// @ 0x0094d4b0
bool SocketISocketView::CloseRaw()
{
    unsigned h = mSocketId;
    mbBound = 0;
    if (h != 0xffffffffu) {
        int r = closesocket(h);
        mSocketId = 0xffffffffu;
        if (r != 0) {
            REPORT_ERROR_STDCALL(this);
            return false;
        }
    }
    return true;
}

// Socket's virtuals override ISocket's, so retail hands them `this` as the ISocket subobject (Socket + 8); the view
// is laid out from there.
static inline SocketISocketView* ISocketView(EA::Sockets::Socket* self)
{
    __assume(self != 0);
    EA::Sockets::ISocket* iface = self;
    __assume(iface != 0);
    return reinterpret_cast<SocketISocketView*>(iface);
}

// @ 0x0094d500
bool EA::Sockets::Socket::SetStyle(int a, int b, int c)
{
    SocketISocketView* view = ISocketView(this);
    view->mnAddressFamily = a;
    view->mnType = b;
    view->mnProtocol = c;
    return true;
}

// @ 0x0094d520
bool SocketISocketView::SetAddressRaw(const void* a)
{
    if (mbBound == 0) {
        memcpy(&mAddress, a, 7 * 4);
        return true;
    }
    return false;
}

// @ 0x0094d550
bool SocketISocketView::GetPeerNameRaw(void* addr, unsigned* len)
{
    int local = 0x1c;
    if (getpeername(*len, addr, &local) != 0) {
        REPORT_ERROR_STDCALL(this);
        return false;
    }
    return true;
}

// @ 0x0094d5a0
bool SocketISocketView::SetPeerAddressRaw(const void* a)
{
    memcpy(&mPeerAddress, a, 7 * 4);
    return true;
}

// @ 0x0094d5c0
int EA::Sockets::Socket::GetWaitingDataSize(unsigned int timeout)
{
    SocketISocketView* view = ISocketView(this);
    unsigned long avail = 0xffffffffu;

    if (timeout != 0) {
        TimeVal tv;
        TimeVal* ptv = 0;
        if (timeout != 0xffffffffu) {
            tv.tv_sec  = timeout / 1000;
            tv.tv_usec = (timeout % 1000) * 1000;
            ptv = &tv;
        }
        FdSet rd;
        unsigned h = view->mSocketId;
        rd.fd_array[0] = h;
        rd.fd_count = 1;
        int r = select(1, &rd, 0, 0, ptv);
        if (r == -1) {
            REPORT_ERROR_STDCALL(view);
            return -1;
        }
        if (r == 0)
            return 0;
    }
    if (ioctlsocket(view->mSocketId, 0x4004667f, &avail) != 0) {
        avail = 0;
        REPORT_ERROR_STDCALL(view);
        return -1;
    }
    return static_cast<int>(avail);
}

// @ 0x0094d690
bool EA::Sockets::Socket::IsWaitingDataAvailable(unsigned int timeout)
{
    SocketISocketView* view = ISocketView(this);
    TimeVal tv;
    TimeVal* ptv = 0;
    if (timeout != 0xffffffffu) {
        tv.tv_sec  = timeout / 1000;
        tv.tv_usec = (timeout % 1000) * 1000;
        ptv = &tv;
    }
    FdSet rd;
    rd.fd_array[0] = view->mSocketId;
    rd.fd_count = 1;
    int r = select(1, &rd, 0, 0, ptv);
    if (r == -1) {
        REPORT_ERROR_STDCALL(view);
        return false;
    }
    return (bool)(r != 0);
}

// @ 0x0094d730
bool EA::Sockets::Socket::IsWritable(unsigned int timeout)
{
    SocketISocketView* view = ISocketView(this);
    TimeVal tv;
    TimeVal* ptv = 0;
    if (timeout != 0xffffffffu) {
        tv.tv_sec  = timeout / 1000;
        tv.tv_usec = (timeout % 1000) * 1000;
        ptv = &tv;
    }
    FdSet wr;
    wr.fd_array[0] = view->mSocketId;
    wr.fd_count = 1;
    int r = select(1, 0, &wr, 0, ptv);
    if (r == -1) {
        REPORT_ERROR_STDCALL(view);
        return false;
    }
    return (bool)(r != 0);
}

// @ 0x0094d7d0
int EA::Sockets::Socket::IsReadableAndOrWritable(EA::Sockets::IOType mode, unsigned int timeout)
{
    SocketISocketView* view = ISocketView(this);
    TimeVal tv;
    TimeVal* ptv = 0;
    if (timeout != 0xffffffffu) {
        tv.tv_sec  = timeout / 1000;
        tv.tv_usec = (timeout % 1000) * 1000;
        ptv = &tv;
    }
    FdSet rd;
    rd.fd_count = 0;
    if (mode & 1) {
        rd.fd_array[0] = view->mSocketId;
        rd.fd_count = 1;
    }
    FdSet wr;
    wr.fd_count = 0;
    if (mode & 2) {
        wr.fd_array[0] = view->mSocketId;
        wr.fd_count = 1;
    }
    int r = select(0, (mode & 1) ? &rd : 0, (mode & 2) ? &wr : 0, 0, ptv);
    if (r == -1) {
        REPORT_ERROR_STDCALL(view);
        return 0x80;
    }
    int result = 0;
    if (FUN_0112c53c(view->mSocketId, &rd) != 0)
        result = 1;
    if (FUN_0112c53c(view->mSocketId, &wr) != 0)
        result |= 2;
    return result;
}

inline bool SetSocketIntegerOption(SocketISocketView* socket, int option, int value)
{
    if (setsockopt(socket->mSocketId, 0xffff, option, reinterpret_cast<const char*>(&value), 4)) {
        REPORT_WSA_ERROR(socket);
        return false;
    }
    return true;
}

inline bool SetSocketIntOptionPtr(SocketISocketView* socket, int option, const int* pValue)
{
    if (setsockopt(socket->mSocketId, 0xffff, option, reinterpret_cast<const char*>(pValue), 4)) {
        REPORT_WSA_ERROR(socket);
        return false;
    }
    return true;
}

inline bool SetSocketProtocolOption(SocketISocketView* socket, int level, int option, int value)
{
    if (setsockopt(socket->mSocketId, level, option, reinterpret_cast<const char*>(&value), 4)) {
        REPORT_WSA_ERROR(socket);
        return false;
    }
    return true;
}

inline bool GetSocketIntOption(SocketISocketView* socket, int option, int* out)
{
    int len = 4;
    if (getsockopt(socket->mSocketId, 0xffff, option, reinterpret_cast<char*>(out), &len)) {
        REPORT_WSA_ERROR(socket);
        return false;
    }
    return true;
}

// @ 0x0094d960
bool SocketISocketView::SetBroadcastOption(bool enabled)
{
    return SetSocketIntegerOption(this, 0x20, enabled);
}

// @ 0x0094da20
bool SocketISocketView::SetDebugOption(bool enabled)
{
    return SetSocketIntegerOption(this, 1, enabled);
}

// @ 0x0094da70
bool EA::Sockets::Socket::GetLingerOption(bool& out, unsigned int& val)
{
    LingerOpt opts;
    int len = 4;
    if (getsockopt(mSocketId, 0xffff, 0x80, reinterpret_cast<char*>(&opts), &len) != 0) {
        DoError(WSAGetLastError(), 0);
        return false;
    }
    out = (opts.on != 0);
    val = opts.sec;
    return true;
}

// @ 0x0094daf0
bool SocketISocketView::SetLingerOpt(unsigned char on, unsigned short level)
{
    LingerOpt opts;
    opts.on = static_cast<unsigned short>(on != 0);
    opts.sec = level;
    if (setsockopt(mSocketId, 0xffff, 0x80, reinterpret_cast<const char*>(&opts), 4) != 0) {
        REPORT_WSA_ERROR(this);
        return false;
    }
    return true;
}

// @ 0x0094db50
bool SocketISocketView::GetNonBlocking(unsigned char* out)
{
    *out = mbNonBlocking;
    return true;
}

// @ 0x0094db60
bool EA::Sockets::Socket::SetNonBlockingOption(bool b)
{
    unsigned long value = static_cast<unsigned long>(b != 0);
    if (ioctlsocket(mSocketId, 0x8004667e, &value) != 0) {
        DoError(WSAGetLastError(), 0);
        return false;
    }
    mbNonBlocking = b;
    return true;
}

// @ 0x0094dbc0
bool SocketISocketView::GetRouteOption(bool* out)
{
    int val;
    if (!GetSocketIntOption(this, 0x10, &val))
        return false;
    *out = (val == 0);
    return true;
}

// @ 0x0094dc30
bool SocketISocketView::SetRouteOption(bool b)
{
    return SetSocketIntegerOption(this, 0x10, b == 0);
}

// @ 0x0094dcf0
bool SocketISocketView::SetKeepAliveOption(bool b)
{
    return SetSocketIntegerOption(this, 8, b != 0);
}

// @ 0x0094dd40
bool SocketISocketView::GetReceiveBufferOption(int* out)
{
    return GetSocketIntOption(this, 0x1002, out);
}

// @ 0x0094dda0
bool SocketISocketView::SetReceiveBufferOption(int size)
{
    return SetSocketIntOptionPtr(this, 0x1002, &size);
}

// @ 0x0094ddf0
bool SocketISocketView::GetSendBufferOption(int* out)
{
    return GetSocketIntOption(this, 0x1001, out);
}

// @ 0x0094de50
bool SocketISocketView::SetSendBufferOption(int size)
{
    return SetSocketIntOptionPtr(this, 0x1001, &size);
}

// @ 0x0094df10
bool SocketISocketView::SetReuseAddressOption(bool b)
{
    return SetSocketIntegerOption(this, 4, b != 0);
}

// @ 0x0094dfd0
bool SocketISocketView::SetSendDelayOption(bool b)
{
    return SetSocketProtocolOption(this, 6, 1, b);
}

// @ 0x0094e020
bool SocketISocketView::GetSendTimeoutOption(int* out)
{
    return GetSocketIntOption(this, 0x1005, out);
}

// @ 0x0094e080
bool SocketISocketView::SetSendTimeoutOption(int size)
{
    return SetSocketIntOptionPtr(this, 0x1005, &size);
}

// @ 0x0094e0d0
bool SocketISocketView::GetReceiveTimeoutOption(int* out)
{
    return GetSocketIntOption(this, 0x1006, out);
}

// @ 0x0094e130
bool SocketISocketView::SetReceiveTimeoutOption(int size)
{
    return SetSocketIntOptionPtr(this, 0x1006, &size);
}

// @ 0x0094e1f0
bool SocketISocketView::SetOOBOption(bool b)
{
    return SetSocketIntegerOption(this, 0x100, b);
}

// @ 0x0094e240
void* SocketISocketView::AsInterfaceDatagram(unsigned id)
{
    PrimaryBase* p;
    switch (id) {
    case 0x23e12221u:
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? &mpSecondaryVtbl : 0;
    case 0x23e12231u:
        return reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
    }
    if (id == 0x23e12220u) {
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? this : 0;
    }
    if (id == 0x23e12230u)
        return reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
    if (id == 0xee3f516eu) {
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? this : 0;
    }
    return 0;
}

// @ 0x0094e290
int SocketSecondaryView::DatagramRead(void* buf, int len, SocketAddressPOD* from, int flags)
{
    int r;
    if (len > 0) {
        int fromlen = 0x1c;
        r = recvfrom(AsISocket()->mSocketId, static_cast<char*>(buf), len, flags, from, &fromlen);
        if (r == -1) {
            REPORT_SECONDARY_WSA_ERROR(this);
            return -1;
        }
    } else {
        r = 0;
    }
    return r;
}

// @ 0x0094e2f0
int SocketSecondaryView::DatagramWrite(void const* buf, int len, SocketAddressPOD const* to, int flags)
{
    if (len > 0) {
        int r = sendto(AsISocket()->mSocketId, static_cast<const char*>(buf), len, 0, to, 0x10);
        if (r < 0)
            REPORT_SECONDARY_WSA_ERROR(this);
        return r;
    }
    return 0;
}

// @ 0x0094e340
void* SocketISocketView::AsInterfaceStream(unsigned id)
{
    PrimaryBase* p;
    switch (id) {
    case 0x23e12222u:
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? &mpSecondaryVtbl : 0;
    case 0x23e12232u:
        return reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
    }
    if (id == 0x23e12220u) {
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? this : 0;
    }
    if (id == 0x23e12230u)
        return reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
    if (id == 0xee3f516eu) {
        p = reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 8);
        return p ? this : 0;
    }
    return 0;
}

// @ 0x0094e3a0
int SocketSecondaryView::StreamRead(void* buf, int len, int flags)
{
    int r;
    if (len > 0) {
        r = recv(AsISocket()->mSocketId, static_cast<char*>(buf), len, flags);
        if (r < 0) {
            int err = WSAGetLastError();
            if (err != 0x274c)
                reinterpret_cast<PrimaryBase*>(reinterpret_cast<char*>(this) - 0x80)->DoError(err, 0);
            return -1;
        }
    } else {
        r = 0;
    }
    return r;
}

// @ 0x0094e3f0
int SocketSecondaryView::StreamWrite(void const* buf, int len, int flags)
{
    int r;
    if (len > 0) {
        r = send(AsISocket()->mSocketId, static_cast<const char*>(buf), len, flags);
        if (r < 0) {
            REPORT_SECONDARY_WSA_ERROR(this);
            return -1;
        }
    } else {
        r = 0;
    }
    return r;
}

// @ 0x0094e440
bool SocketSecondaryView::StartListen(int backlog)
{
    SocketISocketView* isock = AsISocket();
    if (listen(isock->mSocketId, backlog) != 0) {
        SocketErrorPOD e(WSAGetLastError());
        isock->mLastError = e;
        return false;
    }
    isock->mConnectStatus = 3;
    return true;
}

// @ 0x0094e4a0
bool SocketSecondaryView::Close()
{
    AsISocket()->CloseV();
    return true;
}

// @ 0x0094e4b0
bool SocketSecondaryView::Connect(bool* ok, void* stream)
{
    SocketISocketView* isock = AsISocket();
    ConnectCallback cb;
    cb.ctor();
    if (stream != 0) {
        cb.Set(&Socket_CloseRaw, isock->mSocketId, 0);
        cb.SetProcessor(1);
        cb.SetStream(stream);
        cb.Schedule(1);
    }
    if (connect(isock->mSocketId, &isock->mPeerAddress, 0x10) != 0) {
        *ok = false;
        REPORT_SECONDARY_WSA_ERROR(this);
        cb.dtor();
        return false;
    }
    *ok = true;
    isock->mConnectStatus = 2;
    cb.dtor();
    return true;
}

// @ 0x0094e560
unsigned SocketSecondaryView::WaitForWrite()
{
    int s = AsISocket()->mSocketId;
    if (s == -1)
        return 0;
    FdSet fds;
    TimeVal tv;
    fds.fd_array[0] = s;
    fds.fd_count = 1;
    tv.tv_sec = 0;
    tv.tv_usec = 0;
    if (select(1, &fds, 0, 0, &tv) != -1)
        return 2;
    REPORT_SECONDARY_WSA_ERROR(this);
    return 0;
}

// @ 0x0094e5e0
bool StreamSocketReadiness::IsConnectionAvailable(unsigned int timeout)
{
    return IsWaitingDataAvailable(timeout);
}

// @ 0x0094e5f0
bool SocketSecondaryView::AcceptPeer(void* pSocket, bool& ok)
{
    SocketAddressPOD address;
    address.sa_family = 0;
    unsigned sockId;
    bool r = AcceptV(sockId, address, ok);
    if (r && ok) {
        SocketISocketView* isock = AsISocket();
        static_cast<PendingSocketTarget*>(pSocket)->DoAccepted(
            sockId, address, 2, isock->mnAddressFamily, isock->mnType, isock->mnProtocol);
    }
    return r;
}

// @ 0x0094e650
bool SocketSecondaryView::Accept(unsigned* sockId, SocketAddressPOD* addr, bool* ok)
{
    int len = 0x1c;
    unsigned s = accept(AsISocket()->mSocketId, addr, &len);
    *sockId = s;
    if (s == static_cast<unsigned>(-1)) {
        *ok = false;
        REPORT_SECONDARY_WSA_ERROR(this);
        return false;
    }
    *ok = true;
    return true;
}

// @ 0x0094e6b0
bool SocketSecondaryView::DoAccepted(unsigned const& id, SocketAddressPOD const& addr, int cs, int family, int type, int protocol)
{
    SocketISocketView* isock = AsISocket();
    isock->mSocketId = id;
    isock->mPeerAddress = addr;
    isock->mConnectStatus = cs;
    isock->mnAddressFamily = family;
    isock->mnType = type;
    isock->mnProtocol = protocol;
    return true;
}

// @ 0x0094e700
void SocketISocketView::SetSocketId(unsigned const& id)
{
    mSocketId = id;
}

// @ 0x0094e710
bool SocketISocketView::IsCreated()
{
    return mSocketId != static_cast<unsigned>(-1);
}

// @ 0x0094e720
bool SocketISocketView::GetAddress(SocketAddressPOD& a)
{
    return GetAddressV(a, mSocketId);
}

// @ 0x0094e740
bool SocketISocketView::GetPeerAddress(SocketAddressPOD& a)
{
    return GetPeerAddressV(a, mSocketId);
}
extern "C" char vtbl_cEditorResource[];

// @ 0x0094e770
void SocketDtorView::Destroy()
{
    mpVtbl = g_143fbd8;
    mpISocketVtbl = g_143fb00;
    if (mSocketId != -1 && mbSaveSocket == 0)
        reinterpret_cast<SocketISocketView*>(&mpISocketVtbl)->CloseRaw();
    mpISocketVtbl = vtbl_cEditorResource;
    mpVtbl = g_13fb19c;
}

// @ 0x0094e7b0
bool SocketISocketView::GetAddress2(SocketAddressPOD* addr, unsigned* sock)
{
    int len = 0x1c;
    if (getsockname(*sock, addr, &len) != 0) {
        REPORT_WSA_ERROR(this);
        return false;
    }
    if ((g_sockAddrInit & 1) == 0) {
        g_sockAddrInit |= 1;
        g_sockLocalAddress.sa_family = 2;
        *(unsigned*)&g_sockLocalAddress.sa_data[2] = 0;
        *(unsigned short*)g_sockLocalAddress.sa_data = 0;
        Sockets_GetCurrentMachineAddress(reinterpret_cast<IPAddress*>(&g_sockLocalAddress), 0);
    } else if (*(unsigned*)&g_sockLocalAddress.sa_data[2] == 0) {
        Sockets_GetCurrentMachineAddress(reinterpret_cast<IPAddress*>(&g_sockLocalAddress), 0);
    }
    *(unsigned*)&addr->sa_data[2] = *(unsigned*)&g_sockLocalAddress.sa_data[2];
    return true;
}

// @ 0x0094e850
SocketBase::SocketBase() : mSocketId(-1), mnAddressFamily(2), mnType(1), mnProtocol(0), mLastError(0)
{
    mpUserData = 0;
    mbInitialized = 0;
    mbBound = 0;
    mbSaveSocket = 0;
    mbNonBlocking = 0;
    memset(&mAddress, 0, sizeof(mAddress));
    mAddress.sa_family = static_cast<unsigned short>(mnAddressFamily);
}

// @ 0x0094e8d0
void* SocketDtorView::DestroyScalar(unsigned flags)
{
    mpVtbl = g_143fbd8;
    mpISocketVtbl = g_143fb00;
    if (mSocketId != -1 && mbSaveSocket == 0)
        reinterpret_cast<SocketISocketView*>(&mpISocketVtbl)->CloseRaw();
    mpISocketVtbl = vtbl_cEditorResource;
    mpVtbl = g_13fb19c;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0094e920
DatagramSocketBase::DatagramSocketBase()
{
    mnAddressFamily = 2;
    mnType = 2;
    mnProtocol = 0;
}

// @ 0x0094e960
int SocketSecondaryView::WriteToPeer(void const* buf, int len, int flags)
{
    return v07(buf, len, &AsISocket()->mPeerAddress, flags);
}

// @ 0x0094e9a0
StreamSocketBase::StreamSocketBase()
{
    mConnectStatus = 0;
    mnProtocol = 0;
    mnAddressFamily = 2;
    mnType = 1;
}

// @ 0x0094ea10
bool SocketISocketView::Shutdown(int mode)
{
    SocketISocketView* self = this;
    volatile int* pStatus = &self->mConnectStatus;
    *pStatus = 4;
    int s = self->mSocketId;
    if (s != -1) {
        if (shutdown(s, mode) != 0) {
            REPORT_WSA_ERROR(self);
            return false;
        }
    }
    return true;
}

// @ 0x0094ea80
int __fastcall RefCount_AddRef_M4(int* p)
{
    return _InterlockedIncrement(reinterpret_cast<volatile long*>(p - 1));
}

struct il2c_vc0_s0094ea90 {
    virtual void s0(int);
};

// @ 0x0094ea90
int __fastcall RefCount_Release_M8(int* p)
{
    char* self = (char*)p;
    int t1001;
    int t1002;
    int t1004;
    int t1008;
    int t1010;
    t1001 = (int)(self + -8);
    t1002 = (int)(t1001 + (int)4);
    t1004 = t1002;
    t1008 = (int)_InterlockedDecrement((long volatile*)(t1004));
    if (t1008 == (int)0) {
        t1010 = (int)((int)1);
        _InterlockedExchange((long volatile*)(t1002), (long)(t1010));
        if (t1001 != (int)0) {
            ((il2c_vc0_s0094ea90*)(t1001))->s0((int)((int)1));
        }
        t1008 = (int)((int)0);
    }
    return t1008;
}

struct ResObj94 {
    void* Destroy(int flags);
};


// @ 0x0094eae0
void* ResObj94::Destroy(int flags)
{
    void** p = (void**)this;
    p[0x20] = vtbl_cEditorResource;
    p[0] = g_143fbd8;
    p[2] = g_143fb00;
    if ((int)p[3] != -1 && *((char*)this + 0x7e) == 0)
        reinterpret_cast<SocketISocketView*>(p + 2)->CloseRaw();
    p[2] = vtbl_cEditorResource;
    p[0] = g_13fb19c;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// globals this file uses, with the values the game starts with
extern "C" { SocketAddressPOD g_sockLocalAddress; }  // 0x0166aa88
