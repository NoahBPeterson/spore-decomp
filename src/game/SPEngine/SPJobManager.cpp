// src/game/SPEngine/SPJobManager.cpp -- migrated from slice(s) s006925c0, s00691680, s006907e0, s0068f670, s0068e670 by tools/migrate/rewrite.py
// Object file: SPEngine/SPJobManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "fixed_hash_map.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include <new>
#include <string.h>
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Semaphore.h"
#include "EA/Thread/Thread.h"
#include "SP/JobCondition.h"
#include "SP/JobDependencyNode.h"
#include "SP/JobDependentNode.h"
#include "SP/JobThreadNode.h"
#include "SP/JobWaitNode.h"
#include "SP/cIJobManager.h"
#include "SP/cJob.h"
#include "SP/cJobData.h"
#include "SP/cJobLink.h"
#include "SP/cJobManager.h"
#include "SP/cJobThread.h"
#include "eastl/list.h"
struct EaTable {  // defined in SPEngine/SmallFunctions.cpp
    void FreeProfBuckets(void* first, size_t n);  // 0x0068fb70
};
void operator delete[](void*);  // 0x00f47380

using EA::AutoRefCount;
using EA::COM::IUnknown32;
using EA::Thread::Mutex;
using EA::Thread::Semaphore;
using EA::Thread::Thread;
using SP::JobCondition;
using SP::JobDependencyNode;
using SP::JobDependentNode;
using SP::JobThreadNode;
using SP::JobWaitNode;
using SP::cIJobManager;
using SP::cJob;
using SP::cJobData;
using SP::cJobLink;
using SP::cJobManager;
using SP::cJobThread;
using SP::tJobStatus;
using eastl::intrusive_list;
using eastl::intrusive_list_node;

extern unsigned int g_MutexFlags;   // 0x01403750
extern char g_DefaultJobName[];     // 0x013ec47c

extern "C" void* __cdecl SemaphorePost(void* self, int n);          // 0x00922740
namespace SP { cIJobManager* GetJobManager(); }                     // 0x0068f4d0
using SP::GetJobManager;
extern "C" int __declspec(dllimport) __stdcall QueryPerformanceCounter(long long* p);
extern "C" void VecClear(void* p);                                  // 0x00743b50

namespace EA {
namespace Thread {
void* GetThreadId();                                                // 0x00921cc0
}
}
extern "C" unsigned int GetCurrentThreadPriority() throw(...);                                // 0x00921d70

void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define K_TIMEOUT ((unsigned int)&g_MutexFlags)

// ---- Small local helper structs for unmatched/standalone utilities ----
struct JlRecord_68f1d0;   // the callback fields at the start of a cJob
// The reference-counted lock TryLockJobs hands to the two jobs: the first job's callback releases it, the second is the
// job it holds (constructor defined in SPEngine/_at_00680000.cpp).
struct JobLockView_68f1d0 {
    virtual void AddRef();
    virtual void Release();
    int mBase04;
    int mRefCount;
    void* mRefObj;
    void* mJob;
    JobLockView_68f1d0(JlRecord_68f1d0* out, void* job, void* refObj);   // 0x0068f1d0
};
struct JobLockTable {
    bool TryLockJobs(cJob** ppFirst, cJob** ppSecond);             // 0x0068f350
};

struct HObj { void Close(); };
struct ClsF4A0 { uint32_t f0; uint32_t f4; HObj h; void Reset(); };
struct ClsF540 { uint32_t f0, f4; Mutex m; int count; void Acquire(); void Release(); };
struct VObj { virtual void v0(); virtual void v1(); };
struct ClsF5B0 { VObj* m; void Set(VObj* p); };
struct Callable { virtual void Invoke(void* a); };

struct IntrusiveList {
    IntrusiveList* mpNext;
    IntrusiveList* mpPrev;
    IntrusiveList();
    ~IntrusiveList(); // 0x00620230
};

// @ 0x0068fa50
IntrusiveList::IntrusiveList()
{
    mpPrev = this;
    mpNext = this;
}

inline void AppendTail(intrusive_list_node* pAnchor, intrusive_list_node* pNode)
{
    pNode->mpPrev = pAnchor->mpPrev;
    pNode->mpNext = pAnchor;
    pAnchor->mpPrev = pNode;
    pNode->mpPrev->mpNext = pNode;
}

inline void PushFront(intrusive_list_node* pAnchor, intrusive_list_node* pNode)
{
    pNode->mpNext = pAnchor->mpNext;
    pNode->mpPrev = pAnchor;
    pAnchor->mpNext = pNode;
    pNode->mpNext->mpPrev = pNode;
}

inline void InsertBefore(intrusive_list_node* pos, intrusive_list_node* pNode)
{
    intrusive_list_node* prev = pos->mpPrev;
    pos->mpPrev = pNode;
    prev->mpNext = pNode;
    pNode->mpNext = pos;
    pNode->mpPrev = prev;
}

inline void UnlinkNode(intrusive_list_node* pNode)
{
    intrusive_list_node* pPrev = pNode->mpPrev;
    intrusive_list_node* pNext = pNode->mpNext;
    pPrev->mpNext = pNext;
    pNext->mpPrev = pPrev;
    pNode->mpPrev = 0;
    pNode->mpNext = 0;
}

inline void UnlinkNodeNF(intrusive_list_node* pNode)
{
    intrusive_list_node* pPrev = pNode->mpPrev;
    intrusive_list_node* pNext = pNode->mpNext;
    pPrev->mpNext = pNext;
    pNext->mpPrev = pPrev;
    pNode->mpNext = 0;
    pNode->mpPrev = 0;
}

inline void ClearList(intrusive_list_node* pAnchor)
{
    intrusive_list_node* p = pAnchor->mpNext;
    if (p != pAnchor) {
        for (;;) {
            intrusive_list_node* pNext = p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            p = pNext;
            if (pNext == pAnchor) break;
        }
    }
    pAnchor->mpPrev = 0;
    pAnchor->mpNext = 0;
}

inline bool IsListEmpty(const intrusive_list_node* pAnchor)
{
    return pAnchor->mpPrev == pAnchor;
}

struct MutexScopedLock {
    Mutex* mpMutex;
    MutexScopedLock(Mutex* m) : mpMutex(m) { m->Lock(g_MutexFlags); }
    ~MutexScopedLock() { mpMutex->Unlock(); }
};

// Same-TU, noinline stand-in used to reproduce the codegen of 0x00692640.
struct MutexScopedLock_s006925c0 {
    Mutex& mMutex;
    MutexScopedLock_s006925c0(Mutex& m) : mMutex(m) { mMutex.Lock(g_MutexFlags); }
    ~MutexScopedLock_s006925c0() { mMutex.Unlock(); }
};

struct TimeBudget {
    uint32_t reserved[6];
    long long mDeadline;
    bool IsTimeUp() {
        long long now;
        QueryPerformanceCounter(&now);
        return (mDeadline - now) < 0;
    }
};

struct Tag {};
struct HashNode { cJobData* mKey; HashNode* mpNext; };
struct HashInsertResult { void* mIter; HashNode* mNode; bool mInserted; };

struct JobSet {
    unsigned int mBase;
    HashNode** mpBuckets;
    unsigned int mnBuckets;
    unsigned int mnElements;
    uint32_t reserved10[3];
    HashNode* mpFreeList;
    uint32_t reserved20;
    char* mpPoolBegin;
    char* mpPoolEnd;
    uint32_t reserved2c;
    HashNode** mpFixedBuckets;
    uint32_t reserved34[0x86];

    JobSet(const Tag& a, const Tag& b);               // 0x00691400
    HashInsertResult insert(cJobData* const& key, Tag t); // 0x006909e0
    unsigned int count(cJobData* const& k) const {
        unsigned int n = 0;
        for (HashNode* p = mpBuckets[(unsigned int)k % mnBuckets]; p; p = p->mpNext)
            if (k == p->mKey)
                ++n;
        return n;
    }
    ~JobSet() {
        ((EaTable*)this)->FreeProfBuckets(mpBuckets, mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1 && mpBuckets != mpFixedBuckets) {
            if ((char*)mpBuckets < mpPoolBegin || mpPoolEnd <= (char*)mpBuckets)
                operator delete[](mpBuckets);
            else {
                *(HashNode**)mpBuckets = mpFreeList;
                mpFreeList = (HashNode*)mpBuckets;
            }
        }
    }
};

struct JobStack {
    cJobData** mpBegin;
    cJobData** mpEnd;
    cJobData** mpCapacity;
    unsigned int mAlloc;
    cJobData** mpFixed;
    cJobData* mBuf[32];
    JobStack() : mpBegin(mBuf), mpEnd(mBuf), mpCapacity(mBuf + 32), mpFixed(mBuf) {}
    ~JobStack() {
        if (mpBegin && mpBegin != mpFixed)
            operator delete[](mpBegin);
    }
    void DoInsertValueEnd(cJobData** pos, cJobData* const& v); // 0x00690c90
    void push_back(cJobData* const& v) {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) cJobData*(v);
        else
            DoInsertValueEnd(mpEnd, v);
    }
    bool empty() const { return mpBegin == mpEnd; }
};

struct ProfHashNode {
    const void* mKey;
    ProfHashNode* mpNext;
};

class ProfHashTable {
public:
    ProfHashNode** DoAllocateBuckets(unsigned int nCount); // 0x0068fa60
    void DoRehash(unsigned int nNewBucketCount);           // 0x0068fad0

    uint32_t mHashCodeBase;                  // +0x00
    ProfHashNode** mpBuckets;                // +0x04
    unsigned int mnBuckets;                  // +0x08
    unsigned int mnEntries;                  // +0x0c
    uint8_t mPolicy[0x1c - 0x10];            // +0x10 (rehash policy)
    ProfHashNode** mpFreeList;               // +0x1c
    uint32_t mPad20;                         // +0x20
    ProfHashNode** mpPoolBegin;              // +0x24
    ProfHashNode** mpPoolEnd;                // +0x28
    uint32_t mPad2c;                         // +0x2c
    ProfHashNode** mpFixedBuckets;           // +0x30
    float mfLoadFactor;                      // +0x34
};

