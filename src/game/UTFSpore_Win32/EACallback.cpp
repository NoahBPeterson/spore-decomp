// src/game/UTFSpore_Win32/EACallback.cpp -- migrated from slice(s) s00929a70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACallback.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Thread.h"

// unnamed retail callees and globals (address in the comment)
namespace EA { namespace CallbackSystem {
struct CallbackProcessor;   // forward (removed when 0x929f80/0x92a220 stop being verbatim)
inline CallbackProcessor* ProcFor(int proc);
} }
extern "C" unsigned g_timeNone;                                // 0x143e340
static const float kFloatOne = 1.0f;                              // 0x1485720
#include <intrin.h>
#include <new>
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
namespace EA { namespace Thread { struct MutexParameters; } }
namespace EA {
namespace Thread {
 } }

// ---- items of slice s00929a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace CallbackSystem {
extern CallbackProcessor* g_pProcA;    // 0x1668eec
extern CallbackProcessor* g_pProcB;    // 0x1668ef0
// retail 0x929c6d: cmp [this+4],1 / mov ecx,[g_pProcA] / cmove ecx,[g_pProcB]: the index select compiles to a
// branchless cmov (the slice's if-statement branched and compared against 1 without the cmp).
inline CallbackProcessor* ProcFor(int proc)
{
    CallbackProcessor* p = g_pProcA;
    if (proc == 1) {
        p = g_pProcB;
    }
    return p;
}
} }
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
extern "C" unsigned g_timeNone;                                // 0x143e340
namespace EA {
namespace Thread {
struct MutexParameters {
    unsigned pad[5];
    MutexParameters(bool intraProcess, const char* name);  // 0x921e00
};
}
}
namespace EA { namespace CallbackSystem { bool Init(); }}  // 0x0092a020 (defined below; used by a stub's inline body)
namespace EA {
namespace Thread {
struct Mutex_s0092_15c0 { bool Init(const MutexParameters*); };  // 0x00922150 (UTFSpore_Win32/eathread_mutex.cpp)
struct ThreadParameters {
    unsigned pad[5];
    const char* mpName;                                    // +0x14
};
struct IRunnable {
    virtual ~IRunnable() {}
    virtual int Run(void* ctx) = 0;
};
}
}
namespace EA {
namespace CallbackSystem {
struct IRefCount {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct Callback;
struct CallbackProcessor;
extern CallbackProcessor* g_pProcA;    // 0x1668eec  (polled, no thread)
extern CallbackProcessor* g_pProcB;    // 0x1668ef0  (own thread)
EA::Stopwatch* g_pStopwatch = 0;       // 0x1668ef4
int g_counterA = 0;                    // 0x1668ef8
int g_counterB = 0;                    // 0x1668efc
typedef void (__cdecl *CallbackFn)(void* ctx, int time, int delta);
void CallbackCancel(Callback* cb);     // 0x00929d10

struct CallbackPtr {
    Callback* mpObject;

    operator Callback*() const { return mpObject; }
    Callback* operator->() const { return mpObject; }
};
struct Entry {
    int nextTime;
    int lastTime;
    CallbackPtr cb;
    union { bool oneShot; int mFlags; };

