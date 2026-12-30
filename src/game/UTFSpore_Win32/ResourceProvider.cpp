// src/game/UTFSpore_Win32/ResourceProvider.cpp
// Object file: UTFSpore_Win32/ResourceProvider.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/vector_map_search.h"
#include "eastl/string.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Internet/HTTPRequest.h"
#include "EA/Internet/INetFileCache.h"

#include <intrin.h>
#include <new>
#include <string.h>
extern wchar_t gEmptyString16[];
struct RefObject;
struct RefVec {  // defined in Swarm/_at_00a691c0.cpp
    void DestroyRange(RefObject**, RefObject**);  // 0x00a693f0
};
void operator delete[](void*);  // 0x00f47380
extern "C" void** CopyRefs_00d3b3c0(void**, void**, void**) throw(...);  // 0x00d3b3c0
unsigned short const* FindFirstOf(unsigned short const*, unsigned short const*, unsigned short const*, unsigned short const*);  // 0x008fe3f0
extern "C" EA::Allocator::ICoreAllocator* GetDefaultAllocatorX() throw(...);  // 0x00925cb0

#pragma function(memcpy)
#pragma intrinsic(strlen)

extern "C" unsigned __cdecl strlen(const char* s);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

typedef unsigned short wchar16;

extern "C" void* gResourceProvider = 0;  // 0x01667b24
extern "C" const uint16_t gSep1[];       // 0x01430254
extern "C" const uint16_t gSep2[];       // 0x01430258
extern "C" const uint16_t gDefaultMsg[]; // 0x01439fe4
namespace eastl { extern void* gpEmptyBucketArray[]; }


struct IHTableWIter {
    int* mpNode;
    int** mpBucket;
    IHTableWIter(int* n, int** b) : mpNode(n), mpBucket(b) {}
    explicit IHTableWIter(int** b) : mpNode(*b), mpBucket(b) {}
};

static inline bool operator==(const IHTableWIter& a, const IHTableWIter& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const IHTableWIter& a, const IHTableWIter& b) { return a.mpNode != b.mpNode; }

struct IHTableW {
    int* mBucket[64];
    int* mEnd; // +0x100 end sentinel
    int* DoFindNode(int* node, const wchar16** key) const;
    IHTableWIter find(const wchar16** key);
};

struct IHNode {
    IHNode* mpNext;
    const wchar_t* mKey;
};

inline bool StrEq16(const wchar_t* a, const wchar_t* b)
{
    while (*a && *a == *b) {
        ++a;
        ++b;
    }
    return *a == *b;
}

struct IHTable {
    IHNode* mBucket[64];
    unsigned mnSentinel;
    unsigned mnElementCount; // +0x104
    unsigned erase(const wchar_t* const& k);
};

struct LNode {
    LNode* mpNext;
    LNode* mpPrev;
};

struct LIter {
    LNode* mpNode;
    LIter(void* p) : mpNode(static_cast<LNode*>(p)) {}
    LIter(const LIter& x) : mpNode(x.mpNode) {}
};

struct ListHdr {
    void* mpNext; // +0
    void* mpPrev; // +4
    ListHdr()
    {
        mpPrev = this;
        mpNext = this;
    }
    LIter begin() { return LIter(mpNext); }
    LIter Find(void* limit);
    void Splice(LIter pos, ListHdr& x, LIter node);
    void push_front(LNode* node)
    {
        node->mpNext = static_cast<LNode*>(mpNext);
        node->mpPrev = reinterpret_cast<LNode*>(this);
        mpNext = node;
        node->mpNext->mpPrev = node;
    }
};

void __fastcall ListBase_Dtor(ListHdr* list); // 0x00620230

struct RCObjN {
    virtual void Destroy(int);
    virtual void AddRefVirt();
    virtual void ReleaseVirt();
    int mRef; // +4
    void AddRef() { ++mRef; }
    void Release()
    {
        int n = (mRef += -1);
        if (n == 0) {
            mRef = 1;
            Destroy(1);
        }
    }
};

static __forceinline void RelRC(RCObjN* o)
{
    const int count = o->mRef;
    o->mRef = count + -1;
    if (count + -1 == 0) {
        o->mRef = 1;
        _ReadWriteBarrier();
        o->Destroy(1);
    }
}

static __forceinline void ReleaseRC(RCObjN* o)
{
    if (o) {
        const int count = o->mRef;
        o->mRef = count + -1;
        if (count + -1 == 0) {
            o->mRef = 1;
            _ReadWriteBarrier();
            o->Destroy(1);
        }
    }
}

struct SrcNode {
    const uint16_t* key;
    RCObjN* val;
};

struct HNode {
    const uint16_t* key; // +0
    RCObjN* val;         // +4
    HNode* next;         // +8
};

struct TagT {}; // empty tag struct passed by value (eastl true_type)

struct IUnk {
    virtual void AddRef();
    virtual void Release();
};

struct ARC { // EA::AutoRefCount<IUnknown32>
    IUnk* mp;
    void Assign(IUnk* p); // 0x00b5f950
};

struct IRC { // refcounted stream interface (dtor, AddRef, Release)
    virtual void Destroy(int);
    virtual void AddRef();
    virtual void Release();
};

static inline uint32_t HashStr(const uint16_t* s)
{
    uint32_t h = 0x811c9dc5;
    uint32_t c = *s;
    while (c != 0) {
        h = h * 0x1000193 ^ c;
        s++;
        c = *s;
    }
    return h;
}

static __forceinline bool StrEqW(const uint16_t* a, const uint16_t* b)
{
    uint16_t c = *a;
    while (c != 0 && c == *b) {
        const uint16_t* n = a + 1;
        a++;
        b++;
        c = *n;
    }
    return *a == *b;
}

struct LRUEntry;
struct ResourceCacheEntry {
    ResourceCacheEntry* next; // +0
    const uint16_t* mKey;     // +4
    unsigned mDataSize;       // +8
    ARC mpData;               // +0xc
    LRUEntry* mpListEntry;    // +0x10
    ResourceCacheEntry() { mpData.mp = 0; }
};

struct LRUEntry : LNode {
    ResourceCacheEntry* mpCacheEntry; // +8
    LRUEntry()
    {
        mpPrev = 0;
        mpNext = 0;
    }
};

struct IterR {
    ResourceCacheEntry* node;
    ResourceCacheEntry** slot;
    uint8_t inserted;
    IterR() {}
    IterR(ResourceCacheEntry* n, ResourceCacheEntry** s, uint8_t i) : node(n), slot(s), inserted(i) {}
};

struct IHTableCache {
    ResourceCacheEntry* mBucketArray[65];
    unsigned mnElementCount;
    IHTableCache()
    {
        mnElementCount = 0;
        memset(this, 0, 0x100);
        memset(&mBucketArray[64], 0xff, sizeof(mBucketArray[64]));
    }
    ResourceCacheEntry* DoFindNode(ResourceCacheEntry* head, const uint16_t* const* key)  // 0x008fe430
    {
        return reinterpret_cast<ResourceCacheEntry*>(((IHTableW&)*this).DoFindNode(
            reinterpret_cast<int*>(head), reinterpret_cast<const wchar16**>(const_cast<const uint16_t**>(key))));
    }
    IterR DoInsertValue(ResourceCacheEntry* node, TagT);                                  // 0x008fe610
    void erase(const uint16_t* const* key)                                                 // 0x008fe510
    {
        ((IHTable&)*this).erase((const wchar_t* const&)*key);
    }
    IHTableWIter find(const uint16_t* const& key)                                          // 0x008fe490
    {
        return ((IHTableW&)*this).find(const_cast<const wchar16**>(&key));
    }
    IHTableWIter end() { return IHTableWIter(&((IHTableW&)*this).mEnd); }
    IterR insert(ResourceCacheEntry* e);                                                  // 0x008fe970
    static ResourceCacheEntry* Entry(const IHTableWIter& it) { return reinterpret_cast<ResourceCacheEntry*>(it.mpNode); }
};

