// src/game/UTFSpore_Win32/manager1.cpp -- migrated from slice(s) s0094cac0, s0094bb50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/manager1.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Sockets/Manager.h"
#include "EA/Sockets/DatagramSocket.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Sockets/StreamSocket.h"
#include "EA/Internet/URL.h"
#include "WSAData.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);             // kernel32
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* mod, const char* name); // kernel32
extern "C" __declspec(dllimport) long long __cdecl _time64(long long* timer);                // msvcr90
#include <string.h>
#include <stdlib.h>
#include <new>
#include "EA/Sockets/Address.h"
#include "EA/Sockets/Error.h"
#include "EA/Thread/Mutex.h"
#include "EA/Sockets/Socket.h"
using EA::Sockets::DatagramSocket;
using EA::Sockets::StreamSocket;

// ---- items of slice s0094bb50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);             // kernel32
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* mod, const char* name); // kernel32
extern "C" __declspec(dllimport) long long __cdecl _time64(long long* timer);                // msvcr90
struct WSAData_s0094_bb50 {
    unsigned short wVersion;        // +0x000
    unsigned short wHighVersion;    // +0x002
    char szDescription[0x101];      // +0x004
    char szSystemStatus[0x81];      // +0x105
    unsigned short iMaxSockets;     // +0x186
    unsigned short iMaxUdpDg;       // +0x188
    void* lpVendorInfo;             // +0x18c
};
typedef void (__cdecl* DialupCallback)(unsigned int, void*, int);
struct RasDialParams {
    unsigned long dwSize;            // +0x000
    char szEntryName[0x101];         // +0x004
    char szPhoneNumber[0x81];        // +0x105
    char szCallbackNumber[0x81];     // +0x186
    char szUserName[0x101];          // +0x207
    char szPassword[0x101];          // +0x308
    char szDomain[0x13];             // +0x409
    unsigned long mTail0;            // +0x41c
    unsigned long mTail1;            // +0x420
};
typedef unsigned long (__stdcall* RasGetEntryDialParams_t)(const char*, RasDialParams*, unsigned long*);
struct RasConnStatus {
    unsigned long dwSize;      // +0x000
    unsigned long dwStatus;    // +0x004
    char          pad[0x118];  // +0x008
};
typedef unsigned long (__stdcall* RasDial_t)(void*, const char*, RasDialParams*, unsigned long, void*, void**);
typedef unsigned long (__stdcall* RasGetConnectStatus_t)(void*, void*);
typedef unsigned long (__stdcall* RasHangUp_t)(void*);
void __stdcall Sockets_RasDialFunc(unsigned int unMsg, int rascs, unsigned int dwError);
struct Manager {
    void*          mpVtbl;                        // +0x000
    int            mnRefCount;                    // +0x004
    int            mnLastError;                   // +0x008
    unsigned char  mbInitialized;                 // +0x00c
    unsigned char  mbDriverAvailable;             // +0x00d
    WSAData_s0094_bb50        mWSAData;                      // +0x010
    void*          mhRASAPI32;                    // +0x1a0
    void*          mhRASConn;                     // +0x1a4
    void*          mpRasEnumConnections;          // +0x1a8
    void*          mpRasEnumEntries;              // +0x1ac
    void*          mpRasGetProjectionInfo;        // +0x1b0
    void*          mpRasGetEntryDialParams;       // +0x1b4
    void*          mpRasDial;                     // +0x1b8
    void*          mpRasGetConnectStatus;         // +0x1bc
    void*          mpRasHangUp;                   // +0x1c0
    unsigned char  mbManualDialupRequired;        // +0x1c4
    unsigned char  mbManualDialupBusy;            // +0x1c5
    DialupCallback mpDialupCallbackFunction;      // +0x1c8