struct WaitingList {
    cJob** mpBegin;
    cJob** mpEnd;
    cJob** mpCapacity;
    int mOverflowAllocator;
    void* mpPoolBegin;
    cJob** DoAllocate(const size_t& n) {
        if (n)
            return (cJob**)::operator new(n * sizeof(cJob*), "App", 0, 0, EASTL_ALLOC_FILE, 0xd1);
        return 0;
    }
    void DoFree(cJob** p) {
        if (p && p != mpPoolBegin)
            operator delete[](p);
    }
    __declspec(noinline) void DoInsertValue(cJob** position, cJob* const& value);
};

inline void JobStack::DoInsertValueEnd(cJobData** pos, cJobData* const& v)
{
    ((WaitingList*)this)->DoInsertValue((cJob**)pos, (cJob* const&)v);
}

template<> __forceinline void FixedHash::HashTable<32, 8, 4>::Rehash(unsigned int nCount)
{
    ((ProfHashTable*)this)->DoRehash(nCount);
}

// Helper subclass (zero extra fields) for methods not declared in the canonical headers
class cJobManagerExt : public cJobManager {
public:
    bool GetFreeJob(cJob** ppOut);
    bool IsAffinityInUse(unsigned int affinity);
    JobWaitNode* GetFreeWaitNode();
    __declspec(noinline) void FreeJobUnderLock(Mutex** ppMutex, cJobData* pJob);
    cJobLink* GetFreeLink();
    __declspec(noinline) void GetJobStatus(cJobData* pJob);
    void QueueJobUnderLock(cJobData* job);
    __declspec(noinline) void SetJobPriorityUnderLock(cJobData* job, int priority);  // 0x00690930
    __declspec(noinline) void CheckDependentPriority(cJobData* job, int priority);
    __declspec(noinline) void InsertWaitingThread(int priority);
    __declspec(noinline) void FlushWaitingLists();  // 0x006915c0
    void AddWaitingJob(int priority);
    void FlushWaiting();
    void RunJob(MutexScopedLock* lock, cJobThread* thread, cJobData* job);
    __declspec(noinline) bool RunUnderLock(MutexScopedLock* lock, cJobThread* thread, TimeBudget* budget, bool noWait);
    __declspec(noinline) void WaitForJobUnderLock(MutexScopedLock* lock, cJobData* job);
    void SyncThreadTime(unsigned int t);  // 0x00691500
    void FailNonRunnableJobsExt();  // 0x006910a0
    unsigned int GetMaxDependentPriorityThis(cJobData* job);  // 0x0068ffb0
    void WaitForJob_s006925c0(cJobData* job);  // 0x00692640
    __declspec(noinline) void WaitForJobUnderLock_s006925c0(MutexScopedLock_s006925c0* lock, cJobData* job);
};

struct ThreadParameters_s00922500;
struct RetailThread {  // defined in UTFSpore_Win32/_at_00920000.cpp
    enum Status { kStatusNone };
    Status WaitForEnd(const unsigned int& timeout, int* status);  // 0x00922940
    bool SetPriority(int priority);  // 0x00922ab0
    void* Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper);  // 0x00922f30
};
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* out, const char* format, ...);   // 0x00472fe0
namespace eastl { template <class T> class basic_string_s005f_8fe0 { public: basic_string_s005f_8fe0* __cdecl append_sprintf(const T* format, ...); }; }   // 0x005f9450
void* __fastcall FUN_00922a80(void** handle);          // 0x00922a80
unsigned int __cdecl GetDefaultAffinity();             // 0x00922920
namespace EA { namespace Thread { void* GetThreadId(); } }   // 0x00921cc0

struct cJobThreadExt : public cJobThread {
    __declspec(noinline) void DestructExt();  // 0x0068f4e0
};

// Layout-sensitive EH/ctor/dtor views (matching retail intrusive_list ctor/dtor semantics)
struct JdNodeView { void* mpNext; void* mpPrev; JdNodeView() { mpPrev = 0; mpNext = 0; } };
struct JdRefObjView { virtual void r0(); virtual void Release(); };
struct JdRefView {
    JdRefObjView* mpPtr;
    JdRefView() : mpPtr(0) {}
    ~JdRefView() { if (mpPtr) mpPtr->Release(); }
};
struct JdJobView {
    void* mpCallback;
    void* mpCallbackData;
    JdRefView mpExtraObject;
    char* mpDebugName;
    int mPriority;
    int mStatus;
    unsigned int mThreadAffinity;
    int mSlot;
    void* mpReturnValue;
    void* mpCleanupReturnValue;
};
struct cJobDataCtorView : JdNodeView, JdJobView {
    cJobManager* mpManager;
    bool mbSynchronousWait;
    char mPad35[3];
    IntrusiveList mDependencies;
    IntrusiveList mDependents;
    int mRealPriority;
    int mRefCount;
    cJobDataCtorView();
};

namespace eastl { struct StoredList_00a66170 { intrusive_list_node mAnchor; ~StoredList_00a66170() throw(); }; }  // 0x00620230
typedef eastl::StoredList_00a66170 JmList;
struct JmArrList { void* mpNext; void* mpPrev; ~JmArrList(); };         // 0x00a65a90
struct JmVec {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    ~JmVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
typedef EA::Thread::Mutex JmMutex;                                       // dtor 0x00922130
struct JmBase { virtual void v0(); ~JmBase() { (void)this; } };
struct cJobManagerDtorView : JmBase {
    unsigned int mPad04;
    JmMutex mMutex;
    int mnLockCount;
    JmList mJobReadyCondition;
    JmList mJobReadyOrSyncCondition;
    JmArrList mJobs[9];
    JmArrList mReadyList[32];
    unsigned int mValidAffinities;
    JmList mThreads;
    int mnActiveJobCount;
    JmVec mWaitingThreads;
    char mPad1b0[8];
    JmVec mWaitingPriorities;
    char mPad1c4[8];
    void* mpSyncThread;
    JmList mFreeLinks;
    JmList mFreeWaitNodes;
    void* mInitThreadFunc;
    ~cJobManagerDtorView();
};

struct JobVec3 {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    JobVec3() : mpBegin(0), mpEnd(0), mpCap(0) {}
};

struct cIJobManagerCtorBase {
    virtual void slot0() {}
    virtual void slot1() {}
    virtual void slot2() {}
    virtual void slot3() {}
    virtual void slot4() {}
    virtual cJobThread* CreateThread(unsigned int, int, int) { return 0; }
    virtual void RemoveThread(cJobThread*) {}
    virtual bool EndThread(cJobThread*, int, int) { return false; }
    virtual ~cIJobManagerCtorBase() {}
};

class cJobManagerCtorView : public cIJobManagerCtorBase {
public:
    virtual void slot0() {}
    virtual void slot1() {}
    virtual void slot2() {}
    virtual void slot3() {}
    virtual void slot4() {}
    virtual cJobThread* CreateThread(unsigned int, int, int) { return 0; }
    virtual void RemoveThread(cJobThread*) {}
    virtual bool EndThread(cJobThread*, int, int) { return false; }

    unsigned int mPad04;
    Mutex mMutex;
    int mnLockCount;
    IntrusiveList mJobReadyCondition;
    IntrusiveList mJobReadyOrSyncCondition;
    IntrusiveList mJobs[9];
    IntrusiveList mReadyList[32];
    unsigned int mValidAffinities;
    IntrusiveList mThreads;
    int mnActiveJobCount;
    JobVec3 mWaitingThreads;
    char mPad1b0[8];
    JobVec3 mWaitingPriorities;
    char mPad1c4[8];
    cJobThread* mpSyncThread;
    IntrusiveList mFreeLinks;
    IntrusiveList mFreeWaitNodes;
    void* mInitThreadFunc;

