// src/game/SPEngine/SPResourceAsync.cpp -- migrated from slice(s) s006ae940, s006ad5c0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPResourceAsync.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cAsyncResourceRequest.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"
#include "SP/cAsyncResourceManager.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Thread/Mutex.h"
#include <intrin.h>
#include <string.h>
#include <new>
#include "eastl/map.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void ea_dealloc(void*);          // 0x00f47380
extern void FUN_006ae090(void*);            // 0x006ae090 callback thunk
extern void* vtbl_14093bc;
extern void* vtbl_13effb8;
extern void* vtbl_13eb938;
extern void* vtbl_13ef094;
extern void* vtbl_14094b4;
extern void* vtbl_14094b0;
extern void* vtbl_13fa72c;
extern "C" void* ea_eastl_alloc(unsigned size, void* zone, int, int, const char* file, int line); // 0xf473a0
extern "C" void* ea_zone_new(unsigned size, const char* name, int, int, int, int);               // 0x00926020
extern void* vtbl_13f1ab0;      // 0x013f1ab0
extern void* vtbl_13effa8;      // 0x013effa8
extern void* vtbl_1409478;      // 0x01409478
extern void* vtbl_1409474;      // 0x01409474
extern void* vtbl_1409488;      // 0x01409488

// ---- items of slice s006ad5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Job {
    void f();   // 0x690120
};
struct AsyncJobStatus {
    SP::tJobStatus GetStatus() const; // 0x0068f970; reads status under the job-manager lock
};
extern "C" void ea_dealloc(void*);          // 0x00f47380
extern void FUN_006ae090(void*);            // 0x006ae090 callback thunk
struct Releasable { virtual void AddRef(); virtual void Release(); };
struct ObjX {
    void fn();             // FUN_006926b0
};
struct IfaceX {
    virtual void slot0();
};
struct Self {
    ObjX* mC;              // +0xc
    bool Get(void** out);
};
namespace eastl {
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);   // 0x00921880
}
struct RBNode { RBNode* left; RBNode* right; char pad[0x1c - 8]; Releasable* mgr; };
RBNode* RBTreeIncrement(RBNode* pNode);   // 0x00921580
// the request map of the async resource manager: an eastl::rbtree with a fixed node pool
struct RBTree {
    char pad0[4];
    eastl::rbtree_node_base mAnchor;   // 0x04  (its address is the end iterator)
    int mCount;          // 0x14
    RBNode* freeList;    // 0x18
    char pad2[4];        // 0x1c
    RBNode* poolBegin;   // 0x20
    RBNode* poolEnd;     // 0x24
    void DoNukeSubtree(RBNode* n);
    void Find(RBNode** out, const EA::ResourceMan::Key* key);   // 0x00a21dc0
    void Erase(RBNode** out, RBNode* node);                     // 0x006ae590
};
extern void* vtbl_14093bc;
extern void* vtbl_13effb8;
extern void* vtbl_13eb938;
extern void* vtbl_13ef094;
extern void* vtbl_14094b4;
extern void* vtbl_14094b0;
extern void* vtbl_13fa72c;
extern "C" void* ea_eastl_alloc(unsigned size, void* zone, int, int, const char* file, int line); // 0xf473a0
struct Job0   { void GetStatus(); };        // 0x690120
struct Job2   { void Add(); };              // FUN_0068f950
// ---- items of slice s006ad5c0 end

// ---- items of slice s006ae940 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_14094d0;
extern void* vtbl_14094cc;
struct XRBTree { void DoNukeSubtree(void* n); };
struct Mutex2 {                    // EA::Thread::Mutex
    void dtor();               // 0x922130
    void Lock(void* name);     // 0x9221b0
    void Unlock();             // 0x922270
};
// the 0x006aebd0 object: two bases (vtables 0x13eb938 / 0x13ef094 restored on exit), the mutex at +0x10 and the
// tree at +0x40, nuked from its root at +0x4c
struct RCacheB0 { virtual void Slot0(); ~RCacheB0() {} };
struct RCacheB1 { virtual void Slot0(); ~RCacheB1() {} };
struct RCacheMutex { char mData[0x30]; ~RCacheMutex(); };   // 0x922130
struct RCacheTree {
    void* mAnchor[3];
    void* mpRoot;          // +0x0c
    void* mRest[2];
    void DoNukeSubtree(void* n);
    ~RCacheTree() { DoNukeSubtree(mpRoot); }
};
struct RCacheObj_6aebd0 : RCacheB0, RCacheB1 {
    char pad08[8];
    RCacheMutex mMutex;    // +0x10
    RCacheTree  mTree;     // +0x40
    ~RCacheObj_6aebd0();
};