    Manager();                                    // 0x0094C260
    unsigned int GetMaxSockets();              // 0x0094C380
    bool Init();                                  // 0x0094C3C0
    bool Shutdown();                              // 0x0094C420
    bool IsNetworkConnected(int p, char q);       // 0x0094C450
    void* CreateSocket(int type);                 // 0x0094C490
    bool GetAutoDialEnabled();                    // 0x0094C510
    bool SetAutoDialEnabled(unsigned char on);    // 0x0094C580
    bool GetManualDialupNameAndPassword(char* a, char* b, char* c, unsigned n);  // 0x0094C620
    bool DoManualDialup(DialupCallback cb, char* entry, char* user, char* pass, unsigned len);  // 0x0094C7A0
    bool CancelManualDialup();                    // 0x0094C9D0
    bool SetManualDialupResult(int r);            // 0x0094CA60
};
Manager* spManagerForDial;   // 0x0166AA74
inline void* operator new(size_t size, const char* pName, int a3, int a4, const char* file, int line)
{
    return operator new[](size, pName, a3, a4, file, line);
}
inline void operator delete(void*, const char*, int, int, const char*, int) {}
struct SocketSub_s0094 {
    virtual void Init();                 // slot 0
};
struct SocketHead_s0094 {
    char            mPad08[8];
    SocketSub_s0094 mSub;                // +8
};
// ---- items of slice s0094bb50 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short wVersion, void* lpWSAData);
extern "C" __declspec(dllimport) int __stdcall WSACleanup(void);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError(void);
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(void* hKey, const char* sub, unsigned long opt,
unsigned long sam, void** phkResult);                                     // advapi32
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(void* hKey, const char* name, unsigned long* res,
unsigned long* type, unsigned char* data, unsigned long* cbData);         // advapi32
extern "C" __declspec(dllimport) long __stdcall RegSetValueExA(void* hKey, const char* name, unsigned long res,
unsigned long type, const unsigned char* data, unsigned long cbData);     // advapi32
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void* hKey);                     // advapi32

// callees this slice defines outside this object (rewrite.py held_callee_protos)
unsigned int __declspec(noinline) Sockets_LookupName(const char* name, unsigned int timeout);  // 0x0094c1b0 (stays in the slice: not this object's)

// ---- items of slice s0094cac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int flags, unsigned int bytes);   // kernel32
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void* hMem);              // kernel32
extern "C" __declspec(dllimport) unsigned long __stdcall FreeLibrary(void* mod);      // kernel32
extern "C" __declspec(dllimport) char* __cdecl strncpy(char* d, const char* s, unsigned int n);  // msvcr90
typedef unsigned int (__stdcall* RasEnumConnections_t)(void*, unsigned int*, unsigned int*);
typedef unsigned int (__stdcall* RasGetProjectionInfo_t)(void*, unsigned int, void*, unsigned int*);
typedef unsigned int (__stdcall* RasHangUp_t_s0094_cac0)(void*);
// ---- items of slice s0094cac0 end

typedef void (*RasFunction)();
// @ 0x0094c260
EA::Sockets::Manager::Manager()
    : mnRefCount(0), mnLastError(0), mbInitialized(false), mbDriverAvailable(false),
      mWSAData(), mRASData(), mbManualDialupRequired(false), mbManualDialupBusy(false), mpDialupCallbackFunction(0)
{
    mRASData.mhRASAPI32 = (HINSTANCE__*)LoadLibraryA("rasapi32.dll");
    if (mRASData.mhRASAPI32 != 0) {
        mRASData.mpRasEnumConnections = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasEnumConnectionsA");
        mRASData.mpRasEnumEntries = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasEnumEntriesA");
        mRASData.mpRasGetProjectionInfo = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasGetProjectionInfoA");
        mRASData.mpRasGetEntryDialParams = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasGetEntryDialParamsA");
        mRASData.mpRasDial = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasDialA");
        mRASData.mpRasGetConnectStatus = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasGetConnectStatusA");
        mRASData.mpRasHangUp = (RasFunction)GetProcAddress(mRASData.mhRASAPI32, "RasHangUpA");
    }
}

// @ 0x0094c380
int EA::Sockets::Manager::GetMaxSockets()
{
    return mWSAData.iMaxSockets;
}

// @ 0x0094c3c0
bool EA::Sockets::Manager::Init()
{
    if (!mbInitialized) {
        mbInitialized = true;
        mnLastError = 0;
        int r = WSAStartup(2, &mWSAData);
        mnLastError = r;
        if (r == 0) {
            mWSAData.iMaxSockets = 0x7fff;
            mWSAData.iMaxUdpDg = 0x7fff;
        } else {
            r = WSAStartup(0x101, &mWSAData);
            mnLastError = r;
            if (r != 0) {
                mbInitialized = false;
                return false;
            }
        }
    }
    return true;
}

// @ 0x0094c420
bool EA::Sockets::Manager::Shutdown()
{
    if (mbInitialized) {
        mbInitialized = false;
        if (WSACleanup() != 0) {
            mnLastError = WSAGetLastError();
            return false;
        }
    }
    return true;
}

// @ 0x0094c450
bool EA::Sockets::Manager::IsNetworkConnected(char const * p, bool q)
{
    int p_v = (int)p;
    (void)p_v;
    char c = ((char(__thiscall*)(Manager*))((*(void***)this)[7]))(this);
    if (c != 0 && q == 0)
        ((void(__thiscall*)(Manager*, int))((*(void***)this)[8]))(this, 0);
    return Sockets_LookupName("www.ea.com", 10000) != 0;
}