    cJobManagerCtorView();
};

// @ 0x0068f350 ?TryLockJobs@JobLockTable@@QAE_NPAPAVcJob@SP@@0@Z
bool JobLockTable::TryLockJobs(cJob** ppFirst, cJob** ppSecond)
{
    if (!GetJobManager()->CreateJob(ppFirst))
        return false;
    if (!GetJobManager()->CreateJob(ppSecond))
        return false;
    AutoRefCount<JobLockView_68f1d0> lock(
        new("App/JobLock", 0, 0, 0, 0) JobLockView_68f1d0((JlRecord_68f1d0*)*ppFirst, *ppSecond, this));
    return true;
}

// @ 0x0068f450
namespace EA {
unsigned int GetHighestBitPowerOf2(unsigned int v)
{
    int n = 0;
    if (v & 0xffff0000) { n = 0x10; v >>= 0x10; }
    if (v & 0xff00) { n += 8; v >>= 8; }
    if (v & 0xf0) { n += 4; v >>= 4; }
    if (v & 0xc) { n += 2; v >>= 2; }
    if (v & 2) { n += 1; }
    return n;
}
}  // namespace EA

// @ 0x0068f4a0
void ClsF4A0::Reset()
{
    f0 = 0;
    f4 = 0;
    h.Close();
}

void __fastcall FUN_00922e10(void** p);                  // 0x00922e10, the thread handle's destructor
// The JobWaitNode part of a thread, destroyed after the thread handle.
struct ThreadWaitPart_s0068f4e0 {
    char mPad[4];
    __forceinline ~ThreadWaitPart_s0068f4e0()
    {
        char* thread = (char*)this - 8;
        EA::Thread::Semaphore* semaphore = (EA::Thread::Semaphore*)(thread + 16);
        *(int*)(thread + 8) = 0;
        *(int*)(thread + 12) = 0;
        semaphore->~Semaphore();
    }
};
struct ThreadTail_s0068f4e0 {
    char mPad0[8];
    ThreadWaitPart_s0068f4e0 mWait;
    __forceinline ~ThreadTail_s0068f4e0() { FUN_00922e10((void**)((char*)this + 32)); }
};

// @ 0x0068f4e0
__declspec(noinline) void cJobThreadExt::DestructExt()
{
    ((ThreadTail_s0068f4e0*)this)->~ThreadTail_s0068f4e0();
}

// @ 0x0068f540
void ClsF540::Acquire()
{
    m.Lock(g_MutexFlags);
    ++count;
}

// @ 0x0068f560
void ClsF540::Release()
{
    --count;
    m.Unlock();
}

// @ 0x0068f570
int cJobManager::ThreadRun(void* data)
{
    cJobThread* thread = (cJobThread*)data;
    typedef void (__cdecl* InitThreadFunction)(cJobThread*);
    InitThreadFunction initialize = (InitThreadFunction)thread->mpJobManager->mInitThreadFunc;
    if (initialize)
        initialize(thread);
    cJobManager* manager = thread->mpJobManager;
    typedef bool (__thiscall* RunFunction)(cJobManager*, cJobThread*, EA::LimitStopwatch*, bool);
    RunFunction* table = *(RunFunction**)manager;
    _ReadWriteBarrier();
    table[7](manager, thread, 0, false);
    return 0;
}

// @ 0x0068f5a0
extern "C" void InvokeJobCallback(void* a, Callable* b)
{
    b->Invoke(a);
}

// @ 0x0068f5b0
void ClsF5B0::Set(VObj* p)
{
    VObj* old = m;
    m = p;
    if (old)
        old->v1();
}

// @ 0x0068f5d0
__declspec(noinline) void JobCondition::Broadcast()
{
    intrusive_list_node* h = &mWaitList.mAnchor;
    while (h->mpPrev != h) {
        intrusive_list_node* n = h->mpNext;
        intrusive_list_node* p = n->mpPrev;
        if (p != n) {
            intrusive_list_node* q = n->mpNext;
            p->mpNext = q;
            q->mpPrev = p;
            n->mpNext = n;
            n->mpPrev = n;
            static_cast<JobWaitNode*>(n)->mSemaphore.Post(1);
        }
    }
}

struct JobThreadVec { char b[0x10]; void Clear(); }; // 0x00743b50
struct JobThreadWaitView : JdNodeView {
    Semaphore sem;
    JobThreadWaitView() : sem(0) { mpNext = this; mpPrev = this; }
};
void f_47410(void* p, void* name);
struct JobThreadInitView : JdNodeView {
    JobThreadWaitView wait;
    JobThreadVec vec;
    JobThreadInitView* last;
    char mPad34[8];
    JobThreadInitView();
    static __forceinline void* operator new(size_t n, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return ::operator new[](n, name, flags, debugFlags, file, line);
    }
    static void operator delete(void*);
    static __forceinline void operator delete(void* p, const char* name, int, unsigned, const char*, int) { f_47410(p, (void*)name); }   // 0x00f47410
};

// @ 0x0068f600 ??0JobThreadInitView@@QAE@XZ
JobThreadInitView::JobThreadInitView()
{
    vec.Clear();
}

// @ 0x0068f670
cJobData* cJobManager::GetRunnableJob(cJobThread* pThread, int minPriority)
{
    unsigned int mask = pThread->mAffinity;
    cJobData* pBest = 0;
    while (mask) {
        unsigned int idx = EA::GetHighestBitPowerOf2(mask);
        mask &= ~(1 << idx);
        eastl::intrusive_list<cJobData>& list = mReadyList[idx];
        if (!IsListEmpty(&list.mAnchor)) {
            cJobData* pJob = static_cast<cJobData*>(list.mAnchor.mpNext);
            if (pJob->mRealPriority >= minPriority) {
                pBest = pJob;
                minPriority = pJob->mRealPriority;
            }
        }
    }
    return pBest;
}

// eastl::intrusive_list operations on the shared anchor
inline intrusive_list_node* ListFront(eastl::intrusive_list_base& list) { return list.mAnchor.mpNext; }
inline void ListPopFront(eastl::intrusive_list_base& list)
{
    intrusive_list_node* const pNode = list.mAnchor.mpNext;
    list.mAnchor.mpNext->mpNext->mpPrev = &list.mAnchor;
    list.mAnchor.mpNext = list.mAnchor.mpNext->mpNext;
    if (pNode != &list.mAnchor) {
        pNode->mpPrev = 0;
        pNode->mpNext = 0;
    }
}

// @ 0x0068f700
JobWaitNode* cJobManagerExt::GetFreeWaitNode()
{
    if (IsListEmpty(&mFreeWaitNodes.mAnchor))
        return (JobWaitNode*)new ("App/cJobManager/WaitNode", 0, 0, 0, 0) JobThreadWaitView;
    JobWaitNode* pNode = static_cast<JobWaitNode*>(ListFront(mFreeWaitNodes));
    ListPopFront(mFreeWaitNodes);
    return pNode;
}

template <class T> static __forceinline T TakeZero(T& r) { T t = r; r = 0; return t; }
// @ 0x0068f7c0
void cJobManagerExt::FreeJobUnderLock(Mutex** ppMutex, cJobData* pJob)
{
    AutoRefCount<IUnknown32> hold;
    FailJob(*pJob);
    void (*pCleanup)(void*) = (void (*)(void*))TakeZero(pJob->mpCleanupReturnValue);
    void* pReturn = TakeZero(pJob->mpReturnValue);
    IUnknown32* oldExtra = pJob->mpExtraObject.mpObject;
    pJob->mpExtraObject.mpObject = 0;
    hold.mpObject = oldExtra;
    intrusive_list_node* pNode = static_cast<intrusive_list_node*>(pJob);
    UnlinkNode(pNode);
    AppendTail(&mJobs[SP::kJobStatusFree].mAnchor, pNode);
    pJob->mStatus = SP::kJobStatusFree;
    int nWait = mnLockCount;
    mnLockCount = 0;
    if (ppMutex != 0) {
        for (int i = 0; i < nWait; ++i) (*ppMutex)->Unlock();
        (*ppMutex)->Unlock();
    } else {
        for (int i = 0; i < nWait; ++i) mMutex.Unlock();
        mMutex.Unlock();
    }
    if (pCleanup != 0) pCleanup(pReturn);
    if (oldExtra != 0) {
        hold.mpObject = 0;
        oldExtra->Release();
    }
    if (ppMutex != 0) {
        (*ppMutex)->Lock(g_MutexFlags);
        for (int i = 0; i < nWait; ++i) (*ppMutex)->Lock(g_MutexFlags);
    } else {
        mMutex.Lock(g_MutexFlags);
        for (int i = 0; i < nWait; ++i) mMutex.Lock(g_MutexFlags);
    }
    mnLockCount = nWait;
}

// @ 0x0068f950
int cJob::AddRef()
{
    cJobData* p = static_cast<cJobData*>(this);
    long* pRC = (long*)&p->mRefCount.mValue;
    return _InterlockedExchangeAdd(pRC, 1) + 1;
}

// @ 0x0068f970
tJobStatus cJob::GetStatus() const
{
    const cJobData* p = static_cast<const cJobData*>(this);
    Mutex* pMutex = &static_cast<const cJobData*>(this)->mpManager->mMutex;
    pMutex->Lock(g_MutexFlags);
    tJobStatus status = p->mStatus;
    pMutex->Unlock();
    return status;
}

// @ 0x0068f9f0
bool cJob::Continuation(bool (__cdecl *a)(cJob&, void*), void* b)
{
    cJobData* p = static_cast<cJobData*>(this);
    Mutex* pMutex = &static_cast<cJobData*>(this)->mpManager->mMutex;
    pMutex->Lock(g_MutexFlags);
    if (p->mStatus == SP::kJobStatusRunning || p->mStatus == SP::kJobStatusContinuation) {
        p->mpCallback = (void (*)())a;
        p->mpCallbackData = b;
        p->mStatus = SP::kJobStatusContinuation;
    }
    pMutex->Unlock();
    return true;
}

// @ 0x0068fad0
void ProfHashTable::DoRehash(unsigned int nNewBucketCount)
{
    ProfHashNode** const pNew = DoAllocateBuckets(nNewBucketCount);
    for (unsigned int i = 0; i < mnBuckets; ++i) {
        ProfHashNode* pNode;
        while ((pNode = mpBuckets[i]) != 0) {
            const unsigned int idx = (unsigned int)pNode->mKey % nNewBucketCount;
            mpBuckets[i] = pNode->mpNext;
            pNode->mpNext = pNew[idx];
            pNew[idx] = pNode;
        }
    }
    ProfHashNode** const pOld = mpBuckets;
    if (mnBuckets > 1 && pOld != mpFixedBuckets) {
        if (pOld >= mpPoolBegin && pOld < mpPoolEnd) {
            *pOld = (ProfHashNode*)mpFreeList;
            mpFreeList = pOld;
            _ReadWriteBarrier();
        } else {
            operator delete[](pOld);
        }
    }
    mnBuckets = nNewBucketCount;
    mpBuckets = pNew;
}

// @ 0x0068fbe0
cJobDataCtorView::cJobDataCtorView()
{
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    mpDebugName = g_DefaultJobName;
    _ReadWriteBarrier();
    if (mpExtraObject.mpPtr) {
        JdRefObjView* pExtra = mpExtraObject.mpPtr;
        mpExtraObject.mpPtr = 0;
        pExtra->Release();
    }
    mpReturnValue = 0;
    mpCleanupReturnValue = 0;
}

// @ 0x0068fc60
cJobManagerDtorView::~cJobManagerDtorView()
{
}

// @ 0x0068fd40
void cJobManager::PreShutdown()
{
    intrusive_list_node* pAnchor = &mThreads.mAnchor;
    intrusive_list_node* pNode;
    do {
        for (pNode = pAnchor->mpNext; pNode != pAnchor; pNode = pNode->mpNext) {
            if (pNode != static_cast<JobThreadNode*>(mpSyncThread)) {
                DestroyJobThread(static_cast<cJobThread*>(static_cast<JobThreadNode*>(pNode)));
                break;
            }
        }
    } while (pNode != pAnchor);
    while (((bool (__thiscall*)(cJobManager*, cJobThread*, int, int))(*(void***)this)[7])(this, mpSyncThread, 0, 1)) {}
}

struct JobMutexLock {
    Mutex* mpMutex;
    JobMutexLock(Mutex* m) : mpMutex(m) { mpMutex->Lock(g_MutexFlags); }
    ~JobMutexLock() { mpMutex->Unlock(); }
};

// @ 0x0068fda0
bool cJobManagerExt::GetFreeJob(cJob** ppOut)
{
    JobMutexLock lock(&mMutex);
    cJobData* pJob;
    if (!IsListEmpty(&mJobs[SP::kJobStatusFree].mAnchor)) {
        pJob = static_cast<cJobData*>(ListFront(mJobs[SP::kJobStatusFree]));
        ListPopFront(mJobs[SP::kJobStatusFree]);
    } else {
        pJob = new ("App/cJobManager/cJob", 0, 0, 0, 0) cJobData;
    }
    cJob* pOut;
    if (pJob != 0) {
        pOut = pJob;
        pOut->AddRef();
        pJob->mpCallback = 0;
        pJob->mpCallbackData = 0;
        pJob->mpExtraObject.Reset();
        pJob->mpDebugName = 0;
        pJob->mPriority = 0;
        pJob->mRealPriority = 0;
        pJob->mStatus = SP::kJobStatusSuspended;
        pJob->mThreadAffinity = 0xffffffff;
        pJob->mSlot = 0xffffffff;
        pJob->mpManager = this;
        pJob->mbSynchronousWait = false;
        AppendTail(&mJobs[SP::kJobStatusSuspended].mAnchor, pJob);
    } else {
        pOut = 0;
    }
    *ppOut = pOut;
    return pJob != 0;
}

// @ 0x0068fed0
bool cJobManagerExt::IsAffinityInUse(unsigned int affinity)
{
    MutexScopedLock lock(&mMutex);
    if (affinity == 0xffffffff && !IsListEmpty(&mJobs[SP::kJobStatusRunning].mAnchor))
        return true;
    for (int i = 0; i < 0x20; ++i) {
        if ((affinity & (1u << i)) && !IsListEmpty(&mReadyList[i].mAnchor))
            return true;
    }
    for (intrusive_list_node* it = mJobs[SP::kJobStatusRunning].mAnchor.mpNext;
         it != &mJobs[SP::kJobStatusRunning].mAnchor; it = it->mpNext) {
        if (static_cast<cJobData*>(it)->mThreadAffinity & affinity)
            return true;
    }
    return false;
}

// @ 0x0068ffb0
unsigned int __stdcall GetMaxDependentPriority(cJobData* job)
{
    int maxPri = job->mPriority;
    intrusive_list_node* pAnchor = &job->mDependents.mAnchor;
    for (intrusive_list_node* it = pAnchor->mpNext; it != pAnchor; ) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(it));
        it = it->mpNext;
        int pri = link->mpDependent->mRealPriority;
        if (pri > maxPri) maxPri = pri;
    }
    return (unsigned int)maxPri;
}