static inline const uint16_t* const& ExtractKey(ResourceCacheEntry& e) { return e.mKey; }

struct ResourceCache {
    EA::Allocator::ICoreAllocator* mpAllocator; // +0
    unsigned mSize;                             // +4
    unsigned mMaxSize;                          // +8
    unsigned mMaxEntrySize;                     // +0xc
    uint16_t mMaxEntryFraction;                 // +0x10
    IHTableCache mMap;                          // +0x14 (size 0x108)
    int mReserved11c;                           // +0x11c
    ListHdr mLRUList;                           // +0x120

    ResourceCache(EA::Allocator::ICoreAllocator* a, unsigned maxSize, uint16_t frac);
    void Remove(ResourceCacheEntry* e);
    void Clear();
    IUnk* Find(const uint16_t* key);
    bool Insert(const uint16_t* key, IUnk* data, unsigned size);
    void Destroy()
    {
        Clear();
        ListBase_Dtor(&mLRUList);
    }
};

struct SNode {
    const uint16_t* key; // +0
    int mReserved04;     // +4
    void* arr;           // +8
    int mReserved0c[4];  // +0xc..0x1b
    SNode* next;         // +0x1c
};

struct SIter {
    SNode* node;
    SNode** slot;
};

struct SMap {
    int mReserved0;        // +0
    SNode** mBuckets;      // +4
    unsigned mBucketCount; // +8
    unsigned mCount;       // +0xc
    SNode* DoFindNode(SNode* head, const uint16_t* const* key, uint32_t hash); // 0x008fe7e0
    SIter* find(SIter* out, const uint16_t* const* key);
    SIter* erase(SIter* out, SNode* n, SNode** slot);
    SIter DoErase(SIter i);   // 0x008ff3c0 (eastl erase(iterator))
};

struct PIter {
    HNode* node;
    HNode** slot;
    uint8_t inserted;
};

struct HIter {
    HNode* node;
    HNode** slot;
};

struct RehashR {
    uint8_t rehash;
    unsigned newCount;
};

struct PoolRehashPolicy {
    float maxLoad;
    float growth;
    unsigned nextResize;
    __forceinline PoolRehashPolicy() : maxLoad(1.0f), growth(2.0f), nextResize(0) {}
    void GetRehashRequired(RehashR* r, unsigned buckets, unsigned elems, unsigned add); // 0x00921440
};

namespace Style {
struct CounterMap {                              // the same hashtable instantiation, defined in Form.cpp
    void DoRehash(unsigned int n);               // 0x008fbac0
    PIter * DoInsertValue(PIter *, SrcNode *, TagT);
    unsigned int erase(unsigned short const *const *);
};
}

struct CounterMap {
    int mReserved0;        // +0
    HNode** mBuckets;      // +4
    unsigned mBucketCount; // +8
    unsigned mCount;       // +0xc
    PoolRehashPolicy mPolicy;  // +0x10
    CounterMap() : mBucketCount(0), mCount(0), mPolicy()
    {
        reset();
    }
    __forceinline void reset()
    {
        mBucketCount = 1;
        mBuckets = static_cast<HNode**>(static_cast<void*>(eastl::gpEmptyBucketArray));
        mCount = 0;
        mPolicy.nextResize = 0;
    }
    HNode* DoFindNode(HNode* head, SrcNode* key, uint32_t hash); // 0x005d6a90
    HNode* AllocNode(SrcNode* s);                                // 0x008fea30
    void DoRehash(unsigned n)                                    // 0x008fbac0
    {
        ((Style::CounterMap&)*this).DoRehash(n);
    }
    void find(HIter* out, const uint16_t* const* key);           // 0x008fbbf0
    PIter* DoInsertValue(PIter* out, SrcNode* key, TagT);
    unsigned erase(const uint16_t* const* key);
    void FreeNodes(HNode** b, unsigned n);                       // 0x008feea0
    void Destroy()
    {
        FreeNodes(mBuckets, mBucketCount);
        mCount = 0;
        if (mBucketCount > 1)
            operator delete[](mBuckets);
    }
};

struct IHandlerList {
    virtual void Destroy();
    virtual void AddRef();                   // +4
    virtual void Release();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual unsigned GetCount();             // +0x18
    virtual const uint16_t* GetAt(unsigned); // +0x1c
    virtual void Done(void* ctx);            // +0x20
};

struct Alloc4 { int x; };

struct WStr2 {
    uint16_t* b;
    uint16_t* e;
    uint16_t* c;
    int alloc;
    WStr2(const uint16_t* f, const uint16_t* l, const Alloc4&); // 0x00630750
};


struct VBase {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void AllocInit(unsigned n, void* alloc); // 0x008fea80
};

struct VObj {
    void* x;       // +0
    VBase v;       // +4
    char alloc[4]; // +0x10
    VObj* CopyCtor(VObj* src);
};

extern "C" void __cdecl copy8(void** out, void* first, void* last, void* dst, void* tag) throw(...); // 0x0076ffd0

struct ILogger {
    virtual void Slot0();
    virtual void Report(unsigned code, unsigned id, int a, int b, const uint16_t* msg);
};

struct WS {
    uint16_t* b;
    uint16_t* e;
    uint16_t* c;
    int alloc;
    void Assign(const uint16_t* f, const uint16_t* l); // 0x00423650
};

struct CreateCtx {
    int mReserved0;      // +0
    int mReserved4;      // +4
    ILogger* log;        // +8
    unsigned id;         // +0xc
    const char* mime;    // +0x10
    const char* mimeEnd; // +0x14
};

struct IResourceFactory {
    virtual void Slot0();
    virtual int Create(unsigned a, unsigned b, CreateCtx* c);
};

struct ILogListener;
struct ResourceRequest {
    ResourceRequest* mpNext;       // +0
    ResourceRequest* mpPrev;       // +4
    ILogListener* mpErrorListener; // +8
    const uint16_t* mpURL;         // +0xc
    char* mTypeBegin;              // +0x10
    char* mTypeEnd;                // +0x14
    char* mTypeCap;                // +0x18
    int mTypeReserved;             // +0x1c
    IUnk* mpResource;              // +0x20
    int mEncoding;                 // +0x24
    int mEncodingSource;           // +0x28
    bool mCacheable;               // +0x2c
    void (*mpCallback)(void*, void*); // +0x30
    void* mpContext;               // +0x34
    unsigned mRequestId;           // +0x38
    IRC* mpStream;                 // +0x3c

    ResourceRequest(const uint16_t* url, ILogListener* el);
    bool SetEncoding(int enc, int src);
    const uint16_t* GetURL() const { return mpURL; }
};

typedef eastl::pair<unsigned, ResourceRequest*> UPair;

// Storage of the request map.  Not eastl::vector: ~ResourceProvider frees the storage itself, inline.
struct UPairVector : eastl::VectorBase<UPair> {
    UPair* begin() { return mpBegin; }
    UPair* end() { return mpEnd; }
    // eastl::vector::erase(iterator): the elements after it move down one place.
    __forceinline UPair* erase(UPair* position)
    {
        if (position + 1 < mpEnd) {
            UPair* const last = mpEnd;
            UPair* from = position + 1;
            UPair* to = position;
            do
                *to++ = *from++;
            while (from != last);
        }
        --mpEnd;
        return position;
    }
};
struct UMap : eastl::vector_map<unsigned, ResourceRequest*, eastl::less<unsigned>, eastl::allocator, UPairVector> {
    void* Find(unsigned key);
    unsigned erase(unsigned* key);
    ResourceRequest** GetOrInsert(unsigned* key); // 0x008ffdf0
    UPair* insert(UPair* pos, UPair* val);        // 0x009970e0
};

class RefObj;
RefObj** AssignPtrsRev(RefObj** first, RefObj** last, RefObj** dst); // 0x00a690d0

