// src/game/SPEngine/SPResource.cpp -- migrated from slice(s) s006ad5c0, s006ac630, s006ab3d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPResource.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/ResourceMan/Resource.h"

// unnamed retail callees and globals (address in the comment)
extern char sNullCache;            // 0x0152f7bc
extern char sManualExplicitCache;  // 0x0152f7c0
struct LRUCacheStorage { uint32_t words[0x150 / 4]; };
extern LRUCacheStorage sLRUCaches[11]; // 0x016032a8, 11 cache slots of stride 0x150
#include <intrin.h>
#include "EA/Audio/IPrimitive.h"
#include "EA/Thread/Mutex.h"
#include <string.h>
#include "SP/cAsyncResourceRequest.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"

// the node pool of an EASTL hashtable (a fixed allocator named by the table's owner)
struct Sub140_6ad890 : EA::Allocator::FixedAllocatorBase {
    Sub140_6ad890(void* name);          // 0x006ac140
    ~Sub140_6ad890();                   // 0x00926640
    void* AllocateChunk(unsigned size, int flags);   // 0x006abe50
};
void FUN_006abeb0(void* p);             // 0x006abeb0
void f_47410(int p);                    // 0x00f47410

// ---- items of slice s006ab3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  EASTL_allocator_deallocate(void* p);                          // 0x00f47380
extern char sNullCache;            // 0x0152f7bc
extern char sManualExplicitCache;  // 0x0152f7c0
extern LRUCacheStorage sLRUCaches[11]; // 0x016032a8, 11 cache slots of stride 0x150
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
    virtual int GetState();                 // +0x10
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
};
extern CbTable gCbTable;   // 0x152f79c
struct RefSlot { IObj* mp; RefSlot& operator=(IObj* p); };   // 0x00b5f950 (AutoRefCount assign, out of line)
struct RegNode { uint32_t key[3]; IObj* value; RegNode* next; };
struct RegIter { RegNode* node; RegNode** bucket; };
struct RegPair { uint32_t key[3]; IObj* value; };
struct RegTable {                           // eastl hashtable at Registry+0xc
    void* pad0;
    RegNode** buckets;                      // +4
    uint32_t bucketCount;                   // +8
    int count;                              // +0xc
    char pad1[0xc];                         // +0x10 rehash policy
    Sub140_6ad890 mAllocator;               // +0x1c node and bucket pool (mpHeadChunk = free list at +0x2c)
    void find(RegIter* out, const uint32_t* key);                     // 0x00833840
    RegNode* DoAllocateNode(const RegPair& value);                    // 0x006ac260
    void DoRehash(uint32_t nNewBucketCount);                          // 0x006ac2f0
    void insert(RegIter* out, RegPair* pr, bool b);                   // 0x006ac4f0
    RegIter* erase(RegIter* out, RegIter it);                         // 0x006aca20
};
namespace EA { namespace Thread { void ThreadSleep(const unsigned int& ms); } }   // 0x00921df0
extern "C" const unsigned int g_14093b0;    // spin-wait sleep time
struct RWSpinLock {                         // at Registry+0x48
    long state;                             // +0 (bit0 = writer, +2 per reader)
    long arrive;                            // +4 (writer tickets handed out)
    long generation;                        // +8 (Registry+0x50; writer ticket being served)
    long spin;                              // +0xc (busy-wait iterations before sleeping)
    void AcquireShared();                    // 0x006abf20
    void AcquireExclusive();                 // 0x006abfa0
};
struct Registry {
    const void* vptr;                       // +0
    long mRefCount;                         // +4
    char mFlag;                             // +8
    char pad9[3];
    RegTable table;                         // +0xc
    RWSpinLock lock;                        // +0x48
    char padRegistry[0x30];
    bool Register(void* key, void* obj);     // 0x006acc60
    bool Unregister(void* key, void* obj);   // 0x006ace70
    bool Lookup(const uint32_t* key, IObj** out);     // 0x006ac840
    int Enumerate(void* list, struct IFilter* f);    // 0x006ac8d0
    bool ClearAll();                         // 0x006ac7d0
    void ReleaseUnused(struct IFilter* filter);     // 0x006ad5c0
};
extern Registry* sRegistry;   // 0x01603118
bool Registry_RegisterFree(void* key, void* obj);     // 0x006acc60 (cdecl tail-call form)
bool Registry_UnregisterFree(void* key, void* obj);   // 0x006ace70
struct Mutex {
    Mutex(void* attr, bool b);   // 0x009222a0
    ~Mutex();                    // 0x00922130
    int Lock(const int& timeout);
    int Unlock();
};
extern const int kTimeoutNone;   // 0x014093b4
struct LockGuard {
    Mutex* m;
    LockGuard(Mutex* mm) : m(mm) { m->Lock(kTimeoutNone); }
    ~LockGuard() { m->Unlock(); }
};
struct ReadGuard {
    RWSpinLock* l;
    ReadGuard(Registry* r) : l(&r->lock) { l->AcquireShared(); }
    ~ReadGuard() { _InterlockedExchangeAdd(&l->state, -2); }
};
struct WriteGuard {
    Registry* r;
    WriteGuard(Registry* rr) : r(rr) { r->lock.AcquireExclusive(); }
    ~WriteGuard() { _InterlockedExchangeAdd(&r->lock.state, -1); _InterlockedExchangeAdd(&r->lock.generation, 1); }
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
    ~RegTableOwner();
    void FreeNodes(void** first, uint32_t n);   // 0x006ac5d0
};
struct IObjVec {
    IObj** mpBegin; IObj** mpEnd; IObj** mpCapEnd;
    void PushNull();
    void DoInsertValue(IObj** pos, IObj** val);   // 0x007c99e0
};
struct Elem8 { uint32_t a, b; };
struct Vec8 {
    Elem8* mpBegin; Elem8* mpEnd; Elem8* mpCapEnd; int pad; Elem8* mpFixed;
    void InsertN(Elem8* pos, uint32_t n, const Elem8* val);
};
Elem8* UninitCopy(Elem8* first, Elem8* last, Elem8* dst);                // 0x0099efa0
void* AllocBytes(uint32_t bytes, const char* name, int, int, const char* file, int line);   // 0x00f473a0
struct CopyTag {};   // by-value tag argument: an unused, uninitialised dword
void CopyFwd(Elem8** out, Elem8* first, Elem8* last, Elem8* dst, CopyTag);   // 0x0076ffd0 (eastl::copy)
void CopyBack(Elem8* first, Elem8* last, Elem8* dstEnd);                 // 0x0073fe50
void FillRange(Elem8* first, Elem8* last, const Elem8* v);               // 0x00a52da0
void UninitFill(Elem8* dst, uint32_t n, const Elem8* v);                 // 0x006ac440
    void operator delete(void*); // 0x00f47380