// @ 0x0068fff0
void cJobManager::InsertJobByPriority(intrusive_list<cJobData>& list, cJobData& job)
{
    intrusive_list_node* pJob = static_cast<intrusive_list_node*>(&job);
    intrusive_list_node* pPrev = pJob->mpPrev;
    intrusive_list_node* pNext = pJob->mpNext;
    pPrev->mpNext = pNext;
    pNext->mpPrev = pPrev;
    pJob->mpNext = 0;
    pJob->mpPrev = 0;
    intrusive_list_node* pList = &list.mAnchor;
    intrusive_list_node* first = pList->mpNext;
    job.mStatus = SP::kJobStatusReady;
    intrusive_list_node* node = pList;
    if (first != node) {
        int pri = job.mRealPriority;
        do {
            node = node->mpPrev;
            if (pri <= static_cast<cJobData*>(node)->mRealPriority) {
                InsertBefore(node->mpNext, pJob);
                return;
            }
        } while (first != node);
    }
    InsertBefore(node, pJob);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_01403814[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00690050
cJobLink* cJobManagerExt::GetFreeLink()
{
    int t1001 = (int)this + 464;
    if (*(int*)((char*)t1001 + 4) == t1001) {
        int t1004 = (int)operator new[](28, (char const *)g_01403814, 0, 0, (char const *)0, 0);
        if (t1004 != 0) {
            *(int*)((char*)t1004 + 4) = 0;
            *(int*)t1004 = 0;
            *(int*)((char*)t1004 + 12) = 0;
            *(int*)((char*)t1004 + 8) = 0;
            return (cJobLink*)t1004;
        }
        return (cJobLink*)0;
    }
    int t1010 = *(int*)((char*)this + 468);
    int t1011 = *(volatile int*)((char*)t1001 + 4);
    int t1012 = *(int*)((char*)t1011 + 4);
    *(int*)t1012 = t1001;
    *(int*)((char*)t1001 + 4) = *(int*)((char*)*(int*)((char*)t1001 + 4) + 4);
    if (t1011 != t1001) {
        *(int*)((char*)t1011 + 4) = 0;
        *(int*)t1011 = 0;
    }
    return (cJobLink*)t1010;
}

// @ 0x006900b0
void cJobManagerExt::GetJobStatus(cJobData* pJob)
{
    JobMutexLock lock(&mMutex);
    FreeJobUnderLock(&lock.mpMutex, pJob);
}

// @ 0x00690120
int cJob::Release()
{
    int n = _InterlockedDecrement((long*)&static_cast<cJobData*>(this)->mRefCount.mValue);
    if (n == 0) {
        static_cast<cJobManagerExt*>(static_cast<cJobData*>(this)->mpManager)->GetJobStatus(static_cast<cJobData*>(this));
    }
    return n;
}

// @ 0x00690210
cJobManagerCtorView::cJobManagerCtorView()
    : mMutex(0, true), mnLockCount(0), mValidAffinities(0),
      mnActiveJobCount(0), mpSyncThread(0), mInitThreadFunc(0)
{
}

// @ 0x00690330
bool cJobManager::Init(unsigned int affinities, void (__cdecl *initThreadFunc)(cJobThread*))
{
    mInitThreadFunc = (void (*)())initThreadFunc;
    mnLockCount = 0;
    if (mpSyncThread == 0) {
        mpSyncThread = CreateJobThread(0x80000000, false, -1);
        mpSyncThread->mThreadId = 0;
    }
    unsigned int bit = 1;
    for (unsigned int i = 0; i < 0x20; ++i) {
        if (affinities & bit)
            CreateJobThread(0x80000000, true, (int)i);
        bit = (bit << 1) | (bit >> 31);
    }
    unsigned int used = 0;
    for (intrusive_list_node* it = mThreads.mAnchor.mpNext; it != &mThreads.mAnchor; it = it->mpNext) {
        cJobThread* t = static_cast<cJobThread*>(static_cast<JobThreadNode*>(it));
        if (t->mThreadId != 0)
            used |= t->mAffinity;
    }
    mValidAffinities = used;
    return true;
}

// eastl::intrusive_list operations on the shared anchor
inline intrusive_list_node* ListBack(eastl::intrusive_list_base& list) { return list.mAnchor.mpPrev; }
inline void ListPopBack(eastl::intrusive_list_base& list)
{
    intrusive_list_node* const pNode = list.mAnchor.mpPrev;
    list.mAnchor.mpPrev->mpPrev->mpNext = &list.mAnchor;
    list.mAnchor.mpPrev = list.mAnchor.mpPrev->mpPrev;
    if (pNode != &list.mAnchor) {
        pNode->mpPrev = 0;
        pNode->mpNext = 0;
    }
}

inline void DeleteJob(cJobData* pJob)
{
    if (pJob != 0) {
        ClearList(&pJob->mDependents.mAnchor);
        ClearList(&pJob->mDependencies.mAnchor);
        pJob->mpExtraObject.~AutoRefCount();
        operator delete[](pJob);
    }
}

inline void DeleteWaitNode(JobWaitNode* pNode)
{
    if (pNode != 0) {
        pNode->mpNext = 0;
        pNode->mpPrev = 0;
        pNode->mSemaphore.~Semaphore();
        operator delete[](pNode);
    }
}

// @ 0x006903c0
void cJobManager::Shutdown()
{
    PreShutdown();
    if (mpSyncThread != 0) {
        DestroyJobThread(mpSyncThread);
        mpSyncThread = 0;
    }
    for (int i = 0; i < SP::kJobStatusCount; ++i) {
        eastl::intrusive_list<cJobData>& list = mJobs[i];
        while (!IsListEmpty(&list.mAnchor)) {
            cJobData* pJob = static_cast<cJobData*>(ListBack(list));
            ListPopBack(list);
            pJob->mpExtraObject.Reset();
            DeleteJob(pJob);
        }
    }
    while (!IsListEmpty(&mFreeLinks.mAnchor)) {
        cJobLink* pLink = static_cast<cJobLink*>(static_cast<JobDependencyNode*>(ListBack(mFreeLinks)));
        ListPopBack(mFreeLinks);
        if (pLink != 0)
            operator delete[](pLink);
    }
    while (!IsListEmpty(&mFreeWaitNodes.mAnchor)) {
        JobWaitNode* pNode = static_cast<JobWaitNode*>(ListBack(mFreeWaitNodes));
        ListPopBack(mFreeWaitNodes);
        DeleteWaitNode(pNode);
    }
}

// @ 0x00690540
void cJobManager::ScheduleJob(cJobData& job)
{
    unsigned int aff = job.mThreadAffinity;
    if ((mValidAffinities & aff) == 0) {
        FailJob(job);
        return;
    }
    unsigned int nAff = ~aff;
    if (nAff == 0) {
        InsertJobByPriority(mJobs[SP::kJobStatusReady], job);
        intrusive_list_node* pCond = &mJobReadyCondition.mWaitList.mAnchor;
        if (!IsListEmpty(pCond)) {
            intrusive_list_node* n = pCond->mpNext;
            if (n->mpPrev != n) {
                intrusive_list_node* pv = n->mpPrev;
                intrusive_list_node* nx = n->mpNext;
                pv->mpNext = nx;
                nx->mpPrev = pv;
                n->mpNext = n;
                n->mpPrev = n;
                static_cast<JobWaitNode*>(n)->mSemaphore.Post(1);
            }
        }
        pCond = &mJobReadyOrSyncCondition.mWaitList.mAnchor;
        if (!IsListEmpty(pCond)) {
            intrusive_list_node* n = pCond->mpNext;
            if (n->mpPrev != n) {
                intrusive_list_node* pv = n->mpPrev;
                intrusive_list_node* nx = n->mpNext;
                pv->mpNext = nx;
                nx->mpPrev = pv;
                n->mpNext = n;
                n->mpPrev = n;
                static_cast<JobWaitNode*>(n)->mSemaphore.Post(1);
            }
        }
    } else {
        InsertJobByPriority(mReadyList[EA::GetHighestBitPowerOf2(aff)], job);
        for (intrusive_list_node* it = mThreads.mAnchor.mpNext; it != &mThreads.mAnchor; it = it->mpNext) {
            cJobThread* t = static_cast<cJobThread*>(static_cast<JobThreadNode*>(it));
            if (t->mThreadId != 0 && (job.mThreadAffinity & t->mAffinity) != 0) {
                JobWaitNode* wait = static_cast<JobWaitNode*>(t);
                if (wait->mpPrev != wait) {
                    intrusive_list_node* pv = wait->mpPrev;
                    intrusive_list_node* nx = wait->mpNext;
                    pv->mpNext = nx;
                    nx->mpPrev = pv;
                    wait->mpNext = wait;
                    wait->mpPrev = wait;
                    wait->mSemaphore.Post(1);
                }
            }
        }
    }
}

// @ 0x00690630
void cJobManager::FailJobDependents(cJobData& job, bool keepWeak)
{
    struct DeferredLinks {
        intrusive_list_node anchor;
        DeferredLinks() {
            anchor.mpPrev = &anchor;
            anchor.mpNext = &anchor;
        }
        ~DeferredLinks() { ClearList(&anchor); }
    } keep;

    while (!IsListEmpty(&job.mDependents.mAnchor)) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(job.mDependents.mAnchor.mpPrev));
        cJobData* dep = link->mpDependent;
        UnlinkNodeNF(static_cast<JobDependentNode*>(link));
        if (link->isWeak && !keepWeak) {
            UnlinkNode(static_cast<JobDependencyNode*>(link));
            AppendTail(&mFreeLinks.mAnchor, static_cast<JobDependencyNode*>(link));
            if (IsListEmpty(&dep->mDependencies.mAnchor) && dep->mStatus == SP::kJobStatusWaiting)
                ScheduleJob(*dep);
        } else if (link->isWeak) {
            AppendTail(&keep.anchor, static_cast<JobDependentNode*>(link));
        } else {
            UnlinkNode(static_cast<JobDependencyNode*>(link));
            AppendTail(&mFreeLinks.mAnchor, static_cast<JobDependencyNode*>(link));
            FailJob(*dep);
        }
    }

    // Restore the deferred weak links in their original order.
    while (keep.anchor.mpPrev != &keep.anchor) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(keep.anchor.mpPrev));
        UnlinkNodeNF(static_cast<JobDependentNode*>(link));
        AppendTail(&job.mDependents.mAnchor, static_cast<JobDependentNode*>(link));
    }
}

