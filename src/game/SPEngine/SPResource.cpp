// src/game/SPEngine/SPResource.cpp -- migrated from slice(s) s006ad5c0, s006ac630, s006ab3d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPResource.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define STANDIN_FIXEDALLOCATOR_00926720
#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "SPGonzago/StandInCallees.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/ResourceMan/Resource.h"

// unnamed retail callees and globals (address in the comment)
extern char sNullCache;            // 0x0152f7bc
extern char sManualExplicitCache;  // 0x0152f7c0
struct LRUCacheStorage { uint32_t words[0x150 / 4]; };
extern char  g_caches[];    // 0x16032a8, array of cLRUCache, stride 0x150
extern char  g_cachesEnd[]; // 0x1604118
#include <intrin.h>
#include "EA/Audio/IPrimitive.h"
#include "EA/Thread/Mutex.h"
#include <string.h>
#include "SP/cAsyncResourceRequest.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"
namespace SP { class cJob; }
struct WaitingList {  // defined in SPEngine/SPJobManager.cpp
    void DoInsertValue(SP::cJob**, SP::cJob* const const&);  // 0x00690c90
};
struct Vec4 {  // defined in SPEngine/SPAppConfigManager.cpp
    void InsertOne(unsigned int*, unsigned int*);  // 0x007c99e0
};
void operator delete[](void*);  // 0x00f47380
struct cIntPair;
cIntPair* copy_backward8(cIntPair*, cIntPair*, cIntPair*);  // 0x0073fe50
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060

// ---- items of slice s006ab3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char sNullCache;            // 0x0152f7bc
extern char sManualExplicitCache;  // 0x0152f7c0
struct CacheHolder { void** vtbl; };
inline int CacheHolder_Find(CacheHolder* o, int id)
{
    typedef int (__thiscall* Fn)(void*, int);
    return ((Fn)o->vtbl[0xc / 4])(o, id);
}
// ---- items of slice s006ab3d0 end

// ---- items of slice s006ac630 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Thread {
 extern const unsigned int kTimeoutNone; 
}  // 0x1436788
}
void operator delete(void* p) throw();   // 0x00f47380
struct IObj {
    virtual void AddRef();                  // +0
    virtual void Release();                 // +4
    virtual void Slot2();                   // +8  (resource: deleting dtor)
    virtual void* Cast(uint32_t iid);       // +0xc
    virtual int GetRefCount();              // +0x10 (name inferred: 1 means only the registry holds it)
};
struct cResourceBase {                      // what Cast(0x355d6f5) returns
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy(int flags);        // +8
    int mnRefCount;                         // +4 (vptr at +0)
    uint32_t key[3];                        // +8 instance, +0xc type, +0x10 group
    int mnRegistered;                       // +0x14 (cleared on unregister)
};
typedef void (__cdecl *ResCallback)(bool, cResourceBase*);
struct CbNode { CbNode* unused; ResCallback* begin; ResCallback* end; };
struct CbIter { CbNode* node; CbNode** bucket; };
struct CbTable {                            // hashtable<uint, fixed_vector<cb,8>> at 0x152f79c
    void* pad0; CbNode** buckets; uint32_t bucketCount;
    void find(CbIter* out, const uint32_t* key);   // 0x006ac490
    __declspec(noalias) void FUN_006ac490(CbIter* out, const uint32_t* key);   // 0x006ac490: find, declared noalias for RemoveRegistrationCallback
};
extern CbTable gCbTable;   // 0x152f79c
struct RegNode { uint32_t key[3]; IObj* value; RegNode* next; };
struct RegIter {
    RegNode* node; RegNode** bucket;
    RegIter() {}
    RegIter(RegNode* n, RegNode** b) : node(n), bucket(b) {}
    explicit RegIter(RegNode** b) : node(*b), bucket(b) {}
    bool operator==(const RegIter& x) const { return node == x.node; }
    bool operator!=(const RegIter& x) const { return node != x.node; }
    RegIter(const RegIter& x) : node(x.node), bucket(x.bucket) {}
};
struct RegPair { uint32_t key[3]; IObj* value; };
struct RegTable {                           // eastl hashtable at Registry+0xc
    void* pad0;
    RegNode** buckets;                      // +4
    uint32_t bucketCount;                   // +8
    int count;                              // +0xc
    char pad1[0x1c];
    struct Alloc {
        void* freelist;                     // +0x2c
        __forceinline void deallocate(void* p) { *(void**)p = freelist; freelist = p; }
    } mAllocator;
    RegIter end() { return RegIter(buckets + bucketCount); }
    __declspec(noalias) void find_00833840(RegIter* out, const uint32_t* key);
    void find(RegIter* out, const uint32_t* key);                     // 0x00833840
    __declspec(noalias) void insert(struct RegInsert* out, const struct RegValue& value, struct RegFalse tag);                   // 0x006ac4f0
    RegIter erase(RegIter it);                                        // 0x006aca20
};
namespace EA { namespace Thread {
void ThreadSleep(const unsigned int& milliseconds);      // 0x00921df0
extern const unsigned int kTimeoutImmediate;            // 0x014093b0
} }
struct cTicketAtomic {                                  // EA::Thread::AtomicInt32
    volatile long mValue;
    long GetValue() const { return mValue; }
    long Add(long n) { return _InterlockedExchangeAdd(&mValue, n) + n; }
};
struct cTicketSpinLock {
    cTicketAtomic mWord;                                // +0x00
    cTicketAtomic mNextTicket;                          // +0x04
    cTicketAtomic mServing;                             // +0x08
    int mSpinCount;                                     // +0x0c
    __declspec(noinline) void ReadLock();   // 0x006abf20
    __declspec(noinline) void WriteLock();  // 0x006abfa0
};