struct RCVec {
    RCObjN** mpBegin; // +0
    RCObjN** mpEnd;   // +4
    RCObjN** mpCap;   // +8
    int mAlloc;       // +0xc
    RCObjN** mpFixed; // +0x10
    RCVec(RCObjN** b)
    {
        mpFixed = b;
        mpEnd = b;
        mpBegin = b;
        mpCap = b + 64;
    }
    void Destroy()
    {
        ((RefVec*)this)->DestroyRange((RefObject**)mpBegin, (RefObject**)mpEnd);
        RCObjN** b = mpBegin;
        if (b && b != mpFixed)
            operator delete[](b);
    }
    RCObjN** erase(RCObjN** pos);
    void InsertValue(RCObjN** pos, RCObjN** val);
    RCObjN** find(RCObjN* f)
    {
        RCObjN** p = mpBegin;
        RCObjN** e = mpEnd;
        for (; p != e && *p != f; ++p) {
        }
        return p;
    }
    void push_back(RCObjN* const& v)
    {
        if (mpEnd < mpCap) {
            RCObjN** slot = mpEnd++;
            if (slot) {
                *slot = v;
                if (v)
                    v->mRef += 1;
            }
        } else {
            InsertValue(mpEnd, const_cast<RCObjN**>(&v));
        }
    }
};

typedef void (__cdecl *ReqCb)(void* evt, void* ctx);

struct Evt {
    int type;            // +0
    unsigned id;         // +4
    uint8_t flag;        // +8
    const uint16_t* url; // +0xc
    IUnk* obj;           // +0x10
};

struct EvtA {
    int type;
    unsigned id;
    uint8_t flag;
    const uint16_t* url;
    ARC obj;
};

struct CbPair {
    ReqCb fn;
    void* arg;
    CbPair() {}
    CbPair(ReqCb f, void* a) : fn(f), arg(a) {}
};

struct CbVec {
    void* x;          // +0 (node +4)
    VBase v;          // +4 (node +8)
    char alloc[4];    // +0x10
    int mReserved14;  // +0x14
};

struct CbVecRaw {
    CbPair* mpBegin;
    CbPair* mpEnd;
    CbPair* mpCap;
    void InsertAux(CbPair* pos, CbPair* val); // 0x009a0c50
    void push_back(CbPair val)
    {
        if (mpEnd < mpCap)
            ::new ((void*)mpEnd++) CbPair(val);
        else
            InsertAux(mpEnd, &val);
    }
};

struct WNode {
    const uint16_t* key;  // +0
    ResourceRequest* req; // +4 (CbVec::x)
    CbPair* mpBegin;      // +8
    CbPair* mpEnd;        // +0xc
    CbPair* mpCap;        // +0x10
    int mReserved14[2];   // +0x14..0x1b
    WNode* next;          // +0x1c
};

struct WIter {
    WNode* node;
    WNode** slot;
    WIter() {}
    WIter(const WIter& o) { WNode* n = o.node; WNode** s = o.slot; slot = s; node = n; }
};

struct WIns {
    WNode* node;
    WNode** slot;
    uint8_t inserted;
};

struct Pair_8ff450;
struct WKV {
    const uint16_t* key;
    CbVec val;
    inline WKV(const Pair_8ff450& p);
    ~WKV()
    {
        if (val.v.mpBegin && ((int*)val.v.mpBegin)[-1] != 0)
            operator delete[](val.v.mpBegin);
    }
};

struct WMap {
    int mReserved0;        // +0
    WNode** mBuckets;      // +4
    unsigned mBucketCount; // +8
    unsigned mCount;       // +0xc
    PoolRehashPolicy mPolicy;  // +0x10
    WMap() : mBucketCount(0), mCount(0), mPolicy()
    {
        reset();
    }
    __forceinline void reset()
    {
        mBucketCount = 1;
        mBuckets = static_cast<WNode**>(static_cast<void*>(eastl::gpEmptyBucketArray));
        mCount = 0;
        mPolicy.nextResize = 0;
    }
    WNode* DoFindNode(WNode* head, const uint16_t* const* key, uint32_t hash)   // 0x008fe7e0
    {
        return reinterpret_cast<WNode*>(
            ((SMap&)*this).DoFindNode(reinterpret_cast<SNode*>(head), key, hash));
    }
    void DoRehash(unsigned n);                                                 // 0x008fe710
    WIter* erase(WIter* out, WIter it);                                        // 0x008ff3c0
    WIns* DoInsertValue(WIns* out, WKV* kv, TagT);
    __forceinline WIter* find(WIter* out, const uint16_t* const* key)
    {
        return reinterpret_cast<WIter*>(((SMap*)this)->find(reinterpret_cast<SIter*>(out), key));
    }
    __forceinline WIns insert(const WKV& kv)
    {
        WIns ins;
        DoInsertValue(&ins, const_cast<WKV*>(&kv), TagT());
        return ins;
    }
    void FreeNodes(WNode** b, unsigned n);                                     // 0x008ff110
    void Destroy()
    {
        FreeNodes(mBuckets, mBucketCount);
        mCount = 0;
        if (mBucketCount > 1)
            operator delete[](mBuckets);
    }
    __forceinline void Notify(Evt* evt)
    {
        WIter wi;
        ((SMap*)this)->find((SIter*)&wi, &evt->url);
        if (wi.node != mBuckets[mBucketCount]) {
            CbPair* ce = wi.node->mpEnd;
            for (CbPair* p = wi.node->mpBegin; p != ce; p++)
                p->fn(evt, p->arg);
            erase(&wi, wi);
        }
    }
};

struct IProtocolHandler {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Start(ResourceRequest* r, bool noCache); // +0x10
    virtual bool IsCacheValid(const uint16_t* url);       // +0x14
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Cancel(ResourceRequest* r);              // +0x24
};

struct IResourceProvider {
    IResourceProvider() : mRefCount(0) {}
    virtual ~IResourceProvider() {}
    int mRefCount;
};

struct ResourceProvider : IResourceProvider {
    EA::Allocator::ICoreAllocator* mpAllocator; // +8
    RCVec mFactories;                           // +0xc (size 0x14)
    int mFactoriesReserved;                     // +0x20
    RCObjN* mFactoriesBuffer[64];               // +0x24
    UMap mRequests;                             // +0x124
    ResourceCache mCache;                       // +0x13c
    CounterMap mProtocolTable;                        // +0x264
    int mProtocolReserved;                      // +0x280
    unsigned mCurrentId;                        // +0x284
    WMap mWaiting;                              // +0x288

    ResourceProvider(EA::Allocator::ICoreAllocator* a);
    virtual ~ResourceProvider();
    void* ResolveProtocol(const uint16_t* url);
    IProtocolHandler* GetProtocolHandler(const uint16_t* url); // 0x008feef0
    int CreateResource(unsigned a, unsigned b, CreateCtx* c);
    bool CancelRequest(unsigned id);
    bool CancelAll();
    void* FindRequest(unsigned key);
    void SetFactory(RCObjN* f, bool add);
    __forceinline void AddProtocolHandler(const uint16_t* k, IHandlerList* h)
    {
        SrcNode kv;
        kv.key = k;
        kv.val = (RCObjN*)h;
        h->AddRef();
        PIter r;
        mProtocolTable.DoInsertValue(&r, &kv, TagT());
        if (kv.val)
            kv.val->ReleaseVirt();
    }
    __forceinline void RemoveProtocolHandler(const uint16_t* k) { mProtocolTable.erase(&k); }
    void RegisterHandlers(IHandlerList* l, bool add);
    void FinishRequest(ResourceRequest* r, int stage);
    bool Request(unsigned* outId, const uint16_t* url, ReqCb cb, void* ctx, ILogListener* el, bool noCache);
};

// @ 0x008fe3f0
const wchar16* FindFirstOf(const wchar16* first, const wchar16* last, const wchar16* sfirst, const wchar16* slast)
{
    for (; first != last; ++first)
        for (const wchar16* s = sfirst; s != slast; ++s)
            if (*first == *s)
                return first;
    return last;
}