struct AutoMutex_006907e0 {
    Mutex& mMutex;
    AutoMutex_006907e0(Mutex& mutex) : mMutex(mutex) { mMutex.Lock(g_MutexFlags); }
    ~AutoMutex_006907e0() { mMutex.Unlock(); }
};
// @ 0x006907e0
void cJobManagerExt::QueueJobUnderLock(cJobData* job)
{
    AutoMutex_006907e0 lock(mMutex);
    if (job->mStatus == SP::kJobStatusSuspended) {
        job->AddRef();
        if (IsListEmpty(&job->mDependencies.mAnchor)) {
            ScheduleJob(*job);
        } else {
            UnlinkNode(job);
            job->mStatus = SP::kJobStatusWaiting;
            AppendTail(&mJobs[SP::kJobStatusWaiting].mAnchor, job);
        }
    }
}

// @ 0x006908a0
void cJobManager::PromoteJobPriorityUnderLock(cJobData& job, int priority)
{
    *(int*)((char*)((int)((int)&job)) + 72) = (int)priority;
    if (*(int*)((char*)((int)((int)&job)) + 28) == 3) {
        int t1008 = *(int*)((char*)((int)((int)&job)) + 4);
        int t1009 = *(int*)((char*)((int)((int)&job)));
        *(int*)t1008 = t1009;
        *(int*)((char*)t1009 + 4) = t1008;
        *(int*)((char*)((int)((int)&job)) + 4) = 0;
        *(int*)((char*)((int)((int)&job))) = 0;
        int t1011 = (int)this + 92;
        *(int*)((char*)((int)((int)&job)) + 4) = *(int*)((char*)this + 96);
        *(int*)((char*)((int)((int)&job))) = t1011;
        *(int*)((char*)t1011 + 4) = (int)((int)((int)&job));
        int t1012 = *(int*)((char*)((int)((int)&job)) + 4);
        *(int*)t1012 = (int)((int)((int)&job));
        *(int*)((char*)((int)((int)&job)) + 28) = 2;
        ((SP::cJobManager*)(int)this)->ScheduleJob(*(SP::cJobData*)((int)&job));
    }
    int t1017 = *(int*)((char*)((int)((int)&job)) + 56);
    int t1018 = (int)((int)&job) + 56;
    if (t1017 != t1018) {
        do {
            int t1019 = *(int*)((char*)t1017 + 16);
            int t1020 = *(int*)((char*)((int)((int)&job)) + 72);
            if (*(int*)((char*)t1019 + 72) < t1020) {
                ((SP::cJobManager*)this)->PromoteJobPriorityUnderLock(*(SP::cJobData*)t1019, (int)t1020);
            }
            t1017 = *(int*)t1017;
        } while (t1017 != t1018);
    }
}

// ---- byte-exact from match/slices/s00690930/s00690930.cpp ----
// @ 0x00690930
extern "C" void __fastcall FUN_00690930(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 72));
    t1008 = (int)((int)(self));
    *(int*)((char*)(t1004) + 72) = (int)(a8);
    if ((int)*(int*)((char*)(t1004) + 28) == (int)3) {
        t1009 = (int)(*(int*)((char*)(t1004) + 4));
        t1010 = (int)(*(int*)((char*)(t1004)));
        *(int*)((char*)(t1009)) = (int)(t1010);
        *(int*)((char*)(t1010) + 4) = (int)(t1009);
        *(int*)((char*)(t1004) + 4) = (int)((int)0);
        *(int*)((char*)(t1004)) = (int)((int)0);
        t1011 = (int)(*(int*)((char*)(t1008) + 96));
        t1012 = (int)(t1008 + (int)92);
        *(int*)((char*)(t1004) + 4) = (int)(t1011);
        *(int*)((char*)(t1004)) = (int)(t1012);
        *(int*)((char*)(t1012) + 4) = (int)(t1004);
        t1013 = (int)(*(int*)((char*)(t1004) + 4));
        *(int*)((char*)(t1013)) = (int)(t1004);
        t1014 = (int)(t1008);
        *(int*)((char*)(t1004) + 28) = (int)((int)2);
        ((cJobManagerExt*)(t1014))->ScheduleJob(*(cJobData*)(t1004));
    }
    t1017 = (int)(t1004 + (int)56);
    t1018 = (int)(*(int*)((char*)(t1017)));
    if (t1018 != t1017) {
        do {
            t1019 = (int)(*(int*)((char*)(t1018) + 16));
            t1020 = (int)(t1008);
            ((cJobManagerExt*)(t1020))->CheckDependentPriority((cJobData*)(t1019), t1005);
            t1018 = (int)(*(int*)((char*)(t1018)));
        } while (t1018 != t1017);
    }
}

// 0x00690930: not byte-exact; the byte-exact version is in match/slices/s00690930/s00690930.cpp
void cJobManagerExt::SetJobPriorityUnderLock(cJobData* job, int priority)
{
    int oldPriority = job->mRealPriority;
    job->mRealPriority = priority;
    if (job->mStatus == SP::kJobStatusReady) {
        intrusive_list_node* pNode = static_cast<intrusive_list_node*>(job);
        UnlinkNode(pNode);
        job->mStatus = SP::kJobStatusWaiting;
        AppendTail(&mJobs[SP::kJobStatusWaiting].mAnchor, pNode);
        ScheduleJob(*job);
    }
    intrusive_list_node* pAnchor = &job->mDependents.mAnchor;
    for (intrusive_list_node* it = pAnchor->mpNext; it != pAnchor; it = it->mpNext) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(it));
        CheckDependentPriority(link->mpDependent, oldPriority);
    }
}

// @ 0x006909b0
void cJob::Resume()
{
    static_cast<cJobManagerExt*>(static_cast<cJobData*>(this)->mpManager)->QueueJobUnderLock(
        static_cast<cJobData*>(this));
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int insertCount); };  // 0x00921440

struct ProfInsertNode_s006909e0 { int mKey; ProfInsertNode_s006909e0* mpNext; };
struct ProfInsertTable_s006909e0 {
    int mUnused;
    ProfInsertNode_s006909e0** mpBuckets;
    unsigned int mnBucketCount;
    int mnElementCount;
    char mRehashPolicy[12];
    ProfInsertNode_s006909e0* mpFreeList;
    char mPad20[12];
    unsigned int mnNodeSize;
};
struct ProfInsertResult_s006909e0 { ProfInsertNode_s006909e0* mpNode; ProfInsertNode_s006909e0** mpBucket; bool mbInserted; };

// @ 0x006909e0
extern "C" ProfInsertResult_s006909e0* __fastcall ProfTable_DoInsertValue(ProfInsertTable_s006909e0* self, int edx_unused,
    ProfInsertResult_s006909e0* result, const int* key, int)
{
    int k = *key;
    unsigned int bucket = (unsigned int)k % self->mnBucketCount;
    ProfInsertNode_s006909e0** slot = self->mpBuckets + (int)bucket;
    ProfInsertNode_s006909e0* node = *slot;
    int found = 0;
    if (node) {
        do {
            if (k == node->mKey) {
                found = 1;
                break;
            }
            node = node->mpNext;
        } while (node);
    }
    if (!found) {
        int rehash[2];
        ((PoolRehashPolicy*)self->mRehashPolicy)->GetRehashRequired((unsigned char*)rehash, self->mnBucketCount, self->mnElementCount, 1);
        node = self->mpFreeList;
        if (node)
            self->mpFreeList = *(ProfInsertNode_s006909e0**)node;
        else {
            unsigned int nodeSize = self->mnNodeSize;
            node = (ProfInsertNode_s006909e0*)operator new[](nodeSize, (const char*)g_013ebc58, 0, 0u, (const char*)g_013ebb38, 209);
        }
        if (node)
            node->mKey = *key;
        node->mpNext = 0;
        if ((unsigned char)rehash[0]) {
            bucket = (unsigned int)k % (unsigned int)rehash[1];
            ((ProfHashTable*)self)->DoRehash(rehash[1]);
        }
            int buckets = (int)self->mpBuckets;
        int offset = (int)bucket * 4;
        node->mpNext = *(ProfInsertNode_s006909e0**)(offset + buckets);
        int buckets2 = (int)self->mpBuckets;
        *(ProfInsertNode_s006909e0**)(offset + buckets2) = node;
        self->mnElementCount += 1;
        int buckets3 = (int)self->mpBuckets;
        int bucketAddress = buckets3 + offset;
        result->mpNode = node;
        result->mpBucket = (ProfInsertNode_s006909e0**)bucketAddress;
        result->mbInserted = true;
        return result;
    }
    result->mpNode = node;
    result->mpBucket = slot;
    result->mbInserted = false;
    return result;
}

