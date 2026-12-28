// src/game/UTFSpore_Win32/eathread_mutex.cpp -- migrated from slice(s) s00922500, s009215c0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eathread_mutex.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Condition.h"
#include "EAConditionData.h"
#include "EAMutexData.h"
#include "EASemaphoreData.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Semaphore.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include "EAThreadDynamicData.h"
#include "EA/Thread/Thread.h"
#include <intrin.h>
#include <new>
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}

// ---- items of slice s009215c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Thread {
extern "C" unsigned FUN_0094d340() throw(...);              // 0x0094d340 (jmp GetTickCount)
}
}
namespace EA {
namespace Thread {
}
}
namespace EA {
namespace Thread {
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
}
}
namespace EA {
namespace Thread {
extern "C" long _InterlockedExchange(volatile long*, long);
}
}
namespace EA {
namespace Thread {
struct MutexParameters {
    unsigned char mbIntraProcess;  // +0x00
    char          mName[0x10];     // +0x01
    MutexParameters() {}
    MutexParameters(int count, bool intra, const char* name);  // 0x009225d0-style, unused
};
}
}
namespace EA {
namespace Thread {
struct ConditionParameters {
    unsigned char mbIntraProcess;  // +0x00
    char          mName[0x10];     // +0x01
};
}
}
namespace EA {
namespace Thread {
struct RWMutexParameters {
    unsigned char mbIntraProcess;  // +0x00
    char          mName[0x10];     // +0x01
};
}
}
namespace EA {
namespace Thread {
struct SemaphoreParameters {
    int           mnCount;         // +0x00
    bool          mbIntraProcess;  // +0x04
    char          mName[0x10];     // +0x05
    SemaphoreParameters() {}
    SemaphoreParameters(int count, bool intra, const char* name);  // 0x009225d0
};
}
}
namespace EA {
namespace Thread {
struct EAMutexData {
    unsigned __int64 mData[4];        // +0x00
    int              mnLockCount;     // +0x20
    unsigned char    mbIntraProcess;  // +0x24
    void*            mThreadId;       // +0x28
};
}
}
namespace EA {
namespace Thread {
struct EASemaphoreData {
    void* mhSemaphore;       // +0x00
    int   mnCount;           // +0x04
    int   mnCancelCount;     // +0x08
    bool  mbIntraProcess;    // +0x0c
    __declspec(noinline) ~EASemaphoreData();   // 0x00922610
};
}
}
namespace EA {
namespace Thread {
class Semaphore_s0092_15c0 {
public:
    EASemaphoreData mSemaphoreData;                     // +0x00, size 0x10
    Semaphore_s0092_15c0(const SemaphoreParameters* p, bool bDefault);  // 0x00922820
    bool Init(const SemaphoreParameters* p);            // 0x00922620
    int  Wait(unsigned const& timeout) { return ((EA::Thread::Semaphore*)this)->Wait(timeout); }  // 0x00922690
    int  Post(int n);                                   // 0x00922740
};
}
}
namespace EA {
namespace Thread {
class Mutex_s0092_15c0 {
public:
    EAMutexData mMutexData;      // +0x00, size 0x30
    __declspec(noinline) Mutex_s0092_15c0(const MutexParameters* p = 0, bool bDefault = true) throw();   // 0x009222a0
    __declspec(noinline) ~Mutex_s0092_15c0();                              // 0x00922130
    bool Init(const MutexParameters* p);                        // 0x00922150
    int  Lock(unsigned const& timeout) { return ((EA::Thread::Mutex*)this)->Lock(timeout); }  // 0x009221b0
    int  Unlock() { return ((EA::Thread::Mutex*)this)->Unlock(); }  // 0x00922270
};
}
}
namespace EA {
namespace Thread {
struct EAConditionData {
    EA::Thread::AtomicInt<int> mnWaitersBlocked;    // +0x00
    int            mnWaitersToUnblock;  // +0x04
    int            mnWaitersDone;       // +0x08
    Semaphore_s0092_15c0      mSemaphoreBlockQueue;// +0x0c
    Semaphore_s0092_15c0      mSemaphoreBlockLock; // +0x1c
    Mutex_s0092_15c0          mUnblockLock;        // +0x30
    __forceinline EAConditionData()
        : mnWaitersBlocked(0), mnWaitersToUnblock(0), mnWaitersDone(0),
          mSemaphoreBlockQueue((const SemaphoreParameters*)0, false),
          mSemaphoreBlockLock((const SemaphoreParameters*)0, false),
          mUnblockLock((const MutexParameters*)0, false) {}
};
}
}
namespace EA {
namespace Thread {
class Condition_s009215c0 {
public:
    EAConditionData mConditionData;                      // +0x00, size 0x60
    Condition_s009215c0(const ConditionParameters* p = 0, bool bInit = true) throw();  // 0x00921f00
    __declspec(noinline) ~Condition_s009215c0() throw();            // 0x00921e40
    bool Init(const ConditionParameters* pParameters);   // 0x00921e60
    int  Wait(Mutex_s0092_15c0* pMutex, unsigned const& timeout)   // 0x00921f80
    {
        return ((EA::Thread::Condition*)this)->Wait((EA::Thread::Mutex*)pMutex, timeout);
    }
    bool Signal(bool bAll);                              // 0x00922050
};
}
}
namespace EA {
namespace Thread {
extern unsigned g_mutexTimeout;   // 0x0143dc58
}
}
namespace EA {
namespace Thread {
unsigned g_rwTimeout = 0xffffffff;      // 0x0143dc64
}
}
namespace EA {
namespace Thread {
struct EARWMutexData {
    int       mnReadWaiters;    // +0x00
    int       mnWriteWaiters;   // +0x04
    int       mnReaders;        // +0x08
    void*     mThreadIdWriter;  // +0x0c
    Mutex_s0092_15c0     mMutex;           // +0x10
    Condition_s009215c0 mReadCondition;   // +0x40
    Condition_s009215c0 mWriteCondition;  // +0xa0
    __forceinline EARWMutexData() : mnReadWaiters(0), mnWriteWaiters(0), mnReaders(0), mThreadIdWriter(0) {}
};
}
}
namespace EA {
namespace Thread {
class RWMutex {
public:
    enum LockType { kLockTypeNone = 0, kLockTypeRead = 1, kLockTypeWrite = 2 };
    EARWMutexData mRWMutexData;         // +0x00, size 0x100
    RWMutex(const RWMutexParameters* pParameters, bool bDefault);   // 0x00922500
    ~RWMutex();                         // 0x00922310
    bool Init(const RWMutexParameters* pParameters) throw();  // 0x00922330
    int  Lock(LockType lockType, unsigned const& timeout);   // 0x009223a0
    int  Unlock();                      // 0x00922480
};
}
}
namespace EA {
namespace Thread {
__declspec(noinline) EASemaphoreData::~EASemaphoreData() { if (mhSemaphore) CloseHandle(mhSemaphore); }  // namespace EA::Thread
}
}
namespace EA {
namespace Thread {
// The slice defines a stub destructor in its own TU (0x00922130); ~Condition (0x00921e40) is declared throw().
// Without them the implicit EARWMutexData::~EARWMutexData is compiled with an EH frame (the calls may throw) and
// RWMutex::~RWMutex (0x00922310) tail-calls it; with them it inlines the three member destructor calls, as retail does.
Mutex_s0092_15c0::~Mutex_s0092_15c0()
{
    if (mMutexData.mbIntraProcess) { DeleteCriticalSection((CRITICAL_SECTION*)this); return; }
    CloseHandle(*(HANDLE*)mMutexData.mData);
}
}
}
// ---- items of slice s009215c0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace Thread { HANDLE GetThreadId(); }}  // 0x00921cc0 (stays in the slice: not this object's)