// @ 0x008fe430
int* IHTableW::DoFindNode(int* node, const wchar16** key) const
{
    while (node) {
        const wchar16* a = *key;
        const wchar16* b = *(const wchar16**)((char*)node + 4);
        while (*a && *a == *b) {
            ++a;
            ++b;
        }
        if (*a == *b)
            return node;
        node = (int*)*node;
    }
    return 0;
}

// @ 0x008fe490
IHTableWIter IHTableW::find(const wchar16** key)
{
    const wchar16* s = *key;
    unsigned h = 0x811c9dc5;
    unsigned c = *s;
    while (c != 0) {
        ++s;
        h = (h * 0x1000193) ^ c;
        c = *s;
    }
    int** bucket = &mBucket[h & 0x3f];
    int* node = DoFindNode(*bucket, key);
    return node ? IHTableWIter(node, bucket) : IHTableWIter(mEnd, &mEnd);
}

// @ 0x008fe510
__declspec(noinline) unsigned IHTable::erase(const wchar_t* const& k)
{
    const wchar_t* s = k;
    unsigned h = 0x811c9dc5;
    unsigned c = *s;
    while (c != 0) {
        ++s;
        h = (h * 0x1000193) ^ c;
        c = *s;
    }
    const unsigned nBefore = mnElementCount;
    IHNode** ppBucket = &mBucket[h & 0x3f];
    while (*ppBucket && StrEq16(k, (*ppBucket)->mKey)) {
        *ppBucket = (*ppBucket)->mpNext;
        --mnElementCount;
    }
    IHNode* pNode = *ppBucket;
    if (pNode) {
        IHNode* pNext;
        while ((pNext = pNode->mpNext) != 0) {
            if (StrEq16(k, pNext->mKey)) {
                pNode->mpNext = pNext->mpNext;
                --mnElementCount;
            } else {
                pNode = pNode->mpNext;
            }
        }
    }
    return nBefore - mnElementCount;
}

// @ 0x008fe610
IterR IHTableCache::DoInsertValue(ResourceCacheEntry* node, TagT)
{
    int key = (int)*(const uint16_t**)((char*)(int)node + 4);
    int keyAddress = (int)node + 4;
    int ch = *(unsigned short*)key;
    int h = (int)0x811c9dc5;
    if (ch != 0) {
        do {
            int product = h * 16777619;
            key = key + 2;
            h = product ^ ch;
            ch = *(unsigned short*)key;
        } while (ch != 0);
    }
    int index = h & 0x3f;
    int head = *(int*)((char*)this + index * 4);
    int slot = (int)this + index * 4;
    int found = (int)DoFindNode((ResourceCacheEntry*)head, (const uint16_t* const*)keyAddress);
    if (found == 0) {
        *(int*)(int)node = head;
        int one = 1;
        *(int*)slot = (int)node;
        mnElementCount += one;
        return IterR((ResourceCacheEntry*)(int)node, (ResourceCacheEntry**)slot, (unsigned char)one);
    }
    return IterR((ResourceCacheEntry*)found, (ResourceCacheEntry**)slot, 0);
}

// @ 0x008fe6a0
inline LIter ListHdr::Find(void* limit)
{
    LNode* h = (LNode*)this;
    LNode* p = h->mpNext;
    while (p != h) {
        if (p == (LNode*)limit)
            return LIter(p);
        p = p->mpNext;
    }
    return LIter(h);
}

// @ 0x008fe6d0
inline void ListHdr::Splice(LIter pos, ListHdr& x, LIter node)
{
    (void)x;
    if (pos.mpNode == node.mpNode)
        return;
    LNode* n0 = node.mpNode->mpNext;
    LNode* n1 = node.mpNode->mpPrev;
    n0->mpPrev = n1;
    n1->mpNext = n0;
    LNode* p = pos.mpNode;
    LNode** ppPrev = &p->mpPrev;
    LNode* p1 = *ppPrev;
    p1->mpNext = node.mpNode;
    *ppPrev = node.mpNode;
    node.mpNode->mpPrev = p1;
    node.mpNode->mpNext = p;
}

// @ 0x008fe7e0
__declspec(noinline) SNode* SMap::DoFindNode(SNode* node, const uint16_t* const* key, uint32_t hash)
{
    (void)hash;
    while (node) {
        const uint16_t* b = node->key;
        const uint16_t* a = *key;
        while (*a != 0 && *a == *b) {
            a++;
            b++;
        }
        if (*a == *b)
            return node;
        node = node->next;
    }
    return 0;
}

// @ 0x008fe830
ResourceCache::ResourceCache(EA::Allocator::ICoreAllocator* a, unsigned maxSize, uint16_t frac)
    : mpAllocator(a), mSize(0), mMaxSize(maxSize), mMaxEntryFraction(frac)
{
    unsigned maxEntrySize;
    if (0 == mMaxEntryFraction)
        maxEntrySize = 0;
    else
        maxEntrySize = mMaxSize / mMaxEntryFraction;
    mMaxEntrySize = maxEntrySize;
}

// @ 0x008fe8b0
void ResourceCache::Remove(ResourceCacheEntry* e)
{
    mMap.erase(&e->mKey);
    LRUEntry* le = e->mpListEntry;
    LNode* prev = le->mpPrev;
    LNode* next = le->mpNext;
    prev->mpNext = next;
    next->mpPrev = prev;
    le->mpNext = 0;
    le->mpPrev = 0;
    mpAllocator->Free((void*)e->mKey, 0);
    IUnk* d = e->mpData.mp;
    if (d) {
        e->mpData.mp = 0;
        d->Release();
    }
    mSize -= e->mDataSize;
    if (e->mpData.mp)
        e->mpData.mp->Release();
    operator delete[](e);
}
struct PIter;
struct SrcNode;
struct TagT;

struct il2c_vc0_s008fe930 {
    virtual ~il2c_vc0_s008fe930();
};
extern "C" unsigned char g_01667b24[];
// @ 0x008fe930
RCObjN* SetGlobalProvider(RCObjN* p)
{
    int t1002 = ((int)((int)(*(int*)g_01667b24))) + 16;
    int t1004 = *(int*)((char*)(((int)((int)(*(int*)g_01667b24)))) + 16);
    int t1005 = *(int*)t1002;
    if ((int)p != t1005) {
        if ((int)p != 0) {
            *(int*)((char*)p + 4) += 1;
        }
        *(int*)t1002 = (int)p;
        if (t1005 != 0) {
            int t1006 = *(int*)((char*)t1005 + 4);
            *(int*)((char*)t1005 + 4) = (int)(t1006 + (-1));
            if (t1006 + (-1) == 0) {
                *(int*)((char*)t1005 + 4) = 1;
                delete (il2c_vc0_s008fe930*)t1005;
            }
        }
    }
    return (RCObjN*)t1004;
}

// @ 0x008fe9a0
SIter* SMap::find(SIter* out, const uint16_t* const* key)
{
    struct IterTmp {
        SNode* node;
        SNode** slot;
        IterTmp(SNode* n, SNode** s) : node(n), slot(s) {}
    };
    uint32_t h = HashStr(*key);
    unsigned n = mBucketCount;
    unsigned idx = h % n;
    SNode** b = mBuckets;
    SNode* f = DoFindNode(b[idx], key, h);
    *(IterTmp*)out = f ? IterTmp(f, &b[idx]) : IterTmp(b[n], &b[n]);
    return out;
}