// ---- byte-exact from match/slices/s00690b50/s00690b50.cpp ----
struct C_0068ffb0_s00690b50 { int FUN_0068ffb0(unsigned int); };               // 0x0068ffb0  GetMaxDependentPriority

// @ 0x00690b50
extern "C" void __fastcall FUN_00690b50(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    t1003 = (int)((int)(a4));
    t1004 = (int)(*(int*)((char*)(t1003) + 72));
    t1006 = (int)((int)(self));
    if (t1004 == (int)(a8)) {
        t1009 = (int)((C_0068ffb0_s00690b50*)((int)(self)))->FUN_0068ffb0((unsigned int)(t1003));
        if (t1009 < t1004) {
            t1010 = (int)(t1006);
            ((cJobManagerExt*)(t1010))->SetJobPriorityUnderLock((cJobData*)(t1003), t1009);
        }
    }
    return;
}

// 0x00690b50: not byte-exact; the byte-exact version is in match/slices/s00690b50/s00690b50.cpp
void cJobManagerExt::CheckDependentPriority(cJobData* job, int priority)
{
    int pri = job->mRealPriority;
    if (pri == priority) {
        int maxp = (int)GetMaxDependentPriority(job);
        if (maxp < pri)
            SetJobPriorityUnderLock(job, maxp);
    }
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];

struct OldArray_s00690b80 {
    int* mpBegin;
    __forceinline void Free()
    {
        int* p = mpBegin;
        if (p && p[-1])
            operator delete[](p);
    }
};

// @ 0x00690b80
extern "C" void __fastcall WaitingList1_Insert(int** vec, int edx_unused, int* position, const int* value) throw(...)
{
    int* end = vec[1];
    if (end != vec[2]) {
        const int* source = value;
        if (value >= position && value < end)
            source = value + 1;
        if (end)
            *end = end[-1];
        int* last = vec[1];
        int* beforeLast = last - 1;
        size_t bytes = (char*)beforeLast - (char*)position;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(last - (beforeLast - position), position, bytes);
        *position = *source;
        vec[1] += 1;
        return;
    }
    int count = (int)(end - vec[0]);
    int newCount;
    if ((unsigned int)count > 0)
        newCount = count + count;
    else
        newCount = 1;
    int* newData;
    if (newCount)
        newData = (int*)operator new[](newCount * sizeof(int), (const char*)g_013ebc58, 0, 0u, (const char*)g_013ebb38, 209);
    else
        newData = 0;
    int* begin = vec[0];
    int* out = (int*)memcpy(newData, begin, (char*)position - (char*)begin) + (position - begin);
    if (out)
        *out = *value;
    int* oldEnd = vec[1];
    int* newEnd = (int*)memcpy(out + 1, position, (char*)oldEnd - (char*)position) + (oldEnd - position);
    ((OldArray_s00690b80*)vec)->Free();
    vec[0] = newData;
    vec[1] = newEnd;
    vec[2] = newData + newCount;
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00690c90 {
    __forceinline void f_s00690c90() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if (t1054 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x00690c90
void WaitingList::DoInsertValue(cJob** position, cJob* const& value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&value));
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)((int)&value) + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)position)), (int)position, (int)((char*)il2c_l - (char*)position));
        *(int*)(char*)position = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)position - (char*)t1035)) + ((int*)position - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)position, (unsigned int)((char*)t1046 - (char*)position)) + ((int*)t1046 - (int*)position));
    ((il2c_m1_00690c90*)t1003)->f_s00690c90();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

extern "C" unsigned char g_01403750[];
extern "C" unsigned char g_01403840[];
extern "C" unsigned char g_01403848[];
extern "C" unsigned char g_01403858[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];

// The thread name, an eastl::string built on the stack.
struct ThreadName_s00690da0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    __forceinline ThreadName_s00690da0()
    {
        mpBegin = (char*)g_01667bac;
        mpEnd = (char*)g_01667bac;
        mpCapacity = (char*)g_01667bad;
    }
    __forceinline ~ThreadName_s00690da0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct ThreadListLock_s00690da0 {
    int mMutex;
    __forceinline ThreadListLock_s00690da0(int mutex)
    {
        mMutex = mutex;
        union { int (Mutex::*mLock)(const unsigned int&); int (Mutex::*mByValue)(unsigned int); } lock;
        lock.mLock = &Mutex::Lock;
        (((Mutex*)mutex)->*lock.mByValue)((unsigned int)(int)g_01403750);
    }
    __forceinline ~ThreadListLock_s00690da0() { ((Mutex*)mMutex)->Unlock(); }
};

// @ 0x00690da0
cJobThread* cJobManager::CreateJobThread(unsigned int affinity, bool a, int b)
{
    int thread;
    int value;
    int anchor;
    int work;
    int count;
    thread = (int)new ((const char*)g_01403858, 0, 0u, (const char*)0, 0) JobThreadInitView;
    if (thread == 0)
        return 0;
    value = (int)this + 8;
    *(int*)(thread + 40) = (int)this;
    *(unsigned int*)(thread + 44) = affinity;
    *(int*)(thread + 48) = (int)0x80000000;
    *(int*)(thread + 52) = 0;
    unsigned char* exitFlag = (unsigned char*)(thread + 56);
    *exitFlag = 0;
    {
        ThreadListLock_s00690da0 lock(value);
        value = *(int*)((int)this + 412);
        anchor = (int)this + 408;
        *(int*)(thread + 4) = value;
        *(int*)thread = anchor;
        *(int*)(anchor + 4) = thread;
        value = *(int*)(thread + 4);
        *(int*)value = thread;
        if (a) {
            value = thread + 32;
            work = GetDefaultAffinity();
            ((RetailThread*)value)->Start((void*)&SP::cJobManager::ThreadRun, (void*)thread, 0, (void*)work);
            ThreadName_s00690da0 name;
            work = anchor;
            count = -1;
            do {
                work = *(int*)work;
                count++;
            } while (work != anchor);
            work = count - 1;
            StrSprintf((BasicString8*)&name, (const char*)g_01403848, work);
            if (affinity != 0x80000000)
                ((eastl::basic_string_s005f_8fe0<char>*)&name)->append_sprintf((const char*)g_01403840, b);
            count = (int)name.mpBegin;
            ((EA::Thread::Thread*)value)->SetName((const char*)count);
            work = (int)FUN_00922a80((void**)value);
            *(int*)(thread + 36) = work;
        } else {
            value = (int)EA::Thread::GetThreadId();
            *(int*)(thread + 36) = value;
        }
        count = *(int*)anchor;
        work = 0;
        if (count != anchor) {
            do {
                if (*(int*)(count + 36))
                    work |= *(int*)(count + 44);
                count = *(int*)count;
            } while (count != anchor);
        }
        *(int*)((int)this + 404) = work;
    }
    anchor = thread;
    return (cJobThread*)anchor;
}

// @ 0x0120cea0 __unwindfunclet$?CreateJobThread@cJobManager@SP@@UAEPAVcJobThread@2@I_NH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00690da0)

// @ 0x00690f60
void cJobManager::FailJob(cJobData& job)
{
    while (!IsListEmpty(&job.mDependencies.mAnchor)) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependencyNode*>(job.mDependencies.mAnchor.mpPrev));
        cJobData* dependency = link->mpDependency;
        UnlinkNodeNF(static_cast<JobDependentNode*>(link));
        UnlinkNodeNF(static_cast<JobDependencyNode*>(link));
        if (dependency->mRealPriority == job.mRealPriority) {
            int maxPriority = dependency->mPriority;
            intrusive_list_node* pAnchor = &dependency->mDependents.mAnchor;
            for (intrusive_list_node* it = pAnchor->mpNext; it != pAnchor; it = it->mpNext) {
                cJobLink* dl = static_cast<cJobLink*>(static_cast<JobDependentNode*>(it));
                int pri = dl->mpDependent->mRealPriority;
                maxPriority = (pri > maxPriority) ? pri : maxPriority;
            }
            if (maxPriority < dependency->mRealPriority)
                static_cast<cJobManagerExt*>(this)->SetJobPriorityUnderLock(dependency, maxPriority);
        }
        AppendTail(&mFreeLinks.mAnchor, static_cast<JobDependencyNode*>(link));
    }
    FailJobDependents(job, false);
    intrusive_list_node* pNode = static_cast<intrusive_list_node*>(&job);
    const int oldStatus = job.mStatus;
    UnlinkNodeNF(pNode);
    AppendTail(&mJobs[SP::kJobStatusFailed].mAnchor, pNode);
    job.mStatus = SP::kJobStatusFailed;
    if (job.mbSynchronousWait) {
        job.mbSynchronousWait = false;
        mJobReadyOrSyncCondition.Broadcast();
    }
    if (((1 << oldStatus) & 0x7c) != 0) {
        long n = _InterlockedDecrement((volatile long*)&job.mRefCount.mValue);
        if (n == 0)
            static_cast<cJobManagerExt*>(job.mpManager)->FreeJobUnderLock(0, &job);
    }
}

// Forward iterator over an intrusive list (eastl::intrusive_list<T>::iterator).
struct IntrusiveListIterator {
    intrusive_list_node* mpNode;
    IntrusiveListIterator(intrusive_list_node* pNode) : mpNode(pNode) {}
    IntrusiveListIterator operator++(int) {
        IntrusiveListIterator old(*this);
        mpNode = mpNode->mpNext;
        return old;
    }
    intrusive_list_node* operator*() const { return mpNode; }
    bool operator!=(const IntrusiveListIterator& other) const { return mpNode != other.mpNode; }
};