// ---- items of slice s006ac630 end

// ---- items of slice s006ad5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_pRegistry;   // 0x1603118
extern char  g_caches[];    // 0x16032a8, array of cLRUCache, stride 0x150
extern char  g_cachesEnd[]; // 0x1604118
extern "C" void ea_dealloc(void*);          // 0x00f47380
extern char g_callbackMap[];                // 0x152f79c  hash_map<unsigned, vector>
extern void* vtbl_154df28;
extern const char DAT_013ebc58[];   // 0x013ebc58  EASTL zone name "App"
extern void* vtbl_14093cc;
extern void* vtbl_13effb8;
extern "C" void* ea_eastl_alloc(unsigned size, void* zone, int, int, const char* file, int line); // 0xf473a0
extern "C" void ea_zone_delete(void*);      // 0x926060
struct cLRUCache {
    char pad0[4];
    Vec8 mEntries;          // +4  (object pointer, reference count) pairs
    char pad18[0x120 - 0x18];
    Mutex mMutex;           // +0x120
    void Clear();          // FUN_006ad350
    void Reset();          // FUN_006ad270
    void Do(unsigned n);   // 0x006ada20
    void Destroy(void** base, unsigned count);  // 006ad910
};
#define VFN(off) (*(void***)p)[(off) / 4]
namespace SP {
void FlushCache(int x);
}
namespace SP {
struct RCVector { void* x0; void** fill; void** cap; };
}
struct CbNodeVal;
struct CbInsertResult { CbNode* node; CbNode** bucket; bool inserted; };
namespace SP {
struct CallbackMap : CbTable {
    RCVector* operator[](const unsigned* key);                                          // 0x006adee0
    void DoInsert(CbInsertResult* out, const CbNodeVal* value, bool bUniqueKeys);       // 0x006ade20
};
}
namespace SP {
struct RCVectorOps { void Grow(void** p, void** v); };
}
namespace SP {
void AddRegistrationCallback(unsigned key, void* cb);
}
struct Sub140 { void Init(void* a); };      // FUN_006ac140
struct KRSub  { void Destroy(); };          // FUN_006ad0f0
struct Sub970 { void Do(void* x, void* y, void* a); }; // FUN_006ad970
// ---- items of slice s006ad5c0 end

// @ 0x006abee0
bool __fastcall FUN_006abee0(char* self)
{
    if (self[8] == 0)
        self[8] = 1;
    return true;
}

// @ 0x006abf20
void RWSpinLock::AcquireShared()
{
    long n = spin;
    while (arrive != generation) {      // a writer is queued or running
        if (n > 0) {
            --n;
            _mm_pause();
        } else {
            n = spin;
            EA::Thread::ThreadSleep(g_14093b0);
        }
    }
    _InterlockedExchangeAdd(&state, 2);
    n = spin;
    while (state & 1) {                 // wait out a writer that already holds the lock
        if (n > 0) {
            --n;
            _mm_pause();
        } else {
            n = spin;
            EA::Thread::ThreadSleep(g_14093b0);
        }
    }
}