// @ 0x0094c490
void* Manager::CreateSocket(int type)
{
    SocketHead_s0094* s = 0;
    if (type == 2)
        s = (SocketHead_s0094*)new ("UTF/Sockets", 0, 0, 0, 0) DatagramSocket();
    else if (type == 3)
        s = (SocketHead_s0094*)new ("UTF/Sockets", 0, 0, 0, 0) StreamSocket();
    if (s != 0)
        s->mSub.Init();
    return s;
}

// @ 0x0094c510
bool EA::Sockets::Manager::GetAutoDialEnabled()
{
    bool result = false;
    void* hKey;
    if (RegOpenKeyExA((void*)0x80000001,
            "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
            0, 0xf003f, &hKey) == 0) {
        unsigned int v = 0;
        unsigned long sz = 4;
        if (RegQueryValueExA(hKey, "EnableAutodial", 0, 0, (unsigned char*)&v, &sz) == 0)
            result = (v != 0);
        RegCloseKey(hKey);
    }
    return result;
}

// @ 0x0094c580
bool EA::Sockets::Manager::SetAutoDialEnabled(bool on)
{
    void* hKey;
    bool result = false;
    if (RegOpenKeyExA((void*)0x80000001,
            "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
            0, 0xf003f, &hKey) == 0) {
        unsigned int v = 0;
        unsigned long sz = 4;
        bool ok = true;
        if (RegQueryValueExA(hKey, "EnableAutodial", 0, 0, (unsigned char*)&v, &sz) != 0 || v != on) {
            v = (on != 0);
            if (RegSetValueExA(hKey, "EnableAutodial", 0, 3, (unsigned char*)&v, 4) != 0)
                ok = false;
        }
        if (ok)
            result = true;
        RegCloseKey(hKey);
    }
    return result;
}

// @ 0x0094c620
bool Manager::GetManualDialupNameAndPassword(char* name, char* user, char* pass, unsigned len)
{
    if (len != 0) {
        *user = 0;
        *pass = 0;
        if (mpRasGetEntryDialParams != 0) {
            unsigned long flag = 0;
            RasDialParams dp;
            dp.dwSize = sizeof(RasDialParams);
            dp.szEntryName[0] = 0;
            dp.szPhoneNumber[0] = 0;
            dp.szCallbackNumber[0] = 0;
            dp.szUserName[0] = 0;
            dp.szPassword[0] = 0;
            dp.szDomain[0] = 0;
            dp.mTail0 = 0;
            dp.mTail1 = 0;
            strncpy(dp.szEntryName, name, 0x100);
            dp.szEntryName[0xff] = 0;
            if (((RasGetEntryDialParams_t)mpRasGetEntryDialParams)(0, &dp, &flag) == 0) {
                strncpy(user, dp.szUserName, len);
                user[len - 1] = 0;
                strncpy(pass, dp.szPassword, len);
                pass[len - 1] = 0;
                return true;
            }
        }
    }
    return false;
}

// @ 0x0094c730
enum { kRasDialMsgCompleted = 0x15783921 };
void __stdcall Sockets_RasDialFunc(unsigned int unMsg, int rascs, unsigned int dwError)
{
    (void)dwError;
    if (unMsg != 0xcccd)
        return;
    if (rascs == 3) {
        if (spManagerForDial != 0) {
            Manager* m = spManagerForDial;
            if (m->mpDialupCallbackFunction != 0)
                m->mpDialupCallbackFunction(kRasDialMsgCompleted, m, 1);
        }
    } else if (rascs == 0x2000 || rascs == 0x2001) {
        Manager* m = spManagerForDial;
        if (m != 0)
            ((void(__thiscall*)(void*, bool))((void**)*(void***)m)[15])(m, rascs == 0x2000 ? true : false);
    }
}