    // The empty pointer is made as a temporary: the null check in push_back then does not reuse its zero register.
    Entry() : cb(CallbackPtr()) {}
    Entry(const Entry& o, CallbackPtr callback) : nextTime(o.nextTime), lastTime(o.lastTime), cb(callback), mFlags(o.mFlags) {}
};
}
}
namespace EA {
namespace CallbackSystem {
static inline Entry* CopyEntries(Entry* first, Entry* last, Entry* result)
{
    for (; first != last; ++result, ++first) {
        *result = *first;
    }
    return result;
}
struct EntryVec {
    Entry* b;
    Entry* e;
    Entry* c;
    EntryVec() : b(0), e(0), c(0) {}
    void reserve(unsigned n);                              // 0x929ef0
    void DoInsert(Entry* pos, const Entry* v);             // 0x92a100
    ~EntryVec()
    {
        if (b && ((int*)b)[-1] != 0) {
            operator delete[](b);
        }
    }
    __forceinline void push_back(const Entry& value)
    {
        if (e < c)
            new (e++) Entry(value, value.cb);
        else
            DoInsert(e, &value);
    }
    Entry* erase(Entry* first, Entry* last)
    {
        Entry* const position = CopyEntries(last, e, first);
        for (Entry* old = position; old < e; ++old)
            old->~Entry();
        e -= (last - first);
        return first;
    }
    void clear() { erase(b, e); }
    unsigned size() const { return (unsigned)(e - b); }
    Entry& operator[](unsigned n) { return *(b + n); }
    Entry* erase(Entry* position)
    {
        if (position + 1 < e) {
            CopyEntries(position + 1, e, position);
        }
        --e;
        return position;
    }
};
}
}
namespace EA {
namespace CallbackSystem {
struct Clock {
    int now;
    int* pNextDue;
};
}
}
namespace EA {
namespace CallbackSystem {
struct SeededRandom : EA::Random::RandomLinearCongruential {
    SeededRandom(unsigned seed) { SetSeed(seed); }
};
struct CallbackProcessor : EA::Thread::IRunnable {
    EntryVec mEntries;                    // +4
    int pad10[2];                         // +0x10 (vector allocator etc.)
    EA::Stopwatch* mpStopwatch;           // +0x18
    int* mpCounterA;                      // +0x1c
    int* mpCounterB;                      // +0x20
    bool mbRunning;                       // +0x24
    bool mbThreaded;                      // +0x25
    SeededRandom mRandom;                 // +0x28
    float mfScale;                        // +0x2c
    int mLast0;                           // +0x30
    int mLast1;                           // +0x34
    int mNextDue0;                        // +0x38
    int mNextDue1;                        // +0x3c
    EA::Thread::Mutex mMutex;             // +0x40
    EA::Thread::Thread* mpThread;         // +0x70