// @ 0x006abfa0
void RWSpinLock::AcquireExclusive()
{
    long ticket = _InterlockedExchangeAdd(&arrive, 1);
    long n = spin;
    while (generation != ticket) {      // wait for earlier writers
        if (n > 0) {
            --n;
            _mm_pause();
        } else {
            n = spin;
            EA::Thread::ThreadSleep(g_14093b0);
        }
    }
    while (_InterlockedCompareExchange(&state, 1, 0) != 0) {    // wait for readers to leave
        n = spin;
        while (state != 0) {
            if (n > 0) {
                --n;
                _mm_pause();
            } else {
                n = spin;
                EA::Thread::ThreadSleep(g_14093b0);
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
        static_cast<ResourceCacheView*>(obj)->mpCache = &sLRUCaches[(unsigned)type - 3];
        return true;
    }
    if (type != 0)
        return false;
    _ReadWriteBarrier();
    return true;
}

// @ 0x006ac0a0
bool FUN_006ac0a0(uint32_t type, CacheHolder* obj)
{
    if (!obj)
        return false;
    int v = CacheHolder_Find(obj, 0x355d6f5);
    if (!v)
        return false;
    return SetCachingType(type, (void*)v);
}

// @ 0x006ac0d0
int FUN_006ac0d0(CacheHolder* obj)
{
    if (!obj)
        return 0;
    int v = CacheHolder_Find(obj, 0x355d6f5);
    if (!v)
        return 0;
    void** c = *(void***)(v + 0x14);
    if (!c)
        return 0;
    if (c == (void**)&sManualExplicitCache) return 1;
    if (c == (void**)&sNullCache) return 2;
    if ((uint32_t)c > 0x16032a7u && (uint32_t)c < 0x1604118u)
        return (int)((char*)c - 0x16032a8) / 0x150 + 3;
    return 0;
}

// @ 0x006ac140
Sub140_6ad890::Sub140_6ad890(void* name)
    : EA::Allocator::FixedAllocatorBase(0, 0, 0x80, 0, 0xffffffff, 0, 0, 0)
{
    (void)name;
    Init(0x14, 0, 0x200, 0, 0xffffffff, (void* (__cdecl*)(unsigned, void*))FUN_006abeb0,
         (void (__cdecl*)(void*, void*))f_47410, this);
}

// @ 0x006ac260
RegNode* RegTable::DoAllocateNode(const RegPair& value)
{
    RegNode* node;
    for (;;) {
        EA::Allocator::FixedAllocatorBase::Chunk* head = mAllocator.mpHeadChunk;
        if (head) {
            mAllocator.mpHeadChunk = head->mpNext;
            node = (RegNode*)head;
            break;
        }
        if (!mAllocator.AddCore(0, 0)) {
            node = 0;
            break;
        }
    }
    if (node) {
        node->key[0] = value.key[0];
        node->key[1] = value.key[1];
        node->key[2] = value.key[2];
        node->value = value.value;
        if (node->value)
            node->value->AddRef();
    }
    node->next = 0;
    return node;
}

// @ 0x006ac2f0
void RegTable::DoRehash(uint32_t nNewBucketCount)
{
    RegNode** newBuckets = (RegNode**)mAllocator.AllocateChunk(nNewBucketCount * 4 + 4, 0);
    memset(newBuckets, 0, nNewBucketCount * 4);
    newBuckets[nNewBucketCount] = (RegNode*)0xffffffff;
    for (uint32_t i = 0; i < bucketCount; ++i) {
        while (RegNode* node = buckets[i]) {
            uint32_t index = (node->key[2] ^ node->key[0]) % nNewBucketCount;
            buckets[i] = node->next;
            node->next = newBuckets[index];
            newBuckets[index] = node;
        }
    }
    if (bucketCount > 1) {
        uint32_t size = bucketCount * 4 + 4;
        if (size <= 0x14) {
            EA::Allocator::FixedAllocatorBase::Chunk* chunk = (EA::Allocator::FixedAllocatorBase::Chunk*)buckets;
            chunk->mpNext = mAllocator.mpHeadChunk;
            mAllocator.mpHeadChunk = chunk;
        } else {
            operator delete(buckets);
        }
    }
    bucketCount = nNewBucketCount;
    buckets = newBuckets;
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
    ResNode_6ac3c0* n = (ResNode_6ac3c0*)AllocBytes(sizeof(ResNode_6ac3c0), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&n->mValue) ResNodeRef_6ac3c0(value);
    return n;
}

// 0x006ac440: not byte-exact; the byte-exact version is the lifted one in match/slices/s006ac440/s006ac440.cpp
uint32_t* FUN_006ac440(uint32_t* dst, uint32_t count, const uint32_t* src)
{
    uint32_t* p = dst;
    while (count != 0) {
        if (p) {
            p[0] = src[0];
            p[1] = src[1];
        }
        p += 2;
        --count;
    }
    return p;
}

// @ 0x006ac470
void __fastcall FUN_006ac470(int self)
{
    int p = *(int*)(self + 4);
    if (p != 0 && p != *(int*)(self + 0x14))
        EASTL_allocator_deallocate((void*)p);
}

// @ 0x006ac5d0
void FUN_006ac5d0(void* self, void* buckets, uint32_t count)
{
    // TODO(partial): free a bucket array of allocated nodes.
    (void)self; (void)buckets; (void)count;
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
                if (_InterlockedDecrement(rc) == 0) {
                    _InterlockedExchange(rc, 2);
                    p->Destroy(1);
                }
            }
            CbIter it;
            gCbTable.find(&it, &p->key[1]);
            if (it.node != gCbTable.buckets[gCbTable.bucketCount]) {
                CbNode* n = it.node;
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

// @ 0x006ac7d0
bool Registry::ClearAll()
{
    char& flag = *((char*)this + 8);
    if (flag) {
        RegNode** pb = table.buckets;
        RegNode* n = *pb;
        if (!n) {
            do { ++pb; n = *pb; } while (!n);
        }
        RegNode* end = table.buckets[table.bucketCount];
        while (n != end) {
            OnRegister(false, n->value);
            n = n->next;
            if (!n) {
                do { ++pb; n = *pb; } while (!n);
            }
        }
        flag = 0;
    }
    return true;
}

// @ 0x006ac840
bool Registry::Lookup(const uint32_t* key, IObj** out)
{
    ReadGuard g(this);
    RegIter it;
    RegTable* t = &table;
    t->find(&it, key);
    bool found;
    if (it.node != t->buckets[t->bucketCount]) {
        if (out) {
            IObj* v = it.node->value;
            *out = v;
            v->AddRef();
        }
        found = true;
    } else {
        found = false;
    }
    return found;
}

// @ 0x006ac8d0
int Registry::Enumerate(void* list, IFilter* f)
{
    ReadGuard g(this);
    int matched = 0;
    RegNode** pb = table.buckets;
    RegNode* n = *pb;
    if (!n) {
        do { ++pb; n = *pb; } while (!n);
    }
    RegNode* end = table.buckets[table.bucketCount];
    while (n != end) {
        if (!f || f->Accept(n)) {
            matched++;
            if (list) {
                IObj* tmp = 0;
                ListNode* head = (ListNode*)list;
                ListNode* nn = ((ListNodeList*)list)->allocListNode(&tmp);
                nn->next = head;
                nn->prev = head->prev;
                head->prev->next = nn;
                head->prev = nn;
                tmp = nn->value;
                IObj* v = n->value;
                if (v != tmp) {
                    if (v) v->AddRef();
                    nn->value = v;
                    if (tmp) tmp->Release();
                }
            }
        }
        n = n->next;
        if (!n) {
            do { ++pb; n = *pb; } while (!n);
        }
    }
    return matched;
}

// @ 0x006aca20
RegIter* RegTable::erase(RegIter* out, RegIter it)
{
    RegNode* node = it.node;
    RegNode** bucket = it.bucket;
    // advance to the next element
    out->bucket = bucket;
    out->node = node->next;
    while (!out->node) {
        out->bucket++;
        out->node = *out->bucket;
    }
    RegNode* cur = *bucket;
    if (cur == node) {
        *bucket = cur->next;
    } else {
        RegNode* nx = cur->next;
        while (nx != node) {
            cur = nx;
            nx = nx->next;
        }
        cur->next = nx->next;
    }
    if (node->value)
        node->value->Release();
    EA::Allocator::FixedAllocatorBase::Chunk* chunk = (EA::Allocator::FixedAllocatorBase::Chunk*)node;
    chunk->mpNext = mAllocator.mpHeadChunk;
    mAllocator.mpHeadChunk = chunk;
    count--;
    return out;
}

// @ 0x006acaa0
void Vec8::InsertN(Elem8* pos, uint32_t n, const Elem8* val)
{
    if (n <= (uint32_t)(mpCapEnd - mpEnd)) {
        if (n > 0) {
            const Elem8 tmp = *val;
            Elem8* const end = mpEnd;
            const uint32_t after = (uint32_t)(end - pos);
            if (n < after) {
                Elem8* o;
                CopyTag t;
                CopyFwd(&o, end - n, end, end, t);
                mpEnd += n;
                CopyBack(pos, end - n, end);
                FillRange(pos, pos + n, &tmp);
            } else {
                UninitFill(end, n - after, &tmp);
                mpEnd += n - after;
                Elem8* o;
                CopyTag t;
                CopyFwd(&o, pos, end, mpEnd, t);
                mpEnd += after;
                FillRange(pos, end, &tmp);
            }
        }
    } else {
        const uint32_t oldSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t grow = oldSize > 0 ? oldSize * 2 : 1;
        const uint32_t need = oldSize + n;
        const uint32_t newCap = grow > need ? grow : need;
        Elem8* const mem = newCap ? (Elem8*)AllocBytes(newCap * 8, "App", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        Elem8* const mid = UninitCopy(mpBegin, pos, mem);
        Elem8* d = mid;
        for (uint32_t i = n; i > 0; --i, ++d) {
            if (d) *d = *val;
        }
        Elem8* const end2 = UninitCopy(pos, mpEnd, mid + n);
        if (mpBegin && mpBegin != mpFixed)
            operator delete(mpBegin);
        mpBegin = mem;
        mpEnd = end2;
        mpCapEnd = mem + newCap;
    }
}

// @ 0x006acc60
bool Registry::Register(void* vkey, void* vobj)
{
    const uint32_t* key = (const uint32_t*)vkey;
    IObj* obj = (IObj*)vobj;
    bool r = false;
    IObj* old = 0;
    if (obj) {
        bool same;
        {
            ReadGuard g(this);
            RegIter it;
            table.find(&it, key);
            if (it.node != table.buckets[table.bucketCount] && it.node->value == obj) {
                r = true;
                same = true;
            } else {
                same = false;
            }
        }
        if (!same) {
            bool added;
            {
                WriteGuard w(this);
                RegIter it;
                table.find(&it, key);
                if (it.node == table.buckets[table.bucketCount]) {
                    obj->AddRef();
                    RegPair pr;
                    pr.key[0] = key[0]; pr.key[1] = key[1]; pr.key[2] = key[2];
                    pr.value = obj;
                    obj->AddRef();
                    obj->Release();
                    table.insert(&it, &pr, false);
                    added = true;
                    if (pr.value) pr.value->Release();
                } else {
                    RefSlot* slot = (RefSlot*)&it.node->value;
                    added = (slot->mp != obj);
                    if (added) {
                        old = slot->mp;
                        slot->mp = 0;
                        *slot = obj;
                    }
                    if (old) {
                        cResourceBase* p = (cResourceBase*)old->Cast(0x355d6f5);
                        if (p) p->mnRegistered = 0;
                    }
                }
                r = true;
            }
            if (old)
                OnRegister(false, old);
            if (added)
                OnRegister(true, obj);
        }
    }
    if (old)
        old->Release();
    return r;
}

// @ 0x006ace70
bool Registry::Unregister(void* vkey, void* vobj)
{
    const uint32_t* key = (const uint32_t*)vkey;
    IObj* obj = (IObj*)vobj;
    IObj* old = 0;
    bool r = false;
    bool absent = false;
    {
        ReadGuard g(this);
        RegIter it;
        table.find(&it, key);
        if (it.node == table.buckets[table.bucketCount] || (obj && it.node->value != obj))
            absent = true;
    }
    if (!absent) {
        {
            WriteGuard w(this);
            RegIter it;
            table.find(&it, key);
            if (it.node == table.buckets[table.bucketCount]) {
                r = false;
            } else if (!obj || it.node->value == obj) {
                old = it.node->value;
                it.node->value = 0;
                RegIter out;
                table.erase(&out, it);
                r = true;
                if (old) {
                    cResourceBase* p = (cResourceBase*)old->Cast(0x355d6f5);
                    if (p) p->mnRegistered = 0;
                }
            }
        }
        if (old)
            OnRegister(false, old);
    }
    if (old)
        old->Release();
    return r;
}

// @ 0x006acfe0
bool FUN_006acfe0(EA::ResourceMan::Key* key, EA::ResourceMan::Resource* resource)
{
    resource->mKey = *key;
    if (sRegistry)
        return sRegistry->Register(key, resource);
    return false;
}

// @ 0x006ad010
bool FUN_006ad010(char* a)
{
    if (sRegistry)
        return sRegistry->Register(a + 8, a);
    return false;
}

// @ 0x006ad030
bool FUN_006ad030(char* a)
{
    if (sRegistry)
        return sRegistry->Unregister(a, 0);
    return false;
}

// @ 0x006ad050
bool FUN_006ad050(char* a)
{
    if (sRegistry)
        return sRegistry->Unregister(a + 8, a);
    return false;
}

// @ 0x006ad070
void RemoveRegistrationCallback(uint32_t key, ResCallback callback)
{
    CbIter it;
    gCbTable.find(&it, &key);
    if (it.node != gCbTable.buckets[gCbTable.bucketCount]) {
        ResCallback* end = it.node->end;
        ResCallback* begin = it.node->begin;
        int n = (int)(end - begin);
        int i = 0;
        ResCallback* p = begin;
        if (n > 0) {
            while (*p != callback) {
                i++;
                p++;
                if (i >= n)
                    return;
            }
            ResCallback* tail = begin + i + 1;
            if (tail < end)
                memmove(begin + i, tail, (char*)end - (char*)tail);
            it.node->end -= 1;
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
        DoInsertValue(p, &tmp.mp);
    }
}

// @ 0x006ad250
void __stdcall FUN_006ad250(char* a)
{
    Registry* r = sRegistry;
    if (r)
        r->Unregister(a + 8, a);
}

// @ 0x006ad270
bool RegList::ReleaseAll()
{
    LockGuard g(&mMutex);
    int n = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < n; i++) {
        if (v.mpBegin[i].obj) {
            int c = _InterlockedExchangeAdd((long*)&v.mpBegin[i].obj->mnRefCount, 0);
            if ((c >> 1) - 1 == 0) {
                cResourceBase* o = v.mpBegin[i].obj;
                if (sRegistry)
                    sRegistry->Unregister(&o->key[0], o);
            }
        }
    }
    v.mpEnd += -(int)(v.mpEnd - v.mpBegin);
    return true;
}

// @ 0x006ad350
void RegList::Reset()
{
    LockGuard g(&mMutex);
    int n = (int)(v.mpEnd - v.mpBegin);
    for (int i = 0; i < n; i++) {
        if (v.mpBegin[i].obj) {
            int c = _InterlockedExchangeAdd((long*)&v.mpBegin[i].obj->mnRefCount, 0);
            if ((c >> 1) - 1 == 0) {
                cResourceBase* o = v.mpBegin[i].obj;
                if (sRegistry)
                    sRegistry->Unregister(&o->key[0], o);
            }
        }
        v.mpBegin[i].obj = 0;
        v.mpBegin[i].count = 1000;
    }
}

// @ 0x006ad410
void RegList::Add(cResourceBase* obj)
{
    LockGuard g(&mMutex);
    if (v.mpBegin == v.mpEnd) {
        if (sRegistry)
            sRegistry->Unregister(&obj->key[0], obj);
    } else {
        int n = (int)(v.mpEnd - v.mpBegin);
        bool found = false;
        for (int i = 0; i < n; i++) {
            if (v.mpBegin[i].obj == obj) {
                v.mpBegin[i].count++;
                found = true;
                break;
            }
        }
        int n2 = (int)(v.mpEnd - v.mpBegin);
        int freeSlot = -1;
        int best = 0;
        int bestIdx = 0;
        for (int i = 0; i < n2; i++) {
            if (v.mpBegin[i].obj) {
                int c = _InterlockedExchangeAdd((long*)&v.mpBegin[i].obj->mnRefCount, 0);
                if ((c >> 1) - 1 > 0) {
                    v.mpBegin[i].obj = 0;
                    v.mpBegin[i].count = 1000;
                    freeSlot = i;
                } else {
                    v.mpBegin[i].count++;
                }
            }
            int cnt = v.mpBegin[i].count;
            if (best < cnt) {
                best = cnt;
                bestIdx = i;
            }
        }
        if (!found) {
            int idx = freeSlot;
            if (idx < 0)
                idx = bestIdx;
            RegEntry* e = &v.mpBegin[idx];
            cResourceBase* prev = e->obj;
            if (prev && sRegistry)
                sRegistry->Unregister(&prev->key[0], prev);
            e->obj = obj;
            e->count = 0;
        }
    }
}

// @ 0x006ad590
bool FUN_006ad590(char* a, bool flag)
{
    if (flag)
        return Registry_RegisterFree(a + 8, a);
    return Registry_UnregisterFree(a + 8, a);
}

// a reference vector with room for 256 entries inline; Destroy releases the entries (0x007c80c0)
struct AutoRefVec : IObjVec {
    IObj* mBuf[256];
    AutoRefVec() { mpBegin = mBuf; mpEnd = mBuf; mpCapEnd = mBuf + 256; }
    void Destroy();     // 0x007c80c0
};
struct AutoRefVecGuard : AutoRefVec {
    ~AutoRefVecGuard() { Destroy(); }
};

// @ 0x006ad5c0
void Registry::ReleaseUnused(IFilter* filter)
{
    AutoRefVecGuard removed;
    {
        WriteGuard guard(this);
        RegNode** pb = table.buckets;
        RegNode* n = *pb;
        if (!n) {
            do { ++pb; n = *pb; } while (!n);
        }
        RegNode* end = table.buckets[table.bucketCount];
        while (n != end) {
            RegNode* node = n;
            IObj* value = node->value;
            RegNode** bucket = pb;
            n = node->next;
            if (!n) {
                do { ++pb; n = *pb; } while (!n);
            }
            if (filter && !filter->Accept(node))
                continue;
            if (value) {
                cResourceBase* res = (cResourceBase*)value->Cast(0x355d6f5);
                if (res && res->mnRegistered && FUN_006ac0d0((CacheHolder*)value) != 1)
                    continue;
            }
            if (!filter && FUN_006ac0d0((CacheHolder*)value) == 1)
                continue;
            if (value->GetState() != 1)
                continue;
            removed.PushNull();
            IObj* taken = node->value;
            node->value = 0;
            IObj* old = removed.mpEnd[-1];
            removed.mpEnd[-1] = taken;
            if (old)
                old->Release();
            RegIter erased;
            RegIter at;
            at.node = node;
            at.bucket = bucket;
            table.erase(&erased, at);
        }
    }
    unsigned count = (unsigned)(removed.mpEnd - removed.mpBegin);
    for (unsigned i = 0; i < count; ++i)
        OnRegister(false, removed.mpBegin[i]);
}

// @ 0x006ad7c0
void SP::FlushCache(int x)
{
    if (x == 0 || x == 1) {
        void* p = g_pRegistry;
        ((void(__thiscall*)(void*, int))VFN(0x28))(p, 0);
    } else if ((unsigned)(x - 3) <= 0xa) {
        ((cLRUCache*)(g_caches + (x - 3) * 0x150))->Clear();
    }
}

// @ 0x006ad800
void FUN_006ad800(int n)
{
    if (n > 0) {
        int c = n;
        do {
            void* p = g_pRegistry;
            ((void(__thiscall*)(void*, IFilter*))VFN(0x28))(p, 0);
            cLRUCache* q = (cLRUCache*)g_caches;
            do {
                q->Clear();
                q = (cLRUCache*)((char*)q + 0x150);
            } while ((int)q < (int)g_cachesEnd);
        } while (--c);
    }
}

// @ 0x006ad850
void FUN_006ad850(void* p)
{
    ((void(__thiscall*)(void*, int, void*, int))VFN(0x64))(p, 0, g_pRegistry, 0);
    g_pRegistry = 0;
    cLRUCache* q = (cLRUCache*)g_caches;
    do {
        q->Reset();
        q = (cLRUCache*)((char*)q + 0x150);
    } while ((int)q < (int)g_cachesEnd);
}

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
            mpBucketArray = &vtbl_154df28;
        } else {
            mpBucketArray = DoAllocateBuckets_6ad890(nBucketCount);
        }
    }
    HashTable_6ad890(void* a);
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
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
                ea_dealloc(p);
            ea_dealloc(cur);
        }
        base[i] = 0;
    }
}