// @ 0x008fea30
HNode* __stdcall AllocHNode(SrcNode* s)
{
    HNode* n = (HNode*)operator new[](sizeof(HNode), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (n) {
        n->key = s->key;
        n->val = s->val;
        if (n->val)
            n->val->AddRefVirt();
    }
    n->next = 0;
    return n;
}

struct il2c_vc0_s008feae0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1_s008feae0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s008feae0 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00f47380(...);
// @ 0x008feae0
void ResourceCache::Clear()
{
    int t1007 = (int)this + 20;
    memset((void*)t1007, (int)0, 256);
    int t1011 = (int)this + 288;
    *(int*)((char*)t1007 + 260) = 0;
    if (*(int*)((char*)t1011 + 4) != t1011) {
        do {
            int t1012 = *(int*)t1011;
            ((il2c_vc0_s008feae0*)(*(int*)&mpAllocator))->s3(*(int*)((char*)*(int*)((char*)t1012 + 8) + 4), 0);
            int t1023 = *(int*)((char*)t1012 + 8) + 12;
            int t1022 = *(int*)t1023;
            if (t1022 != 0) {
                *(int*)t1023 = 0;
                ((il2c_vc1_s008feae0*)t1022)->s1();
            }
            int t1029 = *(int*)((char*)t1012 + 8);
            if (t1029 != 0) {
                int t1030 = *(int*)((char*)t1029 + 12);
                if (t1030 != 0) {
                    ((il2c_vc2_s008feae0*)t1030)->s1();
                }
                operator delete[]((void *)t1029);
            }
            int t1039 = *(int*)t1011;
            *(int*)((char*)*(int*)t1039 + 4) = t1011;
            *(int*)t1011 = *(int*)*(int*)t1011;
            if (t1039 != t1011) {
                *(int*)((char*)t1039 + 4) = 0;
                *(int*)t1039 = 0;
            }
            operator delete[]((void *)t1012);
        } while (*(int*)((char*)t1011 + 4) != t1011);
        mSize = 0;
        return;
    }
    mSize = 0;
}

// @ 0x008feba0
IUnk* ResourceCache::Find(const uint16_t* key)
{
    IHTableWIter it = mMap.find(key);
    if (it == mMap.end())
        return 0;
    ResourceCacheEntry* e = IHTableCache::Entry(it);
    mLRUList.Splice(mLRUList.begin(), mLRUList, mLRUList.Find(e->mpListEntry));
    return e->mpData.mp;
}

// @ 0x008fec20
bool ResourceCache::Insert(const uint16_t* key, IUnk* data, unsigned size)
{
    if (size && key) {
        bool inserted = false;
        IHTableWIter it = mMap.find(key);
        if (size <= mMaxEntrySize) {
            if (it == mMap.end()) {
                ResourceCacheEntry* ce = new (mpAllocator->Alloc(
                    sizeof(ResourceCacheEntry), "ResourceProvider/ResourceCacheEntry", 0, 4, 0)) ResourceCacheEntry;
                LRUEntry* le = new (mpAllocator->Alloc(
                    sizeof(LRUEntry), "ResourceProvider/LRUListEntry", 0, 4, 0)) LRUEntry;
                le->mpCacheEntry = ce;
                ce->mpListEntry = le;
                ce->mKey = key;
                ce->mpData.Assign(data);
                ce->mDataSize = size;
                mMap.insert(ce);
                mLRUList.push_front(le);
                mSize += ce->mDataSize;
                inserted = true;
            } else {
                ResourceCacheEntry* e = IHTableCache::Entry(it);
                mSize += size - e->mDataSize;
                e->mDataSize = size;
                e->mpData.Assign(data);
                mLRUList.Splice(mLRUList.begin(), mLRUList, mLRUList.Find(e->mpListEntry));
            }
            while (mSize > mMaxSize)
                Remove(((LRUEntry*)mLRUList.mpPrev)->mpCacheEntry);
        } else if (it != mMap.end()) {
            Remove(IHTableCache::Entry(it));
        }
        return inserted;
    }
    return false;
}

// @ 0x008fedb0
PIter* CounterMap::DoInsertValue(PIter* out, SrcNode* kv, TagT)
{
    uint32_t h = HashStr(kv->key);
    unsigned n = mBucketCount;
    unsigned idx = h % n;
    HNode** slot = &mBuckets[idx];
    HNode* found = DoFindNode(*slot, kv, h);
    if (found == 0) {
        RehashR r;
        mPolicy.GetRehashRequired(&r, n, mCount, 1);
        HNode* node = AllocNode(kv);
        if (r.rehash) {
            idx = h % r.newCount;
            DoRehash(r.newCount);
        }
        node->next = mBuckets[idx];
        mBuckets[idx] = node;
        mCount++;
        PIter* __restrict o = out;
        o->node = node;
        o->slot = &mBuckets[idx];
        o->inserted = 1;
        return o;
    }
    out->node = found;
    out->slot = slot;
    out->inserted = 0;
    return out;
}

// @ 0x008feef0
void* ResourceProvider::ResolveProtocol(const uint16_t* s)
{
    const uint16_t* end = s + 0x40;
    const uint16_t* p = FindFirstOf(s, end, gSep1, gSep2);
    if (p != end && *p == ':') {
        union TagKey {
            Alloc4 t;
            const uint16_t* key;
        } tk;
        HIter it;
        WStr2 str(s, p, tk.t);
        uint16_t* b = str.b;
        CounterMap& m = mProtocolTable;
        tk.key = b;
        m.find(&it, &tk.key);
        if (it.node == m.mBuckets[m.mBucketCount]) {
            if (((int)((char*)str.c - (char*)b) & ~1) > 2 && b)
                operator delete[](b);
            return 0;
        }
        void* r = it.node->val;
        if (((int)((char*)str.c - (char*)b) & ~1) > 2 && b)
            operator delete[](b);
        return r;
    }
    return 0;
}

// @ 0x008fefb0
unsigned CounterMap::erase(const uint16_t* const* key)
{
    uint32_t h = HashStr(*key);
    unsigned idx = h % mBucketCount;
    unsigned n0 = mCount;
    HNode** slot = &mBuckets[idx];
    while (*slot && !StrEq16((const wchar_t*)*key, (const wchar_t*)(*slot)->key))
        slot = &(*slot)->next;
    while (*slot && StrEq16((const wchar_t*)*key, (const wchar_t*)(*slot)->key)) {
        HNode* node = *slot;
        *slot = node->next;
        if (node->val)
            node->val->ReleaseVirt();
        operator delete[](node);
        --mCount;
    }
    return n0 - mCount;
}

// @ 0x008ff0b0
VObj* VObj::CopyCtor(VObj* volatile src)
{
    VObj* s = src;
    x = s->x;
    VBase& target = v;
    target.AllocInit(((char*)s->v.mpEnd - (char*)s->v.mpBegin) >> 3, &s->alloc);
    void* destination = target.mpBegin;
    void* last = s->v.mpEnd;
    void* first = s->v.mpBegin;
    copy8((void**)&src, first, last, destination, src);
    target.mpEnd = src;
    return this;
}

// @ 0x008ff110
void WMap::FreeNodes(WNode** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; i++) {
        WNode* p = buckets[i];
        if (p) {
            do {
                WNode* cur = p;
                p = p->next;
                void* buf = cur->mpBegin;
                if (buf != 0 && *((int*)buf - 1) != 0)
                    operator delete[](buf);
                operator delete[](cur);
            } while (p);
        }
        buckets[i] = 0;
    }
}

struct R_s008ff170 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s008ff170 {
    virtual void s0();
    virtual int s1(int, int, int);
};
struct il2c_vc1_s008ff170 {
    virtual void s0();
    virtual void s1(int, int, int, int, int);
};
extern "C" unsigned char g_01439fe4[];
extern "C" unsigned char g_0143a00c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x008ff170
int ResourceProvider::CreateResource(unsigned a, unsigned b, CreateCtx* c)
{
    int t1012;
    int pa12 = (int)c;
    int t1004 = *(int*)((char*)this + 12);
    if (t1004 != *(int*)((char*)this + 16)) {
        do {
            t1012 = (int)((il2c_vc0_s008ff170*)(((int)(*(int*)t1004))))->s1((int)a, (int)b, (int)pa12);
            if (t1012 != 3) {
                return t1012;
            }
            t1004 = t1004 + 4;
        } while (t1004 != *(int*)((char*)this + 16));
    }
    if (*(int*)((char*)pa12 + 8) != 0) {
        int v_l16[4];
        int t1016 = *(int*)((char*)pa12 + 16);
        (v_l16[0]) = (int)g_01667bac;
        (v_l16[1]) = (int)g_01667bac;
        (v_l16[2]) = (int)g_01667bae;
        if (((int)(*(int*)((char*)pa12 + 16))) != *(int*)((char*)pa12 + 20)) {
            ((eastl::basic_string<wchar_t>*)&v_l16)->sprintf((const wchar_t*)g_0143a00c, (unsigned int)((int)(*(int*)((char*)pa12 + 16))));
        } else {
            int t1023 = (int)g_01439fe4;
            do {
                t1023 = t1023 + 2;
            } while (*(unsigned short*)t1023 != 0);
            int t14 = ((t1023 - (int)g_01439fe4) >> 1) * 2;
            ((eastl::basic_string<wchar_t>*)&v_l16)->assign((const wchar_t*)g_01439fe4, (const wchar_t*)(t14 + (int)g_01439fe4));
        }
        ((il2c_vc1_s008ff170*)(((int)(*(int*)((char*)pa12 + 8)))))->s1(37683200, (int)(((int)(*(int*)((char*)pa12 + 12)))), (int)((-1)), (int)((-1)), (int)(((int)((v_l16[0])))));
        int t1040 = (v_l16[0]);
        if (((((int)((v_l16[2]))) - t1040) & (-2)) > 2) {
            if (t1040 != 0) {
                operator delete[]((void *)t1040);
            }
        }
    }
    t1012 = 1;
    return t1012;
}

