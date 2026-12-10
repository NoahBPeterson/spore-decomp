// src/game/SPEngine/SPJobManager.cpp -- migrated from slice(s) s006925c0, s00691680, s006907e0, s0068f670, s0068e670 by tools/migrate/rewrite.py
// Object file: SPEngine/SPJobManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
extern "C" cIJobManager* __cdecl GetJobManager();                   // 0x0068f4d0
extern "C" int __declspec(dllimport) __stdcall QueryPerformanceCounter(long long* p);
extern "C" void VecClear(void* p);                                  // 0x00743b50

namespace EA {
namespace Thread {
void* GetThreadId();                                                // 0x00921cc0
}
}
unsigned int GetCurrentThreadTime();                                // 0x00921d70

void* EAAllocate(size_t size, const char* name, int, int, int, int); // 0x00f473a0
void  EADeallocate(void* p);                                         // 0x00f47380
void* operator new(size_t, const char* name, int, unsigned, const char* file, int line); // 0x00f473a0
void  EASTL_allocator_deallocate(void* p);                           // 0x00f47380

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define K_TIMEOUT ((unsigned int)&g_MutexFlags)

// ---- Small local helper structs for unmatched/standalone utilities ----
struct JobLockTable;
struct JobLock {
    virtual void AddRef();
    virtual void Release();
    char mState[0x10];
    JobLock(cJob* pOut, cJob* pJob, JobLockTable* pTable);   // 0x0068f1d0
};

struct JobLockTable {
    bool TryLockJobs(cJob** ppFirst, cJob** ppSecond);       // 0x0068f350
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

// eastl::prime_rehash_policy and eastl::fixed_pool_base, as far as the profiling hash table uses them
struct RehashResult {
    bool first;
    unsigned int second;
    RehashResult() {}
    RehashResult(const RehashResult& x) { first = x.first; second = x.second; }
};
struct PrimeRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashResult GetRehashRequired(unsigned int nBucketCount, unsigned int nElementCount, unsigned int nElementAdd); // 0x00921440
    unsigned int GetBucketCount(unsigned int nElementCount) const;                                                    // 0x009213c0
};
struct FixedPoolBase {
    void* mpHead;
    void* mpNext;
    void* mpPoolBegin;
    void* mpCapacity;
    unsigned int mnNodeSize;
    void* mpBucketBuffer;
    void init(void* pMemory, size_t memorySize, size_t nodeSize, size_t alignment, size_t alignmentOffset); // 0x00921260
};
unsigned int GetPrevBucketCountOnly(unsigned int nBucketCount);   // 0x00921340

struct ProfHashNode {
    const void* mKey;
    ProfHashNode* mpNext;
};
struct ProfInsertResult {
    ProfHashNode* mpNode;
    ProfHashNode** mpBucket;
    bool mbInserted;
};

// The profiling hash table (eastl::hash_set of pointers): buckets at +0x04, rehash policy at +0x10 and node allocator
// at +0x1c; the fixed-size instantiation (JobSet) appends its bucket buffer and node pool.
class ProfHashTable {
public:
    ProfHashNode** DoAllocateBuckets(unsigned int nCount);                       // 0x0068fa60
    void DoRehash(unsigned int nNewBucketCount);                                 // 0x0068fad0
    void BaseConstruct(unsigned int nBucketCount, Tag hash, const Tag& h2, const Tag& h3, Tag eq, const Tag& ex,
                       const FixedPoolBase& a);                                  // 0x00690160
    void FreeBuckets(ProfHashNode** p, unsigned int n);                          // 0x0068fb70

    unsigned int mHashCodeBase;
    ProfHashNode** mpBuckets;
    unsigned int mnBuckets;
    unsigned int mnEntries;
    PrimeRehashPolicy mRehashPolicy;
    FixedPoolBase mAllocator;
};

struct JobSet : ProfHashTable {
    ProfHashNode* mBucketBuffer[34];   // +0x34: 33 buckets and a sentinel
    char mNodePool[0x100];             // +0xbc: 32 nodes of 8 bytes