// @ 0x006ada20
void cLRUCache::Do(unsigned n)
{
    LockGuard guard(&mMutex);
    int count = (int)(mEntries.mpEnd - mEntries.mpBegin);
    for (int i = (int)n; i < count; ++i) {
        cResourceBase* obj = (cResourceBase*)mEntries.mpBegin[i].a;
        if (obj) {
            long refs = _InterlockedExchangeAdd((long*)&obj->mnRefCount, 0);
            if ((refs >> 1) == 1 && sRegistry)
                sRegistry->Unregister(&obj->key, obj);
        }
    }
    unsigned have = (unsigned)(mEntries.mpEnd - mEntries.mpBegin);
    if (n > have) {
        Elem8 fill;
        fill.a = 0;
        fill.b = 1000;
        mEntries.InsertN(mEntries.mpEnd, n - have, &fill);
    } else {
        mEntries.mpEnd = mEntries.mpBegin + n;
    }
}

extern "C" char g_14093bc[];             // vtable of the registry base class
extern "C" char g_14093cc[];             // vtable of the registry
extern "C" const char g_14093f8[];       // "App/cCache/KRMap"
extern "C" unsigned char g_154c478;      // nonzero when spin-waiting is worthwhile

struct KRMapAllocator {
    void Init(const char* name);         // 0x006ac140
    ~KRMapAllocator();                   // 0x00926640
};