// async request tree / job helpers (0x006aee60, 0x006af080, 0x006af150)
struct AsyncKey { unsigned k0; unsigned k1; unsigned k2; };   // 12 bytes
struct AsyncValue { AsyncKey key; void* obj; };              // 16 bytes (map value)
struct AsyncNode {                    // 0x20 bytes
    AsyncNode* pLeft;      // +0x00
    AsyncNode* pRight;     // +0x04
    AsyncNode* pParent;    // +0x08
    unsigned   mColor;     // +0x0c
    unsigned   k0;         // +0x10
    unsigned   k1;         // +0x14
    unsigned   k2;         // +0x18
    void*      mpValue;    // +0x1c
};
struct AsyncTree {
    unsigned   mUnk00;      // +0x00
    AsyncNode* mpRoot;      // +0x04  (header; its address is the end sentinel)
    AsyncNode* mpCurrent;   // +0x08
    unsigned   mUnk0c[2];   // +0x0c
    unsigned   mCount;      // +0x14
    AsyncNode* mpFree;      // +0x18
    unsigned   mUnk1c;      // +0x1c
    void*      mpPoolBegin; // +0x20
    void*      mpPoolEnd;   // +0x24
};
static inline bool KeyLess3(unsigned a0, unsigned a1, unsigned a2,
                            unsigned b0, unsigned b1, unsigned b2)
{
    if (a0 != b0) return a0 < b0;
    if (a2 != b2) return a2 < b2;
    return a1 < b1;
}
extern "C" void* F_926020(int, const char*, int, int, int, int);   // 0x926020 zone new
extern "C" void* F_f473a0(int, const char*, int, int, int, int);   // 0xf473a0 eastl/EA alloc
extern "C" void  F_6aec50(void);                                   // 0x6aec50 continuation
extern "C" void* F_921580(void*);                                  // 0x921580 RBTreeIncrement
extern "C" void  F_9216a0(void*, void*, void*, int);               // 0x9216a0 RBTreeInsert
extern void*     __fastcall F_6ae660(void* self, int, void*);      // 0x6ae660 allocate node
extern void      __fastcall F_6ae700(void* self, int, void*, void*, void*, int); // 0x6ae700 hint insert
extern void      __fastcall F_6ae770(void* self, int, void*, void*, int);        // 0x6ae770 lower bound
extern void      __fastcall F_6ae2a0(void* self, int, void*);      // 0x6ae2a0 AutoRefCount operator=
extern void*     __fastcall F_8dc5e0(void* self, int);             // 0x8dc5e0 PFRecordRead::GetBuffer
extern void*     __fastcall F_93bca0(void* self, int, void*, void*); // 0x93bca0 ctor
extern void*     __fastcall F_93c270(void* self, int, void*, void*, const char*); // 0x93c270 ctor
extern void      __fastcall F_93bb40(void* self, int, int, float); // 0x93bb40 SetOption
extern bool      __fastcall F_68f9f0(void* self, int, void*, void*); // 0x68f9f0 Continuation
extern void*     __fastcall F_c7f560(void* self, int, void*, void*); // 0xc7f560 lower_bound
extern void*     __fastcall F_6ae510(void* self, int, void*);      // 0x6ae510 Resource::Async ctor
// ---- items of slice s006ae940 end

// @ 0x006ae060
void * SP::cAsyncResourceRequest::AsInterface(EA::COM::InterfaceId iid)
{
    if (iid == 0x3a11b3f || iid == 0xae9cb0fa || iid == 0xee3f516e ||
        iid == 0x3a212ac)
        return this;
    return 0;
}

// @ 0x006ae0d0
unsigned char __fastcall FUN_006ae0d0(void** self)
{
    unsigned char r =
        ((unsigned char(__thiscall*)(void*))(*(void***)self[2])[8])(self[2]);
    ((void(__thiscall*)(void*))(*(void***)self)[1])(self);
    return r;
}

// @ 0x006ae0f0
unsigned char __fastcall FUN_006ae0f0(void** self)
{
    unsigned char r =
        ((unsigned char(__thiscall*)(void*))(*(void***)self[2])[9])(self[2]);
    ((void(__thiscall*)(void*))(*(void***)self)[2])(self);
    return r;
}

// @ 0x006ae110
void __fastcall FUN_006ae110(void** p)
{
    Job* q = (Job*)*p;
    if (q)
        q->f();
}

struct Base_6ae210_0 { virtual void v0(); ~Base_6ae210_0() {} };
struct Base_6ae210_1 { virtual void v1(); ~Base_6ae210_1() {} };
struct IRefRel_6ae120 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct RefPtr_6ae120 {
    IRefRel_6ae120* p;
    ~RefPtr_6ae120() { if (p) p->Release(); }
};
struct __declspec(novtable) Holder_6ae120 : Base_6ae210_0, Base_6ae210_1 {
    void* m8;
    RefPtr_6ae120 mc;
    RefPtr_6ae120 m10;
    ~Holder_6ae120();
};