struct il2c_fr0_s008ff270 {
    int v_l28[2];
    int v_l20[2];
    int v_l12[3];
};
struct il2c_vc0_s008ff270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1_s008ff270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2_s008ff270 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s008ff270 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s008ff270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int);
};
// @ 0x008ff270
void ResourceProvider::RegisterHandlers(IHandlerList* l, bool add)
{
    int t1019;
    il2c_fr0_s008ff270 fr0;
    int t1004 = (int)this;
    (fr0.v_l28[1]) = t1004;
    if ((int)l != 0) {
        int t1010 = (int)((il2c_vc0_s008ff270*)l)->s6();
        int t1014 = 0;
        if ((unsigned int)t1010 > 0) {
            int t1015 = t1004 + 612;
            do {
                if (add != 0) {
                    t1019 = (int)((il2c_vc1_s008ff270*)l)->s7(t1014);
                    (fr0.v_l20[0]) = t1019;
                    (fr0.v_l20[1]) = (int)l;
                    ((il2c_vc2_s008ff270*)l)->s1();
                    int h1_4;
                    *(unsigned char*)&(h1_4) = 0;
                    ((CounterMap*)t1015)->DoInsertValue((PIter *)(((int)((int)&fr0.v_l12))), (SrcNode *)(((int)((int)&fr0.v_l20))), *(TagT*)&h1_4);
                    int t1035 = (fr0.v_l20[1]);
                    if (t1035 != 0) {
                        ((il2c_vc3_s008ff270*)t1035)->s2();
                    }
                } else {
                    t1019 = (int)((il2c_vc1_s008ff270*)l)->s7(t1014);
                    (fr0.v_l28[0]) = t1019;
                    ((CounterMap*)t1015)->erase((unsigned short const *const *)(((int)((int)&fr0.v_l28))));
                }
                t1014 = t1014 + 1;
            } while ((unsigned int)t1014 < t1010);
            t1004 = (fr0.v_l28[1]);
        }
        ((il2c_vc4_s008ff270*)l)->s8(t1004);
    }
}

// @ 0x008ff320
void* ResourceProvider::FindRequest(unsigned key)
{
    UMap::iterator it = mRequests.find(key);
    if (it != mRequests.end())
        return it->second;
    return 0;
}

// @ 0x008ff370
RCObjN** RCVec::erase(RCObjN** pos)
{
    if (pos + 1 < mpEnd)
        CopyRefs_00d3b3c0((void**)(pos + 1), (void**)mpEnd, (void**)pos);
    mpEnd -= 1;
    RCObjN* o = *mpEnd;
    if (o)
        RelRC(o);
    return pos;
}

// @ 0x008ff3c0
SIter SMap::DoErase(SIter i)
{
    SIter iNext;
    iNext.slot = i.slot;
    iNext.node = i.node->next;
    while (iNext.node == 0)
        iNext.node = *++iNext.slot;

    SNode* pNode = i.node;
    SNode* pNodeCurrent = *i.slot;
    if (pNodeCurrent == pNode) {
        *i.slot = pNodeCurrent->next;
    } else {
        SNode* pNodeNext = pNodeCurrent->next;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->next;
        }
        pNodeCurrent->next = pNodeNext->next;
    }
    void* const arr = pNode->arr;
    if (arr && ((int*)arr)[-1] != 0)
        operator delete[](arr);
    operator delete[](pNode);
    --mCount;
    return iNext;
}