// @ 0x006abf20
// Waits until no writer is queued, registers as a reader, then waits out an active writer.
struct Registry {
    char pad0[0xc];
    RegTable table;                         // +0xc
    char pad1[0x48 - 0xc - sizeof(RegTable)];
    cTicketSpinLock lock;                        // +0x48
    char padRegistry[0x34];
    bool Register(void* key, void* obj);     // 0x006acc60
    bool Unregister(void* key, void* obj);   // 0x006ace70
    bool Lookup(const uint32_t* key, IObj** out);     // 0x006ac840
    int Enumerate(void* list, struct IFilter* f);    // 0x006ac8d0
    bool ClearAll();                         // 0x006ac7d0
    void FlushUnused(struct IFilter* f);     // 0x006ad5c0 (vtable slot 10, called by SP::FlushCache)
};
extern Registry* sRegistry;   // 0x01603118
bool Registry_RegisterFree(void* key, void* obj);     // 0x006acc60 (cdecl tail-call form)
bool Registry_UnregisterFree(void* key, void* obj);   // 0x006ace70
struct Mutex {
    Mutex(void* attr, bool b);   // 0x009222a0
    __forceinline ~Mutex() { ((EA::Thread::Mutex*)this)->~Mutex(); }   // 0x00922130
    int Lock(const int& timeout);
    int Unlock() {
        return ((EA::Thread::Mutex&)*this).Unlock();
    }
};
extern const int kTimeoutNone = -1;   // 0x014093b4
struct LockGuard {
    Mutex* m;
    LockGuard(Mutex* mm) : m(mm) { m->Lock(kTimeoutNone); }
    ~LockGuard() { m->Unlock(); }
};
struct ReadGuard {
    volatile long* p;
    ReadGuard(Registry* r) : p(&r->lock.mWord.mValue) { r->lock.ReadLock(); }
    ~ReadGuard() { _InterlockedExchangeAdd(p, -2); }
};
struct WriteGuard {
    Registry* r;
    WriteGuard(Registry* rr) : r(rr) { r->lock.WriteLock(); }
    ~WriteGuard() { _InterlockedExchangeAdd(&r->lock.mWord.mValue, -1); _InterlockedExchangeAdd(&r->lock.mServing.mValue, 1); }
};
void OnRegister(bool added, IObj* obj);
struct RegEntry { cResourceBase* obj; int count; };
struct RegVec {
    RegEntry* mpBegin;      // +4
    RegEntry* mpEnd;        // +8
    RegEntry* mpCapEnd;     // +0xc
    int pad10;
    void* mpBuf;            // +0x14
    int pad18;
    RegEntry mBuf[32];      // +0x1c
    int pad11c;             // +0x11c
    RegVec()
    {
        RegEntry* p = mBuf;
        mpBuf = p;
        mpEnd = p;
        mpBegin = p;
        mpCapEnd = p + 32;
    }
    ~RegVec()
    {
        if (mpBegin && mpBegin != mpBuf)
            operator delete(mpBegin);
    }
};
struct RegList {
    virtual void Add(cResourceBase* obj);   // vtable 0x014093c4 slot 0 = 0x006ad410
    virtual ~RegList();                     // slot 1 = 0x006ac750 (scalar deleting dtor)
    RegVec v;               // +4
    Mutex mMutex;           // +0x120
    RegList();
    bool ReleaseAll();      // 0x006ad270
    void Reset();           // 0x006ad350
    __declspec(noinline) void Resize(int size);  // 0x006ada20
};
struct IFilter { virtual void S0(); virtual bool Accept(RegNode* n); };
struct ListNode { ListNode* next; ListNode* prev; IObj* value; };
struct ListNodeList {
    ListNode* allocListNode(IObj** tmp);   // 0x006ac3c0 (thiscall on the list sentinel)
};
struct InnerAlloc {
    ~InnerAlloc();   // 0x00926640
};
struct RegTableOwner {
    void* pad0; void** buckets; uint32_t bucketCount; int count;
    char pad10[0xc]; InnerAlloc inner;    // +0x1c
    char pad20[0xf]; void* freelist;      // +0x2c
    __declspec(noinline) ~RegTableOwner();
    void FreeNodes(void** first, uint32_t n);   // 0x006ac5d0
};
struct IObjVec {
    void* pad0; IObj** mpEnd; IObj** mpCapEnd;
    void PushNull();
};
struct Elem8 { uint32_t a, b; };
struct Vec8 {
    Elem8* mpBegin; Elem8* mpEnd; Elem8* mpCapEnd; int pad; Elem8* mpFixed;
    void InsertN(Elem8* pos, uint32_t n, const Elem8* val);
};
struct CopyTag {};   // by-value tag argument: an unused, uninitialised dword
extern "C" void copy8(Elem8** out, Elem8* first, Elem8* last, Elem8* dst, CopyTag) throw(...);   // 0x0076ffd0 (eastl::copy)
void UninitFill(Elem8* dst, uint32_t n, const Elem8* v);                 // 0x006ac440
    void operator delete(void*); // 0x00f47380
// ---- items of slice s006ac630 end

// ---- items of slice s006ad5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_154df28;  // 0x0154df28
static const char DAT_013ebc58[] = "App";   // 0x013ebc58  EASTL zone name "App"
extern void* vtbl_14093cc;
extern void* vtbl_13effb8;
extern "C" void ea_zone_delete(void*);      // 0x926060
struct cLRUCache {
    void Destroy(void** base, unsigned count);  // 006ad910
};
#define VFN(off) (*(void***)p)[(off) / 4]
namespace SP {
void FlushCache(int x);
}
namespace SP {
struct RCVector { void* x0; void** fill; void** cap; };
}
namespace SP {
struct CallbackMap { __declspec(noinline) RCVector* GetOrInsert(const unsigned* key); };   // 0x006adee0 (hash_map::operator[])
}
namespace SP {
struct RCVectorOps { };
}
namespace SP {
void AddRegistrationCallback(unsigned key, void* cb);
}
struct Sub970 { void Do(void* x, void* y, void* a); }; // FUN_006ad970
// ---- items of slice s006ad5c0 end

// @ 0x006abee0
bool __fastcall FUN_006abee0(char* self)
{
    if (self[8] == 0)
        self[8] = 1;
    return true;
}

// A ticket reader/writer spin lock: mWord counts readers in steps of 2 with bit 0 as the
// writer flag; mNextTicket/mServing order writers; mSpinCount pauses before yielding.
void cTicketSpinLock::ReadLock()
{
    int spin = mSpinCount;
    while (mNextTicket.GetValue() != mServing.GetValue()) {
        if (spin > 0) {
            --spin;
            _mm_pause();
        } else {
            spin = mSpinCount;
            EA::Thread::ThreadSleep(EA::Thread::kTimeoutImmediate);
        }
    }
    mWord.Add(2);
    spin = mSpinCount;
    while ((mWord.GetValue() & 1) != 0) {
        if (spin > 0) {
            --spin;
            _mm_pause();
        } else {
            spin = mSpinCount;
            EA::Thread::ThreadSleep(EA::Thread::kTimeoutImmediate);
        }
    }
}

// @ 0x006abfa0
// Takes a writer ticket and waits for its turn, then waits for the readers to leave and
// claims the writer bit.
void cTicketSpinLock::WriteLock()
{
    long ticket = _InterlockedIncrement(&mNextTicket.mValue) - 1;
    _ReadWriteBarrier();
    int spin = mSpinCount;
    while (mServing.GetValue() != ticket) {
        if (spin > 0) {
            --spin;
            _mm_pause();
        } else {
            spin = mSpinCount;
            EA::Thread::ThreadSleep(EA::Thread::kTimeoutImmediate);
        }
    }
    while (_InterlockedCompareExchange(&mWord.mValue, 1, 0) != 0) {
        spin = mSpinCount;
        while (mWord.GetValue() != 0) {
            if (spin > 0) {
                --spin;
                _mm_pause();
            } else {
                spin = mSpinCount;
                EA::Thread::ThreadSleep(EA::Thread::kTimeoutImmediate);
            }
        }
    }
}