// A local job list: it unlinks whatever is left in it when it goes out of scope.
struct LocalJobList : intrusive_list_node {
    LocalJobList() { mpPrev = this; mpNext = this; }
    ~LocalJobList() {
        for (intrusive_list_node* p = mpNext; p != this; ) {
            intrusive_list_node* pNext = p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            p = pNext;
        }
    }
    __forceinline void TakeNode(intrusive_list_node* pNode) {
        UnlinkNode(pNode);
        AppendTail(this, pNode);
    }
    __forceinline void TakeAll(intrusive_list_node* pAnchor) {
        const IntrusiveListIterator end(pAnchor);
        for (IntrusiveListIterator it(pAnchor->mpNext); it != end; )
            TakeNode(*it++);
    }
};

// @ 0x006910a0
void cJobManager::FailNonRunnableJobs()
{
    LocalJobList failed;
    const IntrusiveListIterator end(&mJobs[2].mAnchor);
    for (IntrusiveListIterator it(mJobs[2].mAnchor.mpNext); it != end; ) {
        cJobData* pJob = static_cast<cJobData*>(*it++);
        if ((mValidAffinities & pJob->mThreadAffinity) == 0)
            failed.TakeNode(pJob);
    }
    if (mValidAffinities == 0)
        failed.TakeAll(&mJobs[3].mAnchor);
    unsigned int lost = ~mValidAffinities;
    while (lost != 0) {
        unsigned int bit = EA::GetHighestBitPowerOf2(lost);
        lost &= ~(1u << bit);
        failed.TakeAll(&mReadyList[bit].mAnchor);
    }
    while (!IsListEmpty(&failed))
        FailJob(*static_cast<cJobData*>(failed.mpNext));
}

extern "C" unsigned char g_01403750[];
struct C_006908a0_s00691260 { void FUN_006908a0(unsigned int, unsigned int); };
struct G0_00691260 {
    int v_l16;
    __forceinline G0_00691260(int t1006) {
        v_l16 = (int)(t1006);
        ((EA::Thread::Mutex*)(t1006))->Lock(*(unsigned int const*)g_01403750);
    }
    __forceinline ~G0_00691260() {
        ((EA::Thread::Mutex*)((v_l16)))->Unlock();
    }
};
// @ 0x00691260
void cJobManager::AddJobDependency(cJobData& dependent, cJobData& dependency, bool weak)
{
    int t1016;
    G0_00691260 o0(((int)((int)this + 8)));
    switch ((unsigned int)(((int)(((int)(*(int*)((char*)((int)((int)&dependent)) + 28))) - 1)))) {
      case 2:
        return;
      case 0:
      case 1:
      case 3:
      case 4:
        t1016 = *(int*)((char*)((int)((int)&dependency)) + 28);
        if (t1016 == 8) {
            if (weak == 0) {
                ((SP::cJobManager*)(int)this)->FailJob(*(SP::cJobData*)((int)&dependent));
            }
        } else {
            if (t1016 != 7) {
                int t1022 = (int)((cJobManagerExt*)this)->GetFreeLink();
                if (t1022 != 0) {
                    *(unsigned char*)((char*)t1022 + 24) = (unsigned char)(((unsigned char)((unsigned char)weak)));
                    *(int*)((char*)t1022 + 16) = (int)((int)((int)&dependency));
                    *(int*)((char*)t1022 + 20) = (int)((int)((int)&dependent));
                    *(int*)((char*)t1022 + 4) = (int)(((int)(*(int*)((char*)((int)((int)&dependent)) + 60))));
                    int t1027 = (int)((int)&dependent) + 56;
                    *(int*)t1022 = t1027;
                    *(int*)((char*)t1027 + 4) = t1022;
                    *(int*)((char*)(((int)(*(int*)((char*)t1022 + 4))))) = t1022;
                    int t1030 = t1022 + 8;
                    int t1031 = (int)((int)&dependency) + 64;
                    *(int*)((char*)t1030 + 4) = (int)(((int)(*(int*)((char*)((int)((int)&dependency)) + 68))));
                    *(int*)t1030 = t1031;
                    *(int*)((char*)t1031 + 4) = t1030;
                    *(int*)((char*)(((int)(*(int*)((char*)t1030 + 4))))) = t1030;
                    int t1033 = *(int*)((char*)((int)((int)&dependent)) + 72);
                    if (*(int*)((char*)((int)((int)&dependency)) + 72) < t1033) {
                        ((SP::cJobManager*)((C_006908a0_s00691260*)(int)this))->PromoteJobPriorityUnderLock(*(SP::cJobData*)((int)&dependency), (int)t1033);
                    }
                } else {
                    ((SP::cJobManager*)(int)this)->FailJob(*(SP::cJobData*)((int)&dependent));
                }
            }
            if (*(int*)((char*)((int)((int)&dependent)) + 28) == 4) {
                *(int*)((char*)((int)((int)&dependent)) + 28) = 5;
            }
        }
      default:
        return;
    }
}

// @ 0x00691380
void cJob::AddDependency(cJob* other)
{
    if (other == 0) return;
    cJobData* pOther = static_cast<cJobData*>(other);
    cJobData* pThis = static_cast<cJobData*>(this);
    static_cast<cJobData*>(this)->mpManager->AddJobDependency(*pThis, *pOther, false);
}

// @ 0x006913c0
void cJob::AddWeakDependency(cJob* other)
{
    if (other == 0) return;
    cJobData* pOther = static_cast<cJobData*>(other);
    cJobData* pThis = static_cast<cJobData*>(this);
    static_cast<cJobData*>(this)->mpManager->AddJobDependency(*pThis, *pOther, true);
}

// @ 0x00691400 ??0?$FixedHashMap@$0CA@$07$0CB@U?$HashTable@$0CA@$07$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<32, 8>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// @ 0x00691500
void InsertWaitingThread_stub(cJobThread* t, int priority)
{
    (void)t; (void)priority;
}

// The two vectors of the waiting lists (begin/end/capacity and an 8-byte allocator).
template <typename T>
struct JobWaitingVec_s006915c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void clear()
    {
        T* const first = mpBegin;
        T* const last = mpEnd;
        memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};

// Restores the thread priorities recorded by InsertWaitingThread once the last waiting job has been let through.
// The header's two blob names are the other way round: the priorities are at +0x1a4, the threads at +0x1b8.
// @ 0x006915c0
void cJobManagerExt::FlushWaitingLists()
{
    if (mnActiveJobCount > 0) {
        if (--mnActiveJobCount == 0) {
            JobWaitingVec_s006915c0<unsigned int>& priorities =
                *reinterpret_cast<JobWaitingVec_s006915c0<unsigned int>*>(mWaitingThreads);      // +0x1a4
            JobWaitingVec_s006915c0<EA::Thread::Thread*>& threads =
                *reinterpret_cast<JobWaitingVec_s006915c0<EA::Thread::Thread*>*>(mWaitingPriorities);   // +0x1b8
            for (int i = (int)priorities.size() - 1; i >= 0; --i)
                reinterpret_cast<RetailThread*>(threads[i])->SetPriority((int)priorities[i]);
            priorities.clear();
            threads.clear();
        }
    }
}

// @ 0x00691680
bool cJobManager::CircularRef(cJob* a, cJob* b)
{
    MutexScopedLock lock(&mMutex);
    cJobData* jobA = static_cast<cJobData*>(a);
    cJobData* jobB = static_cast<cJobData*>(b);
    Tag tag;
    JobSet visitedA(tag, tag);
    JobSet visitedB(tag, tag);
    JobStack stackA;
    JobStack stackB;
    stackA.push_back(jobA);
    visitedA.insert(jobA, tag);
    stackB.push_back(jobB);
    visitedB.insert(jobB, tag);
    while (!stackA.empty() && !stackB.empty()) {
        cJobData* x = *--stackB.mpEnd;
        if (visitedA.count(x) != 0)
            return true;
        for (intrusive_list_node* n = x->mDependencies.mAnchor.mpNext; n != &x->mDependencies.mAnchor; n = n->mpNext) {
            cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependencyNode*>(n));
            if (visitedB.count(link->mpDependency) == 0) {
                stackB.push_back(link->mpDependency);
                visitedB.insert(link->mpDependency, tag);
            }
        }
        cJobData* y = *--stackA.mpEnd;
        if (visitedB.count(y) != 0)
            return true;
        for (intrusive_list_node* n = y->mDependents.mAnchor.mpNext; n != &y->mDependents.mAnchor; n = n->mpNext) {
            cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(n));
            if (visitedA.count(link->mpDependent) == 0) {
                stackA.push_back(link->mpDependent);
                visitedA.insert(link->mpDependent, tag);
            }
        }
    }
    return false;
}

// @ 0x00691d30
void cJobManagerExt::RunJob(MutexScopedLock* lock, cJobThread* thread, cJobData* job)
{
    UnlinkNode(static_cast<intrusive_list_node*>(job));
    AppendTail(&mJobs[SP::kJobStatusRunning].mAnchor, static_cast<intrusive_list_node*>(job));
    if (job->mpCallback != 0) {
        job->mStatus = SP::kJobStatusRunning;
        cJobData* prev = thread->mCurrentJob;
        thread->mCurrentJob = job;
        int n = mnLockCount;
        mnLockCount = 0;
        for (int i = 0; i < n; ++i)
            lock->mpMutex->Unlock();
        lock->mpMutex->Unlock();
        bool ok = ((bool (*)(cJob*, void*))job->mpCallback)(job, job->mpCallbackData);
        lock->mpMutex->Lock(g_MutexFlags);
        for (int i = 0; i < n; ++i)
            lock->mpMutex->Lock(g_MutexFlags);
        mnLockCount = n;
        thread->mCurrentJob = prev;
        if (!ok) {
            FailJob(*job);
            return;
        }
    }
    tJobStatus st = job->mStatus;
    if (st == SP::kJobStatusFailed || st == SP::kJobStatusCancelled) {
        FailJob(*job);
        return;
    }
    if (!IsListEmpty(&job->mDependencies.mAnchor)) {
        job->mStatus = SP::kJobStatusWaiting;
        UnlinkNode(static_cast<intrusive_list_node*>(job));
        AppendTail(&mJobs[SP::kJobStatusWaiting].mAnchor, static_cast<intrusive_list_node*>(job));
        return;
    }
    if (st == SP::kJobStatusContinuation) {
        ScheduleJob(*job);
        return;
    }
    job->mStatus = SP::kJobStatusFinished;
    UnlinkNode(static_cast<intrusive_list_node*>(job));
    AppendTail(&mJobs[SP::kJobStatusFinished].mAnchor, static_cast<intrusive_list_node*>(job));
    while (!IsListEmpty(&job->mDependents.mAnchor)) {
        intrusive_list_node* n = job->mDependents.mAnchor.mpPrev;
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(n));
        cJobData* dep = link->mpDependent;
        UnlinkNodeNF(static_cast<JobDependentNode*>(link));
        UnlinkNode(static_cast<JobDependencyNode*>(link));
        AppendTail(&mFreeLinks.mAnchor, static_cast<JobDependencyNode*>(link));
        if (IsListEmpty(&dep->mDependencies.mAnchor) && dep->mStatus == SP::kJobStatusWaiting)
            ScheduleJob(*dep);
    }
    if (job->mbSynchronousWait) {
        job->mbSynchronousWait = false;
        mJobReadyOrSyncCondition.Broadcast();
    }
    int rn = _InterlockedDecrement((long*)&job->mRefCount.mValue);
    if (rn == 0)
        static_cast<cJobManagerExt*>(job->mpManager)->FreeJobUnderLock(&lock->mpMutex, job);
}

