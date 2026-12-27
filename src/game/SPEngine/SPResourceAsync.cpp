// src/game/SPEngine/SPResourceAsync.cpp -- migrated from slice(s) s006ae940, s006ad5c0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPResourceAsync.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cAsyncResourceManager.h"
#include "SP/cAsyncResourceRequest.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/SharedPointer.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/Thread/Mutex.h"
#include <intrin.h>
#include <string.h>
#include "eastl/map.h"
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void* p) throw(...); } }  // UTFSpore_Win32/ZoneObject.cpp
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }

// unnamed retail callees and globals (address in the comment)
void operator delete[](void*);              // 0x00f47380 (EA::Allocator deallocate)
extern void __cdecl FUN_006ae090(void*);            // 0x006ae090 callback thunk
extern void* vtbl_14093bc;
extern void* vtbl_13effb8;
extern void* vtbl_13eb938;
extern void* vtbl_13ef094;
extern void* vtbl_14094b4;
extern void* vtbl_14094b0;
extern void* vtbl_13fa72c;
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0xf473a0

// ---- items of slice s006ad5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete[](void*);              // 0x00f47380
extern void __cdecl FUN_006ae090(void*);            // 0x006ae090 callback thunk
struct Releasable { virtual void s0(); virtual void Release(); };
struct IfaceX {
    virtual void slot0();
};
struct Self {
    SP::cJob* mC;              // +0xc
    bool Get(void** out);
};
struct RBNode { RBNode* left; RBNode* right; char pad[0x1c - 8]; Releasable* mgr; };
struct RBIterator {
    RBNode* mpNode;
    RBIterator() {}
    RBIterator(RBNode* node) : mpNode(node) {}
    RBIterator(const RBIterator& x) : mpNode(x.mpNode) {}
};
struct RBTree {
    RBNode* begin;
    RBNode* anchor[4];
    unsigned int size;
    RBIterator Erase(RBIterator position);
    RBNode* freeList;    // 0x18
    char pad2[4];        // 0x1c
    RBNode* poolBegin;   // 0x20
    RBNode* poolEnd;     // 0x24
    void DoNukeSubtree(RBNode* n);
};
extern void* vtbl_14093bc;
extern void* vtbl_13effb8;
extern void* vtbl_13eb938;
extern void* vtbl_13ef094;
extern void* vtbl_14094b4;
extern void* vtbl_14094b0;
extern void* vtbl_13fa72c;
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0xf473a0
// ---- items of slice s006ad5c0 end

// ---- items of slice s006ae940 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_14094d0;
extern void* vtbl_14094cc;
struct XRBTree { void DoNukeSubtree(void* n); };
// the 0x006aebd0 object: two bases (vtables 0x13eb938 / 0x13ef094 restored on exit), the mutex at +0x10 and the
// tree at +0x40, nuked from its root at +0x4c
struct RCacheB0 { virtual void Slot0() = 0; ~RCacheB0() {} };
struct RCacheB1 { virtual void Slot0() = 0; ~RCacheB1() {} };
struct RCacheTree {
    void* mAnchor[3];
    void* mpRoot;          // +0x0c
    void* mRest[2];
    ~RCacheTree() { ((RBTree*)this)->DoNukeSubtree((RBNode*)mpRoot); }
};
struct RCacheObj_6aebd0 : RCacheB0, RCacheB1 {
    char pad08[8];
    EA::Thread::Mutex mMutex;    // +0x10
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
extern "C" bool  F_6aec50(SP::cJob&, void*);                       // 0x6aec50 continuation
RBNode* RBTreeIncrement(RBNode*);                                  // 0x921580 eastl::RBTreeIncrement
extern void*     __fastcall F_6ae660(void* self, int, void*);      // 0x6ae660 allocate node
extern void*     __fastcall F_93bca0(void* self, int, void*, void*); // 0x93bca0 ctor
extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int) throw(...);   // 0x9216a0
extern void      __fastcall F_6ae700(void* self, int, void*, void*, void*, int); // 0x6ae700 hint insert
extern void      __fastcall F_6ae770(void* self, int, void*, void*, int);        // 0x6ae770 lower bound
extern void*     __fastcall F_c7f560(void* self, int, void*, void*); // 0xc7f560 lower_bound
extern void*     __fastcall F_6ae510(void* self, int, void*);      // 0x6ae510 Resource::Async ctor
// ---- items of slice s006ae940 end