// @ 0x006ac040
bool SetCachingType(int type, void* obj)
{
    struct ResourceCacheView { uint32_t prefix[5]; void* mpCache; };
    if (static_cast<ResourceCacheView*>(obj)->mpCache != 0)
        return false;
    if (type == 2) { static_cast<ResourceCacheView*>(obj)->mpCache = &sNullCache; return true; }
    if (type == 1) { static_cast<ResourceCacheView*>(obj)->mpCache = &sManualExplicitCache; return true; }
    if (((unsigned)type - 3) <= 0xa) {
        static_cast<ResourceCacheView*>(obj)->mpCache = &((LRUCacheStorage*)g_caches)[(unsigned)type - 3];
        return true;
    }
    if (type != 0)
        return false;
    _ReadWriteBarrier();
    return true;
}

struct IQueryable_s006ac0a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int AsInterface(int id);
};
// @ 0x006ac0a0
extern "C" bool FUN_006ac0a0(uint32_t type, CacheHolder* obj) throw(...)
{
    int found = 0;
    int view;
    if (obj) {
        view = ((IQueryable_s006ac0a0*)obj)->AsInterface(0x355d6f5);
        if (view)
            found = 1;
    }
    if (!found)
        return false;
    return SetCachingType(type, (void*)view);
}

struct il2c_vc0_s006ac0d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_0152f7bc[];
extern "C" unsigned char g_0152f7c0[];
extern "C" unsigned char g_016032a8[];
extern "C" unsigned char g_01604118[];
// @ 0x006ac0d0
int FUN_006ac0d0(CacheHolder* obj)
{
    if ((int)obj != 0) {
        int t1003 = (int)((il2c_vc0_s006ac0d0*)obj)->s3(55957237);
        if (t1003 != 0) {
            int t1006 = *(int*)((char*)t1003 + 20);
            if (t1006 != 0) {
                if (t1006 == (int)g_0152f7c0) {
                    return 1;
                }
                if (t1006 == (int)g_0152f7bc) {
                    return 2;
                }
                if ((unsigned int)t1006 >= (unsigned int)g_016032a8) {
                    if ((unsigned int)t1006 < (unsigned int)g_01604118) {
                        return (((t1006 - (int)g_016032a8) / 336) + 3);
                    }
                }
            }
        }
    }
    return 0;
}

extern "C" void FUN_006abeb0(void* p) throw(...);   // SPGonzago/MemoryMan.cpp
void f_47410(void* p, void* pContext);              // 0x00f47410, SPGonzago/MemoryMan.cpp
struct PoolHolder_s006ac140 {
    EA::Allocator::FixedAllocatorBase_s0092_6410 mPool;
    PoolHolder_s006ac140(int unused);
};
// @ 0x006ac140
PoolHolder_s006ac140::PoolHolder_s006ac140(int unused)
    : mPool(0, 0, 128, 0, (unsigned int)-1, 0, 0, 0)
{
    ((EA::Allocator::FixedAllocatorBase_s0092_6410*)this)->Init(20, 0, 512, 0, (unsigned int)-1,
        (EA::Allocator::FixedAllocatorBase_s0092_6410::CoreAllocFn)&FUN_006abeb0, &f_47410, this);
}

// Resource hash table on a fixed-size node pool: hash_map<ResourceKey, intrusive_ptr<IResource>>.
struct ResHashObj_6ac260 { virtual void AddRef(); };
struct ResHashKey_6ac260 { uint32_t mInstance; uint32_t mType; uint32_t mGroup; };
struct ResHashValue_6ac260 {
    ResHashKey_6ac260 first;
    ResHashObj_6ac260* second;
    ResHashValue_6ac260(const ResHashValue_6ac260& o) : first(o.first), second(o.second) { if (second) second->AddRef(); }
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct ResHashNode_6ac260 {
    ResHashValue_6ac260 mValue;                         // +0x00
    ResHashNode_6ac260* mpNext;                         // +0x10
};
struct ResHashPool_6ac260 : public EA::Allocator::FixedAllocatorBase {
    // EA::Allocator::FixedAllocatorBase::Malloc: take a free chunk, or grow by one core block and retry.
    void* Allocate()
    {
        do {
            if (mpHeadChunk) {
                Chunk* const pChunk = mpHeadChunk;
                mpHeadChunk = pChunk->mpNext;
                return pChunk;
            }
        } while (AddCore(0, 0));
        return 0;
    }
};
// The table's allocator: a FixedAllocatorBase pool behind an EASTL allocator interface.
struct ResHashAllocator_6ac260 {
    ResHashPool_6ac260 mPool;
    // A zero-size request gets no node; every other size is one pool object.
    void* allocate(size_t n, int flags = 0) { (void)flags; return n ? mPool.Allocate() : 0; }
    // The out-of-line allocate: up to the object size from the pool, larger from the heap.
    void* AllocateAny(size_t n, int flags = 0);   // 0x006abe50
    // Gives a block back: pool-sized blocks return to the pool's free list, larger ones to the heap.
    void deallocate(void* p, size_t n)
    {
        if (n <= 0x14) {
            ((EA::Allocator::FixedAllocatorBase::Chunk*)p)->mpNext = mPool.mpHeadChunk;
            mPool.mpHeadChunk = (EA::Allocator::FixedAllocatorBase::Chunk*)p;
        } else {
            operator delete[](p);
        }
    }
};
struct ResHashTable_6ac260 {
    uint8_t pad000[0x04];                               // +0x00 .. +0x03
    ResHashNode_6ac260** mpBucketArray;                 // +0x04
    uint32_t mnBucketCount;                             // +0x08
    uint8_t pad00c[0x1c - 0x0c];                        // +0x0c .. +0x1b
    ResHashAllocator_6ac260 mAllocator;                 // +0x1c
    ResHashNode_6ac260* DoAllocateNode(const ResHashValue_6ac260& value);
    void DoRehash(uint32_t nNewBucketCount);
    ResHashNode_6ac260** DoAllocateBuckets(uint32_t n)
    {
        ResHashNode_6ac260** const pBucketArray = (ResHashNode_6ac260**)mAllocator.AllocateAny((n + 1) * sizeof(void*), 0);
        memset(pBucketArray, 0, n * sizeof(void*));
        pBucketArray[n] = (ResHashNode_6ac260*)(uintptr_t)~0;
        return pBucketArray;
    }
    void DoFreeBuckets(ResHashNode_6ac260** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(void*));
    }
};

// @ 0x006ac260
ResHashNode_6ac260* ResHashTable_6ac260::DoAllocateNode(const ResHashValue_6ac260& value)
{
    ResHashNode_6ac260* const pNode = (ResHashNode_6ac260*)mAllocator.allocate(sizeof(ResHashNode_6ac260));
    new (&pNode->mValue) ResHashValue_6ac260(value);
    pNode->mpNext = 0;
    return pNode;
}