// @ 0x00691f60
bool cJobManagerExt::RunUnderLock(MutexScopedLock* lock, cJobThread* thread, TimeBudget* budget, bool noWait)
{
    bool ran = false;
    while (!*(volatile bool*)&thread->mbExit) {
        cJobData* run;
        intrusive_list_node* ready = &mJobs[SP::kJobStatusReady].mAnchor;
        if (!IsListEmpty(ready)) {
            run = static_cast<cJobData*>(ready->mpNext);
            cJobData* r = GetRunnableJob(thread, run->mRealPriority);
            if (r)
                run = r;
        } else {
            run = GetRunnableJob(thread, 0x80000000);
        }
        if (run) {
            int savedPriority = thread->mCurrentPriority;
            thread->mCurrentPriority = run->mRealPriority;
            RunJob(lock, thread, run);
            thread->mCurrentPriority = savedPriority;
            ran = true;
            if (budget && budget->IsTimeUp())
                break;
        } else {
            if (noWait)
                break;
            JobWaitNode* node = static_cast<JobWaitNode*>(thread);
            node->mpNext = 0;
            node->mpPrev = 0;
            AppendTail(&mJobReadyCondition.mWaitList.mAnchor, node);
            lock->mpMutex->Unlock();
            node->mSemaphore.Wait(g_MutexFlags);
            lock->mpMutex->Lock(g_MutexFlags);
        }
    }
    return ran;
}

// @ 0x00692080
void cJobManagerExt::AddWaitingJob(int priority)
{
    MutexScopedLock_s006925c0 lock(mMutex);
    InsertWaitingThread(priority);
}

// @ 0x006920f0
void cJobManagerExt::FlushWaiting()
{
    MutexScopedLock_s006925c0 lock(mMutex);
    FlushWaitingLists();
}

// @ 0x00692150
void cJobManagerExt::WaitForJobUnderLock(MutexScopedLock* lock, cJobData* job)
{
    tJobStatus st = job->mStatus;
    if (st == SP::kJobStatusFailed || st == SP::kJobStatusFinished || st == SP::kJobStatusFree || st == SP::kJobStatusSuspended)
        return;
    void* tid = EA::Thread::GetThreadId();
    cJobThread* thread = 0;
    SyncThreadTime(GetCurrentThreadPriority());
    JobWaitNode* node = 0;
    for (intrusive_list_node* t = mThreads.mAnchor.mpNext; t != &mThreads.mAnchor; t = t->mpNext) {
        cJobThread* ct = static_cast<cJobThread*>(static_cast<JobThreadNode*>(t));
        if (ct->mThreadId == tid) {
            thread = ct;
            node = &static_cast<JobWaitNode&>(*ct);
            break;
        }
    }
    if (!thread)
        node = GetFreeWaitNode();
    int real = job->mRealPriority;
    int prio = 0;
    if (real > 0)
        prio = real;
    if (thread && thread->mCurrentPriority > prio)
        prio = thread->mCurrentPriority;
    job->mPriority = prio + 0x10000;
    int np = (int)GetMaxDependentPriorityThis(job);
    if (real < np)
        PromoteJobPriorityUnderLock(*job, np);
    else if (real > np)
        SetJobPriorityUnderLock(job, np);
    while (job->mStatus != SP::kJobStatusFailed && job->mStatus != SP::kJobStatusFinished &&
           job->mStatus != SP::kJobStatusFree && job->mStatus != SP::kJobStatusSuspended) {
        job->mbSynchronousWait = true;
        if (!thread || !RunUnderLock(lock, thread, 0, true)) {
            int n = mnLockCount;
            mnLockCount = 0;
            for (int i = 0; i < n; ++i)
                lock->mpMutex->Unlock();
            node->mpNext = 0;
            node->mpPrev = 0;
            AppendTail(&mJobReadyOrSyncCondition.mWaitList.mAnchor, node);
            lock->mpMutex->Unlock();
            node->mSemaphore.Wait(g_MutexFlags);
            lock->mpMutex->Lock(g_MutexFlags);
            for (int i = 0; i < n; ++i)
                lock->mpMutex->Lock(g_MutexFlags);
            mnLockCount = n;
        }
    }
    if (!thread)
        PushFront(&mFreeWaitNodes.mAnchor, node);
    FlushWaitingLists();
}

// @ 0x00692330
bool cJobManager::CancelJob(cJobData& job, bool wait)
{
    bool result = false;
    MutexScopedLock lock(&mMutex);
    cJobManagerExt* ext = static_cast<cJobManagerExt*>(this);
    switch (job.mStatus) {
    case SP::kJobStatusSuspended:
    case SP::kJobStatusWaiting:
    case SP::kJobStatusReady:
        FailJob(job);
        // fall through: a failed job also reports success
    case SP::kJobStatusFailed:
        result = true;
        break;
    case SP::kJobStatusRunning:
    case SP::kJobStatusContinuation:
        FailJobDependents(job, true);
        job.mStatus = SP::kJobStatusCancelled;
        if (wait)
            ext->WaitForJobUnderLock(&lock, &job);
        break;
    case SP::kJobStatusCancelled:
        if (wait)
            ext->WaitForJobUnderLock(&lock, &job);
        break;
    default:
        break;
    }
    return result;
}

// @ 0x00692400  cJob::Cancel
bool cJob::Cancel(bool wait) {
    return static_cast<SP::cJobData*>(this)->mpManager->CancelJob(
        static_cast<SP::cJobData&>(*this), wait);
}

// @ 0x00692430
void cJobManager::DestroyJobThread(cJobThread* thread)
{
    MutexScopedLock lock(&mMutex);
    cJobManagerExt* ext = static_cast<cJobManagerExt*>(this);
    if (thread->mThread.GetStatus(0) == 1) {
        for (;;) {
            if (thread->mCurrentJob) {
                ext->WaitForJobUnderLock(&lock, thread->mCurrentJob);
                continue;
            }
            cJobData* j = GetRunnableJob(thread, 0x80000000);
            if (!j)
                break;
            ext->WaitForJobUnderLock(&lock, j);
        }
        thread->mbExit = true;
        JobWaitNode* node = static_cast<JobWaitNode*>(thread);
        if (node->mpPrev != node) {
            UnlinkNode(node);
            node->mpNext = node;
            node->mpPrev = node;
            node->mSemaphore.Post(1);
        }
        int n = mnLockCount;
        mnLockCount = 0;
        for (int i = 0; i < n; ++i)
            lock.mpMutex->Unlock();
        lock.mpMutex->Unlock();
        ((RetailThread*)&thread->mThread)->WaitForEnd(g_MutexFlags, 0);
        lock.mpMutex->Lock(g_MutexFlags);
        for (int i = 0; i < n; ++i)
            lock.mpMutex->Lock(g_MutexFlags);
        mnLockCount = n;
    }
    {
        intrusive_list_node* tn = static_cast<JobThreadNode*>(thread);
        intrusive_list_node* tp = tn->mpPrev;
        intrusive_list_node* tx = tn->mpNext;
        tp->mpNext = tx;
        tx->mpPrev = tp;
        tn->mpNext = 0;
        tn->mpPrev = 0;
    }
    unsigned int affinities = 0;
    for (intrusive_list_node* t = mThreads.mAnchor.mpNext; t != &mThreads.mAnchor; t = t->mpNext) {
        cJobThread* ct = static_cast<cJobThread*>(static_cast<JobThreadNode*>(t));
        if (ct->mThreadId)
            affinities |= ct->mAffinity;
    }
    mValidAffinities = affinities;
    ext->FailNonRunnableJobsExt();
    static_cast<cJobThreadExt*>(thread)->DestructExt();
    operator delete[](thread);
}

// @ 0x006925c0
bool cJobManager::Run(cJobThread* thread, EA::LimitStopwatch* budget, bool noWait)
{
    MutexScopedLock_s006925c0 lock(mMutex);
    return static_cast<cJobManagerExt*>(this)->RunUnderLock(reinterpret_cast<MutexScopedLock*>(&lock), thread, (TimeBudget*)budget, noWait);
}

// ---- byte-exact from match/slices/s006925c0/s006925c0.cpp ----
// Same-TU __declspec(noinline) stand-in for 0x00692150 (in retail both live in the
// same TU, so cl knows WaitForJobUnderLock does not overwrite lock->mMutex).
__declspec(noinline) void cJobManagerExt::WaitForJobUnderLock_s006925c0(MutexScopedLock_s006925c0* lock, cJobData* job)
{
    if (job) lock->mMutex.Unlock();
}

// @ 0x00692640
void cJobManagerExt::WaitForJob_s006925c0(cJobData* job)
{
    MutexScopedLock_s006925c0 lock(mMutex);
    WaitForJobUnderLock_s006925c0(&lock, job);
}

// @ 0x006926b0
void cJob::Wait()
{
    cJobData* p = static_cast<cJobData*>(this);
    static_cast<cJobManagerExt*>(static_cast<cJobData*>(this)->mpManager)->WaitForJob_s006925c0(p);
    return;
}

// globals this file uses, with the values the game starts with
char g_DefaultJobName[4];  // 0x013ec47c
unsigned int g_MutexFlags = 0xffffffffu;  // 0x01403750