// @ 0x006ae060
void * SP::cAsyncResourceRequest::AsInterface(EA::COM::InterfaceId iid)
{
    int t1002 = (int)this;
    if ((int)iid <= 60889919) {
        if ((int)iid == 60889919) {
            return (void *)t1002;
        }
        if ((int)iid == (-1365462790)) {
            return (void *)t1002;
        }
        if ((int)iid == (-297840274)) {
            return (void *)t1002;
        }
    } else if ((int)iid == 60953260) {
        return (void *)t1002;
    }
    t1002 = 0;
    return (void *)t1002;
}

struct IObj {
    virtual void Slot0();
    virtual void Slot1();
};

// @ 0x006ae090
void __cdecl FUN_006ae090(void* p)
{
    ((IObj*)p)->Slot1();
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
    SP::cJob* q = (SP::cJob*)*p;
    if (q)
        q->Release();
}

struct Base_6ae210_0 { virtual void v0() = 0; ~Base_6ae210_0() {} };
struct Base_6ae210_1 { virtual void v1() = 0; ~Base_6ae210_1() {} };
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

struct Base_6ae190 { virtual void v0() = 0; ~Base_6ae190() {} };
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
    SP::cJob* mpJob;
    ~Node_6ae210();
};

// @ 0x006ae210
Node_6ae210::~Node_6ae210()
{
    if (mpJob)
        mpJob->Release();
}

// The same code as 0x00fc7e50 (cSPUILayeredObject::GetWindow), where the retail linker folded it.
SP::cJob* SP::cAsyncResourceRequest::GetJob()
{
    return *(SP::cJob**)mFutureResource;
}