// @ 0x006ae120
Holder_6ae120::~Holder_6ae120()
{
}

struct Base_6ae190 { virtual void v0(); ~Base_6ae190() {} };
struct __declspec(novtable) Holder_6ae190 : Base_6ae190 {
    void* m4;
    RefPtr_6ae120 m8;
    RefPtr_6ae120 mc;
    ~Holder_6ae190();
};

// @ 0x006ae190
Holder_6ae190::~Holder_6ae190()
{
}

struct Node_6ae210 : Base_6ae210_0, Base_6ae210_1 {
    void* m8;
    Job0* mpJob;
    ~Node_6ae210();
};

// @ 0x006ae210
Node_6ae210::~Node_6ae210()
{
    if (mpJob)
        mpJob->GetStatus();
}

// @ 0x006ae280
bool SP::cAsyncResourceRequest::IsComplete()
{
    AsyncJobStatus* job;
    memcpy(&job, mFutureResource, sizeof(job));
    if (job) {
        switch (job->GetStatus()) {
        case SP::kJobStatusFinished:
        case SP::kJobStatusFailed:
            return true;
        default:
            return false;
        }
    }
    return true;
}

struct AsyncReqBase_006ae2a0 {
    virtual void v0();
};
struct AsyncRefCount_006ae2a0 {
    virtual ~AsyncRefCount_006ae2a0();
    volatile long mRefCount;
    int AddRef() { return _InterlockedIncrement(&mRefCount); }
    int Release() {
        int n = _InterlockedDecrement(&mRefCount);
        if (n == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
            return 0;
        }
        return n;
    }
};
struct AsyncReq_006ae2a0 : AsyncReqBase_006ae2a0, AsyncRefCount_006ae2a0 {};
struct IntrusivePtr_006ae2a0 {
    AsyncReq_006ae2a0* mpObj;
    IntrusivePtr_006ae2a0& Assign(AsyncReq_006ae2a0* p);
};
// @ 0x006ae2a0
IntrusivePtr_006ae2a0& IntrusivePtr_006ae2a0::Assign(AsyncReq_006ae2a0* p)
{
    AsyncReq_006ae2a0* old = mpObj;
    if (p == old)
        return *this;
    if (p)
        p->AddRef();
    mpObj = p;
    if (old)
        old->Release();
    return *this;
}

// @ 0x006ae2f0
bool FUN_006ae2f0(char* p1, void* p2)
{
    void (*oldFn)(void*);
    void* oldObj;
    if (p2) {
        (*(void(__thiscall**)(void*))(*(void***)p2))(p2);
        oldFn = *(void(**)(void*))(p1 + 0x24);
        oldObj = *(void**)(p1 + 0x20);
        *(void**)(p1 + 0x20) = p2;
        *(void(**)(void*))(p1 + 0x24) = &FUN_006ae090;
        if (oldFn)
            oldFn(oldObj);
        return true;
    } else {
        oldFn = *(void(**)(void*))(p1 + 0x24);
        oldObj = *(void**)(p1 + 0x20);
        *(void**)(p1 + 0x20) = 0;
        *(void(**)(void*))(p1 + 0x24) = 0;
        if (oldFn)
            oldFn(oldObj);
        return true;
    }
}

