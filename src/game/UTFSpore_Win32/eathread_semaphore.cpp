// src/game/UTFSpore_Win32/eathread_semaphore.cpp -- migrated from slice(s) s00922500 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/eathread_semaphore.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EASemaphoreData.h"
#include "EA/Thread/Semaphore.h"
#include "EAThreadDynamicData.h"
#include <intrin.h>
#include <windows.h>

// The original EA code calls the kernel32 entry points, not the compiler intrinsics.
#undef InterlockedCompareExchange
#undef InterlockedExchangeAdd
extern "C" __declspec(dllimport) LONG __stdcall InterlockedCompareExchange(volatile LONG*, LONG, LONG);
extern "C" __declspec(dllimport) LONG __stdcall InterlockedExchangeAdd(volatile LONG*, LONG);

// ---- items of slice s00922500 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
namespace EA {
namespace Thread {
struct EASemaphoreData {
    void*  mhSemaphore;     // +0x00
    int    mnCount;         // +0x04
    int    mnCancelCount;   // +0x08
    bool   mbIntraProcess;  // +0x0c

    void UpdateCancelCount(int n);   // @ 0x00922570
};
}
}
namespace EA {
namespace Thread {
struct SemaphoreData {
    int   mnCount;          // +0x00
    bool  mbIntraProcess;   // +0x04
    char  mName[0x10];      // +0x05

    SemaphoreData(int count, bool intra, const char* name); // @ 0x009225d0
};
}
}
namespace EA {
namespace Thread {
class Semaphore_s0092_2500 {
public:
    EASemaphoreData mSemaphoreData;   // +0x00

    bool Init(int* pData);      // @ 0x00922620
    uint32 Wait(uint32* pTimeout); // @ 0x00922690
    uint32 Post(int count);     // @ 0x00922740
    Semaphore_s0092_2500(int count, bool intra);            // @ 0x00922820
    Semaphore_s0092_2500(int count);                        // @ 0x00922880
    static Semaphore_s0092_2500* Create(Semaphore_s0092_2500* p);      // @ 0x009228c0
};
}
}
namespace EA {
namespace Thread {
extern "C" uint32 FUN_0094d340() throw(...);                 // 0x0094d340
}
}
namespace EA {
namespace Thread {
void   UpdateCancelCount(EASemaphoreData* d, int n); // fwd
}
}
// ---- items of slice s00922500 end

// @ 0x00922570
void EASemaphoreData::UpdateCancelCount(int n)
{
    if (n > 0) {
        int count = mnCount;
        while (count < 0) {
            int next = count + n;
            if (next > 0)
                next = 0;
            const int previous = count;
            count = InterlockedCompareExchange((volatile LONG*)&mnCount, next, count);
            if (count == previous) {
                n += count - next;
                break;
            }
        }
        if (n > 0)
            InterlockedExchangeAdd((volatile LONG*)&mnCancelCount, n);
    }
}

// @ 0x009225d0
EA::Thread::SemaphoreData::SemaphoreData(int count, bool intra, const char* name)
{
    mnCount = count;
    mbIntraProcess = intra;
    if (name != 0) {
        strncpy(mName, name, 0xf);
        mName[0xf] = 0;
    } else {
        mName[0] = 0;
    }
}

// @ 0x00922610
EA::Thread::Semaphore::~Semaphore()
{
    if ((HANDLE)*(void**)this != 0)
        CloseHandle((HANDLE)*(void**)this);
}

// @ 0x00922620
bool EA::Thread::Semaphore_s0092_2500::Init(int* pData)
{
    if (pData != 0 && mSemaphoreData.mhSemaphore == 0) {
        SemaphoreData* src = (SemaphoreData*)pData;
        int count = src->mnCount;
        mSemaphoreData.mnCount = count;
        if (count < 0)
            mSemaphoreData.mnCount = 0;
        bool intra = src->mbIntraProcess;
        mSemaphoreData.mbIntraProcess = intra;
        if (intra) {
            mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, 0, 0x3fffffff, 0);
        } else {
            const char* name = src->mName[0] ? src->mName : 0;
            mSemaphoreData.mhSemaphore = CreateSemaphoreA(0, mSemaphoreData.mnCount, 0x3fffffff, name);
        }
        return mSemaphoreData.mhSemaphore != 0;
    }
    return false;
}

// @ 0x00922690
int EA::Thread::Semaphore::Wait(unsigned int const & pTimeout)
{
    uint32 t;
    if (pTimeout != 0xffffffff && pTimeout != 0) {
        uint32 now = FUN_0094d340();
        if (pTimeout > now)
            t = pTimeout - now;
        else
            t = 0;
    } else {
        t = pTimeout;
    }
    if (mSemaphoreData.mbIntraProcess) {
        int* p = &mSemaphoreData.mnCount;
        LONG n = InterlockedDecrement((LONG*)p);
        if (n < 0) {
            DWORD r = WaitForSingleObject(mSemaphoreData.mhSemaphore, t);
            if (r != 0) {
                mSemaphoreData.UpdateCancelCount(1);
                return 0xfffffffe;
            }
        }
        const int count = *p;
        return count > 0 ? count : 0;
    }
    DWORD r = WaitForSingleObject(mSemaphoreData.mhSemaphore, t);
    if (r == 0)
        return InterlockedDecrement((LONG*)&mSemaphoreData.mnCount);
    if (r == 0x102)
        return -2;
    return -1;
}

// @ 0x00922740
int EA::Thread::Semaphore::Post(int count)
{
    if (count > 0) {
        if (mSemaphoreData.mbIntraProcess) {
            if (mSemaphoreData.mnCancelCount > 0 && mSemaphoreData.mnCount < 0) {
                LONG old = InterlockedExchange((LONG*)&mSemaphoreData.mnCancelCount, 0);
                mSemaphoreData.UpdateCancelCount(old);
            }
            int* p = &mSemaphoreData.mnCount;
            LONG old = InterlockedExchangeAdd((LONG*)p, count);
            if (old < 0) {
                int release = -old;
                if (count < release)
                    release = count;
                ReleaseSemaphore(mSemaphoreData.mhSemaphore, release, 0);
            }
            uint32 v = (uint32)*p;
            return v & (((int)v < 1) - 1);
        }
        int* p = &mSemaphoreData.mnCount;
        InterlockedExchangeAdd((LONG*)p, count);
        BOOL ok = ReleaseSemaphore(mSemaphoreData.mhSemaphore, count, 0);
        if (ok == 0) {
            InterlockedExchangeAdd((LONG*)p, -count);
            return 0xffffffff;
        }
    }
    return (uint32)mSemaphoreData.mnCount;
}

// The retail linker folded this handle-closing body into the same function as
// EA::Thread::Semaphore::~Semaphore.  Give the other caller (a local stand-in
// in SPJobManager.cpp) the same folded body under its own spelling so its call
// resolves to the same bytes.
struct HObj { void Close(); };
void HObj::Close()
{
    if ((HANDLE)*(void**)this != 0)
        CloseHandle((HANDLE)*(void**)this);
}