    CallbackProcessor(int* ca, int* cb, EA::Stopwatch* sw, bool threaded);   // 0x929f80
    virtual ~CallbackProcessor();                                           // 0x92a4c0
    virtual int Run(void* ctx);                                             // 0x92a220
    bool Add(Callback* cb, bool oneShot);                                   // 0x92a5d0
    bool Remove(Callback* cb);                                              // 0x929bf0
};
}
}
namespace EA {
namespace CallbackSystem {
struct CallbackObjRef {
    IRefCount* mpObject;
    CallbackObjRef() : mpObject(0) {}
    operator IRefCount*() const { return mpObject; }
    IRefCount* operator->() const { return mpObject; }
    CallbackObjRef& operator=(IRefCount* pObject)
    {
        if (pObject != mpObject) {
            IRefCount* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct Callback {
    int mProc;               // +4  (1 = threaded processor)
    int mTimeType;           // +8
    int mPeriod;             // +0xc
    int mJitter;             // +0x10
    CallbackFn mpFn;         // +0x14
    void* mpCtx;             // +0x18
    CallbackObjRef mpObj;    // +0x1c
    bool mbActive;           // +0x20

    virtual ~Callback();                                                    // 0x929d50 (body)
    Callback();                                                             // 0x929e00
    Callback(CallbackFn fn, void* ctx, int period, int jitter, int proc, int timeType, IRefCount* obj);  // 0x929e70
    bool Set(CallbackFn fn, void* ctx, IRefCount* obj);                     // 0x929da0
    inline void SetObj(IRefCount* obj) { mpObj = obj; }
    bool Cancel();                                                          // 0x929c60
    bool Schedule(bool oneShot);                                            // 0x92a7a0
    bool SetProcessor(int proc);                                            // 0x92a7d0
};
}
}
// ---- items of slice s00929a70 end

// The thread functions of _at_00920000.cpp and _at_00922900.cpp, under the names they are defined by there.
struct ThreadParameters_s00922500;
struct RetailThread {
    enum Status { kStatusNone, kStatusRunning, kStatusEnded };
    Status WaitForEnd(const unsigned& timeout, int* pValue);                                             // 0x00922940
    void* Start2(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper);          // 0x009231a0
};
void* FUN_00922bd0();                                               // 0x00922bd0 creates a thread object
void FUN_00923330(void** thread);                                   // 0x00923330 destroys it
void __fastcall FUN_00922d10(void*** thread);                       // 0x00922d10 Thread::Wake
extern "C" int __fastcall FUN_00922900(char* self, int edx_unused); // 0x00922900 ThreadParameters' constructor
typedef void (__thiscall *ThreadParametersInit_fn)(void* parameters);   // how the constructor is called
extern "C" unsigned int FUN_00922930() throw(...);                  // 0x00922930 the global runnable wrapper

// @ 0x00929bd0
namespace EA { namespace CallbackSystem {
bool Update()
{
    g_pProcA->Run(0);
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x00929bf0
namespace EA { namespace CallbackSystem {
bool CallbackProcessor::Remove(Callback* cb)
{
    mMutex.Lock(g_timeNone);
    const unsigned count = mEntries.size();
    for (unsigned i = 0; i < count; ++i) {
        if (mEntries[i].cb == cb) {
            mEntries[i].cb.mpObject = 0;
            break;
        }
    }
    mMutex.Unlock();
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x00929c60
namespace EA { namespace CallbackSystem {
bool Callback::Cancel()
{
    if (mbActive) {
        ProcFor(mProc)->Remove(this);
        mbActive = false;
        _ReadWriteBarrier();
        SetObj(0);
    }
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x00929ca0
namespace EA { namespace CallbackSystem {
bool Shutdown()
{
    if (g_pStopwatch) {
        if (g_pProcB) {
            delete g_pProcB;
        }
        g_pProcB = 0;
        if (g_pProcA) {
            delete g_pProcA;
        }
        g_pProcA = 0;
        _InterlockedExchange((long*)&g_counterA, 0);
        if (g_pStopwatch) {
            operator delete[](g_pStopwatch);
        }
        g_pStopwatch = 0;
    }
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x00929d10
namespace EA { namespace CallbackSystem {
void CallbackCancel(Callback* cb)
{
    if (cb->mbActive) {
        ProcFor(cb->mProc)->Remove(cb);
        cb->mbActive = false;
        _ReadWriteBarrier();
        cb->SetObj(0);
    }
}

// @ 0x00929d50
Callback::~Callback()
{
    if (mbActive) {
        ProcFor(mProc)->Remove(this);
        mbActive = false;
        _ReadWriteBarrier();
        SetObj(0);
    }
    if (mpObj)
        mpObj->Release();
}

// @ 0x00929da0
bool Callback::Set(CallbackFn fn, void* ctx, IRefCount* obj)
{
    if (fn == 0) {
        mpFn = (CallbackFn)CallbackCancel;
        mpCtx = this;
    } else {
        mpFn = fn;
        mpCtx = ctx;
    }
    SetObj(obj);
    return true;
}

// @ 0x00929e00
Callback::Callback()
    : mProc(2), mTimeType(0), mPeriod(1000), mJitter(500), mbActive(false)
{
    mpFn = (CallbackFn)CallbackCancel;
    mpCtx = this;
    _ReadWriteBarrier();
    SetObj(0);
}

// @ 0x00929e70
Callback::Callback(CallbackFn fn, void* ctx, int period, int jitter, int proc, int timeType, IRefCount* obj)
    : mProc(proc), mTimeType(timeType), mPeriod(period), mJitter(jitter), mbActive(false)
{
    if (fn == 0) {
        mpFn = (CallbackFn)CallbackCancel;
        mpCtx = this;
    } else {
        mpFn = fn;
        mpCtx = ctx;
    }
    SetObj(obj);
}
}}  // namespace EA::CallbackSystem

// @ 0x00929f80
namespace EA { namespace CallbackSystem {
CallbackProcessor::CallbackProcessor(int* ca, int* cb, EA::Stopwatch* sw, bool threaded)
: mpStopwatch(sw), mpCounterA(ca), mpCounterB(cb), mbRunning(false), mbThreaded(threaded),
      mRandom((unsigned)-1), mfScale(kFloatOne), mLast0(0), mLast1(0), mNextDue0(0), mNextDue1(0),
      mMutex(0, true), mpThread(0)
{
    mEntries.reserve(0x20);
    EA::Thread::MutexParameters params(true, 0);
    ((EA::Thread::Mutex_s0092_15c0*)&mMutex)->Init(&params);
    mbRunning = true;
}
}}  // namespace EA::CallbackSystem

// @ 0x0092a020
namespace EA { namespace CallbackSystem {
bool Init()
{
    if (g_pStopwatch == 0) {
        void* m = operator new(0x18, "CallbackSystem/Stopwatch", 0, 0, 0, 0);
        if (m) {
            g_pStopwatch = new (m) EA::Stopwatch(4, true);
        } else {
            g_pStopwatch = 0;
        }
        void* p1 = operator new(0x78, "CallbackSystem/CallbackProcessor", 0, 0, 0, 0);
        if (p1) {
            g_pProcB = new (p1) CallbackProcessor(&g_counterA, &g_counterB, g_pStopwatch, true);
        } else {
            g_pProcB = 0;
        }
        void* p2 = operator new(0x78, "CallbackSystem/CallbackProcessor", 0, 0, 0, 0);
        if (p2) {
            g_pProcA = new (p2) CallbackProcessor(&g_counterA, &g_counterB, g_pStopwatch, false);
            return true;
        }
        g_pProcA = 0;
    }
    return true;
}
}}  // namespace EA::CallbackSystem

template <class T> static inline const T& MinRef(const T& a, const T& b) { return b < a ? b : a; }
// @ 0x0092a220
namespace EA { namespace CallbackSystem {
int CallbackProcessor::Run(void* ctx)
{
    (void)ctx;
    if (mbRunning) {
        do {
            mMutex.Lock(g_timeNone);
            _InterlockedIncrement((long*)mpCounterA);
            if (mEntries.b != mEntries.e) {
                int c0 = _InterlockedExchangeAdd((long*)mpCounterA, 0);
                int now = (int)mpStopwatch->GetElapsedTime();
                int c1 = _InterlockedExchangeAdd((long*)mpCounterB, 0);
                if (mbThreaded && mLast0 + 1000 < now) {
                    mfScale = (float)(now - mLast0) / (float)(c0 - mLast1);
                    mLast0 = now;
                    mLast1 = c0;
                }
                int unused = 0;
                Clock k0, k1, k2;
                k0.now = now;
                k0.pNextDue = &mNextDue0;
                k1.now = c0;
                k1.pNextDue = &mNextDue1;
                k2.now = c1;
                k2.pNextDue = &unused;
                Entry* next = mEntries.b;
                while (next != mEntries.e) {
                    Entry* e = next;
                    next = e + 1;
                    Callback* cb = e->cb;
                    Clock* pc = 0;
                    if (cb) {
                        switch (cb->mTimeType) {
                        case 0: pc = &k0; break;
                        case 1: pc = &k1; break;
                        case 2: pc = &k2; break;
                        }
                        int t = pc->now;
                        if (t >= e->nextTime) {
                            if (cb->mpFn) {
                                cb->mpFn(cb->mpCtx, t, t - e->lastTime);
                            }
                            if (e->cb == cb) {
                                e->lastTime = t;
                                if (e->oneShot) {
                                    cb->Cancel();
                                } else {
                                    e->nextTime = cb->mPeriod + t;
                                    int j = cb->mJitter;
                                    if (j) {
                                        e->nextTime += (int)mRandom.RandomUint32Uniform(j * 2) - j;
                                    }
                                    if (mbThreaded) {
                                        if (*pc->pNextDue > e->nextTime) {
                                            *pc->pNextDue = e->nextTime;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        next = mEntries.erase(e);
                    }
                }
            }
            mMutex.Unlock();
            if (!mbThreaded) {
                break;
            }
            int sleepMs = 0x7fffffff;
            if (mEntries.b != mEntries.e) {
                int el = (int)mpStopwatch->GetElapsedTime();
                int b = (int)((float)(mNextDue1 - el) * mfScale);
                int a = mNextDue0 - el;
                int v = ::MinRef(b, a);
                if (v < 0) {
                    v = 0;
                }
                sleepMs = v / 2;
            }
            if (mpThread) {
                unsigned ms = (unsigned)sleepMs;
                EA::Thread::ThreadSleep(*(const unsigned int*)&ms);
            }
        } while (mbRunning);
    }
    return 0;
}
}}  // namespace EA::CallbackSystem

// @ 0x0092a4c0
namespace EA { namespace CallbackSystem {
CallbackProcessor::~CallbackProcessor()
{
    mMutex.Lock(g_timeNone);
    mbRunning = false;
    mMutex.Unlock();

    if (mpThread) {
        FUN_00922d10((void***)mpThread);
        ((RetailThread*)mpThread)->WaitForEnd(g_timeNone, 0);
        FUN_00923330((void**)mpThread);
        mpThread = 0;
    }
    for (Entry *end = mEntries.e, *entry = mEntries.b; entry != end; ++entry) {
        if (entry->cb)
            entry->cb->Cancel();
    }
    mEntries.clear();
}
}}  // namespace EA::CallbackSystem

namespace EA { namespace CallbackSystem {
static inline int GetAtomicValue(int* p) { return _InterlockedExchangeAdd((long*)p, 0); }
}}

// @ 0x0092a5d0
namespace EA { namespace CallbackSystem {
bool CallbackProcessor::Add(Callback* cb, bool oneShot)
{
    mMutex.Lock(g_timeNone);

    int present = -1;
    int freeIndex = -1;
    const int count = (int)mEntries.size();
    for (int i = 0; i < count; ++i) {
        Callback* const other = mEntries[i].cb;
        if (other == cb) {
            present = i;
            break;
        }
        if (!other && freeIndex < 0)
            freeIndex = i;
    }

    if (present < 0) {
        Entry* entry;
        if (freeIndex < 0) {
            mEntries.push_back(Entry());
            entry = mEntries.e - 1;
        } else {
            entry = &mEntries[freeIndex];
        }
        entry->cb.mpObject = cb;
        entry->oneShot = oneShot;

        int now = 0;
        int noDueTime = 0;
        int* nextDue = &noDueTime;
        switch (cb->mTimeType) {
        case 0:
            now = (int)mpStopwatch->GetElapsedTime();
            nextDue = &mNextDue0;
            break;
        case 1:
            now = GetAtomicValue(mpCounterA);
            nextDue = &mNextDue1;
            break;
        }
        entry->nextTime = cb->mPeriod + now;
        entry->lastTime = now;
        if (cb->mJitter) {
            _ReadWriteBarrier();
            const int jitter = cb->mJitter;
            entry->nextTime += (int)mRandom.RandomUint32Uniform(jitter * 2) - jitter;
        }
        if (mbThreaded && *nextDue < entry->nextTime)
            *nextDue = entry->nextTime;
    }

    if (mbThreaded) {
        if (!mpThread) {
            mpThread = (EA::Thread::Thread*)FUN_00922bd0();
            EA::Thread::ThreadParameters parameters;
            ((ThreadParametersInit_fn)&FUN_00922900)(&parameters);
            parameters.mpName = "CallbackProcessor";
            ((RetailThread*)mpThread)->Start2(this, 0, (const ThreadParameters_s00922500*)&parameters, (void*)FUN_00922930());
        } else if ((uint64_t)mpStopwatch->GetElapsedTime() > (uint32_t)mNextDue0
                   || GetAtomicValue(mpCounterA) > mNextDue1) {
            FUN_00922d10((void***)mpThread);
        }
    }
    mMutex.Unlock();
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x0092a7a0
namespace EA { namespace CallbackSystem {
bool Callback::Schedule(bool oneShot)
{
    if (!mbActive) {
        mbActive = ProcFor(mProc)->Add(this, oneShot);
    }
    return true;
}
}}  // namespace EA::CallbackSystem

// @ 0x0092a7d0
namespace EA { namespace CallbackSystem {
bool Callback::SetProcessor(int proc)
{
    if (proc != mProc) {
        bool wasActive = mbActive;
        if (wasActive) {
            Cancel();
        }
        mProc = proc;
        if (wasActive && !mbActive) {
            mbActive = ProcFor(proc)->Add(this, false);
        }
    }
    return true;
}
}}  // namespace EA::CallbackSystem

// globals this file uses, with the values the game starts with
namespace EA { namespace CallbackSystem { CallbackProcessor* g_pProcA = 0; } }  // 0x01668eec
namespace EA { namespace CallbackSystem { CallbackProcessor* g_pProcB = 0; } }  // 0x01668ef0
extern "C" unsigned g_timeNone = 0xffffffffu;  // 0x0143e340