// @ 0x0094c7a0
bool Manager::DoManualDialup(DialupCallback cb, char* entry, char* user, char* pass, unsigned len)
{
    if (mbManualDialupBusy == 0) {
        if (((bool(__thiscall*)(Manager*, int, int))((*(void***)this)[5]))(this, 0, 0) == 0) {
            if (mpRasDial != 0 && mpRasGetConnectStatus != 0) {
                unsigned long flag = 0;
                *(volatile bool*)&mbManualDialupBusy = true;
                spManagerForDial = this;
                if (cb != 0)
                    cb(0x15783920, this, 1);
                if (mpDialupCallbackFunction != 0)
                    mpDialupCallbackFunction(0x15783923, this, 1);
                mpDialupCallbackFunction = cb;
                RasDialParams dp;
                dp.dwSize = sizeof(RasDialParams);
                dp.szEntryName[0] = 0;
                dp.szPhoneNumber[0] = 0;
                dp.szCallbackNumber[0] = 0;
                dp.szUserName[0] = 0;
                dp.szPassword[0] = 0;
                dp.szDomain[0] = 0;
                dp.mTail0 = 0;
                dp.mTail1 = 0;
                if (entry != 0 && *entry != 0) {
                    strncpy(dp.szEntryName, entry, 0x100);
                    dp.szEntryName[0xff] = 0;
                }
                ((RasGetEntryDialParams_t)mpRasGetEntryDialParams)(0, &dp, &flag);
                if (user != 0 && *user != 0) {
                    strncpy(dp.szUserName, user, len);
                    dp.szUserName[len - 1] = 0;
                }
                if (pass != 0 && *pass != 0) {
                    strncpy(dp.szPassword, pass, len);
                    dp.szPassword[len - 1] = 0;
                }
                mhRASConn = 0;
                if (cb != 0) {
                    unsigned long r = ((RasDial_t)mpRasDial)(0, 0, &dp, 0, (void*)Sockets_RasDialFunc, &mhRASConn);
                    if (r != 0) {
                        if (mhRASConn != 0)
                            ((RasHangUp_t)mpRasHangUp)(mhRASConn);
                        mhRASConn = 0;
                    }
                    return r == 0;
                }
                unsigned long r = ((RasDial_t)mpRasDial)(0, 0, &dp, 0, 0, &mhRASConn);
                if (r == 0 && mhRASConn != 0) {
                    RasConnStatus st;
                    st.dwSize = 0x120;
                    return (((RasGetConnectStatus_t)mpRasGetConnectStatus)(mhRASConn, &st) == 0) && (st.dwStatus == 0x2000);
                }
                if (mhRASConn != 0)
                    ((RasHangUp_t)mpRasHangUp)(mhRASConn);
                mhRASConn = 0;
            }
        }
    }
    return false;
}

// @ 0x0094c9d0
bool Manager::CancelManualDialup()
{    bool result = false;
    if (mbManualDialupBusy) {
        if (mhRASConn != 0) {
            long long t = _time64(0) + 3;
            long long now;
            do {
                now = _time64(0);
            } while (now < t);
            mhRASConn = 0;
        }
        if (mpDialupCallbackFunction != 0) {
            mpDialupCallbackFunction(0x15783923, this, 1);
            mpDialupCallbackFunction = 0;
        }
        mhRASConn = 0;
        mbManualDialupBusy = false;
        result = true;
    } else {
        mhRASConn = 0;
    }
    return result;
}

// @ 0x0094ca60
bool Manager::SetManualDialupResult(int r)
{
    if (mbManualDialupBusy) {
        if (mpDialupCallbackFunction != 0) {
            mpDialupCallbackFunction(0x15783922, this, r);
            mpDialupCallbackFunction(0x15783923, this, 1);
            mpDialupCallbackFunction = 0;
        }
        mbManualDialupBusy = false;
        return true;
    }
    return false;
}

struct DialConnection_0094cac0 {   // RASCONNA
    unsigned int mnSize;
    void* mhConnection;
    char mData[0x2c8];
};
struct DialAddress_0094cac0 {   // RASPPPIPA
    unsigned int mnSize;
    unsigned int mnError;
    char mData[0x28];
};
typedef unsigned int(__stdcall* EnumConnections_0094cac0)(DialConnection_0094cac0* connections, unsigned int* size, unsigned int* count);
typedef unsigned int(__stdcall* GetProjectionInfo_0094cac0)(void* connection, int projection, void* info, unsigned int* size);
typedef unsigned int(__stdcall* HangUp_0094cac0)(void* connection);
// @ 0x0094cac0
bool EA::Sockets::Manager::CloseManualDialup()
{
    bool result = false;
    DialConnection_0094cac0 connections[20];
    unsigned int count = 20;
    unsigned int size = sizeof(connections);
    if (mRASData.mpRasEnumConnections && mRASData.mpRasHangUp) {
        connections[0].mnSize = sizeof(DialConnection_0094cac0);
        if (((EnumConnections_0094cac0)mRASData.mpRasEnumConnections)(connections, &size, &count) == 0) {
            for (unsigned int i = 0; i < count; ++i) {
                DialAddress_0094cac0 address;
                size = sizeof(address);
                address.mnSize = sizeof(address);
                if (((GetProjectionInfo_0094cac0)mRASData.mpRasGetProjectionInfo)(connections[i].mhConnection, 0x8021, &address, &size) == 0 && address.mnError == 0 && connections[i].mhConnection && ((HangUp_0094cac0)mRASData.mpRasHangUp)(connections[i].mhConnection) == 0) {
                    const __int64 end = _time64(0) + 3;
                    while (_time64(0) < end)
                        ;
                    if (connections[i].mhConnection == mRASData.mhRASConn)
                        mRASData.mhRASConn = 0;
                    result = true;
                    break;
                }
            }
        }
    }
    return result;
}

