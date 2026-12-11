// Functions near 0x00691680 whose own source file is not known yet.
#include "types.h"
#include <new>
#include <intrin.h>

__declspec(noinline) void* EAAllocate(size_t size, const char* name, int, int, int, int);
__declspec(noinline) void  EADeallocate(void* p);

struct IntrusiveList_s0069_1680 {
    IntrusiveList_s0069_1680* mpNext;
    IntrusiveList_s0069_1680* mpPrev;
    IntrusiveList_s0069_1680();
    bool empty() const { return mpPrev == this; }
    // unlink and clear (debug-style zeroing of the node)
    void remove() {
        IntrusiveList_s0069_1680* p = mpPrev;
        IntrusiveList_s0069_1680* n = mpNext;
        p->mpNext = n;
        n->mpPrev = p;
        mpPrev = 0;
        mpNext = 0;
    }
    // link this node before the anchor (push_back)
    void push_back_to(IntrusiveList_s0069_1680* anchor) {
        mpPrev = anchor->mpPrev;
        mpNext = anchor;
        anchor->mpPrev = this;
        mpPrev->mpNext = this;
    }
    // link this node after the anchor (push_front)
    void push_front_to(IntrusiveList_s0069_1680* anchor) {
        mpNext = anchor->mpNext;
        mpPrev = anchor;
        anchor->mpNext = this;
        mpNext->mpPrev = this;
    }
};
IntrusiveList_s0069_1680::IntrusiveList_s0069_1680() { mpPrev = this; mpNext = this; }

namespace EA { namespace Thread {
class Mutex {
public:
    char mData[0x30];
    void Lock(unsigned int flags);
    void Unlock();
};
class Semaphore {
public:
    char mData[0x10];
    Semaphore(int initial);
    void Post(int count);
    void Post();
    int Wait(unsigned int timeout);
};
class Thread {
public:
    char mData[4];
    int GetStatus(void* pStatus);                    // 0x00922a10
    int WaitForEnd(unsigned int timeout, int* pRet); // 0x00922940
};
void* GetThreadId();                                 // 0x00921cc0
}} // namespace EA::Thread

extern unsigned int g_MutexFlags;   // 0x01403750
#define K_TIMEOUT ((unsigned int)&g_MutexFlags)

struct MutexScopedLock {
    EA::Thread::Mutex* mpMutex;
    MutexScopedLock(EA::Thread::Mutex* m) : mpMutex(m) { m->Lock(K_TIMEOUT); }
    ~MutexScopedLock() { mpMutex->Unlock(); }
};

struct AutoRefCount { void* mpPtr; };
struct cJobData;
class cJobManager;
struct cJobThread;
struct cJobLink;
struct JobDependencyNode : IntrusiveList_s0069_1680 {};
struct JobDependentNode : IntrusiveList_s0069_1680 {};

struct cJob {
    void* mpCallback;               // +0x00
    void* mpCallbackData;           // +0x04
    AutoRefCount mpExtraObject;     // +0x08
    char* mpDebugName;              // +0x0c
    int mPriority;                  // +0x10
    int mStatus;                    // +0x14
    unsigned int mThreadAffinity;   // +0x18
    int mSlot;                      // +0x1c
    void* mpReturnValue;            // +0x20
    void* mpCleanupReturnValue;     // +0x24
    bool Cancel(bool b);
};

struct cJobData : IntrusiveList_s0069_1680, cJob {
    cJobManager* mpManager;         // +0x30
    bool mbSynchronousWait;         // +0x34
    char mPad35[3];
    IntrusiveList_s0069_1680 mDependencies;    // +0x38  (JobDependencyNode list)
    IntrusiveList_s0069_1680 mDependents;      // +0x40  (JobDependentNode list)
    int mRealPriority;              // +0x48
    int mRefCount;                  // +0x4c
    cJobManager* GetManager() { return mpManager; }
};

struct JobWaitNode : IntrusiveList_s0069_1680 {
    EA::Thread::Semaphore mSemaphore;   // +0x08
};

struct cJobThread : IntrusiveList_s0069_1680, JobWaitNode {
    EA::Thread::Thread mThread;     // +0x20
    void* mThreadId;                // +0x24
    cJobManager* mpJobManager;      // +0x28
    unsigned int mAffinity;         // +0x2c
    int mCurrentPriority;           // +0x30
    cJobData* mCurrentJob;          // +0x34
    bool mbExit;                    // +0x38
    void Destruct();                // 0x0068f4e0
};