// @ 0x006ae280
bool SP::cAsyncResourceRequest::IsComplete()
{
    SP::cJob* job;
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
struct SharedRef {
    AsyncReq_006ae2a0* mpObj;
    SharedRef() : mpObj(0) {}
    ~SharedRef() { if (mpObj) mpObj->Release(); }                      // 0x006855f0
    SharedRef& Assign(AsyncReq_006ae2a0* p);
};
// @ 0x006ae2a0
SharedRef& SharedRef::Assign(AsyncReq_006ae2a0* p)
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

// @ 0x006ae4c0
bool Self::Get(void** out)
{    SP::cJob* p = *(SP::cJob**)((char*)this + 0xc);
    IfaceX* q;
    if (p) {
        p->Wait();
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
struct AsyncReqBase_6ae510 { virtual void AddRef() = 0; virtual void Release() = 0; ~AsyncReqBase_6ae510() { (void)this; } };
struct AsyncRefCount_6ae510 {
    virtual void r0() = 0;
    volatile long mRefCount;                 // +0x08
    AsyncRefCount_6ae510() { volatile long* r = &mRefCount; _InterlockedExchange(r, 0); }
    ~AsyncRefCount_6ae510() { (void)this; }
};
struct AsyncJobRef_6ae510 {
    SP::cJob* mpJob;
    AsyncJobRef_6ae510(const AsyncJobRef_6ae510& o) : mpJob(o.mpJob) { if (mpJob) mpJob->AddRef(); }
};
struct AsyncReqView_6ae510 : AsyncReqBase_6ae510, AsyncRefCount_6ae510 {
    AsyncJobRef_6ae510 mJob;                 // +0x0c
    AsyncReqView_6ae510(const AsyncJobRef_6ae510& job);
    virtual void AddRef();
    virtual void Release();
    virtual void r0();
};

// @ 0x006ae510
AsyncReqView_6ae510::AsyncReqView_6ae510(const AsyncJobRef_6ae510& job)
    : mJob(job)
{
}

namespace eastl { void RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); }   // 0x00921880

// @ 0x006ae590
RBIterator RBTree::Erase(RBIterator position)
{
    --size;
    RBNode* node = position.mpNode;
    position.mpNode = static_cast<RBNode*>(RBTreeIncrement(node));
    eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor);
    if (node->mgr)
        node->mgr->Release();
    if (node >= poolBegin && node < poolEnd) {
        node->left = freeList;
        freeList = node;
    } else {
        operator delete[](node);
    }
    return position;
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
            operator delete[](n);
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
        n = (ResKeyNode_6ae660*)operator new[](pool->mnNodeSize, "EASTL", 0, 0,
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

extern const unsigned int g_MutexLockArg_01409448;    // 0x01409448, the argument every Mutex::Lock call here passes
struct AsyncLock_6af150 {
    EA::Thread::Mutex* mpMutex;
    __forceinline AsyncLock_6af150(EA::Thread::Mutex* m) : mpMutex(m) { mpMutex->Lock(g_MutexLockArg_01409448); }
    __forceinline ~AsyncLock_6af150() { mpMutex->Unlock(); }
};
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
struct RbTree_00a21dc0 { void* Find(void** out, void* key); };   // eastl rbtree find, defined in SPAudio/AudioSystem.cpp

// @ 0x006ae3f0
// Looks a request up by key under the manager's lock and hands out a new reference to it.
struct RequestRef_s006ae3f0 { virtual void AddRef(); };
bool __fastcall FUN_006ae3f0(char* self, int, void* key, RequestRef_s006ae3f0** ppRequest)
{
    AsyncLock_6af150 lock((EA::Thread::Mutex*)(self + 0x10));
    ((RbTree_00a21dc0*)(self + 64))->Find(&key, key);   // the result comes back in the key's own slot
    int node = (int)key;
    int end = (int)self + 68;
    if (node != end) {
        RequestRef_s006ae3f0* request = *(RequestRef_s006ae3f0**)(node + 28);
        *ppRequest = request;
        request->AddRef();
        return true;
    }
    return false;
}


// SP::cAsyncResourceManager::mMap: the pending requests by resource key.
struct RequestMap : RBTree {
    RBIterator Find(const EA::ResourceMan::Key& key)
    {
        RBNode* node;
        ((RbTree_00a21dc0*)this)->Find((void**)&node, (void*)&key);
        return node;
    }
    RBIterator End() { return (RBNode*)anchor; }
    RBIterator Remove(RBIterator position) { return Erase(position); }
};

// @ 0x006ae880   a request has loaded: give the resource its key and cache it, then forget the request
void SP::cAsyncResourceManager::RequestComplete(EA::ResourceMan::Key const& key, EA::ResourceMan::Resource* pResource)
{
    if (pResource) {
        pResource->mKey = key;
        SP::ResourceManager()->CacheResource(pResource, true);
    }
    AsyncLock_6af150 lock(&mMutex);
    RBIterator it = ((RequestMap*)mMap)->Find(key);
    if (it.mpNode != ((RequestMap*)mMap)->End().mpNode)
        ((RequestMap*)mMap)->Remove(it);
}

// @ 0x006ae940
void ShutdownAsyncResourceManager()
{}

// @ 0x006aea90
void FUN_006aea90()
{}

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
    AsyncNode* next = (AsyncNode*)RBTreeIncrement((RBNode*)hint);
    if (KeyLess3(hint->k0, hint->k1, hint->k2, key->k0, key->k1, key->k2) &&
        KeyLess3(key->k0, key->k1, key->k2, next->k0, next->k1, next->k2)) {
        if (hint->pLeft != 0) {
            AsyncNode* n = (AsyncNode*)F_6ae660(tree, 0, key);
            RBTreeInsert_009216a0(n, next, &tree->mpRoot, 0);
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

// cAsyncResourceManager::cAsyncResourceManager(): the retail build inlines the two base-class vptr stores and
// emits the member ctors (Mutex, eastl::fixed_map) with an EH frame that unwinds the constructed members.
struct CtorBase1 {                                   // EA::COM::IUnknown32 / EA::ResourceMan::IAsync
    virtual void slot_0() = 0;
    virtual void slot_1() = 0;
    virtual ~CtorBase1();
    CtorBase1() {}
};
struct CtorBase2 {                                   // EA::RefCountTemplate<EA::Thread::AtomicInt<int> >
    virtual ~CtorBase2();
    int mRefCount;                                   // +0x8
    int mPad;                                        // +0xc
    CtorBase2() { volatile long* rc = (volatile long*)&mRefCount; _InterlockedExchange(rc, 0); }
};
struct CtorMap {
    CtorMap();                                         // 0x6aea30 eastl::fixed_map ctor
    ~CtorMap();
    unsigned int mData[0x84c / 4];
};
struct AsyncResourceManager : CtorBase1, CtorBase2 {
    EA::Thread::Mutex mMutex;                                  // +0x10
    CtorMap mMap;                                      // +0x40
    AsyncResourceManager();
};

// @ 0x006aedc0
AsyncResourceManager::AsyncResourceManager()
{
}

inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);     // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);       // 0x00f47410
namespace EA { namespace IO {
class MemoryStreamOps {
public:
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    MemoryStreamOps(void* pData, void* nSize, int unused);             // 0x0093c270
    void SetResize(int option, float value);                           // 0x0093bb40
    int mData[8];
};
} }

inline void EA::Allocator::ZoneObject::operator delete(void* p, const char*, int, int, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
struct AsyncStreamRef {
    EA::IO::MemoryStreamOps* mpObject;
    AsyncStreamRef& operator=(EA::IO::MemoryStreamOps* p)
    {
        if (p != mpObject) {
            EA::IO::MemoryStreamOps* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    EA::IO::MemoryStreamOps* operator->() const { return mpObject; }
};
struct AsyncRecordStream {             // the stream of an opened record
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned GetType();            // +0x0c
    virtual void v4();
    virtual int GetState();                // +0x14
    virtual void v6();
    virtual unsigned GetSize();            // +0x1c
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual unsigned Read(void* pData, unsigned nSize);   // +0x30
    AsyncReq_006ae2a0* mpSharedPointer;    // +0x04
    AsyncReq_006ae2a0* GetShared() const { return mpSharedPointer; }
};
struct AsyncBlock { void* mUnk00[4]; void* mpData; void* GetData() const { return mpData; } };   // a SharedPointer seen as its data
struct AsyncRecord {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual AsyncRecordStream* GetStream();   // +0x18
};
struct AsyncReadData {
    int mUnk00[2];
    AsyncRecord* mpRecord;             // +0x08
    AsyncStreamRef mpStream;           // +0x0c
    AsyncRecordStream* GetRecordStream() const { return mpRecord->GetStream(); }
    void SetStream(EA::IO::MemoryStreamOps* p) { mpStream = p; }
    void SetStreamOption(int option, float value) { mpStream->SetResize(option, value); }
};
struct AsyncReadRequest {
    int mUnk00[4];
    AsyncReadData* mpData;             // +0x10
    bool OnRead(SP::cJob* pJob);
};

// Builds the memory stream for a finished asynchronous read: shares the record's memory when it has any, else reads
// the record into a new block.
// @ 0x006aee60
bool AsyncReadRequest::OnRead(SP::cJob* pJob)
{
    SharedRef memory;
    AsyncRecordStream* const pRecord = mpData->GetRecordStream();
    const unsigned nSize = pRecord->GetSize();
    if (pRecord->GetType() == 0x347223d2)
        memory.Assign(pRecord->GetShared());
    if (!memory.mpObj && pRecord->GetType() == 0x12e4a891)
        memory.Assign((AsyncReq_006ae2a0*)static_cast<EA::ResourceMan::PFRecordRead&>(*(EA::IO::IStream*)pRecord).GetBuffer());
    if (!memory.mpObj && pRecord->GetState() == 0) {
        memory.Assign((AsyncReq_006ae2a0*)new ("App/AsyncRequest/SharedPointer", 0, 0, 0, 0) EA::IO::SharedPointer(nSize, "App/AsyncRequest/SharedPointer"));
        if (nSize) {
            const unsigned nRead = pRecord->Read(((AsyncBlock*)memory.mpObj)->GetData(), nSize);
            if (nRead != nSize)
                memory.Assign(0);
        }
    }
    if (memory.mpObj) {
        mpData->SetStream(new ("App/AsyncRequest/MemoryStream", 0, 0, 0, 0) EA::IO::MemoryStreamOps(memory.mpObj, (void*)nSize, (int)"App/SimpleAsync/StreamToMemory"));
        mpData->SetStreamOption(1, 0.0f);
        mpData->SetStreamOption(4, 1.0f);
    }
    pJob->mThreadAffinity = 1;
    return pJob->Continuation(F_6aec50, this);
}

// eastl map vocabulary for 0x006af080, with the signatures the original template instantiates.
namespace mig_006af080 {
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ResourceKey { unsigned mnInstance, mnType, mnGroup; };
static inline bool KeyLess(const ResourceKey& x, const ResourceKey& y)
{
    if (x.mnInstance != y.mnInstance) return x.mnInstance < y.mnInstance;
    if (x.mnGroup != y.mnGroup) return x.mnGroup < y.mnGroup;
    return x.mnType < y.mnType;
}
struct Object { virtual int AddRef(); virtual int Release(); };
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    ResourceKey first;
    ObjectPtr second;
    Pair(const ResourceKey& a, const ObjectPtr& b) : first(a), second(b) {}
};
struct ValueNode : eastl::rbtree_node_base { Pair mValue; };
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    eastl::rbtree_node_base* mpNode;
    Iterator(const eastl::rbtree_node_base* pNode) : mpNode((eastl::rbtree_node_base*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
struct Map {
    int mCompare;
    eastl::rbtree_node_base mAnchor;
    unsigned mnSize;
    int mAllocator;
    static bool IsLess(const ResourceKey& a, const ResourceKey& b) { return KeyLess(a, b); }
    static const ResourceKey& Key(const eastl::rbtree_node_base* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const ResourceKey& key);                              // 0xc7f560
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag); // 0x006aec60
    eastl::rbtree_node_base* DoInsertValue(const Pair& value);
    eastl::rbtree_node_base* DoInsertValueImpl(eastl::rbtree_node_base* pNodeParent, const Pair& value, bool bForceToLeft);
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
};
static __forceinline eastl::rbtree_node_base* Increment(const eastl::rbtree_node_base* pNode)
{
    return (eastl::rbtree_node_base*)::RBTreeIncrement((RBNode*)pNode);   // 0x00921580
}
__declspec(noinline) Iterator Map::lower_bound(const ResourceKey& key)
{
    eastl::rbtree_node_base* pCurrent = mAnchor.mpNodeParent;
    eastl::rbtree_node_base* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        eastl::rbtree_node_base* const pNext = Increment(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}
__declspec(noinline) eastl::rbtree_node_base* Map::DoInsertValueImpl(eastl::rbtree_node_base* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)operator new[](sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) eastl::rbtree_node_base* Map::DoInsertValue(const Pair& value)
{
    eastl::rbtree_node_base* pCurrent = mAnchor.mpNodeParent;
    eastl::rbtree_node_base* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    eastl::rbtree_node_base* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = eastl::RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
}  // namespace mig_006af080

struct AsyncMap_6af150 : mig_006af080::Map {
    void** FindOrEmplace(AsyncKey* key);     // 0x006af080
};

// 006af080  fixed_map find-or-emplace, returns pointer to the mapped value
// @ 0x006af080
void** AsyncMap_6af150::FindOrEmplace(AsyncKey* key)
{
    using namespace mig_006af080;
    const ResourceKey& k = *(const ResourceKey*)key;
    Iterator it(this->lower_bound(k));
    if (it.mpNode == this->end().mpNode || Map::IsLess(k, it->first))
        it = this->insert(it, Pair(k, ObjectPtr()));
    return (void**)&it->second;
}

// 006af150  cAsyncResourceManager::AllocateRequest
// The request as this function sees it: built by its constructor (0x006ae510) from the job reference, refcounted
// through vtable slots 0/1. The lock and the temporary reference are scoped helpers (each an unwind state).
typedef AsyncReqView_6ae510 AsyncRequest_6af150;
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47380
struct AsyncRequestPtr_6af150 {
    AsyncRequest_6af150* mpObj;
    __forceinline AsyncRequestPtr_6af150(AsyncRequest_6af150* p) : mpObj(p) { if (mpObj) mpObj->AddRef(); }
    __forceinline ~AsyncRequestPtr_6af150() { if (mpObj) mpObj->Release(); }
};

struct AsyncManager_6af150 {                                 // SP::cAsyncResourceManager
    char AllocateRequest(AsyncKey* key, void** out, const AsyncJobRef_6ae510& job);   // 0x006af150
};

// @ 0x006af150
char AsyncManager_6af150::AllocateRequest(AsyncKey* key, void** out, const AsyncJobRef_6ae510& job)
{
    AsyncLock_6af150 lock((EA::Thread::Mutex*)((char*)this + 0x10));
    AsyncRequestPtr_6af150 request(new("Resource/Async", 0, 0, 0, 0) AsyncRequest_6af150(job));
    AsyncRequest_6af150*& slot = *(AsyncRequest_6af150**)((AsyncMap_6af150*)((char*)this + 0x40))->FindOrEmplace(key);
    AsyncRequest_6af150* p = request.mpObj;
    AsyncRequest_6af150* old = slot;
    if (p != old) {
        if (p)
            p->AddRef();
        slot = p;
        if (old)
            old->Release();
    }
    if (out) {
        request.mpObj = 0;
        *out = p;
    }
    return 1;
}

namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }              // 0x0068f4d0
extern "C" unsigned int GetAsyncMgrRaw() throw(...);                             // 0x0067de70
void FUN_006af140(void* job, void* data);                                      // 0x006af140, runs the request on a worker
extern void* vtbl_13f1ab0;
extern void* vtbl_1409478;
extern void* vtbl_1409474;
extern void* vtbl_13effa8;
extern void* vtbl_1409488;
struct Counted_6af260 {                                                        // a database, a factory or a buffer
    virtual void v0() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual void v3() = 0; virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
};
struct HeldRef_6af260 {
    Counted_6af260* mp;
    __forceinline void Assign(Counted_6af260* p)
    {
        Counted_6af260* const old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
    }
};
struct ResourceStore_6af260 : Counted_6af260 {
    virtual bool GetResource(void** request, void* a, Counted_6af260* record, void* b, unsigned int type, const EA::ResourceMan::Key* key) = 0;   // +0x20
};
struct Record_6af260 : Counted_6af260 {
    virtual void Open() = 0;                                                   // +0x20
};
struct JobBuffer_6af260 {                                                      // a record read from memory
    void* mpVtbl;
    volatile long mRefCount;
    HeldRef_6af260 mRecord;                                                 // +0x08
    HeldRef_6af260 mStream;                                                 // +0x0c
    __forceinline void SetRecord(Counted_6af260* p)
    {
        Counted_6af260* const old = mRecord.mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mRecord.mp = p;
            if (old)
                old->Release();
        }
    }
    __forceinline void ClearStream()
    {
        Counted_6af260* const old = mStream.mp;
        if (old) {
            mStream.mp = 0;
            old->Release();
        }
    }
    __forceinline JobBuffer_6af260()
    {
        mpVtbl = &vtbl_13effa8;
        volatile long* const count = &mRefCount;
        _InterlockedExchange(count, 0);
        mpVtbl = &vtbl_1409488;
        mRecord.mp = 0;
        mStream.mp = 0;
    }
};
struct JobData_6af260 {
    void* mpVtbl0;
    void* mpVtbl4;
    volatile long mRefCount;
    HeldRef_6af260 mDatabase;                                               // +0x0c
    JobBuffer_6af260* mpBuffer;                                                // +0x10
    void* mpContext;                                                           // +0x14
    struct { unsigned int mInstance, mType, mGroup; } mKey;                     // +0x18
    bool mbShared;                                                             // +0x24
    __forceinline JobData_6af260()
    {
        mpVtbl0 = &vtbl_13f1ab0;
        mpVtbl4 = &vtbl_13ef094;
        volatile long* const count = &mRefCount;
        _InterlockedExchange(count, 0);
        mpVtbl0 = &vtbl_1409478;
        mpVtbl4 = &vtbl_1409474;
        mDatabase.mp = 0;
        mpBuffer = 0;
        mKey.mInstance = 0; mKey.mType = 0; mKey.mGroup = 0;
    }
};
struct Refcounted_6af260 { virtual void AddRef() = 0; virtual void Release() = 0; };
struct JobDataRef_6af260 {
    JobData_6af260* mp;
    __forceinline JobDataRef_6af260(JobData_6af260* p) : mp(p) { if (mp) ((Refcounted_6af260*)mp)->AddRef(); }
    __forceinline ~JobDataRef_6af260() { if (mp) ((Refcounted_6af260*)mp)->Release(); }
};
struct RequestRef_6af260 {
    AsyncRequest_6af150* mp;
    __forceinline RequestRef_6af260() : mp(0) {}
    __forceinline ~RequestRef_6af260() { if (mp) ((Refcounted_6af260*)mp)->Release(); }
    __forceinline void Assign(AsyncRequest_6af150* p)
    {
        AsyncRequest_6af150* const old = mp;
        if (p != old) {
            if (p)
                ((Refcounted_6af260*)p)->AddRef();
            mp = p;
            if (old)
                ((Refcounted_6af260*)old)->Release();
        }
    }
    __forceinline AsyncRequest_6af150* Detach() { AsyncRequest_6af150* const p = mp; mp = 0; return p; }
};
struct JobRef_6af260 {
    SP::cJob* mp;
    __forceinline JobRef_6af260() : mp(0) {}
    __forceinline JobRef_6af260(const JobRef_6af260& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    __forceinline ~JobRef_6af260() { if (mp) mp->Release(); }
    __forceinline SP::cJob** Out()
    {
        if (mp) {
            SP::cJob* const old = mp;
            mp = 0;
            old->Release();
        }
        return &mp;
    }
};
struct JobManager_6af260 {                                                     // SP::cIJobManager
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual bool CreateJob(SP::cJob** job) = 0;                                // +0x10
    virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void Pause() = 0;                                                  // +0x20
    virtual void Continue() = 0;                                               // +0x24
};
struct JobPause_6af260 {
    JobManager_6af260* mpManager;
    __forceinline JobPause_6af260(JobManager_6af260* p) : mpManager(p) { mpManager->Pause(); }
    __forceinline ~JobPause_6af260() { mpManager->Continue(); }
};

__forceinline void SetJobCallback(SP::cJob* job, void (*callback)(void*, void*), void* data)
{
    job->mpCallback = (void (*)())callback;
    job->mpCallbackData = data;
}

// @ 0x006af260
// Starts reading a resource on a worker thread and hands out the request. A shared request is looked for first, and registered.
bool __stdcall FUN_006af260(ResourceStore_6af260* database, void** out, void* a3, Record_6af260* record, void* context, const EA::ResourceMan::Key* key, bool shared)
{
    if (shared) {
        const bool found = database->GetResource(out, a3, record, context, key->mType, key);
        if (found)
            return found;
    }
    JobPause_6af260 pause((JobManager_6af260*)SP::GetJobManager());
    JobRef_6af260 job;
    ((JobManager_6af260*)SP::GetJobManager())->CreateJob(job.Out());
    JobDataRef_6af260 data(new ("App/AsyncRequest/JobData", 0, 0, 0, 0) JobData_6af260);
    data.mp->mDatabase.Assign(database);
    ((HeldRef_6af260&)data.mp->mpBuffer).Assign((Counted_6af260*)new (EA::Allocator::ZoneObject::operator new(sizeof(JobBuffer_6af260), "App/AsyncRequest/Buffer", 0, 0, 0, 0)) JobBuffer_6af260);
    data.mp->mpBuffer->SetRecord(record);
    data.mp->mpBuffer->ClearStream();
    data.mp->mpContext = context;
    data.mp->mKey.mInstance = key->mInstance;
    data.mp->mKey.mType = key->mType;
    data.mp->mKey.mGroup = key->mGroup;
    data.mp->mbShared = shared;
    job.mp->SetResult(data.mp);
    job.mp->mThreadAffinity = 4;
    SetJobCallback(job.mp, &FUN_006af140, data.mp);
    {
        RequestRef_6af260 request;
        JobRef_6af260 reference(job);
        if (shared)
            ((AsyncManager_6af150*)GetAsyncMgrRaw())->AllocateRequest((AsyncKey*)key, (void**)&request.mp, (const AsyncJobRef_6ae510&)reference);
        else
            request.Assign(new ("Resource/Async", 0, 0, 0, 0) AsyncRequest_6af150((const AsyncJobRef_6ae510&)reference));
        record->Open();
        job.mp->Resume();
        *out = request.Detach();
    }
    return true;
}

// @ 0x0120e110 __unwindfunclet$?AllocateRequest@AsyncManager_6af150@@QAEDPAUAsyncKey@@PAPAXABUAsyncJobRef_6ae510@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006af150)

// @ 0x0120e150 __unwindfunclet$?FUN_006af260@@YG_NPAUResourceStore_6af260@@PAPAXPAXPAURecord_6af260@@2PBVKey@ResourceMan@EA@@_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x006af260)

// @ 0x0120e0a0 __unwindfunclet$?OnRead@AsyncReadRequest@@QAE_NPAVcJob@SP@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006aee60)