namespace EA { namespace Thread {
static __forceinline int AtomicGetValue(const AtomicInt<int>& n) { return _InterlockedExchangeAdd((volatile long*)&n.mValue, 0); }
static __forceinline int AtomicSetValue(AtomicInt<int>& n, int value) { return _InterlockedExchange((volatile long*)&n.mValue, value); }
static __forceinline int AtomicSubtract(AtomicInt<int>& n, int value) { return _InterlockedExchangeAdd((volatile long*)&n.mValue, -value) - value; }
static __forceinline int AtomicDecrement(AtomicInt<int>& n) { return _InterlockedDecrement((volatile long*)&n.mValue); }
}}  // namespace EA::Thread

// @ 0x00922050
namespace EA { namespace Thread {
bool Condition_s009215c0::Signal(bool bBroadcast)
{
    int nSignalsToIssue;
    if (mConditionData.mUnblockLock.Lock(g_mutexTimeout) < 0)
        return false;

    if (mConditionData.mnWaitersToUnblock) {
        if (AtomicGetValue(mConditionData.mnWaitersBlocked) == 0) {
            mConditionData.mUnblockLock.Unlock();
            return true;
        }
        if (bBroadcast) {
            nSignalsToIssue = AtomicSetValue(mConditionData.mnWaitersBlocked, 0);
            mConditionData.mnWaitersToUnblock += nSignalsToIssue;
        } else {
            nSignalsToIssue = 1;
            mConditionData.mnWaitersToUnblock++;
            AtomicDecrement(mConditionData.mnWaitersBlocked);
        }
    } else if (AtomicGetValue(mConditionData.mnWaitersBlocked) > mConditionData.mnWaitersDone) {
        if (mConditionData.mSemaphoreBlockLock.Wait(g_mutexTimeout) == -1) {
            mConditionData.mUnblockLock.Unlock();
            return false;
        }
        if (mConditionData.mnWaitersDone != 0) {
            AtomicSubtract(mConditionData.mnWaitersBlocked, mConditionData.mnWaitersDone);
            mConditionData.mnWaitersDone = 0;
        }
        if (bBroadcast) {
            nSignalsToIssue = mConditionData.mnWaitersToUnblock =
                AtomicSetValue(mConditionData.mnWaitersBlocked, 0);
        } else {
            nSignalsToIssue = mConditionData.mnWaitersToUnblock = 1;
            AtomicDecrement(mConditionData.mnWaitersBlocked);
        }
    } else {
        mConditionData.mUnblockLock.Unlock();
        return true;
    }

    mConditionData.mUnblockLock.Unlock();
    ((EA::Thread::Semaphore*)&mConditionData.mSemaphoreBlockQueue)->Post(nSignalsToIssue);
    return true;
}
}}  // namespace EA::Thread