struct cJobLink : JobDependencyNode, JobDependentNode {
    cJobData* mpDependency;         // +0x10
    cJobData* mpDependent;          // +0x14
    bool isWeak;                    // +0x18
};

struct TimeBudget {
    char mPad[0x18];
    long long mDeadline;
};

struct JobCondition {
    IntrusiveList_s0069_1680 mWaitList;
    void NotifyAll();               // 0x0068f5d0
};

struct EAVector { void* mpBegin; void* mpEnd; void* mpCapacity; };

class cJobManager {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual cJobThread* CreateThread(unsigned int affinity, int a, int b);
    virtual void RemoveThread(cJobThread* pThread);
    virtual bool EndThread(cJobThread* pThread, int a, int b);

    unsigned int mPad04;
    EA::Thread::Mutex mMutex;       // +0x08
    int mLockCount;                 // +0x38 (recursive lock depth, saved across waits)
    JobCondition mJobReadyCondition;        // +0x3c
    JobCondition mJobReadyOrSyncCondition;  // +0x44
    IntrusiveList_s0069_1680 mJobs[9];         // +0x4c
    IntrusiveList_s0069_1680 mReadyList[32];   // +0x94
    unsigned int mValidAffinities;  // +0x194
    IntrusiveList_s0069_1680 mThreads;         // +0x198
    int mActiveJobCount;            // +0x1a0
    EAVector mWaitingThreads;       // +0x1a4
    char mPad1b0[8];
    EAVector mWaitingPriorities;    // +0x1b8
    char mPad1c4[8];
    cJobThread* mpSyncThread;       // +0x1cc
    IntrusiveList_s0069_1680 mFreeLinks;       // +0x1d0
    IntrusiveList_s0069_1680 mFreeWaitNodes;   // +0x1d8
    void* mInitThreadFunc;          // +0x1e0

    __declspec(noinline) void InsertWaitingThread(int priority);
    __declspec(noinline) void FlushWaitingLists();
    void AddWaitingJob(int priority);
    void FlushWaiting();
    bool CircularRef(cJob* a, cJob* b);                                   // 0x00691680
    void RunJob(MutexScopedLock* lock, cJobThread* thread, cJobData* job); // 0x00691d30
    bool RunUnderLock(MutexScopedLock* lock, cJobThread* thread, TimeBudget* budget, bool noWait); // 0x00691f60
    void WaitForJobUnderLock(MutexScopedLock* lock, cJobData* job);       // 0x00692150
    bool CancelJob(cJobData* job, bool wait);                             // 0x00692330
    void DestroyJobThread(cJobThread* thread);                            // 0x00692430
    cJobData* GetRunnableJob(cJobThread* pThread, int minPriority);       // 0x0068f670
    void ScheduleJob(cJobData* job);                                      // 0x00690540
    void FailJob(cJobData* job);                                          // 0x00690f60
    void FailJobDependents(cJobData* job, bool b);                        // 0x00690630
    void FailNonRunnableJobs();                                           // 0x006910a0
    void FreeJobUnderLock(MutexScopedLock* lock, cJobData* job);          // 0x0068f7c0
    void PromoteJobPriorityUnderLock(cJobData* job, int priority);        // 0x006908a0
    void LowerJobPriority(cJobData* job, int priority);                   // 0x00690930
    int ComputePriority(cJobData* job);                                   // 0x0068ffb0
    void SyncThreadTime(unsigned int t);                                  // 0x00691500
    JobWaitNode* AcquireWaitNode();                                       // 0x0068f700
    void WakeUp();                                                        // 0x006915c0
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p);

// @ 0x00692400  cJob::Cancel
bool cJob::Cancel(bool wait) {
    return static_cast<cJobData*>(this)->GetManager()->CancelJob(
        static_cast<cJobData*>(this), wait);
}

void cJobManager::slot0() {}
void cJobManager::slot1() {}
void cJobManager::slot2() {}
void cJobManager::slot3() {}
void cJobManager::slot4() {}
cJobThread* cJobManager::CreateThread(unsigned int, int, int) { return 0; }
void cJobManager::RemoveThread(cJobThread*) {}
bool cJobManager::EndThread(cJobThread*, int, int) { return false; }