struct DialEntryName_0094cc00 {   // RASENTRYNAMEA of Windows 2000 and later
    unsigned int mnSize;
    char mEntryName[0x101];
    unsigned int mnFlags;
    char mPhonebookPath[0x105];
};
typedef unsigned int(__stdcall* EnumEntries_0094cc00)(const char* reserved, const char* phonebook, DialEntryName_0094cc00* entries, unsigned int* size, unsigned int* count);
// @ 0x0094cc00
bool EA::Sockets::Manager::GetDialupEntries(char (*const entries)[32], unsigned int& count)
{
    unsigned int size = sizeof(DialEntryName_0094cc00);
    unsigned int available = 1;
    bool result = false;
    unsigned int copied = 0;

    for (unsigned int i = 0; i < count; ++i)
        entries[i][0] = 0;

    if (mRASData.mpRasEnumEntries) {
        DialEntryName_0094cc00* names = (DialEntryName_0094cc00*)GlobalAlloc(0x40, size);
        if (names) {
            names->mnSize = sizeof(DialEntryName_0094cc00);
            if (((EnumEntries_0094cc00)mRASData.mpRasEnumEntries)(0, 0, names, &size, &available) == 0x25b) {   // ERROR_BUFFER_TOO_SMALL
                GlobalFree(names);
                names = (DialEntryName_0094cc00*)GlobalAlloc(0x40, size);
                names->mnSize = sizeof(DialEntryName_0094cc00);
            }
            if (((EnumEntries_0094cc00)mRASData.mpRasEnumEntries)(0, 0, names, &size, &available) == 0) {
                for (unsigned int i = 0; i < available; ++i) {
                    if (i < count) {
                        strncpy(entries[i], names[i].mEntryName, 32);
                        entries[i][31] = 0;
                        ++copied;
                    }
                }
                result = true;
            }
            GlobalFree(names);
        }
    }
    count = copied;
    return result;
}

// @ 0x0094cd60
EA::Sockets::Manager::~Manager()
{
    if (mRASData.mhRASAPI32 != 0)
        FreeLibrary((void*)mRASData.mhRASAPI32);
    if (mbInitialized) {
        mbInitialized = false;
        if (WSACleanup() != 0)
            mnLastError = WSAGetLastError();
    }
}

// The development build's vtable of EA::Sockets::Manager reserves virtual slots for the five
// functions below.  Retail implements those bodies as the non-virtual global Manager::* methods
// above; the two classes have the same layout, so the slots forward to the very same body.
static Manager* nsManager(EA::Sockets::Manager* p)
{
    union { EA::Sockets::Manager* ns; Manager* g; } u;
    u.ns = p;
    return u.g;
}

bool EA::Sockets::Manager::CancelManualDialup()
{
    return nsManager(this)->CancelManualDialup();
}

EA::Sockets::Socket* EA::Sockets::Manager::CreateSocket(SocketType type)
{
    int t = type;
    void* p = nsManager(this)->CreateSocket(t);
    union { void* v; Socket* s; } u;
    u.v = p;
    return u.s;
}

bool EA::Sockets::Manager::GetManualDialupNameAndPassword(char const* name, char* user, char* pass, unsigned len)
{
    union { char* g; char const* n; } u;
    u.n = name;
    return nsManager(this)->GetManualDialupNameAndPassword(u.g, user, pass, len);
}

bool EA::Sockets::Manager::DoManualDialup(void (__cdecl *cb)(DialupMessageType, Manager*, bool),
    char const* entry, char const* user, char const* pass, unsigned len)
{
    union { DialupCallback g; void (__cdecl *n)(DialupMessageType, Manager*, bool); } ucb;
    ucb.n = cb;
    union { char* g; char const* n; } ue, uu, up;
    ue.n = entry;
    uu.n = user;
    up.n = pass;
    return nsManager(this)->DoManualDialup(ucb.g, ue.g, uu.g, up.g, len);
}

bool EA::Sockets::Manager::SetManualDialupResult(bool r)
{
    int v = r;
    return nsManager(this)->SetManualDialupResult(v);
}