// @ 0x006adb40
Registry* __fastcall FUN_006adb40(Registry* self)
{
    self->vptr = g_14093bc;
    _InterlockedExchange(&self->mRefCount, 0);
    self->vptr = g_14093cc;
    self->mFlag = 0;
    {
        KRMapAllocator alloc;
        alloc.Init(g_14093f8);
        HashTable_6ad890* t = (HashTable_6ad890*)&self->table;
        new (t) HashTable_6ad890(&alloc);
    }
    _InterlockedExchange(&self->lock.state, 0);
    _InterlockedExchange(&self->lock.arrive, 0);
    _InterlockedExchange(&self->lock.generation, 0);
    self->lock.spin = g_154c478 ? 100 : 0;
    return self;
}

// Deleting destructor of the resource registry (0x006adbf0): the destructor clears the global registry pointer, the
// key/resource map at +0xc is destroyed (0x6ad0f0), the base restores its vtable, then the zone object is freed.
void RegistryZoneDelete_6adbf0(void* p);   // 0x926060
struct RegistryMap_6adbf0 { char d[4]; ~RegistryMap_6adbf0(); };   // 0x6ad0f0
struct RegistryBase_6adbf0 { virtual void v0(); ~RegistryBase_6adbf0() { (void)this; } };
struct RegistryView_6adbf0 : RegistryBase_6adbf0 {
    char pad04[8];
    RegistryMap_6adbf0 mMap;      // +0x0c
    ~RegistryView_6adbf0() { g_pRegistry = 0; }
    void* DeletingDtor(unsigned char flags);
};