// @ 0x006ac2f0
void ResHashTable_6ac260::DoRehash(uint32_t nNewBucketCount)
{
    ResHashNode_6ac260** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        ResHashNode_6ac260* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = (pNode->mValue.first.mGroup ^ pNode->mValue.first.mInstance) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// List node creation (0x006ac3c0): allocate a 0xc-byte node and copy the resource ref (AddRef'd) into its value.
struct ResNodeObj_6ac3c0 { virtual void AddRef(); };
struct ResNodeRef_6ac3c0 {
    ResNodeObj_6ac3c0* mpObject;
    ResNodeRef_6ac3c0(const ResNodeRef_6ac3c0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct ResNode_6ac3c0 { void* mpNext; void* mpPrev; ResNodeRef_6ac3c0 mValue; };
struct ResNodeList_6ac3c0 { ResNode_6ac3c0* DoCreateNode(const ResNodeRef_6ac3c0& value); };

// @ 0x006ac3c0
ResNode_6ac3c0* ResNodeList_6ac3c0::DoCreateNode(const ResNodeRef_6ac3c0& value)
{
    ResNode_6ac3c0* n = (ResNode_6ac3c0*)operator new[](sizeof(ResNode_6ac3c0), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&n->mValue) ResNodeRef_6ac3c0(value);
    return n;
}

// @ 0x006ac440
struct InsAE { unsigned int a, b; };
extern "C" InsAE* __cdecl FUN_006ac440(InsAE* first, unsigned int n, const InsAE* value)
{
    for (; n > 0; --n, ++first)
        if (first)
            *first = *value;
    return first;
}

// @ 0x006ac470
void __fastcall FUN_006ac470(int self)
{
    int p = *(int*)(self + 4);
    if (p != 0 && p != *(int*)(self + 0x14))
        operator delete[]((void*)p);
}

struct HashValue_s006ac5d0 {
    virtual void AddRef();
    virtual void Release();
};
struct HashNode_s006ac5d0 {
    HashNode_s006ac5d0* mpFreeNext;    // +0x00 (free-list link while free)
    uint32_t mKey;                     // +0x04
    uint32_t mExtra;                   // +0x08
    HashValue_s006ac5d0* mpValue;      // +0x0c
    HashNode_s006ac5d0* mpNext;        // +0x10
};

// @ 0x006ac5d0  release every value and put the nodes of each bucket on the free list
void RegTableOwner::FreeNodes(void** first, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        HashNode_s006ac5d0* p = (HashNode_s006ac5d0*)first[i];
        while (p) {
            HashNode_s006ac5d0* node = p;
            p = node->mpNext;
            if (node->mpValue)
                node->mpValue->Release();
            node->mpFreeNext = (HashNode_s006ac5d0*)freelist;
            freelist = node;
        }
        first[i] = 0;
    }
}

// @ 0x006ac630
void OnRegister(bool added, IObj* obj)
{
    if (obj) {
        cResourceBase* p = (cResourceBase*)obj->Cast(0x355d6f5);
        if (p) {
            long* rc = (long*)&p->mnRefCount;
            if (added) {
                _InterlockedExchangeAdd(rc, 1);
            } else {
                long n = _InterlockedDecrement(rc);
                if (n == 0) {
                    _InterlockedExchange(rc, 2);
                    p->Destroy(1);
                }
            }
            CbIter it;
            gCbTable.find(&it, &p->key[1]);
            CbNode* n = *(CbNode* volatile*)&it.node;
            if (n != gCbTable.buckets[gCbTable.bucketCount]) {
                int cnt = (int)(n->end - n->begin);
                for (int i = 0; i < cnt; i++)
                    n->begin[i](added, p);
            }
        }
    }
}

// @ 0x006ac6f0
RegList::~RegList()
{
}

// @ 0x006ac770
RegList::RegList()
: mMutex(0, true)
{
}


struct SharedLock_006ac840 {
    cTicketSpinLock* mpLock;
    explicit SharedLock_006ac840(cTicketSpinLock* p) : mpLock(p) { mpLock->ReadLock(); }
    ~SharedLock_006ac840() { _InterlockedExchangeAdd(&mpLock->mWord.mValue, -2); }
};
static __forceinline bool Find_006ac840(RegTable& t, const uint32_t* key, IObj** out)
{
    RegIter it;
    t.find(&it, key);
    if (it.node != t.buckets[t.bucketCount]) {
        if (out) {
            IObj* v = it.node->value;
            *out = v;
            v->AddRef();
        }
        return true;
    }
    return false;
}

// Declarations the functions below use (from s006ac630.cpp).
namespace port_006ac7d0 {
struct Node {
    int   mnData00[3];
    void* second;                   // +0x0c
    Node* mpNext;                   // +0x10
};
}

namespace port_006ac7d0 {
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    Iterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    Node* operator->() const { return mpNode; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_006ac7d0 {
void __cdecl ReleaseEntry(int nFlags, void* pEntry);
}

namespace port_006ac7d0 {
// eastl::hash_map
struct EntryMap {
    int    mnHash;
    Node** mpBucketArray;           // +0x04
    int    mnBucketCount;           // +0x08
    Iterator begin()
    {
        Iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
};
}

namespace port_006ac7d0 {
struct Registry {
    int      mnData00[2];
    bool     mbActive;              // +0x08
    EntryMap mEntries;              // +0x0c
    bool ClearAll();
};
}

namespace port_006ac7d0 {
// @ 0x006ac7d0
bool Registry::ClearAll()
{
    if (mbActive) {
        for (Iterator it = mEntries.begin(), itEnd = mEntries.end(); it != itEnd; ++it)
            ReleaseEntry(0, it->second);
        mbActive = false;
    }
    return true;
}
}

// @ 0x006ac840
bool Registry::Lookup(const uint32_t* key, IObj** out)
{
    SharedLock_006ac840 guard(&lock);
    return Find_006ac840(table, key, out);
}

namespace port_006ac8d0 {
// AutoRefCount to a resource object
struct ObjectPtr {
    IObj* mpObject;
    ObjectPtr() : mpObject(0) {}
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        IObj* const pObject = x.mpObject;
        if (pObject != mpObject) {
            IObj* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};

// eastl::list of resource objects
struct ObjectListNode {
    ObjectListNode* mpNext;
    ObjectListNode* mpPrev;
    ObjectPtr mValue;
    void insert(ObjectListNode* pNext)
    {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = this;
        pNext->mpPrev = this;
    }
};
struct ObjectList {
    ObjectListNode* mpNext;
    ObjectListNode* mpPrev;
    ObjectListNode* DoCreateNode(const ObjectPtr& value)
    {
        return (ObjectListNode*)((ResNodeList_6ac3c0*)this)->DoCreateNode((const ResNodeRef_6ac3c0&)value);
    }
    __forceinline ObjectPtr& push_back()
    {
        DoCreateNode(ObjectPtr())->insert((ObjectListNode*)this);
        return mpPrev->mValue;
    }
};
}  // namespace port_006ac8d0

// @ 0x006ac8d0
int Registry::Enumerate(void* list, IFilter* f)
{
    SharedLock_006ac840 guard(&lock);
    port_006ac8d0::ObjectList* const pList = (port_006ac8d0::ObjectList*)list;
    int nCount = 0;
    for (port_006ac7d0::Iterator it = ((port_006ac7d0::EntryMap&)table).begin(), itEnd = ((port_006ac7d0::EntryMap&)table).end(); it != itEnd; ++it) {
        if (!f || f->Accept((RegNode*)it.mpNode)) {
            ++nCount;
            if (pList)
                pList->push_back() = *(const port_006ac8d0::ObjectPtr*)&it->second;
        }
    }
    return nCount;
}

// @ 0x006aca20
RegIter RegTable::erase(RegIter it)
{
    RegIter iNext;
    iNext.bucket = it.bucket;
    iNext.node = it.node->next;
    while (!iNext.node)
        iNext.node = *++iNext.bucket;
    RegNode* node = it.node;
    RegNode* cur = *it.bucket;
    if (cur == node) {
        *it.bucket = cur->next;
    } else {
        RegNode* nx = cur->next;
        while (nx != node) {
            cur = nx;
            nx = cur->next;
        }
        cur->next = nx->next;
    }
    IObj*& value = node->value;
    if (value)
        value->Release();
    mAllocator.deallocate(node);
    count--;
    return iNext;
}

// EASTL vector<8-byte POD>::DoInsertValues (shared COMDAT body), as a view.
struct InsATag { InsATag() {} };
template <class P> struct InsAIt {
    P mIterator;
    explicit InsAIt(P p) : mIterator(p) {}
};
InsAIt<InsAE*> __cdecl InsAUninitMove(InsAIt<InsAE*> first, InsAIt<InsAE*> last, InsAIt<InsAE*> dest, InsATag);   // 0x0076ffd0
inline InsAE* InsAUMP(InsAE* first, InsAE* last, InsAE* result)
{
    const InsAIt<InsAE*> i(InsAUninitMove(InsAIt<InsAE*>(first), InsAIt<InsAE*>(last), InsAIt<InsAE*>(result), InsATag()));
    return i.mIterator;
}
InsAE* __cdecl InsACopyBackward(InsAE* first, InsAE* last, InsAE* resultEnd);      // 0x0073fe50
extern "C" void __cdecl fill_pair8(InsAE* first, InsAE* last, const InsAE* value) throw(...);   // 0x00a52da0
extern "C" InsAE* FUN_0099efa0(InsAE* first, InsAE* last, InsAE* dest) throw(...);   // 0x0099efa0
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
inline void InsAFillNInline(InsAIt<InsAE*> first, unsigned int n, const InsAE& value, InsATag)
{
    InsAIt<InsAE*> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        InsAE* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}
struct InsAVec {
    InsAE* mpBegin;
    InsAE* mpEnd;
    InsAE* mpCapacity;
    int mAllocName;
    InsAE* mpPoolBegin;
    __forceinline void DoInsertValues(InsAE* position, unsigned int n, const InsAE& value)
    {
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const InsAE temp = value;
                const unsigned int nExtra = (unsigned int)(mpEnd - position);
                InsAE* const pEnd = mpEnd;
                if (n < nExtra) {
                    InsAUMP(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    InsACopyBackward(position, pEnd - n, pEnd);
                    fill_pair8(position, position + n, &temp);
                } else {
                    FUN_006ac440(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    InsAUMP(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    fill_pair8(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            InsAE* const pNewData = nNewSize ? (InsAE*)operator new[](nNewSize * 8, "App", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            InsAE* pNewEnd = FUN_0099efa0(mpBegin, position, pNewData);
            InsAFillNInline(InsAIt<InsAE*>(pNewEnd), n, value, InsATag());
            pNewEnd = FUN_0099efa0(position, mpEnd, pNewEnd + n);
            if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

// @ 0x006acaa0
void Vec8::InsertN(Elem8* pos, uint32_t n, const Elem8* val)
{
    ((InsAVec*)this)->DoInsertValues((InsAE*)pos, n, *(const InsAE*)val);
}

// AutoRefCount to a registered object; operator= is the shared 0x00b5f950 body.
struct ObjRef {
    IObj* mpObject;
    ObjRef() : mpObject(0) {}
    ObjRef(IObj* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjRef(const ObjRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjRef() { if (mpObject) mpObject->Release(); }                    // 0x007a9610
    IObj* Detach() { IObj* const p = mpObject; mpObject = 0; return p; }
    void Swap(ObjRef& x) { IObj* const p = mpObject; mpObject = x.mpObject; x.mpObject = p; }
    IObj* get() const { return mpObject; }
    bool operator!=(const IObj* p) const { return mpObject != p; }
    __declspec(noinline) ObjRef& operator=(IObj* p)                     // 0x00b5f950
    {
        if (p != mpObject) {
            IObj* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct RegKey { uint32_t mData[3]; };
struct RegValue {                                                       // eastl::pair<const Key, AutoRefCount>
    RegKey first;
    ObjRef second;
    __forceinline RegValue(const RegKey& key, const ObjRef& value) : first(key), second(value) {}
};
struct WriteLock_006acc60 {
    cTicketSpinLock* mpLock;
    explicit WriteLock_006acc60(cTicketSpinLock* p) : mpLock(p) { mpLock->WriteLock(); }
    ~WriteLock_006acc60()                                               // 0x006abe00
    {
        mpLock->mWord.Add(-1);
        mpLock->mServing.Add(1);
    }
};
struct RegInsert { RegIter first; bool second; };                       // eastl::pair<iterator, bool>
struct RegFalse {};                                                     // eastl::false_type

// @ 0x006acc60
bool Registry::Register(void* vkey, void* vobj)
{
    const uint32_t* const key = (const uint32_t*)vkey;
    IObj* const obj = (IObj*)vobj;
    bool result = false;
    ObjRef old;
    if (obj) {
        bool same = false;
        bool added = false;
        lock.ReadLock();
        {
            RegIter it;
            table.find(&it, key);
            if (it != table.end() && it.node->value == obj) {
                result = true;
                same = true;
            }
        }
        _InterlockedExchangeAdd(&lock.mWord.mValue, -2);
        if (!same) {
            {
                WriteLock_006acc60 guard(&lock);
                RegInsert found;
                RegIter& it = found.first;
                table.find(&it, key);
                if (it == table.end()) {
                    RegValue value(*(const RegKey*)key, ObjRef(obj));
                    table.insert(&found, value, RegFalse());
                    added = true;
                    result = true;
                } else {
                    if (it.node->value != obj) {
                        ObjRef& current = (ObjRef&)it.node->value;
                        current.Swap(old);
                        current = obj;
                        added = true;
                    }
                    result = true;
                    if (old.mpObject) {
                        cResourceBase* const p = (cResourceBase*)old.mpObject->Cast(0x355d6f5);
                        if (p)
                            p->mnRegistered = 0;
                    }
                }
            }
            if (old.mpObject)
                OnRegister(false, old.mpObject);
            if (added)
                OnRegister(true, obj);
        }
    }
    return result;
}

struct ExclusiveLock_006ad5c0 {
    cTicketSpinLock* mpLock;
    explicit ExclusiveLock_006ad5c0(cTicketSpinLock* p) : mpLock(p) { mpLock->WriteLock(); }
    ~ExclusiveLock_006ad5c0()
    {
        _InterlockedExchangeAdd(&mpLock->mWord.mValue, -1);
        _InterlockedIncrement(&mpLock->mServing.mValue);
    }
};

// @ 0x006ace70
bool Registry::Unregister(void* vkey, void* vobj)
{
    const uint32_t* const key = (const uint32_t*)vkey;
    IObj* const obj = (IObj*)vobj;
    bool result = false;
    ObjRef old;
    bool absent = false;
    lock.ReadLock();
    {
        RegIter it;
        table.find_00833840(&it, key);
        if (it == table.end() || (obj && it.node->value != obj)) {
            result = false;
            absent = true;
        }
    }
    _InterlockedExchangeAdd(&lock.mWord.mValue, -2);
    if (!absent) {
        {
            ExclusiveLock_006ad5c0 guard(&lock);
            RegIter it;
            table.find_00833840(&it, key);
            if (it == table.end()) {
                result = false;
            } else if (!obj || it.node->value == obj) {
                ObjRef& current = (ObjRef&)it.node->value;
                current.Swap(old);
                table.erase(it);
                result = true;
                if (old.mpObject) {
                    cResourceBase* const p = (cResourceBase*)old.mpObject->Cast(0x355d6f5);
                    if (p)
                        p->mnRegistered = 0;
                }
            }
        }
        if (old.mpObject)
            OnRegister(false, old.mpObject);
    }
    return result;
}

// @ 0x006acfe0
extern "C" bool FUN_006acfe0(EA::ResourceMan::Key* key, EA::ResourceMan::Resource* resource) throw(...)
{
    resource->mKey = *key;
    if (sRegistry)
        return sRegistry->Register(key, resource);
    return false;
}

// @ 0x006ad010
extern "C" bool FUN_006ad010(char* a) throw(...)
{
    if (sRegistry)
        return sRegistry->Register(a + 8, a);
    return false;
}

// @ 0x006ad030
extern "C" bool FUN_006ad030(char* a) throw(...)
{
    if (sRegistry)
        return sRegistry->Unregister(a, 0);
    return false;
}

// @ 0x006ad050
extern "C" bool FUN_006ad050(char* a) throw(...)
{
    if (sRegistry)
        return sRegistry->Unregister(a + 8, a);
    return false;
}

extern "C" void* __cdecl memmove(void*, const void*, unsigned int);   // 0x011e0744, the statically linked CRT memmove retail calls directly

// @ 0x006ad070
void RemoveRegistrationCallback(uint32_t key, ResCallback callback)
{
    CbIter it;
    gCbTable.FUN_006ac490(&it, &key);
    if (it.node != gCbTable.buckets[gCbTable.bucketCount]) {
        ResCallback* end = it.node->end;
        ResCallback* begin = it.node->begin;
        int n = (int)(end - begin);
        int i = 0;
        if (n > 0) {
            ResCallback* p = begin;
            do {
                if (*p == callback) {
                    ResCallback* tail = begin + i + 1;
                    if (tail < end)
                        memmove(begin + i, tail, (char*)end - (char*)tail);
                    it.node->end -= 1;
                    return;
                }
                i++;
                p++;
            } while (i < n);
        }
    }
}

// @ 0x006ad0f0
RegTableOwner::~RegTableOwner()
{
    FreeNodes(buckets, bucketCount);
    uint32_t n = bucketCount;
    void** b = buckets;
    count = 0;
    if (n > 1) {
        if (n * 4 + 4 <= 0x14) {
            *b = freelist;
            freelist = b;
        } else {
            operator delete(b);
        }
    }
}

// a temporary reference that starts out empty and is released when it goes out of scope
struct IObjTempRef {
    IObj* mp;
    IObjTempRef() : mp(0) {}
    ~IObjTempRef() { if (mp) mp->Release(); }
};

// @ 0x006ad180
void IObjVec::PushNull()
{
    IObj** p = mpEnd;
    if (p < mpCapEnd) {
        mpEnd = p + 1;
        if (p) *p = 0;
    } else {
        IObjTempRef tmp;
        ((Vec4*)this)->InsertOne((unsigned int*)p, (unsigned int*)&tmp.mp);
    }
}

// @ 0x006ad250
void __stdcall FUN_006ad250(char* a)
{
    Registry* r = sRegistry;
    if (r)
        r->Unregister(a + 8, a);
}

struct AutoMutex_006ad270 {
    Mutex& mMutex;
    AutoMutex_006ad270(Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kTimeoutNone); }
    ~AutoMutex_006ad270() { mMutex.Unlock(); }
};
static inline int GetReleasedCount_006ad270(cResourceBase* resource)
{
    return (_InterlockedExchangeAdd((long*)&resource->mnRefCount, 0) >> 1) - 1;
}
static inline bool IsUnreferenced_006ad270(const RegEntry& entry)
{
    return entry.obj && GetReleasedCount_006ad270(entry.obj) == 0;
}
static inline bool UnregisterResource_006ad270(cResourceBase* resource)
{
    Registry* const registry = sRegistry;
    if (registry)
        return registry->Unregister(&resource->key[0], resource);
    return false;
}
struct ElementVector_006ad270 {
    RegEntry* mpBegin;
    RegEntry* mpEnd;
    RegEntry* mpCapacity;
    static RegEntry* CopyElements(RegEntry* first, RegEntry* last, RegEntry* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(RegEntry* first, RegEntry* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    RegEntry* erase(RegEntry* first, RegEntry* last)
    {
        RegEntry* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
// @ 0x006ad270
bool RegList::ReleaseAll()
{
    AutoMutex_006ad270 lock(mMutex);
    const int count = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < count; ++i) {
        if (v.mpBegin[i].obj) {
            const RegEntry& entry = v.mpBegin[i];
            if (GetReleasedCount_006ad270(entry.obj) == 0)
                UnregisterResource_006ad270(v.mpBegin[i].obj);
        }
    }
    ((ElementVector_006ad270&)v).clear();
    return true;
}

struct AutoMutex_006ad350 {
    Mutex& mMutex;
    AutoMutex_006ad350(Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kTimeoutNone); }
    ~AutoMutex_006ad350() { mMutex.Unlock(); }
};
static inline int GetReleasedCount_006ad350(cResourceBase* resource)
{
    return (_InterlockedExchangeAdd((long*)&resource->mnRefCount, 0) >> 1) - 1;
}
static inline bool IsUnreferenced_006ad350(const RegEntry& entry)
{
    return entry.obj && GetReleasedCount_006ad350(entry.obj) == 0;
}
static inline bool UnregisterResource_006ad350(cResourceBase* resource)
{
    Registry* const registry = sRegistry;
    if (registry)
        return registry->Unregister(&resource->key[0], resource);
    return false;
}
struct Entry_006ad350 {
    cResourceBase* mpResource;
    int mnCount;
    Entry_006ad350(cResourceBase* resource, int count) : mpResource(resource), mnCount(count) {}
};
// @ 0x006ad350
void RegList::Reset()
{
    AutoMutex_006ad350 lock(mMutex);
    const int count = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < count; ++i) {
        if (v.mpBegin[i].obj) {
            const RegEntry& entry = v.mpBegin[i];
            if (GetReleasedCount_006ad350(entry.obj) == 0)
                UnregisterResource_006ad350(v.mpBegin[i].obj);
        }
        (Entry_006ad350&)v.mpBegin[i] = Entry_006ad350(0, 1000);
    }
}

// @ 0x006ad410
void RegList::Add(cResourceBase* obj)
{
    // the eastl::vector accessors retail inlines at each use
    struct EntryVector {
        RegEntry* mpBegin;
        RegEntry* mpEnd;
        bool empty() const { return mpBegin == mpEnd; }
        int size() const { return (int)(mpEnd - mpBegin); }
        RegEntry& operator[](int i) { return mpBegin[i]; }
    };
    AutoMutex_006ad350 lock(mMutex);
    if (((EntryVector&)v).empty()) {
        UnregisterResource_006ad350(obj);
        return;
    }
    const int n = ((EntryVector&)v).size();
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (((EntryVector&)v)[i].obj == obj) {
            ((EntryVector&)v)[i].count++;
            found = true;
            break;
        }
    }
    int freeSlot = -1;
    int best = 0;
    int bestIdx = 0;
    const int n2 = ((EntryVector&)v).size();
    for (int i = 0; i < n2; i++) {
        if (((EntryVector&)v)[i].obj) {
            const RegEntry& entry = ((EntryVector&)v)[i];
            if (GetReleasedCount_006ad350(entry.obj) > 0) {
                (Entry_006ad350&)((EntryVector&)v)[i] = Entry_006ad350(0, 1000);
                freeSlot = i;
            } else {
                ((EntryVector&)v)[i].count++;
            }
        }
        const int count = ((EntryVector&)v)[i].count;
        if (best < count) {
            best = count;
            bestIdx = i;
        }
    }
    if (!found) {
        int idx = freeSlot;
        if (idx < 0)
            idx = bestIdx;
        RegEntry* const e = &((EntryVector&)v)[idx];
        if (e->obj)
            UnregisterResource_006ad350(e->obj);
        e->obj = obj;
        e->count = 0;
    }
}

// @ 0x006ad580
void __fastcall FUN_006ad580(RegTableOwner* p, int)
{
    p->~RegTableOwner();
}

// @ 0x006ad590
bool FUN_006ad590(char* a, bool flag)
{
    if (flag)
        return Registry_RegisterFree(a + 8, a);
    return Registry_UnregisterFree(a + 8, a);
}

// eastl::fixed_vector<EA::AutoRefCount<IObj>, 256>
struct AutoRefVec {
    IObj** mpBegin;
    IObj** mpEnd;
    IObj** mpCapEnd;
    int mAllocator;
    IObj** mpFixed;
    ~AutoRefVec();                          // 0x007c80c0
};
struct FixedObjVec : AutoRefVec {
    int pad18;
    IObj* mBuf[256];
    FixedObjVec()
    {
        IObj** p = mBuf;
        mpFixed = p;
        mpEnd = p;
        mpBegin = p;
        mpCapEnd = p + 256;
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    // appends an empty reference and moves value into it
    void TakeBack(IObj*& value)
    {
        ((IObjVec*)this)->PushNull();
        IObj* const taken = value;
        value = 0;
        IObj*& slot = mpEnd[-1];
        IObj* const old = slot;
        slot = taken;
        if (old)
            old->Release();
    }
};
static inline int GetCachingType(IObj* obj) { return FUN_006ac0d0((CacheHolder*)obj); }
static inline int GetCache(IObj* obj)
{
    if (!obj)
        return 0;
    cResourceBase* resource = (cResourceBase*)obj->Cast(0x355d6f5);
    if (!resource)
        return 0;
    return resource->mnRegistered;
}

// Drops every resource only the registry still refers to. Without a filter the manually cached ones stay; with one,
// the ones it accepts go when they are cached manually or not at all.
// @ 0x006ad5c0
void Registry::FlushUnused(IFilter* f)
{
    using namespace port_006ac7d0;
    const int kManualCache = 1;
    FixedObjVec released;
    {
        ExclusiveLock_006ad5c0 guard(&lock);
        for (Iterator it = ((EntryMap&)table).begin(), itEnd = ((EntryMap&)table).end(); it != itEnd; ) {
            Node* const node = it.mpNode;
            IObj* const obj = (IObj*)it->second;
            const Iterator cur = it;
            ++it;
            if (f && !f->Accept((RegNode*)node))
                continue;
            if (GetCache(obj) && GetCachingType(obj) != kManualCache)
                continue;
            if (!f && GetCachingType(obj) == kManualCache)
                continue;
            if (obj->GetRefCount() != 1)
                continue;
            released.TakeBack((IObj*&)cur.mpNode->second);
            table.erase(RegIter((RegNode*)cur.mpNode, (RegNode**)cur.mpBucket));
        }
    }
    const unsigned int count = released.size();
    for (unsigned int i = 0; i < count; ++i) {
        IObj* const obj = released.mpBegin[i];
        OnRegister(false, obj);
    }
}

// @ 0x006ad7c0
void SP::FlushCache(int x)
{
    if (x == 0 || x == 1) {
        void* p = sRegistry;
        ((void(__thiscall*)(void*, int))VFN(0x28))(p, 0);
    } else if ((unsigned)(x - 3) <= 0xa) {
        ((RegList*)(g_caches + (x - 3) * 0x150))->Reset();
    }
}

// @ 0x006ad800
void FUN_006ad800(int n)
{
    if (n > 0) {
        int c = n;
        do {
            void* p = sRegistry;
            ((void(__thiscall*)(void*, IFilter*))VFN(0x28))(p, 0);
            cLRUCache* q = (cLRUCache*)g_caches;
            do {
                ((RegList*)q)->Reset();
                q = (cLRUCache*)((char*)q + 0x150);
            } while ((int)q < (int)g_cachesEnd);
        } while (--c);
    }
}

// @ 0x006ad850
void FUN_006ad850(void* p)
{
    ((void(__thiscall*)(void*, int, void*, int))VFN(0x64))(p, 0, sRegistry, 0);
    sRegistry = 0;
    cLRUCache* q = (cLRUCache*)g_caches;
    do {
        ((RegList*)q)->ReleaseAll();
        q = (cLRUCache*)((char*)q + 0x150);
    } while ((int)q < (int)g_cachesEnd);
}

struct Sub140_6ad890 {
    char pad[4];
    Sub140_6ad890(void* a);
    ~Sub140_6ad890();
};
struct RehashPolicy_6ad890 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    int mnNextResize;
    RehashPolicy_6ad890(float fMaxLoadFactor = 1.0f)
        : mfMaxLoadFactor(fMaxLoadFactor)
        , mfGrowthFactor(2.0f)
        , mnNextResize(0)
    {}
};
void* DoAllocateBuckets_6ad890(int n);
struct HashTable_6ad890 {
    int mPad0;
    void* mpBucketArray;
    int mnBucketCount;
    int mnElementCount;
    RehashPolicy_6ad890 mRehashPolicy;
    Sub140_6ad890 mAllocator;

    void InitBuckets(int nBucketCount)
    {
        if (nBucketCount < 2) {
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = 0;
            mnBucketCount = 1;
            mpBucketArray = &g_154df28;
        } else {
            mpBucketArray = DoAllocateBuckets_6ad890(nBucketCount);
        }
    }
    HashTable_6ad890(void* a);
};

// @ 0x006ad890
HashTable_6ad890::HashTable_6ad890(void* a)
    : mnBucketCount(0)
    , mnElementCount(0)
    , mRehashPolicy()
    , mAllocator(a)
{
    InitBuckets(0);
}

// @ 0x006ad910
void cLRUCache::Destroy(void** base, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        char* n = (char*)base[i];
        while (n) {
            char* cur = n;
            n = *(char**)(n + 0x3c);
            void* p = *(void**)(cur + 4);
            if (p && p != *(void**)(cur + 0x14))
                operator delete[](p);
            operator delete[](cur);
        }
        base[i] = 0;
    }
}

struct AutoMutex_006ada20 {
    Mutex& mMutex;
    AutoMutex_006ada20(Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kTimeoutNone); }
    ~AutoMutex_006ada20() { mMutex.Unlock(); }
};
static inline int GetReleasedCount_006ada20(cResourceBase* resource)
{
    return (_InterlockedExchangeAdd((long*)&resource->mnRefCount, 0) >> 1) - 1;
}
static inline bool UnregisterResource_006ada20(cResourceBase* resource)
{
    Registry* const registry = sRegistry;
    if (registry)
        return registry->Unregister(&resource->key[0], resource);
    return false;
}
struct Entry_006ada20 {
    cResourceBase* obj;
    int mnCount;
    Entry_006ada20() : obj(0), mnCount(1000) {}
};
template <typename T> struct ElementVector_006ada20 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned int count)
    {
        const unsigned int current = size();
        if (count > current) {
            count -= current;
            const T value;
            ((Vec8*)this)->InsertN((Elem8*)mpEnd, count, (const Elem8*)&value);
        }
        else
            erase(mpBegin + count, mpEnd);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
// @ 0x006ada20
void RegList::Resize(int size)
{
    AutoMutex_006ada20 lock(mMutex);
    ElementVector_006ada20<Entry_006ada20>& entries = (ElementVector_006ada20<Entry_006ada20>&)v;
    const int count = (int)entries.size();
    for (int i = size; i < count; ++i) {
        if (entries[i].obj) {
            const Entry_006ada20& entry = entries[i];
            if (GetReleasedCount_006ada20(entry.obj) == 0)
                UnregisterResource_006ada20(entries[i].obj);
        }
    }
    entries.resize(size);
}

struct RegistryObject_s006adc90 {      // the 0x58-byte registry; built by _at_006adc90.cpp
    int pad[22];
    RegistryObject_s006adc90();
};
// @ 0x006adb40
RegistryObject_s006adc90::RegistryObject_s006adc90()
{}

// Deleting destructor of the resource registry (0x006adbf0): the destructor clears the global registry pointer, the
// key/resource map at +0xc is destroyed (0x6ad0f0), the base restores its vtable, then the zone object is freed.
struct RegistryBase_6adbf0 { virtual void v0() = 0; ~RegistryBase_6adbf0() { (void)this; } };
struct RegistryView_6adbf0 : RegistryBase_6adbf0 {
    char pad04[8];
    RegTableOwner mMap;         // +0x0c
    ~RegistryView_6adbf0() { sRegistry = 0; }
    void* DeletingDtor(unsigned char flags);
};

// @ 0x006adbf0
void* RegistryView_6adbf0::DeletingDtor(unsigned char flags)
{
    this->~RegistryView_6adbf0();
    if (flags & 1)
        EA::Trace::ZoneObject_delete(this);
    return this;
}

// @ 0x006adc60
void FUN_006adc60(int x, int a)
{
    if ((unsigned)(x - 3) <= 0xa)
        ((RegList*)(g_caches + (x - 3) * 0x150))->Resize(a);
}


// Copy-construction view of the fixed vector built at 0x006add30: the vector base takes the inline pool (+0x18) and frees
// on unwind; the elements are assigned through 0x006ad970 with an uninitialized iterator tag.
struct FixVecCopy_6add30Tag {};
struct FixVecCopy_6add30Base {
    char* mpBegin; char* mpEnd; char* mpCap; int mc; char* mpPool;
    explicit FixVecCopy_6add30Base(char* pool) { mpBegin = 0; mpEnd = 0; mpCap = 0; mpPool = pool; }
    ~FixVecCopy_6add30Base();
};
struct FixVecCopy_6add30 : FixVecCopy_6add30Base {
    int  m14;
    char mBuffer[0x20];          // +0x18
    __declspec(noinline) FixVecCopy_6add30(const FixVecCopy_6add30& x);
    void DoAssign(char* first, char* last, FixVecCopy_6add30Tag tag);   // 0x006ad970
};

// @ 0x006add30
FixVecCopy_6add30::FixVecCopy_6add30(const FixVecCopy_6add30& x) : FixVecCopy_6add30Base(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCap = mpBegin + 0x20;
    FixVecCopy_6add30Tag tag;
    DoAssign(x.mpBegin, x.mpEnd, tag);
}

// Node allocation of 0x006adda0: the 0x3c-byte value (a key and a member copied by 0x006add30) is copy-constructed in
// place, then the link at +0x3c cleared.
struct NodeVal_6adda0 {
    unsigned key;
    FixVecCopy_6add30 m;
    static void* operator new(unsigned, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct Node_6adda0 { NodeVal_6adda0 v; unsigned next; };
struct NodeAlloc_6adda0 { Node_6adda0* DoAllocateNode(const NodeVal_6adda0& v); };

// @ 0x006adda0
Node_6adda0* NodeAlloc_6adda0::DoAllocateNode(const NodeVal_6adda0& v)
{
    Node_6adda0* n = (Node_6adda0*)operator new[](
        0x40, (char const*)DAT_013ebc58, 0, 0,
        (char const*)("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"),
        0xd1);
    new (&n->v) NodeVal_6adda0(v);
    n->next = 0;
    return n;
}

// @ 0x006adfe0
void SP::AddRegistrationCallback(unsigned key, void* cb)
{
    RCVector* v = ((CallbackMap*)&gCbTable)->GetOrInsert(&key);
    void** p = v->fill;
    if (p < v->cap) {
        v->fill = p + 1;
        if (p)
            *p = cb;
    } else {
        ((::WaitingList*)v)->DoInsertValue((SP::cJob**)(p), (*(SP::cJob* const const*)(&cb)));
    }
}

// globals this file uses, with the values the game starts with
Registry* sRegistry = 0;        // 0x01603118
char g_caches[3696];  // 0x016032a8
char g_cachesEnd[1472];  // 0x01604118

// Globals this file owns
CbTable gCbTable;   // 0x0152f79c

// @ 0x006adee0
SP::RCVector* SP::CallbackMap::GetOrInsert(const unsigned*)
{
    return 0;   // TODO(partial): hash_map find or insert
}

// @ 0x0120df00 __unwindfunclet$?Register@Registry@@QAE_NPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x006acc60)