// @ 0x00922130
EA::Thread::Mutex::~Mutex()
{
    if (mMutexData.mbIntraProcess) { DeleteCriticalSection((CRITICAL_SECTION*)this); return; }
    CloseHandle(*(HANDLE*)mMutexData.mData);
}

// @ 0x00922150
namespace EA { namespace Thread {
bool Mutex_s0092_15c0::Init(const MutexParameters* p)
{
    if (p) {
        mMutexData.mnLockCount = 0;
        unsigned char intra = p->mbIntraProcess;
        mMutexData.mbIntraProcess = intra;
        if (intra) { InitializeCriticalSection((CRITICAL_SECTION*)this); return true; }
        HANDLE h = CreateMutexA(0, 0, p->mName[0] ? p->mName : 0);
        *(HANDLE*)mMutexData.mData = h;
        return h != 0;
    }
    return false;
}
}}  // namespace EA::Thread

// @ 0x009221b0
int EA::Thread::Mutex::Lock(unsigned int const & timeout)
{
    if (mMutexData.mbIntraProcess) {
        if (timeout == 0xffffffffu) {
            EnterCriticalSection((CRITICAL_SECTION*)this);
        } else {
            while (!TryEnterCriticalSection((CRITICAL_SECTION*)this)) {
                if (FUN_0094d340() >= timeout)
                    return -2;
                unsigned int delay = 1;
                EA::Thread::ThreadSleep(delay);
            }
        }
    } else {
        DWORD relative;
        if (timeout == INFINITE || timeout == 0) {
            relative = timeout;
        } else {
            const unsigned int now = FUN_0094d340();
            relative = (timeout > now) ? (timeout - now) : 0;
        }
        DWORD result = WaitForSingleObject(*(HANDLE*)mMutexData.mData, relative);
        if (result == 0x102)
            return -2;
        if (result != 0)
            return -1;
    }
    return ++mMutexData.mnLockCount;
}

// @ 0x00922270
__declspec(noinline) int EA::Thread::Mutex::Unlock()
{
    int n = --mMutexData.mnLockCount;
    if (mMutexData.mbIntraProcess) { LeaveCriticalSection((CRITICAL_SECTION*)this); return n; }
    ReleaseMutex(*(HANDLE*)mMutexData.mData);
    return n;
}