// eastl::make_pair(key, value) for a pair<const uint16_t*, VObj>: the value arrives by value, is copied into the
// returned pair (VObj's member-wise copy: the vector copy ctor runs VectorBase(n, allocator) out of line at
// 0x008fea80, then mpEnd = uninitialized_copy_ptr through 0x0076ffd0, whose iterators are eastl generic_iterators),
// and the by-value argument's vector is freed on the way out.
struct Elem8_8ff450 { uint32_t a, b; };
struct Tag_8ff450 {};
template <typename It> struct GenIter_8ff450 {
    It mIterator;
    GenIter_8ff450() : mIterator(It()) {}
    explicit GenIter_8ff450(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
GenIter_8ff450<Elem8_8ff450*> __cdecl UninitCopy_8ff450(GenIter_8ff450<const Elem8_8ff450*> first, GenIter_8ff450<const Elem8_8ff450*> last,
                                                      GenIter_8ff450<Elem8_8ff450*> result, Tag_8ff450 tag);
static __forceinline Elem8_8ff450* UninitCopyNoTag_8ff450(const Elem8_8ff450* first, const Elem8_8ff450* last, Elem8_8ff450* result)
{
    Tag_8ff450 tag;
    const GenIter_8ff450<Elem8_8ff450*> i(UninitCopy_8ff450(GenIter_8ff450<const Elem8_8ff450*>(first), GenIter_8ff450<const Elem8_8ff450*>(last),
                                                           GenIter_8ff450<Elem8_8ff450*>(result), tag));
    return i.base();
}
struct Alloc_8ff450 { uint32_t mWord; uint32_t mPad; };
struct VecBase_8ff450 {
    Elem8_8ff450* mpBegin;      // +0x00
    Elem8_8ff450* mpEnd;        // +0x04
    Elem8_8ff450* mpCapacity;   // +0x08
    Alloc_8ff450 mAllocator;    // +0x0c
    VecBase_8ff450() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    VecBase_8ff450(unsigned n, const Alloc_8ff450& allocator);   // 0x008fea80
    ~VecBase_8ff450()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Vec_8ff450 : VecBase_8ff450 {
    Vec_8ff450() {}
    Vec_8ff450(const Vec_8ff450& x)
        : VecBase_8ff450((unsigned)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        mpEnd = UninitCopyNoTag_8ff450(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VObj_8ff450 {
    void* x;          // +0x00
    Vec_8ff450 v;     // +0x04
    VObj_8ff450() {}
};
struct Pair_8ff450 {
    const uint16_t* first;
    VObj_8ff450 second;
    Pair_8ff450(const uint16_t* const& a, const VObj_8ff450& b) : first(a), second(b) {}
};
inline WKV::WKV(const Pair_8ff450& p) : key(p.first)
{
    ((VObj*)&val)->CopyCtor((VObj*)&p.second);
}
// @ 0x008ff450
Pair_8ff450 __cdecl MakePair_8ff450(const uint16_t* a, VObj_8ff450 b)
{
    return Pair_8ff450(a, b);
}

// @ 0x008ff4c0
void RCVec::InsertValue(RCObjN** pos, RCObjN** val)
{
    if (mpEnd != mpCap) {
        RCObjN** v = val;
        if (val >= pos && val < mpEnd)
            v = val + 1;
        if (mpEnd) {
            RCObjN* t = mpEnd[-1];
            *mpEnd = t;
            if (t)
                t->mRef += 1;
        }
        AssignPtrsRev(reinterpret_cast<RefObj**>(pos), reinterpret_cast<RefObj**>(mpEnd - 1),
                      reinterpret_cast<RefObj**>(mpEnd));
        RCObjN* nv = *v;
        RCObjN* old = *pos;
        if (nv != old) {
            if (nv)
                nv->mRef += 1;
            *pos = nv;
            if (old)
                RelRC(old);
        }
        mpEnd += 1;
        return;
    }
    unsigned cnt = (unsigned)(mpEnd - mpBegin);
    unsigned newCap;
    if (cnt > 0) {
        newCap = cnt * 2;
    } else {
        newCap = 1;
    }
    RCObjN** nb;
    if (newCap)
        nb = (RCObjN**)operator new[](newCap * 4, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else
        nb = 0;
    int bytes = (char*)pos - (char*)mpBegin;
    RCObjN** p = (RCObjN**)memcpy(nb, mpBegin, bytes);
    p = p + (bytes >> 2);
    if (p) {
        RCObjN* t = *val;
        *p = t;
        if (t)
            t->mRef += 1;
    }
    int bytes2 = (char*)mpEnd - (char*)pos;
    RCObjN** q = (RCObjN**)memcpy(p + 1, pos, bytes2);
    RCObjN** ne = q + (bytes2 >> 2);
    if (mpBegin && mpBegin != mpFixed)
        operator delete[](mpBegin);
    mpBegin = nb;
    mpEnd = ne;
    mpCap = nb + newCap;
}

static __forceinline UPair* CopyPairs(UPair* first, UPair* last, UPair* result)
{
    while (first != last)
        *result++ = *first++;
    return result;
}

extern "C" void* __cdecl LowerBoundId(const void* first, const void* last, const unsigned* key, unsigned flag); // eastl::lower_bound

template <typename T> static inline void ReleaseObject_008ff7f0(T* const* object)
{
    if (*object)
        (*object)->Release();
}

// @ 0x008ff610
bool ResourceProvider::CancelRequest(unsigned id)
{
    const UMap::iterator it = mRequests.find(id);
    if (it != mRequests.end()) {
        ResourceRequest* const r = it->second;
        const uint16_t* const url = r->mpURL;
        IProtocolHandler* const handler = GetProtocolHandler(url);
        if (handler)
            handler->Cancel(r);
        Evt evt;
        evt.obj = 0;
        evt.id = r->mRequestId;
        evt.flag = 0;
        evt.type = 4;
        evt.url = r->mpURL;
        r->mpCallback(&evt, r->mpContext);
        mWaiting.Notify(&evt);
        if (r->mpURL)
            mpAllocator->Free((void*)r->mpURL, 0);
        r->mpURL = 0;
        EA::Allocator::ICoreAllocator* const a = mpAllocator;
        ReleaseObject_008ff7f0(&r->mpStream);
        if (r->mpResource)
            r->mpResource->Release();
        if (r->mTypeCap - r->mTypeBegin > 1 && r->mTypeBegin)
            operator delete[](r->mTypeBegin);
        a->Free(r, 0);
        mRequests.UPairVector::erase(it);
        if (evt.obj)
            evt.obj->Release();
        return true;
    }
    return false;
}

template <typename T> struct ElementVector_008ff7f0 {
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
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct ObjectPointer_008ff7f0 {
    IUnk* mpObject;
    ObjectPointer_008ff7f0() : mpObject(0) {}
    ~ObjectPointer_008ff7f0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct CancelEvent_008ff7f0 {
    int mnType;
    unsigned int mnRequest;
    unsigned char mbFlag;
    const uint16_t* mpURL;
    ObjectPointer_008ff7f0 mObject;
    CancelEvent_008ff7f0()
    {
        mbFlag = 0;
        mnType = 4;
    }
};
struct WaitingNode_008ff7f0 {
    const uint16_t* mpURL;
    int mnReserved;
    CbPair* mpBegin;   // +0x08
    CbPair* mpEnd;   // +0x0c
};
struct WaitingIterator_008ff7f0 {
    WaitingNode_008ff7f0* mpNode;
    WaitingNode_008ff7f0** mpBucket;
    WaitingIterator_008ff7f0(WaitingNode_008ff7f0* node, WaitingNode_008ff7f0** bucket) : mpNode(node), mpBucket(bucket) {}
    WaitingIterator_008ff7f0(const WaitingIterator_008ff7f0& other)
    {
        WaitingNode_008ff7f0* const node = other.mpNode;
        WaitingNode_008ff7f0** const bucket = other.mpBucket;
        mpBucket = bucket;
        mpNode = node;
    }
};
struct WaitingMap_008ff7f0 {
    int mnReserved;
    WaitingNode_008ff7f0** mpBuckets;   // +0x04
    unsigned int mnBucketCount;   // +0x08
    WaitingIterator_008ff7f0 find(const uint16_t* const& url);   // 0x008fe9a0
    WaitingIterator_008ff7f0 erase(WaitingIterator_008ff7f0 position);   // 0x008ff3c0
};
static __forceinline void NotifyWaiting_008ff7f0(WaitingMap_008ff7f0& waiting, CancelEvent_008ff7f0& event)
{
    const WaitingIterator_008ff7f0 it = waiting.find(event.mpURL);
    if (it.mpNode != waiting.mpBuckets[waiting.mnBucketCount]) {
        for (const CbPair* callback = it.mpNode->mpBegin, *const end = it.mpNode->mpEnd; callback != end; ++callback)
            callback->fn((Evt*)&event, callback->arg);
        waiting.erase(it);
    }
}
static __forceinline void DeleteRequest_008ff7f0(EA::Allocator::ICoreAllocator* allocator, ResourceRequest* r)
{
    if (r->mpStream)
        r->mpStream->Release();
    if (r->mpResource)
        r->mpResource->Release();
    if (r->mTypeCap - r->mTypeBegin > 1 && r->mTypeBegin)
        operator delete[](r->mTypeBegin);
    allocator->Free(r, 0);
}
struct RequestObject_008ff7f0 {
    IUnk* mpObject;
    ~RequestObject_008ff7f0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct RequestType_008ff7f0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnReserved;
    ~RequestType_008ff7f0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct Request_008ff7f0 {
    Request_008ff7f0* mpNext;
    Request_008ff7f0* mpPrevious;
    void* mpListener;
    const uint16_t* mpURL;   // +0x0c
    RequestType_008ff7f0 mType;   // +0x10
    RequestObject_008ff7f0 mResource;   // +0x20
    char mState[0x18];
    RequestObject_008ff7f0 mStream;   // +0x3c
};
static inline void DeleteObject_008ff7f0(EA::Allocator::ICoreAllocator* allocator, Request_008ff7f0* request)
{
    request->~Request_008ff7f0();
    allocator->Free(request, 0);
}
static inline void FreeText_008ff7f0(EA::Allocator::ICoreAllocator* allocator, const uint16_t*& text)
{
    if (text)
        allocator->Free((void*)text, 0);
    text = 0;
}
static inline void SetUrl_008ff7f0(EA::Allocator::ICoreAllocator* allocator, ResourceRequest* r, const uint16_t* url)
{
    if (r->mpURL)
        allocator->Free((void*)r->mpURL, 0);
    r->mpURL = url;
}
// @ 0x008ff7f0
bool ResourceProvider::CancelAll()
{
    CancelEvent_008ff7f0 event;
    bool cancelled = false;
    for (UPair* it = mRequests.mpBegin; it != mRequests.mpEnd; ++it) {
        ResourceRequest* const r = it->second;
        cancelled = true;
        IProtocolHandler* const handler = GetProtocolHandler(r->mpURL);
        if (handler)
            handler->Cancel(r);
        event.mnRequest = r->mRequestId;
        event.mpURL = r->mpURL;
        r->mpCallback((Evt*)&event, r->mpContext);
        NotifyWaiting_008ff7f0((WaitingMap_008ff7f0&)mWaiting, event);
        if (r->mpURL)
            mpAllocator->Free((void*)r->mpURL, 0);
        r->mpURL = 0;
        EA::Allocator::ICoreAllocator* const a = mpAllocator;
        ReleaseObject_008ff7f0(&r->mpStream);
        if (r->mpResource)
            r->mpResource->Release();
        if (r->mTypeCap - r->mTypeBegin > 1 && r->mTypeBegin)
            operator delete[](r->mTypeBegin);
        a->Free(r, 0);
    }
    ((ElementVector_008ff7f0<UPair>&)mRequests).clear();
    return cancelled;
}

// @ 0x008ff9b0
unsigned UMap::erase(unsigned* key)
{
    iterator it = find(*key);
    if (it != end()) {
        if (it + 1 < mpEnd)
            CopyPairs(it + 1, mpEnd, it);
        --mpEnd;
        return 1;
    }
    return 0;
}

// @ 0x008ffa20
WIns* WMap::DoInsertValue(WIns* out, WKV* kv, TagT)
{
    uint32_t h = HashStr(kv->key);
    unsigned n = mBucketCount;
    unsigned idx = h % n;
    WNode** slot = &mBuckets[idx];
    WNode* found = DoFindNode(*slot, &kv->key, h);
    if (found == 0) {
        RehashR r;
        mPolicy.GetRehashRequired(&r, n, mCount, 1);
        WNode* node = (WNode*)operator new[](sizeof(WNode), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if (node) {
            node->key = kv->key;
            ((VObj*)&node->req)->CopyCtor((VObj*)&kv->val);
        }
        node->next = 0;
        if (r.rehash) {
            idx = h % r.newCount;
            DoRehash(r.newCount);
        }
        node->next = mBuckets[idx];
        mBuckets[idx] = node;
        mCount++;
        WIns* __restrict o = out;
        o->node = node;
        o->slot = &mBuckets[idx];
        o->inserted = 1;
        return o;
    }
    out->node = found;
    out->slot = slot;
    out->inserted = 0;
    return out;
}

// @ 0x008ffb40
void ResourceProvider::FinishRequest(ResourceRequest* r, int stage)
{
    ResourceRequest* __restrict rq = r;
    Evt evt;
    evt.obj = 0;
    evt.type = stage;
    evt.id = rq->mRequestId;
    evt.url = rq->mpURL;
    evt.flag = (mCurrentId != 0 && mCurrentId == evt.id) ? 1 : 0;
    if (stage == 2) {
        IUnk* res = 0;
        unsigned size = 0;
        int rc = CreateResource(reinterpret_cast<unsigned>(&res), reinterpret_cast<unsigned>(&size),
                                reinterpret_cast<CreateCtx*>(r));
        if (rc == 0) {
            if (r->mCacheable) {
                if (mCache.Insert(r->mpURL, res, size))
                    r->mpURL = 0;
            }
            IUnk* nv = res;
            IUnk* old = evt.obj;
            if (nv != old) {
                if (nv)
                    nv->AddRef();
                evt.obj = nv;
                if (old)
                    old->Release();
            }
            res->Release();
        } else {
            if (rc == 2) {
                if (evt.obj)
                    evt.obj->Release();
                return;
            }
            evt.type = 3;
        }
    }
    r->mpCallback(&evt, r->mpContext);
    mWaiting.Notify(&evt);
    if (r->mpURL)
        mpAllocator->Free((void*)r->mpURL, 0);
    r->mpURL = 0;
    {
        unsigned reqId = r->mRequestId;
        mRequests.erase(&reqId);
    }
    EA::Allocator::ICoreAllocator* a = mpAllocator;
    if (r->mpStream)
        r->mpStream->Release();
    if (r->mpResource)
        r->mpResource->Release();
    if (r->mTypeCap - r->mTypeBegin > 1 && r->mTypeBegin)
        operator delete[](r->mTypeBegin);
    a->Free(r, 0);
    if (evt.obj)
        evt.obj->Release();
}

// @ 0x008ffd50
void ResourceProvider::SetFactory(RCObjN* f, bool add)
{
    RCObjN** end = mFactories.mpEnd;
    RCObjN** p = mFactories.mpBegin;
    RCVec& factories = mFactories;
    while (p != end && *p != f)
        ++p;
    if (add) {
        if (p == end) {
            RCObjN* tmp = f;
            if (tmp)
                tmp->mRef += 1;
            factories.push_back(tmp);
            ReleaseRC(tmp);
        }
    } else if (p != end) {
        factories.erase(p);
    }
}

// @ 0x008ffdf0
ResourceRequest** UMap::GetOrInsert(unsigned* key)
{
    UPair* b = mpBegin;
    UPair* e = mpEnd;
    UPair* it = (UPair*)LowerBoundId(b, e, key, *(uint8_t*)&mCompare);
    if (it == e || *key < it->first) {
        unsigned k = *key;
        UPair val;
        val.first = k;
        val.second = 0;
        if (it == e || k >= it->first)
            it = (UPair*)LowerBoundId(it, e, &val.first, *(uint8_t*)&mCompare);
        else
            it = (UPair*)LowerBoundId(b, it, &val.first, *(uint8_t*)&mCompare);
        if (it == e || k < it->first)
            it = insert(it, &val);
    }
    return &it->second;
}

// @ 0x008ffe80
ResourceProvider::ResourceProvider(EA::Allocator::ICoreAllocator* a)
    : mpAllocator(a ? a : GetDefaultAllocatorX()),
      mFactories(mFactoriesBuffer),
      mCache(a ? a : GetDefaultAllocatorX(), 0x500000, 10),
      mCurrentId(0)
{
}

// @ 0x008fff80
ResourceProvider::~ResourceProvider()
{
    mWaiting.Destroy();
    mProtocolTable.Destroy();
    mCache.Destroy();
    if (mRequests.mpBegin)
        operator delete[](mRequests.mpBegin);
    mFactories.Destroy();
}

// @ 0x00900070
bool ResourceProvider::Request(unsigned* outId, const uint16_t* url, ReqCb cb, void* ctx, ILogListener* el, bool noCache)
{
    const uint16_t* u = url;
    IProtocolHandler* h = GetProtocolHandler(u);
    if (!h)
        return false;
    if (!noCache) {
        IUnk* res = mCache.Find(u);
        if (res && h->IsCacheValid(u)) {
            EvtA evt;
            evt.obj.mp = 0;
            evt.type = 2;
            evt.id = 0;
            evt.flag = 1;
            evt.url = u;
            evt.obj.Assign(res);
            *outId = 0;
            cb(&evt, ctx);
            if (evt.obj.mp)
                evt.obj.mp->Release();
            return true;
        }
    }
    WMap& waiting = mWaiting;
    WIter wi;
    waiting.find(&wi, &url);
    if (wi.node != waiting.mBuckets[waiting.mBucketCount]) {
        WNode* n = wi.node;
        ((CbVecRaw*)&n->mpBegin)->push_back(CbPair(cb, ctx));
        *outId = n->req->mRequestId;
        return true;
    }
    ResourceRequest* rq = (ResourceRequest*)mpAllocator->Alloc(0x40, "ResourceProvider/ResourceRequest", 0, 4, 0);
    ResourceRequest* r = rq ? new (rq) ResourceRequest(0, el) : 0;
    unsigned len = (unsigned)wcslen((const wchar_t*)u);
    uint16_t* dup = (uint16_t*)mpAllocator->Alloc(len * 2 + 2, "ResourceProvider/StrDup", 0);
    memcpy(dup, u, len * 2);
    dup[len] = 0;
    r->mpURL = dup;
    r->mpCallback = cb;
    r->mpContext = ctx;
    *outId = r->mRequestId;
    *mRequests.GetOrInsert(outId) = r;
    WIns ins = mWaiting.insert(MakePair_8ff450(r->GetURL(), VObj_8ff450()));
    ins.node->req = r;
    mCurrentId = *outId;
    bool ok = h->Start(r, noCache);
    mCurrentId = 0;
    return ok;
}