// @ 0x006adbf0
void* RegistryView_6adbf0::DeletingDtor(unsigned char flags)
{
    this->~RegistryView_6adbf0();
    if (flags & 1)
        RegistryZoneDelete_6adbf0(this);
    return this;
}

// @ 0x006adc60
void FUN_006adc60(int x, int a)
{
    if ((unsigned)(x - 3) <= 0xa)
        ((cLRUCache*)(g_caches + (x - 3) * 0x150))->Do(a);
}

extern "C" void* __cdecl FUN_00926020(unsigned size, const char* zone, int, int, int, int);   // EA zone-object new

// @ 0x006adc90
void __fastcall FUN_006adc90(void* self, void* arg)
{
    (void)arg;
    Registry* reg = 0;
    void* mem = FUN_00926020(0x58, DAT_013ebc58, 0, 0, 0, 0);
    if (mem)
        reg = FUN_006adb40((Registry*)mem);
    g_pRegistry = reg;
    typedef void (__thiscall* NotifyFn)(void*, int, void*, int);
    ((NotifyFn)(*(void***)self)[0x64 / 4])(self, 1, reg, 0);
    ((cLRUCache*)&sLRUCaches[0])->Do(0x10);
    ((cLRUCache*)&sLRUCaches[1])->Do(0x40);
    ((cLRUCache*)&sLRUCaches[2])->Do(0x20);
}