// cAsyncResourceManager::cAsyncResourceManager(): the retail build inlines the two base-class vptr stores and
// emits the member ctors (Mutex, eastl::fixed_map) with an EH frame that unwinds the constructed members.
struct CtorBase1 {                                   // EA::COM::IUnknown32 / EA::ResourceMan::IAsync
    virtual void slot_0();
    virtual void slot_1();
    virtual ~CtorBase1();
    CtorBase1() {}
};
struct CtorBase2 {                                   // EA::RefCountTemplate<EA::Thread::AtomicInt<int> >
    virtual ~CtorBase2();
    int mRefCount;                                   // +0x8
    int mPad;                                        // +0xc
    CtorBase2() { volatile long* rc = (volatile long*)&mRefCount; _InterlockedExchange(rc, 0); }
};
struct CtorMutex {
    __int64 mAlign;
    CtorMutex(const void* params = 0, bool b = true);  // 0x9222a0 EA::Thread::Mutex::Mutex
    ~CtorMutex();                                      // 0x922130 EA::Thread::Mutex::~Mutex
    int Lock(const unsigned int& timeout);             // 0x009221b0
    int Unlock();                                      // 0x00922270
    unsigned int mData[0x28 / 4];
};
struct CtorMap : RBTree {
    CtorMap();                                         // 0x6aea30 eastl::fixed_map ctor
    ~CtorMap();
    char mRest[0x84c - sizeof(RBTree)];
};
struct IAsyncObj {                                     // an object whose reference count lives in slots 1 and 2
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct IAsyncLoadMgr : IAsyncObj {                     // the loader's manager: Begin and End bracket a submission
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Begin();                              // slot 8
    virtual void End();                                // slot 9
};
struct AsyncBuffer {                                   // 0x10 bytes, built by 0x006af260
    const void* mpVtbl;                                // +0x00 (slots 1 and 2 are AddRef and Release)
    long mRefs;                                        // +0x04
    IAsyncLoadMgr* mpMgr;                              // +0x08
    IAsyncObj* mpStream;                               // +0x0c
    void AddRef() { ((IAsyncObj*)this)->AddRef(); }
    void Release() { ((IAsyncObj*)this)->Release(); }
};
struct IAsyncLoader : IAsyncObj {
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5(); virtual void Slot6();
    virtual bool Read(AsyncBuffer* buffer, EA::ResourceMan::Resource** out, void* arg, unsigned type);   // slot 7
    virtual bool Submit(void** out, void* p3, IAsyncLoadMgr* mgr, void* p5, unsigned type,
                        const EA::ResourceMan::Key* key);                                                // slot 8
};
struct IRefCounted { virtual void AddRef(); virtual void Release(); };   // slots 0 and 1
struct IAsyncJobManager {                              // the job manager (SP::cJobManager), slots used here
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual bool CreateJob(SP::cJob** job);            // slot 4
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Begin();                              // slot 8
    virtual void End();                                // slot 9
};
IAsyncJobManager* GetJobManager();                     // 0x0068f4d0
SP::cAsyncResourceManager* GetAsyncResourceManager();  // 0x0067de70
EA::ResourceMan::Manager* GetManager();                // 0x0067dcd0
bool __cdecl FUN_006af140(SP::cJob& job, void* data);  // 0x006af140
extern const unsigned int kAsyncLockTimeout;           // 0x01409448
template <class M> struct AsyncLock {
    M& mMutex;
    AsyncLock(M& m) : mMutex(m) { mMutex.Lock(kAsyncLockTimeout); }
    ~AsyncLock() { mMutex.Unlock(); }
};
// a counted reference to a job, released with the scope
struct AsyncJobHandle {
    SP::cJob* mpJob;
    AsyncJobHandle() : mpJob(0) {}
    ~AsyncJobHandle() { if (mpJob) mpJob->Release(); }
};
struct AsyncJobFields {                                // the data members of SP::cJob that 0x006af260 sets
    bool (__cdecl* mpCallback)(SP::cJob&, void*);      // +0x00
    void* mpCallbackData;                              // +0x04
    char pad08[0x10];
    int mThreadAffinity;                               // +0x18
};
void SetJobData(SP::cJob* job, void* data);            // 0x0068f9b0 (thiscall on the job)
// the data of a queued async load (0x28 bytes, built by 0x006af260): the loader to run, the buffer it fills and the key;
// 0x006aea90 runs it on the job thread
struct AsyncJobData {
    void* mpVtbl0;                                     // +0x00
    void* mpVtbl1;                                     // +0x04
    long mRefs;                                        // +0x08
    IAsyncLoader* mpLoader;                            // +0x0c
    AsyncBuffer* mpBuffer;                             // +0x10
    void* mpArg;                                       // +0x14
    EA::ResourceMan::Key mKey;                         // +0x18
    bool mbRegister;                                   // +0x24
    void AddRef() { ((IRefCounted*)this)->AddRef(); }
    void Release() { ((IRefCounted*)this)->Release(); }
    bool Run(char* job);                               // 0x006aea90
};
struct CtorResMgr : CtorBase1, CtorBase2 {
    CtorMutex mMutex;                                  // +0x10
    CtorMap mMap;                                      // +0x40
    CtorResMgr();
    // the virtual slots 4 and 5 of the manager; the generated header misses them
    bool SubmitRequest(IAsyncLoader* loader, void** out, void* p3, IAsyncLoadMgr* mgr, void* p5,
                       const EA::ResourceMan::Key* key, bool bRegister);                  // 0x006af260
    bool GetRequest(const EA::ResourceMan::Key* key, IAsyncObj** out);                    // 0x006ae3f0
};

// @ 0x006ae3f0
bool CtorResMgr::GetRequest(const EA::ResourceMan::Key* key, IAsyncObj** out)
{
    AsyncLock<CtorMutex> lock(mMutex);
    RBNode* found = 0;
    mMap.Find(&found, key);
    if (found == (RBNode*)&mMap.mAnchor)
        return false;
    IAsyncObj* request = (IAsyncObj*)found->mgr;
    *out = request;
    request->AddRef();
    return true;
}

// @ 0x006ae4c0
bool Self::Get(void** out)
{    ObjX* p = *(ObjX**)((char*)this + 0xc);
    IfaceX* q;
    if (p) {
        p->fn();
        q = *(IfaceX**)(*(int*)((char*)this + 0xc) + 0x20);
        if (q)
            q->slot0();
        _ReadWriteBarrier();
    } else {
        q = 0;
    }
    *out = q;
    bool ok = (q != 0);
    return ok;}

// Construction view of the async resource request (0x006ae510): the request base, then the atomic refcount base
// (count zeroed by an interlocked exchange), each with an unwind state; the job ref member adds a reference.
struct AsyncReqBase_6ae510 { virtual void v0(); ~AsyncReqBase_6ae510() { (void)this; } };
struct AsyncRefCount_6ae510 {
    virtual void r0();
    volatile long mRefCount;                 // +0x08
    AsyncRefCount_6ae510() { volatile long* r = &mRefCount; _InterlockedExchange(r, 0); }
    ~AsyncRefCount_6ae510() { (void)this; }
};
struct AsyncJobRef_6ae510 {
    SP::cJob* mpJob;
    AsyncJobRef_6ae510(const AsyncJobRef_6ae510& o) : mpJob(o.mpJob) { if (mpJob) mpJob->AddRef(); }
    explicit AsyncJobRef_6ae510(SP::cJob* job) : mpJob(job) { if (mpJob) mpJob->AddRef(); }
    ~AsyncJobRef_6ae510() { if (mpJob) mpJob->Release(); }
};
struct AsyncReqView_6ae510 : AsyncReqBase_6ae510, AsyncRefCount_6ae510 {
    AsyncJobRef_6ae510 mJob;                 // +0x0c
    AsyncReqView_6ae510(const AsyncJobRef_6ae510& job);
    virtual void v0();
};

// @ 0x006ae510
AsyncReqView_6ae510::AsyncReqView_6ae510(const AsyncJobRef_6ae510& job)
    : mJob(job)
{
}

// @ 0x006ae590
void RBTree::Erase(RBNode** out, RBNode* node)
{
    --mCount;
    RBNode* next = RBTreeIncrement(node);
    eastl::RBTreeErase((eastl::rbtree_node_base*)node, &mAnchor);
    if (node->mgr)
        node->mgr->Release();
    if (node < poolBegin || node >= poolEnd) {
        ea_dealloc(node);
    } else {
        node->left = freeList;
        freeList = node;
    }
    *out = next;
}

// @ 0x006ae600
void RBTree::DoNukeSubtree(RBNode* n)
{
    while (n) {
        DoNukeSubtree(n->left);
        RBNode* next = n->right;
        Releasable* mgr = (Releasable*)n->mgr;
        if (mgr)
            mgr->Release();
        if (n < poolBegin || n >= poolEnd) {
            ea_dealloc(n);
        } else {
            n->left = freeList;
            freeList = n;
        }
        n = next;
    }
}

// Node allocation of the resource-key map (0x006ae660): pop the pool's free list or allocate a node, then copy the
// value (three key words and a resource ref that is AddRef'd) into it.
struct ResRefObj_6ae660 { virtual void AddRef(); };
struct ResKeyValue_6ae660 {
    uint32_t mInstance, mType, mGroup;
    ResRefObj_6ae660* mpResource;
    ResKeyValue_6ae660(const ResKeyValue_6ae660& o)
        : mInstance(o.mInstance), mType(o.mType), mGroup(o.mGroup), mpResource(o.mpResource) {
        if (mpResource) mpResource->AddRef();
    }
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct ResKeyNode_6ae660 { char mLinks[0x10]; ResKeyValue_6ae660 mValue; };
struct ResKeyPool_6ae660 {
    char pad[0x18];
    void* mpHead;                     // +0x18
    char pad1c[0xc];
    unsigned mnNodeSize;              // +0x28
    ResKeyNode_6ae660* AllocNode(const ResKeyValue_6ae660& value);
};
inline ResKeyNode_6ae660* ResKeyPoolTake_6ae660(ResKeyPool_6ae660* pool)
{
    ResKeyNode_6ae660* n = (ResKeyNode_6ae660*)pool->mpHead;
    if (n)
        pool->mpHead = *(void**)n;
    else
        n = (ResKeyNode_6ae660*)ea_eastl_alloc(pool->mnNodeSize, "EASTL", 0, 0,
                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                           0xd1);
    return n;
}

// @ 0x006ae660
ResKeyNode_6ae660* ResKeyPool_6ae660::AllocNode(const ResKeyValue_6ae660& value)
{
    ResKeyNode_6ae660* n = ResKeyPoolTake_6ae660(this);
    new (&n->mValue) ResKeyValue_6ae660(value);
    return n;
}

// @ 0x006ae880
void SP::cAsyncResourceManager::RequestComplete(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource* resource)
{
    if (resource) {
        resource->mKey = key;
        GetManager()->CacheResource(resource, true);
    }
    AsyncLock<EA::Thread::Mutex> lock(mMutex);
    RBTree* map = (RBTree*)mMap;
    RBNode* found = 0;
    map->Find(&found, &key);
    if (found != (RBNode*)&map->mAnchor)
        map->Erase(&found, found);
}

extern "C" void F_921880(void* node, void* anchor);   // 0x921880 RBTreeErase
extern "C" const unsigned int g_1409448;               // mutex timeout
struct JobCancelView { bool Cancel(bool wait); };      // 0x00692400 SP::cJob::Cancel

// @ 0x006ae940
// Cancels every outstanding request: pops the map's first entry under the lock, then cancels its job outside it.
void __fastcall FUN_006ae940(SP::cAsyncResourceManager* self)
{
    AsyncTree* tree = (AsyncTree*)((char*)self + 0x40);
    bool empty;
    do {
        SP::cJob* job = 0;
        self->mMutex.Lock(g_1409448);
        empty = (tree->mCount == 0);
        if (!empty) {
            SP::cAsyncResourceRequest* req = (SP::cAsyncResourceRequest*)tree->mpCurrent->mpValue;
            SP::cJob* j = *(SP::cJob**)req->mFutureResource;
            if (j) {
                j->AddRef();
                job = j;
            }
            AsyncNode* node = tree->mpCurrent;
            --tree->mCount;
            F_921580(node);
            F_921880(node, &tree->mpRoot);
            if (node->mpValue)
                ((SP::cAsyncResourceRequest*)node->mpValue)->Release();
            if ((void*)node >= tree->mpPoolBegin && (void*)node < tree->mpPoolEnd) {
                *(AsyncNode**)node = tree->mpFree;
                tree->mpFree = node;
            } else {
                ea_dealloc(node);
            }
        }
        self->mMutex.Unlock();
        if (job) {
            ((JobCancelView*)job)->Cancel(true);
            job->Release();
        }
    } while (!empty);
}

// @ 0x006aea90
bool AsyncJobData::Run(char* job)
{
    bool ok = false;
    EA::ResourceMan::Resource* result = 0;
    if (mpBuffer->mpStream)
        ok = mpLoader->Read(mpBuffer, &result, mpArg, mKey.mType);
    mpBuffer->mpMgr->End();
    if (mpBuffer->mpMgr) {
        IAsyncLoadMgr* mgr = mpBuffer->mpMgr;
        mpBuffer->mpMgr = 0;
        mgr->Release();
    }
    if (mpBuffer) {
        AsyncBuffer* buffer = mpBuffer;
        mpBuffer = 0;
        buffer->Release();
    }
    if (ok) {
        if (mbRegister)
            GetAsyncResourceManager()->RequestComplete(mKey, result);
        else
            result->mKey = mKey;
        ok = FUN_006ae2f0(job, result);
        if (result)
            result->Release();
        return ok;
    }
    if (mbRegister)
        GetAsyncResourceManager()->RequestComplete(mKey, 0);
    if (result)
        result->Release();
    return false;
}

// @ 0x006aebd0
RCacheObj_6aebd0::~RCacheObj_6aebd0()
{
}

// @ 0x006aec60
AsyncNode** __fastcall FUN_006aec60(void* self, int, AsyncNode** out, AsyncNode* hint,
                                    AsyncKey* key, int flag)
{
    AsyncTree* tree = (AsyncTree*)self;
    AsyncNode* root = tree->mpRoot;
    if (hint == root || hint == (AsyncNode*)&tree->mpRoot) {
        if (tree->mCount != 0 &&
            KeyLess3(root->k0, root->k1, root->k2, key->k0, key->k1, key->k2)) {
            F_6ae700(tree, 0, out, root, key, 0);
            return out;
        }
        AsyncNode* it;
        F_6ae770(tree, 0, &it, key, (int)((unsigned)key & 0xFFFFFF00u));
        *out = it;
        return out;
    }
    AsyncNode* next = (AsyncNode*)F_921580(hint);
    if (KeyLess3(hint->k0, hint->k1, hint->k2, key->k0, key->k1, key->k2) &&
        KeyLess3(key->k0, key->k1, key->k2, next->k0, next->k1, next->k2)) {
        if (hint->pLeft != 0) {
            AsyncNode* n = (AsyncNode*)F_6ae660(tree, 0, key);
            F_9216a0(n, next, &tree->mpRoot, 0);
            tree->mCount = tree->mCount + 1;
            *out = n;
            return out;
        }
        F_6ae700(tree, 0, out, hint, key, 0);
        return out;
    }
    AsyncNode* it;
    F_6ae770(tree, 0, &it, key, (int)((unsigned)key & 0xFFFFFF00u));
    *out = it;
    return out;
}

// @ 0x006aedc0
CtorResMgr::CtorResMgr()
{
}

// 006aee60  build the memory stream for a finished async request
// @ 0x006aee60
char __fastcall FUN_006aee60(void* self, int, void* job)
{
    void* local = 0;                                  // AutoRef<> the shared buffer object
    void* data  = *(void**)((char*)self + 0x10);
    void* obj   = *(void**)((char*)data + 8);         // AsyncData::mpObject
    obj = ((void*(__fastcall*)(void*, int))(*(void***)obj)[6])(obj, 0);   // object payload
    void* arg = ((void*(__fastcall*)(void*, int))(*(void***)obj)[7])(obj, 0);
    unsigned type = ((unsigned(__fastcall*)(void*, int))(*(void***)obj)[3])(obj, 0);
    if (type == 0x347223d2u)
        F_6ae2a0(&local, 0, *(void**)((char*)obj + 4));
    if (local == 0) {
        type = ((unsigned(__fastcall*)(void*, int))(*(void***)obj)[3])(obj, 0);
        if (type == 0x12e4a891u) {
            void* b = F_8dc5e0((char*)obj - 0x20, 0);
            F_6ae2a0(&local, 0, b);
        }
        if (local == 0) {
            if (((unsigned(__fastcall*)(void*, int))(*(void***)obj)[5])(obj, 0) == 0) {
                void* mem = F_926020(0x18, "App/AsyncRequest/SharedPointer", 0, 0, 0, 0);
                void* made = mem ? F_93bca0(mem, 0, arg, (void*)"App/AsyncRequest/SharedPointer") : 0;
                F_6ae2a0(&local, 0, made);
                if (arg != 0) {
                    void* p = *(void**)((char*)local + 0x10);
                    if (((void*(__fastcall*)(void*, int, void*, void*))
                             (*(void***)obj)[12])(obj, 0, p, arg) != arg)
                        F_6ae2a0(&local, 0, 0);
                }
            }
        }
    }
    if (local != 0) {
        void* mem2 = F_f473a0(0x24, "App/AsyncRequest/MemoryStream", 0, 0, 0, 0);
        void* s = mem2 ? F_93c270(mem2, 0, local, arg, "App/SimpleAsync/StreamToMemory") : 0;
        void* d = *(void**)((char*)self + 0x10);
        void* old = *(void**)((char*)d + 0x0c);       // AsyncData::mpStream
        if (s != old) {
            if (s)
                ((void(__fastcall*)(void*, int))(*(void***)s)[1])(s, 0);
            *(void**)((char*)d + 0x0c) = s;
            if (old)
                ((void(__fastcall*)(void*, int))(*(void***)old)[2])(old, 0);
        }
        void* stream = *(void**)((char*)self + 0x10);
        stream = *(void**)((char*)stream + 0x0c);
        F_93bb40(stream, 0, 1, 0.0f);
        stream = *(void**)((char*)self + 0x10);
        stream = *(void**)((char*)stream + 0x0c);
        F_93bb40(stream, 0, 4, 1.0f);
    }
    *(int*)((char*)job + 0x18) = 1;                   // cJob::mThreadAffinity
    char r = F_68f9f0(job, 0, (void*)&F_6aec50, self) ? 1 : 0;
    if (local) {
        volatile long* rc = (volatile long*)((char*)local + 8);
        long n = _InterlockedExchangeAdd(rc, -1);
        if (n == 1) {
            _InterlockedExchange(rc, 1);
            void* recv = (char*)local + 4;
            if (*(void**)recv)
                (*(void(__fastcall**)(void*, int))(*(void***)recv))(recv, 1);
        }
    }
    return r;
}

// 006af080  fixed_map find-or-emplace, returns pointer to the mapped value
// @ 0x006af080
void** __fastcall FUN_006af080(void* self, int, AsyncKey* key)
{
    AsyncNode* it;
    F_c7f560(self, 0, &it, key);
    AsyncNode* node = it;
    if (it == (AsyncNode*)((char*)self + 4) ||
        KeyLess3(key->k0, key->k1, key->k2, it->k0, it->k1, it->k2)) {
        AsyncValue kv;
        kv.key = *key;
        kv.obj = 0;
        FUN_006aec60(self, 0, &node, it, (AsyncKey*)&kv, (int)((unsigned)it & 0xFFFFFF00u));
    }
    return (void**)((char*)node + 0x1c);
}

// 006af150  cAsyncResourceManager::AllocateRequest
// @ 0x006af150
char __fastcall FUN_006af150(void* self, int, AsyncKey* key, void** out, void* ctorArg)
{
    Mutex2* mutex = (Mutex2*)((char*)self + 0x10);
    mutex->Lock((void*)0x1409448);
    void* obj = 0;
    void* mem = F_f473a0(0x10, "Resource/Async", 0, 0, 0, 0);
    if (mem) obj = F_6ae510(mem, 0, ctorArg);
    if (obj)
        ((void(__fastcall*)(void*, int))(*(void***)obj)[0])(obj, 0);      // AddRef
    void* temp = obj;
    void** slot = (void**)FUN_006af080((char*)self + 0x40, 0, key);
    void* old = *slot;
    if (obj != old) {
        if (obj)
            ((void(__fastcall*)(void*, int))(*(void***)obj)[0])(obj, 0);
        *slot = obj;
        if (old)
            ((void(__fastcall*)(void*, int))(*(void***)old)[1])(old, 0);
    }
    if (out) {
        temp = 0;
        *out = obj;
    }
    if (temp)
        ((void(__fastcall*)(void*, int))(*(void***)temp)[1])(temp, 0);
    mutex->Unlock();
    return 1;
}

// @ 0x006af260
bool CtorResMgr::SubmitRequest(IAsyncLoader* loader, void** out, void* p3, IAsyncLoadMgr* mgr, void* p5,
                               const EA::ResourceMan::Key* key, bool bRegister)
{
    if (bRegister) {
        if (loader->Submit(out, p3, mgr, p5, key->mType, key))
            return true;
    }
    GetJobManager()->Begin();
    AsyncJobHandle job;
    GetJobManager()->CreateJob(&job.mpJob);

    AsyncJobData* data = (AsyncJobData*)ea_eastl_alloc(0x28, (void*)"App/AsyncRequest/JobData", 0, 0, 0, 0);
    if (data) {
        data->mpVtbl0 = &vtbl_13f1ab0;
        data->mpVtbl1 = &vtbl_13ef094;
        _InterlockedExchange(&data->mRefs, 0);
        data->mpVtbl0 = &vtbl_1409478;
        data->mpVtbl1 = &vtbl_1409474;
        data->mpLoader = 0;
        data->mpBuffer = 0;
        data->mKey.mInstance = 0;
        data->mKey.mType = 0;
        data->mKey.mGroup = 0;
        data->AddRef();
    }
    IAsyncLoader* oldLoader = data->mpLoader;
    if (loader != oldLoader) {
        if (loader)
            loader->AddRef();
        data->mpLoader = loader;
        if (oldLoader)
            oldLoader->Release();
    }

    AsyncBuffer* buffer = (AsyncBuffer*)ea_zone_new(0x10, "App/AsyncRequest/Buffer", 0, 0, 0, 0);
    if (buffer) {
        buffer->mpVtbl = &vtbl_13effa8;
        _InterlockedExchange(&buffer->mRefs, 0);
        buffer->mpVtbl = &vtbl_1409488;
        buffer->mpMgr = 0;
        buffer->mpStream = 0;
    }
    AsyncBuffer* oldBuffer = data->mpBuffer;
    if (buffer != oldBuffer) {
        if (buffer)
            buffer->AddRef();
        data->mpBuffer = buffer;
        if (oldBuffer)
            oldBuffer->Release();
    }
    IAsyncLoadMgr* oldMgr = data->mpBuffer->mpMgr;
    if (mgr != oldMgr) {
        if (mgr)
            mgr->AddRef();
        data->mpBuffer->mpMgr = mgr;
        if (oldMgr)
            oldMgr->Release();
    }
    IAsyncObj* oldStream = data->mpBuffer->mpStream;
    if (oldStream) {
        data->mpBuffer->mpStream = 0;
        oldStream->Release();
    }
    data->mpArg = p5;
    data->mKey = *key;
    data->mbRegister = bRegister;
    SetJobData(job.mpJob, data);
    AsyncJobFields* fields = (AsyncJobFields*)job.mpJob;
    fields->mThreadAffinity = 4;
    fields->mpCallback = FUN_006af140;
    fields->mpCallbackData = data;

    void* request = 0;
    AsyncJobRef_6ae510 jobRef(job.mpJob);
    if (bRegister) {
        FUN_006af150(GetAsyncResourceManager(), 0, (AsyncKey*)key, &request, &jobRef);
    } else {
        void* mem = ea_eastl_alloc(0x10, (void*)"Resource/Async", 0, 0, 0, 0);
        AsyncReqView_6ae510* created = mem ? new (mem) AsyncReqView_6ae510(jobRef) : 0;
        if (created) {
            created->v0();
            request = created;
        }
    }
    mgr->Begin();
    job.mpJob->Resume();
    *out = request;
    request = 0;
    data->Release();
    GetJobManager()->End();
    return true;
}