    JobSet(Tag hashFunction, Tag predicate);                     // 0x00691400
    ProfInsertResult insert(cJobData* const& key, Tag t);        // 0x006909e0
    unsigned int count(cJobData* const& k) const {
        unsigned int n = 0;
        for (ProfHashNode* p = mpBuckets[(unsigned int)k % mnBuckets]; p; p = p->mpNext)
            if ((const void*)k == p->mKey)
                ++n;
        return n;
    }
    ~JobSet() {
        FreeBuckets(mpBuckets, mnBuckets);
        mnEntries = 0;
        if (mnBuckets > 1 && mpBuckets != (ProfHashNode**)mAllocator.mpBucketBuffer) {
            if ((char*)mpBuckets < (char*)mAllocator.mpPoolBegin || (char*)mAllocator.mpCapacity <= (char*)mpBuckets)
                operator delete[](mpBuckets);
            else {
                *(void**)mpBuckets = mAllocator.mpHead;
                mAllocator.mpHead = mpBuckets;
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

inline Thread** MoveBackward(Thread** first, Thread** last, Thread** result)
{
    return (Thread**)memmove(result - (last - first), first, (size_t)((char*)last - (char*)first));
}

struct WaitingList1 {
    Thread** mpBegin;
    Thread** mpEnd;
    Thread** mpCapacity;
    char mAllocator[8];
    void push_back(Thread* const& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Thread*(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(Thread** position, Thread* const& value);   // 0x00690b80
};

struct WaitingPriorities {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    char mAllocator[8];
    void push_back(const unsigned int& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) unsigned int(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(unsigned int* position, const unsigned int& value);   // 0x004558a0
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
            EASTL_allocator_deallocate(p);
    }
    void DoInsertValue(cJob** position, cJob* const& value);
};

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
    void SetJobPriorityUnderLock(cJobData* job, int priority);  // 0x00690930
    void CheckDependentPriority(cJobData* job, int priority);
    __declspec(noinline) void InsertWaitingThread(int priority);
    __declspec(noinline) void FlushWaitingLists();
    void AddWaitingJob(int priority);
    void FlushWaiting();
    void RunJob(MutexScopedLock* lock, cJobThread* thread, cJobData* job);
    __declspec(noinline) bool RunUnderLock(MutexScopedLock* lock, cJobThread* thread, TimeBudget* budget, bool noWait);
    __declspec(noinline) void WaitForJobUnderLock(MutexScopedLock* lock, cJobData* job);
    void SyncThreadTime(unsigned int t);
    void WakeUp();  // 0x006915c0
    void FailNonRunnableJobsExt();  // 0x006910a0
    unsigned int GetMaxDependentPriorityThis(cJobData* job);  // 0x0068ffb0
};

struct cJobThreadExt : public cJobThread {
    void DestructExt();  // 0x0068f4e0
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

void JmFree(void* p) throw(); // 0x00f47380
struct JmList { void* mpNext; void* mpPrev; ~JmList() throw(); };       // 0x00620230
struct JmArrList { void* mpNext; void* mpPrev; ~JmArrList(); };         // 0x00a65a90
struct JmVec {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    ~JmVec() { if (mpBegin && ((int*)mpBegin)[-1]) JmFree(mpBegin); }
};
struct JmMutex { char d[0x30]; ~JmMutex(); };                           // 0x00922130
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

// @ 0x0068f350
bool JobLockTable::TryLockJobs(cJob** ppFirst, cJob** ppSecond)
{
    if (!GetJobManager()->CreateJob(ppFirst))
        return false;
    if (!GetJobManager()->CreateJob(ppSecond))
        return false;
    JobLock* pLock = (JobLock*)EAAllocate(sizeof(JobLock), "App/JobLock", 0, 0, 0, 0);
    if (pLock)
        pLock = new (pLock) JobLock(*ppFirst, *ppSecond, this);
    if (pLock) {
        pLock->AddRef();
        pLock->Release();
    }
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

// @ 0x0068f4e0
extern "C" void __fastcall JobThreadDestruct(cJobThread* p)
{
    p->mThread.~Thread();
    p->JobWaitNode::mpNext = 0;
    p->JobWaitNode::mpPrev = 0;
    p->mSemaphore.~Semaphore();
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
void JobCondition::Broadcast()
{
    intrusive_list_node* h = &mWaitList.mAnchor;
    while (h->mpNext != h) {
        intrusive_list_node* n = h->mpNext;
        intrusive_list_node* p = n->mpNext;
        if (p != n) {
            intrusive_list_node* q = n->mpPrev;
            p->mpPrev = q;
            q->mpNext = p;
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
struct JobThreadInitView : JdNodeView {
    JobThreadWaitView wait;
    JobThreadVec vec;
    JobThreadInitView* last;
    JobThreadInitView();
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
        int bit = 1 << idx;
        intrusive_list_node* pList = &mReadyList[idx].mAnchor;
        mask &= ~bit;
        if (!IsListEmpty(pList)) {
            cJobData* pJob = static_cast<cJobData*>(pList->mpNext);
            int pri = pJob->mRealPriority;
            if (pri >= minPriority) {
                pBest = pJob;
                minPriority = pri;
            }
        }
    }
    return pBest;
}

// @ 0x0068f700
JobWaitNode* cJobManagerExt::GetFreeWaitNode()
{
    intrusive_list_node* pAnchor = &mFreeWaitNodes.mAnchor;
    if (!IsListEmpty(pAnchor)) {
        intrusive_list_node* pNode = pAnchor->mpNext;
        pNode->mpNext->mpPrev = pAnchor;
        pAnchor->mpNext = pNode->mpNext;
        if (pNode != pAnchor) {
            pNode->mpPrev = 0;
            pNode->mpNext = 0;
        }
        return static_cast<JobWaitNode*>(pNode);
    }
    JobWaitNode* pNode = (JobWaitNode*)EAAllocate(sizeof(JobWaitNode), "App/cJobManager/WaitNode", 0, 0, 0, 0);
    if (pNode) {
        pNode->mpPrev = 0;
        pNode->mpNext = 0;
        ::new (&pNode->mSemaphore) Semaphore(0);
        pNode->mpNext = pNode;
        pNode->mpPrev = pNode;
    }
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
    ProfHashNode** pNew = DoAllocateBuckets(nNewBucketCount);
    for (unsigned int i = 0; i < mnBuckets; ++i) {
        ProfHashNode* pNode = mpBuckets[i];
        while (pNode != 0) {
            unsigned int idx = (unsigned int)pNode->mKey % nNewBucketCount;
            mpBuckets[i] = pNode->mpNext;
            pNode->mpNext = pNew[idx];
            pNew[idx] = pNode;
            pNode = mpBuckets[i];
        }
    }
    ProfHashNode** pOld = mpBuckets;
    if (mnBuckets > 1 && pOld != (ProfHashNode**)mAllocator.mpBucketBuffer) {
        if (pOld >= (ProfHashNode**)mAllocator.mpPoolBegin && pOld < (ProfHashNode**)mAllocator.mpCapacity) {
            *(void**)pOld = mAllocator.mpHead;
            mAllocator.mpHead = pOld;
        } else {
            EADeallocate(pOld);
        }
    }
    mpBuckets = pNew;
    mnBuckets = nNewBucketCount;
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

// @ 0x0068fda0
bool cJobManagerExt::GetFreeJob(cJob** ppOut)
{
    mMutex.Lock(g_MutexFlags);
    cJobData* pJob;
    intrusive_list_node* pFree = &mJobs[SP::kJobStatusFree].mAnchor;
    if (!IsListEmpty(pFree)) {
        intrusive_list_node* pNode = pFree->mpNext;
        pNode->mpNext->mpPrev = pFree;
        pFree->mpNext = pNode->mpNext;
        pNode->mpPrev = 0;
        pNode->mpNext = 0;
        pJob = static_cast<cJobData*>(pNode);
    } else {
        void* pMem = EAAllocate(sizeof(cJobData), "App/cJobManager/cJob", 0, 0, 0, 0);
        pJob = pMem ? new (pMem) cJobData : 0;
    }
    cJob* pOut = 0;
    if (pJob != 0) {
        pOut = pJob;
        pOut->AddRef();
        pOut->mpCallback = 0;
        pOut->mpCallbackData = 0;
        if (pJob->mpExtraObject.mpObject) {
            IUnknown32* pExtra = pJob->mpExtraObject.mpObject;
            pJob->mpExtraObject.mpObject = 0;
            pExtra->Release();
        }
        pJob->mpDebugName = 0;
        pJob->mPriority = 0;
        pJob->mRealPriority = 0;
        pJob->mStatus = SP::kJobStatusSuspended;
        pJob->mThreadAffinity = 0xffffffff;
        pJob->mSlot = 0xffffffff;
        pJob->mpManager = this;
        pJob->mbSynchronousWait = false;
        AppendTail(&mJobs[SP::kJobStatusSuspended].mAnchor, static_cast<intrusive_list_node*>(pJob));
    }
    *ppOut = pOut;
    bool ok = (pJob != 0);
    mMutex.Unlock();
    return ok;
}

// @ 0x0068fed0
bool cJobManagerExt::IsAffinityInUse(unsigned int affinity)
{
    mMutex.Lock(g_MutexFlags);
    if (affinity == 0xffffffff && !IsListEmpty(&mJobs[SP::kJobStatusRunning].mAnchor)) {
        mMutex.Unlock();
        return true;
    }
    for (int i = 0; i < 0x20; ++i) {
        if ((affinity & (1u << i)) && !IsListEmpty(&mReadyList[i].mAnchor)) {
            mMutex.Unlock();
            return true;
        }
    }
    for (intrusive_list_node* it = mJobs[SP::kJobStatusRunning].mAnchor.mpNext;
         it != &mJobs[SP::kJobStatusRunning].mAnchor; it = it->mpNext) {
        if (static_cast<cJobData*>(it)->mThreadAffinity & affinity) {
            mMutex.Unlock();
            return true;
        }
    }
    mMutex.Unlock();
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

// @ 0x00690050
cJobLink* cJobManagerExt::GetFreeLink()
{
    cJobLink* link = 0;
    intrusive_list_node* pAnchor = &mFreeLinks.mAnchor;
    if (IsListEmpty(pAnchor)) {
        link = (cJobLink*)EAAllocate(sizeof(cJobLink), "App/cJobManager/cJobLink", 0, 0, 0, 0);
        if (link == 0)
            return link;
    } else {
        intrusive_list_node* pNode = pAnchor->mpNext;
        intrusive_list_node* pPrev = pNode->mpPrev;
        pPrev->mpNext = pAnchor;
        pAnchor->mpPrev = pPrev;
        pNode->mpPrev = 0;
        pNode->mpNext = 0;
        return static_cast<cJobLink*>(static_cast<JobDependencyNode*>(pNode));
    }
    static_cast<JobDependencyNode*>(link)->mpPrev = 0;
    static_cast<JobDependencyNode*>(link)->mpNext = 0;
    static_cast<JobDependentNode*>(link)->mpPrev = 0;
    static_cast<JobDependentNode*>(link)->mpNext = 0;
    return link;
}

struct JobMutexLock {
    Mutex* mpMutex;
    JobMutexLock(Mutex* m) : mpMutex(m) { mpMutex->Lock(g_MutexFlags); }
    ~JobMutexLock() { mpMutex->Unlock(); }
};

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

// @ 0x006903c0
void cJobManager::Shutdown()
{
    PreShutdown();
    if (mpSyncThread != 0) {
        DestroyJobThread(mpSyncThread);
        mpSyncThread = 0;
    }
    for (int i = 0; i < SP::kJobStatusCount; ++i) {
        intrusive_list_node* pList = &mJobs[i].mAnchor;
        while (!IsListEmpty(pList)) {
            intrusive_list_node* pNode = pList->mpPrev;
            pNode->mpPrev->mpNext = pList;
            pList->mpPrev = pNode->mpPrev;
            if (pNode != pList) {
                pNode->mpPrev = 0;
                pNode->mpNext = 0;
            }
            cJobData* pJob = static_cast<cJobData*>(pNode);
            if (pJob->mpExtraObject.mpObject != 0) {
                IUnknown32* pExtra = pJob->mpExtraObject.mpObject;
                pJob->mpExtraObject.mpObject = 0;
                pExtra->Release();
            }
            if (pJob != 0) {
                ClearList(&pJob->mDependents.mAnchor);
                ClearList(&pJob->mDependencies.mAnchor);
                EADeallocate(pJob);
            }
        }
    }
    intrusive_list_node* pList = &mFreeLinks.mAnchor;
    while (!IsListEmpty(pList)) {
        intrusive_list_node* pNode = pList->mpPrev;
        pNode->mpPrev->mpNext = pList;
        pList->mpPrev = pNode->mpPrev;
        if (pNode != pList) { pNode->mpPrev = 0; pNode->mpNext = 0; }
        EADeallocate(pNode);
    }
    pList = &mFreeWaitNodes.mAnchor;
    while (!IsListEmpty(pList)) {
        intrusive_list_node* pNode = pList->mpPrev;
        pNode->mpPrev->mpNext = pList;
        pList->mpPrev = pNode->mpPrev;
        if (pNode != pList) { pNode->mpPrev = 0; pNode->mpNext = 0; }
        if (pNode != 0) {
            static_cast<JobWaitNode*>(pNode)->mSemaphore.~Semaphore();
            EADeallocate(pNode);
        }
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
void cJobManager::FailJobDependents(cJobData& job, bool weakOnly)
{
    intrusive_list_node keep;
    keep.mpPrev = &keep;
    keep.mpNext = &keep;
    intrusive_list_node* pList = &job.mDependents.mAnchor;
    while (!IsListEmpty(pList)) {
        cJobLink* pLink = static_cast<cJobLink*>(static_cast<JobDependentNode*>(pList->mpPrev));
        cJobData* dep = pLink->mpDependent;
        intrusive_list_node* pNode = static_cast<JobDependentNode*>(pLink);
        UnlinkNode(pNode);
        if (pLink->isWeak) {
            if (weakOnly) {
                AppendTail(&keep, pNode);
            } else {
                intrusive_list_node* pSelf = static_cast<JobDependencyNode*>(pLink);
                UnlinkNode(pSelf);
                AppendTail(&mFreeLinks.mAnchor, pSelf);
                FailJob(*dep);
            }
        } else {
            intrusive_list_node* pSelf = static_cast<JobDependencyNode*>(pLink);
            UnlinkNode(pSelf);
            AppendTail(&mFreeLinks.mAnchor, pSelf);
            if (weakOnly) {
                if (IsListEmpty(&dep->mDependencies.mAnchor) && dep->mStatus == SP::kJobStatusWaiting)
                    ScheduleJob(*dep);
            } else {
                FailJob(*dep);
            }
        }
    }
    while (!IsListEmpty(&keep)) {
        intrusive_list_node* pNode = keep.mpPrev;
        UnlinkNode(pNode);
        AppendTail(pList, pNode);
    }
    ClearList(&keep);
}

// @ 0x006907e0
void cJobManagerExt::QueueJobUnderLock(cJobData* job)
{
    mMutex.Lock(g_MutexFlags);
    if (job->mStatus == SP::kJobStatusSuspended) {
        job->AddRef();
        if (IsListEmpty(&job->mDependencies.mAnchor)) {
            ScheduleJob(*job);
        } else {
            intrusive_list_node* pNode = static_cast<intrusive_list_node*>(job);
            UnlinkNode(pNode);
            job->mStatus = SP::kJobStatusWaiting;
            AppendTail(&mJobs[SP::kJobStatusWaiting].mAnchor, pNode);
        }
    }
    mMutex.Unlock();
}

// @ 0x006908a0
void cJobManager::PromoteJobPriorityUnderLock(cJobData& job, int priority)
{
    if (job.mStatus == SP::kJobStatusReady) {
        intrusive_list_node* pNode = static_cast<intrusive_list_node*>(&job);
        UnlinkNode(pNode);
        job.mStatus = SP::kJobStatusWaiting;
        AppendTail(&mJobs[SP::kJobStatusWaiting].mAnchor, pNode);
        ScheduleJob(job);
    }
    job.mRealPriority = priority;
    intrusive_list_node* pAnchor = &job.mDependents.mAnchor;
    for (intrusive_list_node* it = pAnchor->mpNext; it != pAnchor; it = it->mpNext) {
        cJobLink* link = static_cast<cJobLink*>(static_cast<JobDependentNode*>(it));
        cJobData* dep = link->mpDependent;
        if (dep->mRealPriority < job.mRealPriority)
            PromoteJobPriorityUnderLock(*dep, job.mRealPriority);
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

// @ 0x006909e0
ProfInsertResult JobSet::insert(cJobData* const& key, Tag)
{
    ProfInsertResult result;
    const unsigned int hash = (unsigned int)key;
    unsigned int bucket = hash % mnBuckets;
    ProfHashNode** pBucket = &mpBuckets[bucket];
    for (ProfHashNode* node = *pBucket; node != 0; node = node->mpNext) {
        if (node->mKey == (const void*)key) {
            result.mpNode = node;
            result.mpBucket = pBucket;
            result.mbInserted = false;
            return result;
        }
    }
    RehashResult rehash = mRehashPolicy.GetRehashRequired(mnBuckets, mnEntries, 1);
    ProfHashNode* node = (ProfHashNode*)mAllocator.mpHead;
    if (node != 0) {
        mAllocator.mpHead = *(void**)node;
    } else {
        node = (ProfHashNode*)EAAllocate(mAllocator.mnNodeSize, "App", 0, 0, (int)EASTL_ALLOC_FILE, 0xd1);
    }
    if (node != 0)
        node->mKey = key;
    node->mpNext = 0;
    if (rehash.first) {
        bucket = hash % rehash.second;
        DoRehash(rehash.second);
    }
    node->mpNext = mpBuckets[bucket];
    mpBuckets[bucket] = node;
    ++mnEntries;
    result.mpNode = node;
    result.mpBucket = &mpBuckets[bucket];
    result.mbInserted = true;
    return result;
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

// @ 0x00690b80
void WaitingList1::DoInsertValue(Thread** position, Thread* const& value)
{
    if (mpEnd != mpCapacity) {
        Thread* const* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        if (mpEnd != 0)
            *mpEnd = *(mpEnd - 1);
        MoveBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Thread** const pNewData =
            (nNewSize != 0) ? (Thread**)EAAllocate(nNewSize * sizeof(Thread*), "App", 0, 0, (int)EASTL_ALLOC_FILE, 0xd1) : 0;
        Thread** pNewEnd = (Thread**)memcpy(pNewData, mpBegin, (size_t)((char*)position - (char*)mpBegin)) + (position - mpBegin);
        if (pNewEnd != 0)
            *pNewEnd = value;
        ++pNewEnd;
        pNewEnd = (Thread**)memcpy(pNewEnd, position, (size_t)((char*)mpEnd - (char*)position)) + (mpEnd - position);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            EADeallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00690c90
void WaitingList::DoInsertValue(cJob** position, cJob* const& value)
{
    if (mpEnd != mpCapacity) {
        cJob* const* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) cJob*(*(mpEnd - 1));
        cJob** const pSrc = mpEnd - 1;
        cJob** const pDst = position;
        memmove(pDst, pSrc, (size_t)((pSrc - pDst) * sizeof(cJob*)));
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        cJob** const pNewData = DoAllocate(nNewSize);
        cJob** pNewEnd = (cJob**)memcpy(pNewData, mpBegin, (size_t)((char*)position - (char*)mpBegin)) + (position - mpBegin);
        ::new (pNewEnd) cJob*(value);
        ++pNewEnd;
        pNewEnd = (cJob**)memcpy(pNewEnd, position, (size_t)((char*)mpEnd - (char*)position)) + (mpEnd - position);
        DoFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct JobThreadBeginView : public EA::Thread::Thread {
    void* Begin(int (__cdecl* fn)(void*), void* arg, const void* params, void* wrapper); // 0x00922f30
    void* GetThreadId() const;                                                           // 0x00922a80
};
extern "C" void* __cdecl FUN_00922920();                    // EA::Thread::Thread::GetGlobalRunnableFunctionUserWrapper
extern "C" cJobThread* __fastcall FUN_0068f600(void* mem);   // cJobThread constructor
extern "C" char g_1667bac[];                                // empty eastl string storage (two bytes)

struct JobThreadName {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    JobThreadName() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCapacity(g_1667bac + 1) {}
    ~JobThreadName() { if (mpCapacity - mpBegin > 1 && mpBegin) EADeallocate(mpBegin); }
    JobThreadName& sprintf(const char* fmt, ...);        // 0x00472fe0
    JobThreadName& append_sprintf(const char* fmt, ...); // 0x005f9450
};

// @ 0x00690da0
cJobThread* cJobManager::CreateJobThread(unsigned int affinity, bool a, int b)
{
    cJobThread* thread = 0;
    void* mem = EAAllocate(sizeof(cJobThread), "App/cJobManager/cJobThread", 0, 0, 0, 0);
    if (mem)
        thread = FUN_0068f600(mem);
    if (thread == 0)
        return 0;
    thread->mpJobManager = this;
    thread->mAffinity = affinity;
    thread->mCurrentPriority = 0x80000000;
    thread->mCurrentJob = 0;
    thread->mbExit = false;
    MutexScopedLock lock(&mMutex);
    AppendTail(&mThreads.mAnchor, static_cast<JobThreadNode*>(thread));
    if (a) {
        JobThreadBeginView* t = static_cast<JobThreadBeginView*>(&thread->mThread);
        t->Begin(&cJobManager::ThreadRun, thread, 0, FUN_00922920());
        JobThreadName name;
        int count = -1;
        for (intrusive_list_node* it = mThreads.mAnchor.mpNext; ; it = it->mpNext) {
            ++count;
            if (it == &mThreads.mAnchor) break;
        }
        name.sprintf("Job Thread %d", count - 1);
        if (affinity != 0x80000000)
            name.append_sprintf(", p=%d", b);
        t->SetName(name.mpBegin);
        thread->mThreadId = t->GetThreadId();
    } else {
        thread->mThreadId = EA::Thread::GetThreadId();
    }
    unsigned int used = 0;
    for (intrusive_list_node* it = mThreads.mAnchor.mpNext; it != &mThreads.mAnchor; it = it->mpNext) {
        cJobThread* t = static_cast<cJobThread*>(static_cast<JobThreadNode*>(it));
        if (t->mThreadId != 0)
            used |= t->mAffinity;
    }
    mValidAffinities = used;
    return thread;
}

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

// @ 0x006910a0
void cJobManager::FailNonRunnableJobs()
{
    intrusive_list_node failed;
    failed.mpPrev = &failed;
    failed.mpNext = &failed;

    // waiting jobs whose affinity no thread can run
    intrusive_list_node* pWaiting = &mJobs[SP::kJobStatusWaiting].mAnchor;
    for (intrusive_list_node* it = pWaiting->mpNext; it != pWaiting; ) {
        intrusive_list_node* pNode = it;
        it = it->mpNext;
        if ((mValidAffinities & static_cast<cJobData*>(pNode)->mThreadAffinity) == 0) {
            UnlinkNode(pNode);
            AppendTail(&failed, pNode);
        }
    }

    // with no valid affinity at all, ready jobs cannot run either
    if (mValidAffinities == 0) {
        intrusive_list_node* pReady = &mJobs[SP::kJobStatusReady].mAnchor;
        for (intrusive_list_node* it = pReady->mpNext; it != pReady; ) {
            intrusive_list_node* pNode = it;
            it = it->mpNext;
            UnlinkNode(pNode);
            AppendTail(&failed, pNode);
        }
    }

    // ready lists of affinities no thread serves
    unsigned int unserved = ~mValidAffinities;
    while (unserved != 0) {
        unsigned int idx = EA::GetHighestBitPowerOf2(unserved);
        intrusive_list_node* pList = &mReadyList[idx].mAnchor;
        unserved &= ~(1u << idx);
        for (intrusive_list_node* it = pList->mpNext; it != pList; ) {
            intrusive_list_node* pNode = it;
            it = it->mpNext;
            UnlinkNode(pNode);
            AppendTail(&failed, pNode);
        }
    }

    while (!IsListEmpty(&failed))
        FailJob(*static_cast<cJobData*>(failed.mpNext));
    ClearList(&failed);
}

// @ 0x00691260
void cJobManager::AddJobDependency(cJobData& dependent, cJobData& dependency, bool weak)
{
    mMutex.Lock(g_MutexFlags);
    switch (dependent.mStatus) {
    case SP::kJobStatusSuspended:
    case SP::kJobStatusWaiting:
    case SP::kJobStatusRunning:
    case SP::kJobStatusContinuation:
        if (dependency.mStatus == SP::kJobStatusFailed) {
            if (!weak)
                FailJob(dependent);
        } else if (dependency.mStatus != SP::kJobStatusFinished) {
            cJobLink* link = static_cast<cJobManagerExt*>(this)->GetFreeLink();
            if (link == 0) {
                FailJob(dependent);
            } else {
                link->isWeak = weak;
                link->mpDependency = &dependency;
                link->mpDependent = &dependent;
                AppendTail(&dependent.mDependencies.mAnchor, static_cast<JobDependencyNode*>(link));
                AppendTail(&dependency.mDependents.mAnchor, static_cast<JobDependentNode*>(link));
                if (dependency.mRealPriority < dependent.mRealPriority)
                    PromoteJobPriorityUnderLock(dependency, dependent.mRealPriority);
            }
        }
        if (dependent.mStatus == SP::kJobStatusRunning)
            dependent.mStatus = SP::kJobStatusContinuation;
        break;
    default:
        break;
    }
    mMutex.Unlock();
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

// @ 0x00691400
JobSet::JobSet(Tag hashFunction, Tag predicate)
{
    union PoolOrPolicy {
        FixedPoolBase pool;
        PrimeRehashPolicy policy;
    } temp;
    char* const poolBegin = mNodePool;
    const size_t alignment = 4;
    temp.pool.mpHead = 0;
    temp.pool.init(poolBegin, sizeof(mNodePool), 8, alignment, 0);
    temp.pool.mpPoolBegin = poolBegin;
    temp.pool.mpCapacity = poolBegin + sizeof(mNodePool);
    temp.pool.mnNodeSize = 8;
    temp.pool.mpBucketBuffer = mBucketBuffer;
    const unsigned int nPrevBuckets = GetPrevBucketCountOnly(0x21);
    BaseConstruct(nPrevBuckets, hashFunction, predicate, predicate, predicate, predicate, temp.pool);

    temp.policy.mfMaxLoadFactor = 10000.0f;
    temp.policy.mfGrowthFactor = 2.0f;
    temp.policy.mnNextResize = 0;
    mRehashPolicy = temp.policy;
    const unsigned int nBuckets = temp.policy.GetBucketCount(mnEntries);
    if (nBuckets > mnBuckets)
        DoRehash(nBuckets);
}

// @ 0x00691500
void cJobManagerExt::InsertWaitingThread(int priority)
{
    ++mnActiveJobCount;
    for (intrusive_list_node* it = mThreads.mAnchor.mpNext; it != &mThreads.mAnchor; it = it->mpNext) {
        cJobThread* pThread = static_cast<cJobThread*>(static_cast<JobThreadNode*>(it));
        Thread* pEAThread = &pThread->mThread;
        int oldPriority = pEAThread->GetPriority();
        if (oldPriority != (int)0x80000000 && oldPriority < priority) {
            pEAThread->SetPriority(priority);
            reinterpret_cast<WaitingPriorities&>(mWaitingThreads).push_back((unsigned int&)oldPriority);
            Thread* const pQueued = pEAThread;
            reinterpret_cast<WaitingList1&>(mWaitingPriorities).push_back(pQueued);
        }
    }
}

// @ 0x006915c0
void FlushWaitingLists_stub()
{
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
    cJob* j = job;
    if (j->mpCallback != 0) {
        job->mStatus = SP::kJobStatusRunning;
        cJobData* prev = thread->mCurrentJob;
        thread->mCurrentJob = job;
        int n = mnLockCount;
        mnLockCount = 0;
        for (int i = 0; i < n; ++i)
            lock->mpMutex->Unlock();
        lock->mpMutex->Unlock();
        bool ok = ((bool (*)(cJob*, void*))j->mpCallback)(j, job->mpCallbackData);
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
    MutexScopedLock lock(&mMutex);
    InsertWaitingThread(priority);
}

// @ 0x006920f0
void cJobManagerExt::FlushWaiting()
{
    MutexScopedLock lock(&mMutex);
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
    SyncThreadTime(GetCurrentThreadTime());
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
    WakeUp();
}

// @ 0x00692330
bool cJobManager::CancelJob(cJobData& job, bool wait)
{
    MutexScopedLock lock(&mMutex);
    cJobManagerExt* ext = static_cast<cJobManagerExt*>(this);
    bool result = false;
    switch (job.mStatus & 7) {
    case SP::kJobStatusSuspended:
    case SP::kJobStatusWaiting:
    case SP::kJobStatusReady:
        FailJob(job);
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
    case SP::kJobStatusFailed:
    default:
        break;
    }
    return result;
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
        thread->mThread.WaitForEnd(g_MutexFlags, 0);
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
    MutexScopedLock lock(&mMutex);
    return static_cast<cJobManagerExt*>(this)->RunUnderLock(&lock, thread, (TimeBudget*)budget, noWait);
}