void __fastcall FUN_006add30(void* self, void* a);   // 0x006add30 (callers' view)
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
    FixVecCopy_6add30(const FixVecCopy_6add30& x);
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
struct NodeMember_6adda0 {
    NodeMember_6adda0(const NodeMember_6adda0& o);   // 0x006add30
    unsigned d[14];
};
struct NodeVal_6adda0 {
    unsigned key;
    NodeMember_6adda0 m;
    static void* operator new(unsigned, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
struct Node_6adda0 { NodeVal_6adda0 v; unsigned next; };
struct NodeAlloc_6adda0 { Node_6adda0* DoAllocateNode(const NodeVal_6adda0& v); };

// @ 0x006adda0
Node_6adda0* NodeAlloc_6adda0::DoAllocateNode(const NodeVal_6adda0& v)
{
    Node_6adda0* n = (Node_6adda0*)ea_eastl_alloc(
        0x40, (void*)DAT_013ebc58, 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    new (&n->v) NodeVal_6adda0(v);
    n->next = 0;
    return n;
}

// the callback list of a map entry: a fixed vector of eight function pointers
struct CbFixedVec {
    char* mpBegin; char* mpEnd; char* mpCapEnd; int mUnused; char* mpPool; int mPad;
    char mBuffer[0x20];
    CbFixedVec()
        : mpBegin(mBuffer), mpEnd(mBuffer), mpCapEnd(mBuffer + 0x20), mpPool(mBuffer)
    {}
    CbFixedVec(const CbFixedVec& other);     // 0x006add30
    ~CbFixedVec()
    {
        if (mpBegin && mpBegin != mpPool)
            operator delete(mpBegin);
    }
};
struct CbNodeVal {
    unsigned key;
    CbFixedVec value;
    CbNodeVal(unsigned k, const CbFixedVec& v) : key(k), value(v) {}
};

// @ 0x006adee0 ??ACallbackMap@SP@@QAEPAURCVector@1@PBI@Z
SP::RCVector* SP::CallbackMap::operator[](const unsigned* key)
{
    CbIter it;
    find(&it, key);
    if (it.node != buckets[bucketCount])
        return (SP::RCVector*)&it.node->begin;
    CbFixedVec empty;
    CbNodeVal nodeValue(*key, empty);
    CbInsertResult result;
    DoInsert(&result, &nodeValue, false);
    return (SP::RCVector*)&result.node->begin;
}

// @ 0x006adfe0
void SP::AddRegistrationCallback(unsigned key, void* cb)
{
    RCVector* v = ((CallbackMap*)g_callbackMap)->operator[](&key);
    void** p = v->fill;
    if (p < v->cap) {
        v->fill = p + 1;
        if (p)
            *p = cb;
    } else {
        ((RCVectorOps*)v)->Grow(p, &cb);
    }
}