// @ 0x009222a0
namespace EA { namespace Thread {
Mutex_s0092_15c0::Mutex_s0092_15c0(const MutexParameters* p, bool bDefault) throw()
{
    mMutexData.mnLockCount = 0;
    mMutexData.mThreadId = 0;
    mMutexData.mbIntraProcess = true;
    memset(mMutexData.mData, 0, sizeof(mMutexData.mData));
    if (p == 0 && bDefault) {
        MutexParameters d;
        d.mbIntraProcess = 1;
        d.mName[0] = 0;
        Init(&d);
        return;
    }
    Init(p);
}
}}  // namespace EA::Thread

// @ 0x00922310
namespace EA { namespace Thread {
RWMutex::~RWMutex()
{
    // member destructors run automatically after this (empty) body: write condition,
    // read condition, then the mutex -- the original's 0xa0 / 0x40 / 0x10 sequence.
}
}}  // namespace EA::Thread

// @ 0x00922330
namespace EA { namespace Thread {
struct ThreadName {
    unsigned char mFlag;   // +0x00
    char          mName[0x10];  // +0x01
    char* Set(unsigned char flag, const char* pName);  // 0x00921e00
};
bool RWMutex::Init(const RWMutexParameters* pParameters)
{
    if (pParameters) {
        ThreadName tn;
        tn.Set(pParameters->mbIntraProcess, 0);
        mRWMutexData.mMutex.Init((const MutexParameters*)&tn);
        ThreadName tn2;
        tn2.Set(pParameters->mbIntraProcess, 0);
        mRWMutexData.mReadCondition.Init((const ConditionParameters*)&tn2);
        mRWMutexData.mWriteCondition.Init((const ConditionParameters*)&tn2);
        return true;
    }
    return false;
}
}}  // namespace EA::Thread

// @ 0x009223a0
namespace EA { namespace Thread {
int RWMutex::Lock(LockType lockType, unsigned const& timeout)
{
    int nResult = 0;
    mRWMutexData.mMutex.Lock(g_rwTimeout);
    if (lockType == kLockTypeRead) {
        while (mRWMutexData.mThreadIdWriter != 0) {
            mRWMutexData.mnReadWaiters++;
            nResult = mRWMutexData.mReadCondition.Wait(&mRWMutexData.mMutex, timeout);
            mRWMutexData.mnReadWaiters--;
            if (nResult == -2) {
                mRWMutexData.mMutex.Unlock();
                return -2;
            }
        }
        nResult = ++mRWMutexData.mnReaders;
    } else if (lockType == kLockTypeWrite) {
        while (mRWMutexData.mnReaders > 0 || mRWMutexData.mThreadIdWriter != 0) {
            mRWMutexData.mnWriteWaiters++;
            nResult = mRWMutexData.mWriteCondition.Wait(&mRWMutexData.mMutex, timeout);
            mRWMutexData.mnWriteWaiters--;
            if (nResult == -2) {
                mRWMutexData.mMutex.Unlock();
                return -2;
            }
        }
        nResult = 1;
        mRWMutexData.mThreadIdWriter = GetThreadId();
    }
    mRWMutexData.mMutex.Unlock();
    return nResult;
}
}}  // namespace EA::Thread

// @ 0x00922480
namespace EA { namespace Thread {
int RWMutex::Unlock()
{
    Mutex_s0092_15c0* m = &mRWMutexData.mMutex;
    int r;
    m->Lock(g_rwTimeout);
    if (mRWMutexData.mThreadIdWriter != 0) {
        mRWMutexData.mThreadIdWriter = 0;
    } else {
        r = --mRWMutexData.mnReaders;
        if (r > 0) { m->Unlock(); return r; }
    }
    if (mRWMutexData.mnWriteWaiters > 0) {
        mRWMutexData.mWriteCondition.Signal(false);
        m->Unlock();
        return 0;
    }
    if (mRWMutexData.mnReadWaiters > 0) mRWMutexData.mReadCondition.Signal(true);
    m->Unlock();
    return 0;
}
}}  // namespace EA::Thread

// @ 0x00922500
namespace EA { namespace Thread {
RWMutex::RWMutex(const RWMutexParameters* pParameters, bool bDefault)
{
    RWMutexParameters defaults;
    if (pParameters == 0 && bDefault) {
        defaults.mbIntraProcess = 1;
        defaults.mName[0] = 0;
        pParameters = &defaults;
    }
    Init(pParameters);
}
}}  // namespace EA::Thread
