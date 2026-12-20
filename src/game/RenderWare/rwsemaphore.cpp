// src/game/RenderWare/rwsemaphore.cpp -- rw::core::thread::Semaphore (RenderWare core, Native Release/rwsemaphore.obj)
// migrated from slice s011ecf70.  Each function keeps its '// @ 0xVA' marker.

#include "rw/core/thread/RwSemaphoreData.h"

typedef unsigned char  byte;
typedef unsigned int   uint;
typedef int            BOOL;
typedef void*          HANDLE;
typedef unsigned long  DWORD;
typedef int            LONG;

// kernel32 imports, called through the IAT (call dword ptr [0x13cc1xx])
extern "C" {
    __declspec(dllimport) HANDLE __stdcall CreateSemaphoreA(void* sa, LONG initial, LONG max, const char* name);
    __declspec(dllimport) DWORD  __stdcall WaitForSingleObject(HANDLE h, DWORD ms);
    __declspec(dllimport) BOOL   __stdcall ReleaseSemaphore(HANDLE h, LONG count, LONG* prev);
    __declspec(dllimport) BOOL   __stdcall CloseHandle(HANDLE h);
    __declspec(dllimport) LONG   __stdcall InterlockedDecrement(volatile LONG* p);
    __declspec(dllimport) LONG   __stdcall InterlockedExchange(volatile LONG* p, LONG v);
    __declspec(dllimport) LONG   __stdcall InterlockedExchangeAdd(volatile LONG* p, LONG v);
    __declspec(dllimport) LONG   __stdcall InterlockedCompareExchange(volatile LONG* p, LONG exch, LONG comp);
}
extern "C" __declspec(dllimport) char* __cdecl strncpy(char* dst, const char* src, unsigned n);

// The settings Semaphore::Init reads: the initial count, whether the semaphore is
// private to this process, and the name of a shared one.
struct StreamName {
    uint  m_id;         // +0x00  initial count
    char  m_type;       // +0x04  non-zero: private to this process
    char  m_name[16];   // +0x05
    StreamName* set(int id, char type, const char* name);            // 0x011ed3b0
};

// --- rw::core::thread --------------------------------------------------------
namespace rw { namespace core { namespace thread {

class Semaphore { public:
    RwSemaphoreData mSemaphoreData;
    byte Init(const void* p);        // 0x011ed400
    uint Wait(uint* pTimeout);       // 0x011ed470
    uint Post(int count);            // 0x011ed520
    Semaphore* ctor0(const StreamName* params, bool useDefaults);   // 0x011ed5d0
};

DWORD GetThreadTime(void);                                        // 0x011ec7f0
void __fastcall CloseHandleIfSet(HANDLE* h);                      // 0x011ed3f0

} } }

// @ 0x011ed350
void rw::core::thread::RwSemaphoreData::UpdateCancelCount(int n)
{
    if (n > 0)
    {
        LONG cur = mnCount;
        while (cur < 0)
        {
            LONG want = cur + n;
            if (want > 0)
                want = 0;
            LONG prev = cur;
            cur = InterlockedCompareExchange(&mnCount, want, prev);
            if (cur == prev)
            {
                n += cur - want;
                break;
            }
        }
        if (n > 0)
            InterlockedExchangeAdd(&mnCancelCount, n);
    }
}


// @ 0x011ed3b0
StreamName* StreamName::set(int id, char type, const char* name)
{
    m_id = id;
    m_type = type;
    if (name != 0) {
        strncpy(m_name, name, 0xf);
        m_name[0xf] = 0;
        return this;
    }
    m_name[0] = 0;
    return this;
}

// @ 0x011ed3f0
void __fastcall rw::core::thread::CloseHandleIfSet(HANDLE* h)
{
    if (*h != 0)
        CloseHandle(*h);
}


// @ 0x011ed400
byte rw::core::thread::Semaphore::Init(const void* p)
{
    if (p == 0 || mSemaphoreData.mhSemaphore != 0)
        return false;
    const char* pp = (const char*)p;
    mSemaphoreData.mnCount = *(const int*)pp;
    if (mSemaphoreData.mnCount < 0)
        mSemaphoreData.mnCount = 0;
    mSemaphoreData.mbIntraProcess = *(const bool*)(pp + 4);
    if (mSemaphoreData.mbIntraProcess != 0)
        mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, 0, 0x3fffffff, 0);
    else
        mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, mSemaphoreData.mnCount, 0x3fffffff, pp[5] != 0 ? pp + 5 : 0);
    return (byte)(mSemaphoreData.mhSemaphore ? 1 : 0);
}


// @ 0x011ed470
uint rw::core::thread::Semaphore::Wait(uint* pTimeout)
{
    DWORD t;
    if (*pTimeout != 0xffffffffu && *pTimeout != 0) {
        const DWORD now = GetThreadTime();
        t = (*pTimeout > now) ? (*pTimeout - now) : 0;
    } else {
        t = *pTimeout;
    }
    if (mSemaphoreData.mbIntraProcess != 0) {
        if (InterlockedDecrement(&mSemaphoreData.mnCount) < 0) {
            if (WaitForSingleObject(mSemaphoreData.mhSemaphore, t) != 0) {
                mSemaphoreData.UpdateCancelCount(1);
                return 0xfffffffeu;
            }
        }
        return (uint)((mSemaphoreData.mnCount <= 0) ? 0 : mSemaphoreData.mnCount);
    }
    DWORD r = WaitForSingleObject(mSemaphoreData.mhSemaphore, t);
    if (r == 0)
        return (uint)InterlockedDecrement(&mSemaphoreData.mnCount);
    if (r == 0x102)
        return 0xfffffffeu;
    return 0xffffffffu;
}


// @ 0x011ed520
uint rw::core::thread::Semaphore::Post(int count)
{
    LONG n0 = mSemaphoreData.mnCount;
    if (count > 0 && mSemaphoreData.mbIntraProcess != 0) {
        if (mSemaphoreData.mnCancelCount > 0 && n0 < 0) {
            LONG ex = InterlockedExchange(&mSemaphoreData.mnCancelCount, 0);
            mSemaphoreData.UpdateCancelCount(ex);
        }
        LONG prev = InterlockedExchangeAdd(&mSemaphoreData.mnCount, count);
        if (prev < 0) {
            if (count >= -prev) {
                count = -prev;
            }
            ReleaseSemaphore(mSemaphoreData.mhSemaphore, count, 0);
        }
        LONG n = mSemaphoreData.mnCount;
        return (uint)((n <= 0) ? 0 : n);
    }
    if (count > 0) {
        n0 = InterlockedExchangeAdd(&mSemaphoreData.mnCount, count);
        if (ReleaseSemaphore(mSemaphoreData.mhSemaphore, count, 0) == 0) {
            InterlockedExchangeAdd(&mSemaphoreData.mnCount, -count);
            return 0xffffffffu;
        }
    }
    return (uint)mSemaphoreData.mnCount;
}


// @ 0x011ed5d0
rw::core::thread::Semaphore* rw::core::thread::Semaphore::ctor0(const StreamName* params, bool useDefaults)
{
    mSemaphoreData.mhSemaphore = 0;
    mSemaphoreData.mnCount = 0;
    mSemaphoreData.mnCancelCount = 0;
    mSemaphoreData.mbIntraProcess = 1;
    if (params == 0 && useDefaults) {
        StreamName defaults;
        defaults.m_id = 0;
        defaults.m_type = 1;
        defaults.m_name[0] = 0;
        Init(&defaults);
        return this;
    }
    Init(params);
    return this;
}
