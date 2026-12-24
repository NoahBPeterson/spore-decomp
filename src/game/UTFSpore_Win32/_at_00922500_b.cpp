// Functions near 0x00922500 whose own source file is not known yet.
#include <intrin.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#undef InterlockedCompareExchange
#undef InterlockedExchangeAdd
extern "C" __declspec(dllimport) LONG __stdcall InterlockedCompareExchange(volatile LONG*, LONG, LONG);
extern "C" __declspec(dllimport) LONG __stdcall InterlockedExchangeAdd(volatile LONG*, LONG);

typedef unsigned int uint32;

namespace EA { namespace Thread {

struct EASemaphoreData {
    void*  mhSemaphore;     // +0x00
    int    mnCount;         // +0x04
    int    mnCancelCount;   // +0x08
    bool   mbIntraProcess;  // +0x0c

    void UpdateCancelCount(int n);   // 0x00922570
};

struct SemaphoreData {
    int   mnCount;          // +0x00
    bool  mbIntraProcess;   // +0x04
    char  mName[0x10];      // +0x05

    SemaphoreData(int count, bool intra, const char* name); // 0x009225d0
};

class Semaphore {
public:
    EASemaphoreData mSemaphoreData;   // +0x00

    bool Init(int* pData);      // 0x00922620
    uint32 Wait(const uint32& timeout); // 0x00922690
    uint32 Post(int count);     // 0x00922740
    Semaphore(int count, bool intra);            // 0x00922820
    Semaphore(int count);                        // 0x00922880
    static Semaphore* Create(Semaphore* p);      // 0x009228c0
};

struct EAThreadDynamicData {
    void*    mhThread;             // +0x00
    uint32   mnThreadId;           // +0x04
    int      mnStatus;             // +0x08  (0=idle, 1=running, 2=ended)
    int      mnReturnValue;        // +0x0c
    void*    mpStartContext0;      // +0x10  thread function pointer
    void*    mpStartContext1;      // +0x14  thread function argument
    void*    mpStartContext2;      // +0x18  thread handle (SetCurrentThreadHandle arg)
    void*    mpBeginThreadUserWrapper; // +0x1c  optional user wrapper callback
    volatile long mnRefCount;      // +0x20
    char     mName[0x40];          // +0x24

    void Release();                                       // 0x00922e10 (conditional)
    static EAThreadDynamicData* Alloc();                  // 0x00922d30
};

struct ThreadParameters {                                 // passed by pointer to Start
    int   mnStackSize;      // +0x00
    uint32 mnStackSize2;    // +0x04  (stack size passed to _beginthreadex)
    int   mnPriority;       // +0x08
    int   mnProcessor;      // +0x0c
    void* mpFunction;       // +0x10
    const char* mpName;     // +0x14
};

class Mutex {                                   // size 0x30
public:
    Mutex(const void* params, bool b);          // 0x009222a0
    unsigned int mData[0x0c];
};

class Event {                                   // size 0x60
public:
    Event(const void* params, bool b);          // 0x00921f00
    unsigned int mData[0x18];
};

struct SuspendedParams {                        // 2-byte default parameter block
    bool mbStartSuspended;                      // +0x00
    bool mbPad;                                 // +0x01
};

class Thread {
public:
    enum Status { kStatusNone = 0, kStatusRunning = 1, kStatusComplete = 2 };

    EAThreadDynamicData* mpData;   // +0x00
    void*    mpContext[3];         // +0x04
    Mutex    mRunMutex;            // +0x10
    Event    mRunEvent;            // +0x40
    Event    mExitEvent;           // +0xa0

    Thread(const void* params, bool bStartSuspended);   // 0x00922500
    void SetParameters(const void* params);            // 0x00922330
    void SetName(const char* name);      // 0x00922b30
    bool SetPriority(int prio);          // 0x00922ab0
    void SetIdealProcessor(int proc);    // 0x00922c40
    Status WaitForEnd(const uint32& timeout, int* pValue);        // 0x00922940
    Status GetStatus(int* pValue) const;                          // 0x00922a10
    void* Start(void* fn, void* arg, const ThreadParameters* params, void* wrapper);      // 0x00922f30
    void* Start2(void* fn, void* arg, const ThreadParameters* params, void* wrapper);     // 0x009231a0
};

void SetCurrentThreadHandle(void* h, bool b);             // 0x00921c50
unsigned __stdcall EAThreadEntryPlain(void* p);           // 0x00922e30
unsigned __stdcall EAThreadEntryWrapped(void* p);         // 0x009230a0

extern long g_ThreadDataLocks[32];                        // 0x016688a8
extern char g_ThreadDataPool[];                           // 0x01667c18
extern long g_ThreadCount;                                // 0x016688a0
extern long g_DefaultProcessor;                           // 0x0154df60
extern long g_ProcessorCount;                             // 0x01668928
extern long g_ProcessorCountInit;                         // 0x0166892c

uint32 GetThreadTime();                 // 0x0094d340
void   ThreadSleep(uint32* ms);         // 0x00921df0
void   UpdateCancelCount(EASemaphoreData* d, int n); // fwd

void* operator_new_6abeb0(unsigned size); // 0x006abeb0
void  operator_delete_f47380(void* p);    // 0x00f47380
}}

extern "C" unsigned long __cdecl _beginthreadex(void* lpSecurity, unsigned cbStack,
        unsigned (__stdcall* pfnStart)(void*), void* pArg, unsigned nFlags, unsigned* pThreadId);

namespace EA { namespace Trace {
void* GetTracer();               // 0x009250f0
void* GetTraceHelperTable();     // 0x009250e0
void* GetServer();
void  UpdateLogFilters();
}}

void FUN_00922da0(void* p);      // 0x00922da0

// @ 0x00922c20
struct RetailThread { void* p; RetailThread* CopyFrom(void** src); };
RetailThread* RetailThread::CopyFrom(void** src)
{
    void* q = *src;
    p = q;
    _InterlockedIncrement((volatile long*)((char*)q + 0x20));
    return this;
}

void __fastcall FUN_00922d10(void*** p);

void FUN_00922da0(void* p);

struct C233f0 { void** vtbl; void Call(void* arg); };
void C233f0::Call(void* arg)
{
    void* v = *(void**)((char*)arg + 0xc);
    (*(void(__thiscall**)(void*, void*))((char*)vtbl + 0x14))(this, v);
}

int __fastcall FUN_00923440(void* self);

// @ 0x00922a10
EA::Thread::Thread::Status EA::Thread::Thread::GetStatus(int* pValue) const
{
    if (mpData != 0) {
        if (mpData->mhThread != 0) {
            DWORD code;
            if (GetExitCodeThread((HANDLE)mpData->mhThread, &code) != 0) {
                if (code == 0x103)
                    return kStatusRunning;
                CloseHandle((HANDLE)mpData->mhThread);
                mpData->mhThread = 0;
            }
        }
        if (pValue != 0)
            *pValue = mpData->mnReturnValue;
        mpData->mnStatus = kStatusComplete;
        return kStatusComplete;
    }
    return kStatusNone;
}

