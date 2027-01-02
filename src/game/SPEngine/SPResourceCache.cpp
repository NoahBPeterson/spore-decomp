// src/game/SPEngine/SPResourceCache.cpp -- migrated from slice(s) s006afa10, s006ae940, s006b18c0, s006b09b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPResourceCache.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cJob.h"
#include "EA/Thread/Mutex.h"
#include <intrin.h>
#include "SP/cDirectPropertyList.h"
#include <wchar.h>
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Record.h"

#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "eastl/list.h"
#include "EA/ResourceMan/KeyFixedVector.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cIPropertyManager.h"
#include "SP/SPUILayoutHelpers.h"
#include "atomic_helpers.h"
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace eastl { struct rbtree_node_base; }
struct RBTreeHead {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    __declspec(noalias) void* FindLower(void**, unsigned int*);  // 0x00a05730
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(::EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780

using EA::IO::IStream;
using EA::IO::MemoryStream;
using EA::ResourceMan::Key;
using SP::cDirectPropertyList;
using SP::cJob;

#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" char g_14095cc[];         // vtable (first base)

// Retail callees and globals
extern void   gJobFunc(void);                                            // 0x006b0890

extern void* vtbl_CacheMgrA;         // 0x014096c4
extern void* vtbl_CacheMgrB;         // 0x014096c0
extern void* vtbl_TraceBase;         // 0x013eb938
extern void* vtbl_RefObjBase;        // 0x013ef094
extern void* vtbl_PFRecordRead[];    // 0x013effa8
extern void* vtbl_AnimBgLoading;     // 0x013effb8
extern void* vtbl_BakeSprites;       // 0x013f1ab0
extern void* vtbl_DatabasePF;        // 0x01408500
extern void* vtbl_CacheEntryA;       // 0x01409630
extern void* vtbl_CacheEntryB;       // 0x0140961c
extern void* vtbl_CacheEntryC;       // 0x014095f4
extern void* vtbl_CacheMgrData;      // 0x014084f0
static const char kEastlAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"; // 0x013ebb38

extern "C" {
extern "C" void  RBTreeInsert_009216a0(void* n, void* p, void* h, int s) throw(...);               // 0x009216a0
void* RBTreeDecrement(void* n);                                     // 0x009215c0
long long __stdcall __allmul(int, int, int, int);                             // 0x011e0a90
}

// Retail callees declared exactly as the definitions spell them (C++ linkage).
struct RBNode;                                                   // 0x00921580
RBNode* RBTreeIncrement(RBNode* n);
namespace eastl { void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); } // 0x00921880
unsigned __int64 __fastcall AtomicRead64(volatile unsigned __int64* p);      // 0x0068c140
namespace EA { namespace IO {
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian); // 0x0093aa70
bool WriteUint64(IStream* pStream, const uint64_t* pData, uint32_t count, int endian); // 0x0093ab10
}}  // namespace EA::IO

unsigned __int64 __fastcall AtomicExchange64(volatile unsigned __int64* p, unsigned __int64 v) throw();   // 0x0068c1b0

// The head of a lock-free list: a node pointer in the low half, a change counter in the high half.
struct LockFreeNode;
struct AtomicPair {
    int lo;
    int hi;

    AtomicPair() {}
    AtomicPair(LockFreeNode* node, unsigned int counter) { AtomicExchange64((volatile unsigned __int64*)this, ((unsigned __int64)counter << 32) | (unsigned int)node); }
    unsigned __int64 Read() const { return AtomicRead64((volatile unsigned __int64*)this); }
    LockFreeNode* Node() const { return (LockFreeNode*)AtomicRead64((volatile unsigned __int64*)this); }
    bool CompareAndSwap(LockFreeNode* node, AtomicPair old);   // 0x006afc40
};

// One queued change to the cache: what to do, for which resource, with what value.
struct CacheChange {
    int mOp;
    EA::ResourceMan::Key mKey;
    int mValue;
};

struct LockFreeNode {
    CacheChange mChange; // +0x00..+0x10
    uint32_t mPad14;    // +0x14
    AtomicPair mNext;   // +0x18..+0x1f

    LockFreeNode() : mChange(), mNext(0, 0) {}
    LockFreeNode(const CacheChange& change) : mChange(change), mNext(0, 0) {}

    static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line)
    {
        return ::operator new[](n, pName, flags, debugFlags, pFile, line);   // 0x00f473a0
    }
    static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};

struct LockFreeQueue {
    AtomicPair mFreeList; // +0x00
    AtomicPair mHead;     // +0x08
    AtomicPair mTail;     // +0x10
    void Update(struct CacheEvent* ev);                // 0x006b09b0
    void PushFree(AtomicPair node);                    // 0x006afd10
    void ClearFreeList();                              // 0x006afcb0
    __declspec(noinline) void Drain() throw();         // 0x006b02b0
    bool Pop(void* out);                               // 0x006b0300
    AtomicPair AllocNode(const void* change);          // 0x006b0720
    LockFreeNode* MakeNode(const CacheChange* change); // 0x006b0530
};

struct Key20 { uint32_t mode, a, b, c, value; };

struct RefObj {
    virtual void v0();
    virtual void AddRef();                             // 0x04
    virtual void Release();                            // 0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Call18();                             // 0x18
    virtual void v7(); virtual void v8();
    virtual void Call24();                             // 0x24
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool Call34(int, void*, int, int, int);    // 0x34
};

struct MemStreamNew {
    char d[0x24];
    MemStreamNew(const char* name); // 0x0093bd50
    static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line)
    {
        return ::operator new[](n, pName, flags, debugFlags, pFile, line);   // 0x00f473a0
    }
    static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};


struct CachePropList {
};

struct CacheJobManager {
    virtual void s0(); virtual void s4(); virtual void s8(); virtual void sc();
    virtual bool CheckJob(SP::cJob** slot); // +0x10
    virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void Enter();                   // +0x20
    virtual void Exit();                    // +0x24
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }   // 0x0068f4d0
static __forceinline CacheJobManager* SP_GetJobManager() { return (CacheJobManager*)SP::GetJobManager(); }

struct AreaRec {
    uint32_t m00;       // +0x00
    uint32_t m04;       // +0x04
    uint32_t m08;       // +0x08
    uint32_t m0c;       // +0x0c
    void*    mpBuf;     // +0x10
    void*    mpStream;  // +0x14
    __forceinline uint64_t SizeTaken(void* owner);   // 0x006b1000
    __declspec(noinline) uint64_t AddFromStream(int* ev);             // 0x006b0b80
    __declspec(noinline) uint64_t AddFromEvent(int* ev, uint32_t v);  // 0x006b0f40
    bool     CanRelease(void* owner);            // 0x006b10a0
};

struct AreaListNode {
    AreaListNode* mpNext;  // +0x00
    AreaListNode* mpPrev;  // +0x04
    AreaRec*      mpValue; // +0x08

    // eastl::ListNodeBase::splice: moves [first, last) in front of this node
    void SpliceRange(AreaListNode* first, AreaListNode* last)
    {
        last->mpPrev->mpNext = this;
        first->mpPrev->mpNext = last;
        mpPrev->mpNext = first;
        AreaListNode* temp = mpPrev;
        mpPrev = last->mpPrev;
        last->mpPrev = first->mpPrev;
        first->mpPrev = temp;
    }

    // eastl::ListNodeBase::insert: links this node in front of `next`
    void InsertBefore(AreaListNode* next)
    {
        mpNext = next;
        mpPrev = next->mpPrev;
        next->mpPrev->mpNext = this;
        next->mpPrev = this;
    }
};

struct AreaMapNode {
    uint32_t m00, m04, m08, m0c, m10, m14;
    void*    mpValue; // +0x18
};

struct Key8 { uint32_t lo; uint32_t hi; };
struct AreaMap {
    uint32_t m00;
    uint32_t head;
    uint32_t m08;
    uint32_t m0c;
    uint32_t m10;
    uint32_t size;
    inline AreaMapNode* End() { return (AreaMapNode*)&head; }
    inline void EraseNode(AreaMapNode* node)
    {
        --size;
        RBTreeIncrement((RBNode*)node);
        eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)&head);
        operator delete[](node);
    }
};

struct CacheEvent {
    uint32_t op;    // +0x00
    Key      key;   // +0x04
    uint32_t extra; // +0x10
    CacheEvent() {}
    CacheEvent(const Key& changed) : key(changed) {}
    CacheEvent(uint32_t what, const Key& changed, uint32_t value) : op(what), key(changed), extra(value) {}
};

struct OwnerRef { virtual void AddRef(); virtual void Release(); };
struct OwnerObj { uint32_t pad0; OwnerRef ref; };

// eastl::list<AreaRec*>::iterator: retail passes it by value to Touch and ReleaseArea.
struct AreaIterator {
    AreaListNode* mpNode;
    AreaIterator(AreaListNode* node) : mpNode(node) {}
    AreaIterator(const AreaIterator& other) : mpNode(other.mpNode) {}
    AreaIterator() {}
    AreaRec* operator*() const { return mpNode->mpValue; }
    AreaIterator& operator--() { mpNode = mpNode->mpPrev; return *this; }
    bool operator==(const AreaIterator& other) const { return mpNode == other.mpNode; }
    bool operator!=(const AreaIterator& other) const { return mpNode != other.mpNode; }
};

// The save area of a resource: the area byte (bits 16-23) of a group whose top two bits are 01, else none.
inline uint32_t AreaGroup(uint32_t group)
{
    if ((group & 0xc0000000u) == 0x40000000u)
        return (group & 0xff0000u) | 0x40000000u;
    return 0;
}

// Key of an area in the cache's map: the area group above the instance id
inline uint64_t MakeAreaKey(const EA::ResourceMan::Key& key)
{
    uint64_t instance = key.mInstance;
    return ((uint64_t)AreaGroup(key.mGroup) << 32) | instance;
}

struct ResourceCache {
    uint32_t vt0;         // +0x00
    uint32_t vt1;         // +0x04
    void*    mpOwner;     // +0x08
    void*    m0c;         // +0x0c
    uint32_t m10;         // +0x10
    uint8_t  mb14;        // +0x14
    uint8_t  mb15;        // +0x15
    uint16_t mb16;        // +0x16
    AreaMap  map;         // +0x18..+0x2f
    uint32_t m30;         // +0x30
    AreaListNode list;    // +0x34
    uint64_t m40;         // +0x40
    uint64_t mLimit;      // +0x48
    uint32_t m50;         // +0x50
    RefObj*  stream;      // +0x54
    SP::cJob* job;        // +0x58
    uint32_t m5c;         // +0x5c
    LockFreeQueue sub;    // +0x60

    void  A(Key* e, int v);                                 // 0x006b0ce0
    void  B(Key* e);                                        // 0x006b0d20
    void  C(Key* e);                                        // 0x006b0d60
    __declspec(noinline) AreaIterator InsertKey(uint64_t areaKey); // 0x006b0da0
    AreaIterator end() { return &list; }
    AreaIterator FindArea(uint64_t areaKey)
    {
        AreaMapNode* node;
        ((RBTreeHead*)&map)->FindLower((void**)&node, (unsigned int*)&areaKey);
        AreaMapNode* const last = map.End();
        AreaIterator it;
        if (node == last)
            it = end();
        else
            it = (AreaListNode*)node->mpValue;
        return it;
    }
    __declspec(noinline) void ClearAreas();                 // 0x006b0e40
    __declspec(noinline) void Load();                       // 0x006b14f0
    void  Refresh();                                        // 0x006b15b0
    void  Init();                                           // 0x006b17a0
    void  Shutdown();                                       // 0x006b1860
    __declspec(noinline) void  Touch(AreaIterator item);                           // 0x006afe40
    void  StartJob();                                       // 0x006afdd0
    void  Notify(CacheEvent* ev);                           // 0x006b18c0
    void  ReleaseArea(AreaIterator position);                // 0x006b19e0
    void  Update();                                         // 0x006b1b80
    void  AppendToStream(void* stream);                     // 0x006af720
    void  FlushStream();                                    // 0x006afe80
};

struct EaHeader { uint32_t mRefCount; };
static inline void FreeOwned(void* p) {
    if (p != 0 && ((EaHeader*)p)[-1].mRefCount != 0) operator delete[](p);
}

struct CacheEntrySerializer {
    void* mpVtbl0;   // +0x00
    void* mpVtbl1;   // +0x04
    int   mFlags;    // +0x08
    int   mKind;     // +0x0c
    char* mpBegin;   // +0x10
    char* mpEnd;     // +0x14
    void serialize(void* stream);
};

struct CacheLinkNode {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40();
    virtual bool Unlink(int mode, CacheLinkNode* other, bool quiet); // +0x44
    virtual void f48(); virtual void f4c();
    virtual bool Link(bool attach, CacheLinkNode* other, bool quiet); // +0x50
    char pad[0x10];
    CacheLinkNode* m14; // +0x14
    bool f(bool a, void* b, bool c);
};

#pragma code_seg(".text$zz")

struct CacheOwnerProxy {
    char pad[0xc];
    void* m0c;
    void* m10;
    bool OpenRecord(void* a1, void* a2, void* a3);
};

struct CacheKeyCheck {
    char pad[0xc];
    void* m0c;
    void* m10;
    char HasKey(int* p);
};

struct CacheQueryIface {
    void* Query(int iid);
};


struct CacheDatabaseAdapter {
    void* m00;
    void* m04;
    void* m08;
    void* m0c; // +0x0c
    void* m10; // +0x10
    bool Open(int key, struct RecordAdapter** record, int access, int disposition, int unused, int flags);
};

struct CacheKeyMap {
    void* m00;
    char  mHead; // +0x04
    char  mPad[0x0f];
    int   mSize; // +0x14
    void Insert(void** out, char* pos, unsigned* key, char flag);
};

void __fastcall FlushStreamGlobal(); // 0x006afe80
void __fastcall FlushStreamMember(char* self); // 0x006afe80

// @ 0x006af5c0
void __stdcall FUN_006af5c0(void* p)
{
    ((void(__thiscall*)(void*))(*(void***)p)[9])(p);
}

// @ 0x006af5d0
bool CacheLinkNode::f(bool a, void* pb, bool c)
{
    CacheLinkNode* b = (CacheLinkNode*)pb;
    bool result = false;
    if (a) {
        if (m14 && b != m14)
            Unlink(result, m14, c);
        if (b) {
            if (c) {
                m14 = b;
                result = true;
            } else {
                result = b->Link(true, this, result);
            }
        }
    } else if (b) {
        if (b != m14)
            return false;
        if (c) {
            m14 = 0;
            result = true;
        } else {
            result = m14->Link(false, this, result);
        }
    }
    return result;
}

// @ 0x006af670
void CacheEntrySerializer::serialize(void* stream)
{
    int header[2];
    header[0] = mFlags;
    header[1] = mKind;
    EA::IO::WriteUint64((IStream*)stream, (const uint64_t*)header, 1, 0);
    int value = (int)(mpEnd - mpBegin) >> 4;
    EA::IO::WriteUint32((IStream*)stream, (const uint32_t*)&value, 1, 0);
    for (char* p = mpBegin, *end = mpEnd; p != end; p += 0x10) {
        value = *(int*)(p + 8);
        EA::IO::WriteUint32((IStream*)stream, (const uint32_t*)&value, 1, 0);
        value = *(int*)(p + 4);
        EA::IO::WriteUint32((IStream*)stream, (const uint32_t*)&value, 1, 0);
        value = *(int*)(p + 0xc);
        EA::IO::WriteUint32((IStream*)stream, (const uint32_t*)&value, 1, 0);
    }
}

// By-value form of EA::IO::WriteUint32: the value goes to the stream through a temporary.
static __forceinline bool WriteUint32Value(IStream* pStream, uint32_t value)
{
    return EA::IO::WriteUint32(pStream, &value, 1, 0);
}

// @ 0x006af720
void ResourceCache::AppendToStream(void* s)
{
    IStream* st = (IStream*)s;
    st->SetPosition(0, EA::IO::kPositionTypeBegin);
    uint32_t total = st->GetSize();
    int hdr;
    uint32_t size;
    if (total < 8 || (total & 3) != 0 ||
        !EA::IO::ReadInt32(st, &hdr, 1, 0) || hdr != 0x4c525531 ||
        !EA::IO::ReadInt32(st, (int*)&size, 1, 0) ||
        size < 8 || size + 4 > total || (size & 3) != 0) {
        st->SetPosition(0, EA::IO::kPositionTypeBegin);
        WriteUint32Value(st, 0x4c525531);
        WriteUint32Value(st, 0);
        size = 0;
    }

    uint32_t msize = ((IStream*)stream)->GetSize();
    uint32_t pos = 8;
    if (size != 0 && msize + 0xc > size) {
        st->SetPosition(size, EA::IO::kPositionTypeBegin);
        uint32_t extra;
        EA::IO::ReadInt32(st, (int*)&extra, 1, 0);
        if ((extra & 3) == 0 && extra + size <= total)
            pos = extra + size + 4;
    }
    st->SetPosition(pos, EA::IO::kPositionTypeBegin);
    WriteUint32Value(st, msize);
    // Written through the parameter itself, not `st`: with `st` the compiler allocates registers differently.
    ((IStream*)s)->Write((void*)((::EA::IO::MemoryStream*)stream)->GetData(), msize);
    st->Flush();
    st->SetPosition(4, EA::IO::kPositionTypeBegin);
    WriteUint32Value(st, pos);
}

struct IResCacheRel { virtual void Slot0(); virtual void Release1(); virtual void Release2(); };
struct ResCacheRef2 { IResCacheRel* mp; ~ResCacheRef2() { if (mp) mp->Release2(); } };
struct ResCacheRef1 { IResCacheRel* mp; ~ResCacheRef1() { if (mp) mp->Release1(); } };
struct ResCacheOwnerRef {
    char* mp;
    ~ResCacheOwnerRef() { if (mp) ((IResCacheRel*)(mp + 4))->Release1(); }
};
struct ResCacheBase { virtual void Slot0() = 0; ~ResCacheBase() {} };
struct CacheRecordProxy : ResCacheBase {
    char pad04[8];
    ResCacheOwnerRef mOwner;   // +0x0c
    ResCacheRef2     mRes;     // +0x10
    ~CacheRecordProxy();
};
struct ResCacheB0 { virtual void Slot0() = 0; ~ResCacheB0() {} };
struct ResCacheB1 { virtual void Slot0() = 0; };
struct ResCacheMid : ResCacheB0, ResCacheB1 { ~ResCacheMid() {} };
struct CacheRecordProxyEx : ResCacheMid {
    char pad08[4];
    ResCacheOwnerRef mOwner;   // +0x0c
    ResCacheRef1     mRes;     // +0x10
    ~CacheRecordProxyEx();
};

// @ 0x006af8a0
CacheRecordProxy::~CacheRecordProxy()
{
}

// @ 0x006af940
bool __fastcall FUN_006af940(int self)
{
    volatile long* rc = (volatile long*)(self + 8);
    if (_InterlockedExchangeAdd(rc, 0) != 0) {
        _InterlockedExchangeAdd(rc, 1);
        return true;
    }
    return false;
}

struct __declspec(novtable) CacheIface0 { virtual void Slot0(); };
struct CacheIface1 { virtual void Slot0b(); };
struct CacheRcBase : CacheIface0, CacheIface1 {
    volatile long mRefs; // +0x08
    CacheRcBase() { volatile long* r = &mRefs; _InterlockedExchange(r, 0); }
    ~CacheRcBase();
};
struct CacheOwnerRef {
    void* p;
    CacheOwnerRef(void* q) : p(q)
    {
        if (p) {
            void* r = (char*)p + 4;
            ((void(__thiscall*)(void*))(*(void***)r)[0])(r);
        }
    }
    ~CacheOwnerRef();
};
struct CachePayloadRef {
    void* p;
    CachePayloadRef(void* q) : p(q) { if (p) ((void(__thiscall*)(void*))(*(void***)p)[0])(p); }
    ~CachePayloadRef();
};
struct CacheRecordAdapter : CacheRcBase {
    CacheOwnerRef   mOwner;   // +0x0c
    CachePayloadRef mPayload; // +0x10
    void*           mpExtra;  // +0x14
    CacheRecordAdapter(void* a, void* b);
    static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line); // 0x00926020
    static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};

// @ 0x006af960
CacheRecordAdapter::CacheRecordAdapter(void* a, void* b) : mOwner(a), mPayload(b)
{
    mpExtra = 0;
}

// @ 0x006afa10
CacheRecordProxyEx::~CacheRecordProxyEx()
{
}

struct il2c_vc0_s006afa90 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
// @ 0x006afa90
void* CacheQueryIface::Query(int iid)
{
    int t1003;
    if ((int)iid != 77126081) {
        do {
            if ((int)iid == (-297840274)) {
                if (((int)this + (-4)) != 0) {
                    t1003 = (int)this;
                    if ((int)this != 0) {
                        break;
                    }
                }
            }
            return (void*)((int)((il2c_vc0_s006afa90*)(*(int*)((char*)this + 8) + 4))->s3((int)iid));
        } while (0);
    } else {
        t1003 = (int)this + (-4);
    }
    return (void*)t1003;
}

// @ 0x006afae0
void __fastcall FUN_006afae0(void* self)
{
    void* p = *(void**)((char*)self + 0x14);
    if (p)
        ((void(__thiscall*)(void*, int, void*, int))(*(void***)self)[17])(self, 0, p, 0);
    void* q = *(void**)((char*)self + 0xc);
    ((void(__thiscall*)(void*))(*(void***)q)[2])(q);
}

// @ 0x006afb20
bool CacheOwnerProxy::OpenRecord(void* a1, void* a2, void* a3)
{
    bool r = ((bool(__thiscall*)(void*, void*, void*, void*))(*(void***)m0c)[6])(m0c, a1, a2, a3);
    if (r) {
        ((void(__thiscall*)(void*))(*(void***)m10)[4])(m10);
        return true;
    }
    return false;
}

// @ 0x006afb60
void __fastcall FUN_006afb60(void* self)
{
    void* p = *(void**)((char*)self + 0x10);
    ((void(__thiscall*)(void*))(*(void***)p)[5])(p);
    void* q = *(void**)((char*)self + 0xc);
    ((void(__thiscall*)(void*))(*(void***)q)[7])(q);
}

// @ 0x006afbe0
char CacheKeyCheck::HasKey(int* p)
{
    if (p[0] == 0x2e5a9763 && p[2] == 0 && p[1] == 0x2e5a9763)
        return 0;
    char r = ((char(__thiscall*)(void*, int*))(*(void***)m0c)[16])(m0c, p);
    if (r)
        ((void(__thiscall*)(void*, int*))(*(void***)m10)[8])(m10, p);
    return r;
}

// @ 0x006afc40
inline bool AtomicPair::CompareAndSwap(LockFreeNode* node, AtomicPair old)
{
    const unsigned __int64 expected = old.Read();
    const unsigned __int64 desired = ((expected & 0xffffffff00000000ui64) | (__int64)(int)node) + 0x100000000ui64;
    return AtomicSetIfEqual64((volatile unsigned __int64*)this, desired, expected);
}

// @ 0x006afcb0
void LockFreeQueue::ClearFreeList()
{
    while ((int)mFreeList.Read() != 0) {
        __declspec(align(8)) __int64 h = *(__int64*)&mFreeList;
        LockFreeNode* p = (LockFreeNode*)(int)AtomicRead64((volatile unsigned __int64*)&h);
        mFreeList.lo = p->mNext.lo;
        mFreeList.hi = p->mNext.hi;
        operator delete[]((void*)(int)AtomicRead64((volatile unsigned __int64*)&h));
    }
}

// @ 0x006afd10
void LockFreeQueue::PushFree(AtomicPair node)
{
    node.Node()->mChange = CacheChange();
    for (;;) {
        AtomicPair old = mFreeList;
        node.Node()->mNext = old;
        if (mFreeList.CompareAndSwap(node.Node(), old))
            break;
    }
}

struct KeyWriter_006afdd0 {
    static __forceinline void Write(IStream* out, unsigned __int64 key) { EA::IO::WriteUint64(out, (const uint64_t*)&key, 1, 0); }
};
// @ 0x006afdd0
void ResourceCache::StartJob()
{
    ((IStream*)stream)->SetSize(0);
    ((IStream*)stream)->SetPosition(0, EA::IO::kPositionTypeBegin);
    for (AreaListNode* n = list.mpNext; n != &list; n = n->mpNext) {
        __int64* pv = (__int64*)n->mpValue;
        KeyWriter_006afdd0::Write((IStream*)stream, *pv);
        ((CacheEntrySerializer*)pv)->serialize((IStream*)stream);
    }
}

// eastl::list::splice(position, list, item): the iterators are by value
static inline void SpliceArea(AreaIterator position, AreaIterator item)
{
    AreaIterator next(item);
    next.mpNode = next.mpNode->mpNext;
    if (position.mpNode != item.mpNode && position.mpNode != next.mpNode)
        position.mpNode->SpliceRange(item.mpNode, next.mpNode);
}

// @ 0x006afe40
void ResourceCache::Touch(AreaIterator item)
{
    SpliceArea(&list, item);
    mb15 = 1;
}

#pragma code_seg()

struct FlushedRecord {
    virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {}
    virtual void v4() {} virtual void v5() {}
    virtual unsigned M18() { return 0; }
    virtual void v7() {} virtual void v8() {}
    virtual void M24() {}
};
struct FlushedRecordPtr {
    void* p;
    FlushedRecordPtr() : p(0) {}
    ~FlushedRecordPtr() { if (p) ((void(__thiscall*)(void*))(*(void***)p)[8 / 4])(p); }
    void Clear() {
        if (p) {
            void* t = p;
            p = 0;
            ((void(__thiscall*)(void*))(*(void***)t)[8 / 4])(t);
        }
    }
    FlushedRecord* operator->() { return (FlushedRecord*)p; }
    void** operator&() { return &p; }
};
// @ 0x006afe80
void ResourceCache::FlushStream()
{
    struct Req { int f0; int f1; int f2; };
    struct SinkVtbl {
        virtual void s0() {} virtual void s1() {} virtual void s2() {} virtual void s3() {}
        virtual void s4() {} virtual void s5() {} virtual void s6() {} virtual void s7() {}
        virtual void s8() {} virtual void s9() {} virtual void s10() {} virtual void s11() {}
        virtual void s12() {}
        virtual char Request(void* req, void** out, int a, int b, int c, int d) { return 0; }
    };
    FlushedRecordPtr out;
    Req req;
    req.f0 = 0x2e5a9763;
    req.f1 = 0x2e5a9763;
    req.f2 = 0;
    SinkVtbl* sink = (SinkVtbl*)m0c;
    if (sink->Request(&req, &out, 3, 4, 1, 0)) {
        unsigned r = out->M18();
        AppendToStream((void*)r);
        out->M24();
    } else {
        SinkVtbl* sink2 = (SinkVtbl*)m0c;
        out.Clear();
        if (sink2->Request(&req, &out, 3, 2, 1, 0)) {
            unsigned r = out->M18();
            AppendToStream((void*)r);
            out->M24();
        }
    }
}

struct __declspec(novtable) CacheRcRefBase {
    virtual void Slot0() = 0;
    volatile long mRefs; // +0x04
    CacheRcRefBase()
    {
        *(void**)this = (void*)vtbl_PFRecordRead;
        volatile long* r = &mRefs;
        _InterlockedExchange(r, 0);
    }
    ~CacheRcRefBase();
};
struct AtomicOne {
    volatile long mCount;
    AtomicOne() { volatile long* r = &mCount; _InterlockedExchange(r, 1); }
};
struct CacheRefOwner {
    void* p;
    CacheRefOwner(void* q) : p(q)
    {
        if (p) {
            void* r = (char*)p + 4;
            (*(void(__thiscall**)(void*))*(void**)r)(r);
        }
    }
    ~CacheRefOwner();
};
struct CacheRefPayload {
    void* p;
    CacheRefPayload(void* q) : p(q) { if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p); }
    ~CacheRefPayload();
};
struct CacheRecordRefAdapter : CacheRcRefBase {
    AtomicOne       mCount;   // +0x08
    CacheRefOwner   mOwner;   // +0x0c
    CacheRefPayload mPayload; // +0x10
    CacheRecordRefAdapter(void* a1, void* a2);
};

// @ 0x006aff70
CacheRecordRefAdapter::CacheRecordRefAdapter(void* a1, void* a2) : mOwner(a1), mPayload(a2)
{
}

// @ 0x006b0020
bool __fastcall FUN_006b0020(char* self)
{
    volatile long* c = (volatile long*)(self + 8);
    if (_InterlockedExchangeAdd(c, 0) == 0)
        return false;
    if (_InterlockedDecrement(c) == 0) {
        void** p = (void**)(self + 0x10);
        int* r = (int*)((int(__thiscall*)(void*))(*(void***)*p)[0x10 / 4])(*p);
        int v[3];
        v[0] = r[0];
        v[1] = r[1];
        v[2] = r[2];
        void* q = ((void*(__thiscall*)(void*))(*(void***)*p)[0x18 / 4])(*p);
        int a = ((int(__thiscall*)(void*))(*(void***)q)[0x1c / 4])(q);
        void* z = *(void**)(*(char**)(self + 0xc) + 0x10);
        ((void(__thiscall*)(void*, int*, int))(*(void***)z)[0x18 / 4])(z, v, a);
        ((void(__thiscall*)(void*))(*(void***)*p)[0x24 / 4])(*p);
    }
    return true;
}

// @ 0x006b00a0
extern "C" void* FUN_006b00a0(int a1, int a2) throw(...)
{
    return new ("App/LRUCache", 0, 0, 0, 0) CacheRecordAdapter((void*)a1, (void*)a2);
}

// The cache in front of a database: the slots Open calls.
struct IOpenRecord {
    virtual void Slot00();
    virtual int AddRef();
    virtual int Release();
};
struct IRecordDatabase {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual bool OpenRecord(int key, IOpenRecord** record, int access, int disposition, int unused, int flags);   // +0x34
};
struct IRecordCache {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Remove(int key);   // +0x1c
};
struct OpenRecordRef {
    IOpenRecord* mpObject;
    OpenRecordRef() : mpObject(0) {}
    ~OpenRecordRef() { if (mpObject) mpObject->Release(); }
};
// The record handed out for a cached one (0x14 bytes).
struct RecordAdapter : EA::Allocator::ZoneObject {
    int mData[4];
    RecordAdapter(CacheDatabaseAdapter* owner, IOpenRecord* record);   // 0x006aff70
    virtual int AddRef();
    virtual int Release();
};

// @ 0x006b0130
bool CacheDatabaseAdapter::Open(int key, RecordAdapter** record, int access, int disposition, int unused, int flags)
{
    if (record == 0)
        return ((IRecordDatabase*)m0c)->OpenRecord(key, 0, access, disposition, unused, flags);
    ((IRecordCache*)m10)->Remove(key);
    if ((access & 2) == 0)
        return ((IRecordDatabase*)m0c)->OpenRecord(key, (IOpenRecord**)record, access, disposition, unused, flags);
    OpenRecordRef opened;
    if (((IRecordDatabase*)m0c)->OpenRecord(key, &opened.mpObject, access, disposition, unused, flags)) {
        *record = new ("App/LRUCache/RecordAdapter", 0, 0, 0, 0) RecordAdapter(this, opened.mpObject);
        (*record)->AddRef();
        return true;
    }
    return false;
}

// @ 0x006b02b0
void LockFreeQueue::Drain() throw()
{
    AtomicPair* p = &mHead;
    while ((int)AtomicRead64((volatile unsigned __int64*)p) != 0) {
        AtomicPair val = *p;
        LockFreeNode* n = (LockFreeNode*)(int)AtomicRead64((volatile unsigned __int64*)p);
        p->lo = n->mNext.lo;
        p->hi = n->mNext.hi;
        PushFree(val);
    }
    ClearFreeList();
}

// @ 0x006b0300
bool LockFreeQueue::Pop(void* out)
{
    AtomicPair head(0, 0);
    for (;;) {
        head = mHead;
        AtomicPair tail = mTail;
        AtomicPair next = head.Node()->mNext;
        _ReadWriteBarrier();   // next belongs to head only if head is still first
        if (mHead.Read() == head.Read()) {
            if (head.Node() == tail.Node()) {
                if (next.Node() == 0)
                    return false;
                mTail.CompareAndSwap(next.Node(), tail);
            } else {
                *(CacheChange*)out = next.Node()->mChange;
                if (mHead.CompareAndSwap(next.Node(), head)) {
                    PushFree(head);
                    return true;
                }
            }
        }
    }
}

// @ 0x006b04a0
void CacheKeyMap::Insert(void** out, char* pos, unsigned* key, char flag)
{
    char* self = (char*)this;
    int a4 = (int)out;
    int a8 = (int)pos;
    int a12 = (int)key;
    int a16 = flag;
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if (t1002 != t1007) {
                t1008 = (int)((int)(a12));
                if ((unsigned __int64)*(__int64*)((char*)(t1008)) >= (unsigned __int64)*(__int64*)(rp_a8 + 16)) {
                    t1011 = (int)((int)1);
                    break;
                }
            }
        }
        t1011 = (int)((int)0);
    } while (0);
    t1012 = (int)operator new[](32, "App", 0, 0, kEastlAllocFile, 209);
    t1015 = (int)(t1012);
    t1016 = (int)(t1015 + (int)16);
    if (t1016 != (int)0) {
        t1017 = (int)((int)(a12));
        t1018 = (int)(*(int*)((char*)(t1017)));
        *(int*)((char*)(t1016)) = (int)(t1018);
        t1019 = (int)(*(int*)((char*)(t1017) + 4));
        *(int*)((char*)(t1016) + 4) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)(t1017) + 8));
        *(int*)((char*)(t1016) + 8) = (int)(t1020);
    }
    t1021 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((void*)t1015, (void*)t1002, (void*)t1021, t1011);
    t1025 = (int)((int)(a4));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1015);
    return;
}

// @ 0x006b0530
LockFreeNode* LockFreeQueue::MakeNode(const CacheChange* change)
{
    if (change)
        return new("App", 0, 0, 0, 0) LockFreeNode(*change);
    return new("App", 0, 0, 0, 0) LockFreeNode();
}

// @ 0x006b05d0
bool __stdcall FUN_006b05d0(void* self)
{
    FlushStreamGlobal();
    return true;
}

// @ 0x006b0720
AtomicPair LockFreeQueue::AllocNode(const void* change)
{
    AtomicPair head;
    for (;;) {
        head = mFreeList;
        if (!head.Node())
            break;
        AtomicPair next = head.Node()->mNext;
        if (mFreeList.CompareAndSwap(next.Node(), head)) {
            const AtomicPair empty(0, 0);
            head.Node()->mNext = empty;
            if (change)
                head.Node()->mChange = *(const CacheChange*)change;
            return head;
        }
    }
    return AtomicPair(MakeNode((const CacheChange*)change), 0);
}

// @ 0x006b08a0
struct LruNodeBuf {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mPad0c;
    void* mPad10;
    void* mpOverflow;
    char  mBuffer[0x100];
    LruNodeBuf()
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpOverflow = 0;
        mpCapacity = mpBegin + 0x100;
    }
};
struct LruNode {
    void* mKey;
    void* mValue;
    void* mpPrev;
    void* mpNext;
    LruNodeBuf mBuf;
    LruNode(void* a, void* b) : mKey(a), mValue(b), mpPrev(0), mpNext(0) {}
    static void* operator new(size_t, void* where) { return where; }
};
void* __stdcall FUN_006b08a0(void* a, void* b)
{
    void* p = operator new[](0x128, "App/Resource/LRUCache", 0, 0, 0, 0);
    if (p)
        return new (p) LruNode(a, b);
    return 0;
}

// The cache's map from area key to list position; its insert (0x006b0670) is defined in SPGonzago/SPCreatureModeStrategy.cpp
// with the other instances of EASTL's rbtree insert.
struct HoleNode_s006b0670;
struct HoleIter_s006b0670 { HoleNode_s006b0670* mpNode; };
struct HolePairIB_s006b0670 {
    HoleIter_s006b0670 first;
    bool second;
};
struct HoleValue_s006b0670 {
    unsigned __int64 mOffset;   // +0x00 (the key)
    uint32_t mA;                // +0x08 (the list position)
    uint32_t mB;                // +0x0c (padding here)
    HoleValue_s006b0670(const uint64_t& areaKey, const AreaIterator& position)
        : mOffset(areaKey), mA((uint32_t)position.mpNode) {}
};
struct true_type_s006b0670 {};
struct ResourceCacheTree;
template <typename Owner>
struct HoleTree_s006b0670 {
    HolePairIB_s006b0670 DoInsertValue(const HoleValue_s006b0670& value, true_type_s006b0670);   // 0x006b0670
};

// eastl::list<AreaRec*>::push_back
static __forceinline void PushBackArea(AreaListNode* anchor, AreaRec* const& area)
{
    AreaListNode* node = (AreaListNode*)::operator new[](sizeof(AreaListNode), "App", 0, 0, kEastlAllocFile, 0xd1);
    AreaRec** value = &node->mpValue;
    if (value)
        *value = area;
    node->InsertBefore(anchor);
}

// @ 0x006b0da0
AreaIterator ResourceCache::InsertKey(uint64_t areaKey)
{
    AreaRec* area = ((AreaRec*(__stdcall*)(uint64_t))FUN_006b08a0)(areaKey);
    PushBackArea(&list, area);
    AreaIterator position = end();
    --position;
    ((HoleTree_s006b0670<ResourceCacheTree>*)&map)->DoInsertValue(HoleValue_s006b0670(areaKey, position), true_type_s006b0670());
    mb15 = 1;
    return position;
}

struct Pair_006b0900 {
    void* mpPointer;
    unsigned int mnCounter;
    Pair_006b0900() {}
    Pair_006b0900(void* pointer, unsigned int counter) throw();   // 0x0068c1b0
    void* Read() throw();                                  // 0x0068c140
};
struct NodeLink_006b0900 {
    char mPad[0x18];
    Pair_006b0900 mNext;
};
struct Queue_006b0900;
struct FreeList_006b0900 {
    Pair_006b0900 mHead;
    FreeList_006b0900() : mHead(0, 0) {}
    ~FreeList_006b0900();
};
struct Queue_006b0900 : FreeList_006b0900 {
    Pair_006b0900 mHead;
    Pair_006b0900 mTail;
    Queue_006b0900();
    Pair_006b0900* Allocate(Pair_006b0900* result, void* value);   // 0x006b0720
};
static inline void Finish_006b0900(Pair_006b0900& head)
{
    const Pair_006b0900 empty(0, 0);
    ((NodeLink_006b0900*)head.Read())->mNext = empty;
}
// @ 0x006b0900
Queue_006b0900::Queue_006b0900()
    : mHead(0, 0)
    , mTail(0, 0)
{
    {
        Pair_006b0900 result;
        const Pair_006b0900& node = *Allocate(&result, 0);
        mTail = node;
        mHead = node;
    }
    {
        const Pair_006b0900 empty(0, 0);
        ((NodeLink_006b0900*)mHead.Read())->mNext = empty;
    }
}

// @ 0x006b09b0
void LockFreeQueue::Update(CacheEvent* change)
{
    AtomicPair node = AllocNode(change);
    {
        const AtomicPair empty(0, 0);
        node.Node()->mNext = empty;
    }
    AtomicPair tail(0, 0);
    for (;;) {
        tail = mTail;
        AtomicPair next = tail.Node()->mNext;
        _ReadWriteBarrier();   // next belongs to tail only if tail is still last
        if (mTail.Read() == tail.Read()) {
            if (next.Node() == 0) {
                if (tail.Node()->mNext.CompareAndSwap(node.Node(), next))
                    break;
            } else {
                mTail.CompareAndSwap(next.Node(), tail);
            }
        }
    }
    mTail.CompareAndSwap(node.Node(), tail);
}

// @ 0x006b0ce0
void ResourceCache::A(Key* e, int v)
{
    CacheEvent t(*e);
    t.op = 1;
    t.extra = v;
    sub.Update(&t);
}

// @ 0x006b0d20
void ResourceCache::B(Key* e)
{
    CacheEvent t(0, *e, 0);
    sub.Update(&t);
}

// @ 0x006b0d60
void ResourceCache::C(Key* e)
{
    CacheEvent t(2, *e, 0);
    sub.Update(&t);
}

// 0x006b1000 flushes a 16-byte-key area list; no 16-byte key / two-interface pair exists in the headers, so it keeps
// its own (header-independent) stand-ins in this namespace, as the slice did.
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
namespace port_006b1000 {
struct Key {
    unsigned mnInstance;
    unsigned mnType;
    unsigned mnGroup;
    unsigned mnExtra;
};
struct Manager {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Notify(int nEvent, const Key& key) = 0;            // +0x3c
};
struct Sink {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Remove(const Key& key) = 0;                        // +0x40
};
static inline Key* Copy(const Key* pFirst, const Key* pLast, Key* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
static inline void Destroy(Key* pFirst, Key* pLast)
{
    for (; pFirst < pLast; ++pFirst)
        pFirst->~Key();
}
// eastl::vector<Key>
struct KeyVector {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    Key* begin() { return mpBegin; }
    Key* end() { return mpEnd; }
    Key* erase(Key* first, Key* last)
    {
        Key* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct CacheArea {
    int              mnData00[2];
    __int64 mnTotal;                   // +0x08
    KeyVector        mKeys;         // +0x10
    __declspec(noinline) __int64 Flush(Sink* pSink);
};

// @ 0x006b1000
__int64 CacheArea::Flush(Sink* pSink)
{
    for (Key *p = mKeys.begin(), *pEnd = mKeys.end(); p != pEnd; ++p) {
        if (p->mnType == 0xb1b104)
            ((Manager*)SP::PropertyManager())->Notify(1, *p);
        pSink->Remove(*p);
    }
    const __int64 nTotal = mnTotal;
    mnTotal = 0;
    mKeys.clear();
    return nTotal;
}
}  // namespace port_006b1000

// An area's entries as the removal reads them: the running total, then a vector of (key, size).
struct AreaEntry_s006b0b80 {
  uint32_t mnInstance, mnType, mnGroup, mnSize;
};
struct AreaEntries_s006b0b80 {
  uint32_t m00, m04;
  uint64_t mnTotal;               // +0x08
  AreaEntry_s006b0b80* mpBegin;   // +0x10
  AreaEntry_s006b0b80* mpEnd;     // +0x14
};

// @ 0x006b0b80  drop the entry for a key, returning the change in size
uint64_t AreaRec::AddFromStream(int* ev)
{
  const Key& k = *(const Key*)ev;
  AreaEntries_s006b0b80* self = (AreaEntries_s006b0b80*)this;
  AreaEntry_s006b0b80* end = self->mpEnd;
  AreaEntry_s006b0b80* it = self->mpBegin;
  if (it != end) {
    do {
      if (it->mnInstance == k.mInstance && it->mnType == k.mType && it->mnGroup == k.mGroup) {
        uint32_t size = it->mnSize;
        _ReadWriteBarrier();
        AreaEntry_s006b0b80* last = self->mpEnd;
        uint64_t result = (uint64_t)(-(int64_t)size);
        ++it;
        if (it < last) {
          AreaEntry_s006b0b80* p = it - 1;
          do { *p = *it; ++p; ++it; } while (it != last);
        }
        self->mpEnd = self->mpEnd - 1;
        return result;
      }
      ++it;
    } while (it != end);
  }
  return 0;
}

uint64_t AreaRec::SizeTaken(void* owner)
{
    return ((port_006b1000::CacheArea*)this)->Flush((port_006b1000::Sink*)owner);
}

// @ 0x006b0e40
void ResourceCache::ClearAreas()
{
  AreaMap* areas = &map;
  ((WorldMapStorage*)areas)->DoNukeSubtree((eastl::rbtree_node_base*)areas->m0c);
  areas->m08 = (uint32_t)&areas->head;
  areas->m0c = 0;
  *(uint8_t*)&areas->m10 = 0;
  areas->size = 0;
  areas->head = (uint32_t)&areas->head;
  AreaListNode* anchor = &list;
  while (anchor->mpNext != anchor) {
    AreaRec* area = (*(AreaListNode* volatile*)&anchor->mpNext)->mpValue;
    if (area != 0) {
      FreeOwned(area->mpBuf);
      operator delete[](area);
    }
    AreaListNode* node = anchor->mpNext;
    node->mpPrev->mpNext = node->mpNext;
    node->mpNext->mpPrev = node->mpPrev;
    operator delete[](node);
  }
  m40 = 0;
  mb15 = 1;
}

// The lifted record reader (0x006b13b0) is a __fastcall function; this calls it as the member it was.
struct ReadStreamCall_s006b14f0 {
  union {
    bool (__fastcall* mpFunction)(char*, int, int);
    bool (ResourceCache::* mpMember)(EA::IO::IStream*);
  };
};
extern "C" bool __fastcall FUN_006b13b0(char* self, int edx_unused, int a4);

struct AutoRecord_s006b14f0 {
  EA::ResourceMan::Record* mpRecord;
  AutoRecord_s006b14f0() : mpRecord(0) {}
  ~AutoRecord_s006b14f0() { if (mpRecord != 0) mpRecord->Release(); }
};

namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
// @ 0x006b10a0  true while anything in the area is still in use, so that the area has to stay
bool AreaRec::CanRelease(void* owner)
{
    EA::ResourceMan::KeyFixedVector propertyLists;
    port_006b1000::KeyVector& entries = ((port_006b1000::CacheArea*)this)->mKeys;
    for (port_006b1000::Key *it = entries.begin(), *end = entries.end(); it != end; ++it) {
        const EA::ResourceMan::Key& key = (const EA::ResourceMan::Key&)*it;
        if (((EA::ResourceMan::Database*)owner)->GetOpenCount(key) > 0)
            return true;
        if (key.mType == 0xb1b104)
            propertyLists.push_back(key);
        else if (SP::ResourceManager()->GetLoadedResource(key, 0))
            return true;
    }
    if (!propertyLists.IsEmpty() && SP::PropertyManager()->slot_17(propertyLists.size(), propertyLists.GetKeys()))
        return true;
    return false;
}

// @ 0x006b14f0
void ResourceCache::Load()
{
  ClearAreas();
  AutoRecord_s006b14f0 record;
  Key key(0x2e5a9763, 0x2e5a9763, 0);
  if (((EA::ResourceMan::Database*)m0c)->OpenRecord(key, &record.mpRecord, 1, 3, 1, 0)) {
    ReadStreamCall_s006b14f0 read;
    read.mpFunction = FUN_006b13b0;
    if (!(this->*read.mpMember)(record.mpRecord->GetStream())) {
      ClearAreas();
    }
    record.mpRecord->RecordClose();
  }
}

void EAFreeNothrow(void* p) throw(); // 0x00f47380

// The save area of a group, without the group's second byte.
inline uint32_t AreaGroupMasked(uint32_t group)
{
  if ((group & 0xc0000000u) == 0x40000000u)
    return (AreaGroup(group)) & 0xffff00ffu;
  return 0;
}

// The keys of a database (eastl::vector<Key, sp_vector_allocator>: the block's header word tells whether it is owned).
struct KeyList_s006b15b0 {
  Key* mpBegin;
  Key* mpEnd;
  Key* mpCapacity;
  uint32_t mAllocator[2];
  KeyList_s006b15b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~KeyList_s006b15b0()
  {
    if (mpBegin != 0 && ((EaHeader*)mpBegin)[-1].mRefCount != 0)
      EAFreeNothrow(mpBegin);
  }
};

inline AreaEntry_s006b0b80* FindEntry(AreaRec* area, const Key& key)
{
  AreaEntries_s006b0b80* entries = (AreaEntries_s006b0b80*)area;
  AreaEntry_s006b0b80* end = entries->mpEnd;
  AreaEntry_s006b0b80* it = entries->mpBegin;
  for (; it != end; ++it)
    if (it->mnInstance == key.mInstance && it->mnType == key.mType && it->mnGroup == key.mGroup)
      break;
  return it;
}

// @ 0x006b15b0
// Adds the records of the database that no area lists yet.
void ResourceCache::Refresh()
{
  KeyList_s006b15b0 keys;
  ((EA::ResourceMan::Database*)m0c)->GetKeyList((eastl::vector<Key, eastl::sp_vector_allocator>*)&keys, 0);
  for (Key *it = keys.mpBegin, *last = keys.mpEnd; it != last; ++it) {
    const Key& key = *it;
    if (key.mType == 0x2e5a9763)
      continue;
    uint64_t instance = key.mInstance;
    uint64_t areaKey = AreaGroupMasked(key.mGroup);
    areaKey = (areaKey << 32) | instance;
    AreaIterator position = FindArea(areaKey);
    if (position == end()) {
      position = InsertKey(areaKey);
    }
    AreaRec* area = position != end() ? *position : 0;
    if (FindEntry(area, key) == ((AreaEntries_s006b0b80*)area)->mpEnd) {
      AutoRecord_s006b14f0 record;
      if (((EA::ResourceMan::Database*)m0c)->OpenRecord(key, &record.mpRecord, 1, 6, 1, 0)) {
        m40 += area->AddFromEvent((int*)&key, record.mpRecord->GetStream()->GetSize());
        record.mpRecord->RecordClose();
        SpliceArea(&list, position);
        mb15 = 1;
      }
    }
  }
}

// @ 0x006b17a0
void ResourceCache::Init()
{
  MemoryStream* s = (MemoryStream*)new ("App/LRUCache/MemoryStream", 0, 0, 0, 0) MemStreamNew("LRUCache/MemoryStream");
  MemoryStream* old = (MemoryStream*)stream;
  if (s != old) {
    if (s != 0) {
      s->AddRef();
    }
    stream = (RefObj*)s;
    if (old != 0) {
      old->Release();
    }
  }
  ((EA::IO::MemoryStream*)stream)->SetOption(MemoryStream::kOptionResizeEnabled, 1.0f);
  Load();
  Refresh();
  StartJob();
  mb14 = 1;
  mb15 = 0;
}

// @ 0x006b1860
void ResourceCache::Shutdown()
{
  mb14 = 0;
  if (job != 0) {
    job->Cancel(true);
    if (job != 0) {
      SP::cJob* j = job;
      job = 0;
      j->Release();
    }
    mb15 = 1;
  }
  if (mb15 != 0) {
    StartJob();
    FlushStream();
  }
  ClearAreas();
  RefObj* s = stream;
  if (s != 0) {
    stream = 0;
    s->Release();
  }
}

// @ 0x006b18c0
void ResourceCache::Notify(CacheEvent* ev)
{
  const Key& key = ev->key;
  uint64_t areaKey = MakeAreaKey(key);
  AreaIterator it = FindArea(areaKey);
  switch (ev->op) {
  case 0:
    if (it != end())
      Touch(it);
    break;
  case 1: {
    if (it != end()) {
      Touch(it);
    } else {
      it = InsertKey(areaKey);
    }
    AreaRec* area = it != end() ? *it : 0;
    m40 += area->AddFromEvent((int*)&key, ev->extra);
    break;
  }
  case 2:
    if (it != end())
      m40 += (*it)->AddFromStream((int*)&key);
    break;
  }
}

// eastl::list::erase(position): the iterator is passed by value
static inline void EraseArea(AreaIterator position)
{
  position.mpNode = position.mpNode->mpNext;
  AreaListNode* p = position.mpNode->mpPrev;
  p->mpPrev->mpNext = p->mpNext;
  p->mpNext->mpPrev = p->mpPrev;
  operator delete[](p);
}

// @ 0x006b19e0
void ResourceCache::ReleaseArea(AreaIterator position)
{
  AreaRec* area = (position.mpNode != &list) ? position.mpNode->mpValue : 0;
  Key8 key;
  key.lo = area->m00;
  key.hi = area->m04;
  m40 -= area->SizeTaken(m0c);
  AreaMapNode* node;
  ((RBTreeHead*)&map)->FindLower((void**)&node, (unsigned int*)&key);
  if (node != map.End()) {
    map.EraseNode(node);
  }
  EraseArea(position);
  FreeOwned(area->mpBuf);
  operator delete[](area);
  mb15 = 1;
}

// Destruction view of ResourceCache (0x006b1ab0); the constructors serve the construction view (0x006b0c00)
struct CacheMgrBaseA { virtual void a0() = 0; ~CacheMgrBaseA() {} };
struct CacheMgrBaseB { virtual void b0() = 0; ~CacheMgrBaseB() {} uint32_t m08; };
struct CacheMgrOwner { OwnerObj* p; CacheMgrOwner(OwnerObj* a) : p(a) { if (a) a->ref.AddRef(); } ~CacheMgrOwner() { if (p) p->ref.Release(); } };
struct CacheMgrMap : AreaMap { ~CacheMgrMap() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)m0c); } };
void EAFreeNothrow(void* p) throw(); // 0x00f47380
struct CacheMgrList {
  AreaListNode anchor;
  CacheMgrList() { anchor.mpNext = &anchor; anchor.mpPrev = &anchor; }
  ~CacheMgrList()
  {
    AreaListNode* it = anchor.mpNext;
    while (it != &anchor) {
      AreaListNode* tmp = it;
      it = it->mpNext;
      EAFreeNothrow(tmp);
    }
  }
};
struct CacheMgrStream { IStream* p; CacheMgrStream() : p(0) {} ~CacheMgrStream() { if (p) p->Release(); } };
struct CacheMgrJobOps { }; // 0x00690120
struct CacheMgrJob { CacheMgrJobOps* p; CacheMgrJob() : p(0) {} ~CacheMgrJob() { if (p) ((SP::cJob*)p)->Release(); } };
struct CacheMgrSub { uint32_t d[4]; ~CacheMgrSub() throw() { ((LockFreeQueue*)this)->Drain(); } };
struct ResourceCacheDtor : CacheMgrBaseA, CacheMgrBaseB {
  CacheMgrOwner   mOwner;   // +0x0c
  uint32_t m10;             // +0x10
  uint8_t  mb14, mb15;      // +0x14
  uint16_t mb16;
  CacheMgrMap     map;      // +0x18
  uint32_t m30;             // +0x30
  CacheMgrList    list;     // +0x34
  uint64_t m40, mLimit;     // +0x40
  uint32_t m50;             // +0x50
  CacheMgrStream  stream;   // +0x54
  CacheMgrJob     job;      // +0x58
  uint32_t m5c;             // +0x5c
  CacheMgrSub     sub;      // +0x60
  ~ResourceCacheDtor();
};

// Construction view of ResourceCache: two bases with a vtable each, then the members in order.
struct CacheCtorBaseA_s006b0c00 {
  uint32_t vt0;
  CacheCtorBaseA_s006b0c00() { vt0 = (uint32_t)g_14095cc; }
  ~CacheCtorBaseA_s006b0c00() { vt0 = (uint32_t)g_14095cc; }
};
struct CacheCtorBaseB_s006b0c00 {
  uint32_t vt1;
  long mnRefCount;
  CacheCtorBaseB_s006b0c00() { vt1 = (uint32_t)&vtbl_RefObjBase; long* p = &mnRefCount; _InterlockedExchange(p, 0); }
  ~CacheCtorBaseB_s006b0c00() { vt1 = (uint32_t)&vtbl_RefObjBase; }
};
// The map's anchor node is zeroed as a block before it is linked to itself.
struct MapAnchor_s006b0c00 {
  void* right; void* left; void* parent; uint32_t color;
  MapAnchor_s006b0c00() { memset(&left, 0, 12); }
};
struct Map_s006b0c00 {
  uint8_t compare;              // +0x00
  MapAnchor_s006b0c00 anchor;   // +0x04
  uint32_t size;                // +0x14
  uint32_t allocator;           // +0x18
  Map_s006b0c00()
  {
    anchor.right = &anchor;
    anchor.left = &anchor;
    anchor.parent = 0;
    *(uint8_t*)&anchor.color = 0;
    size = 0;
  }
  ~Map_s006b0c00() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)anchor.parent); }
};
struct ResourceCache_s006b0c00 : CacheCtorBaseA_s006b0c00, CacheCtorBaseB_s006b0c00 {
  CacheMgrOwner   mOwner;   // +0x0c
  uint32_t m10;             // +0x10
  uint8_t  mb14, mb15;      // +0x14
  Map_s006b0c00   map;      // +0x18
  CacheMgrList    list;     // +0x34
  uint64_t m40, mLimit;     // +0x40
  uint32_t m50;             // +0x50
  CacheMgrStream  stream;   // +0x54
  CacheMgrJob     job;      // +0x58
  uint32_t m5c;             // +0x5c
  Queue_006b0900  sub;      // +0x60
  __declspec(noinline) ResourceCache_s006b0c00(int a, int b);
  static OwnerObj* SetVtables(ResourceCache_s006b0c00* c, int a)
  {
    c->vt0 = (uint32_t)&vtbl_CacheMgrA;
    c->vt1 = (uint32_t)&vtbl_CacheMgrB;
    return (OwnerObj*)a;
  }
  static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line)
  {
    return ::operator new[](n, pName, flags, debugFlags, pFile, line);   // 0x00f473a0
  }
  static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};

// @ 0x006b0c00
ResourceCache_s006b0c00::ResourceCache_s006b0c00(int a, int b)
  : mOwner(SetVtables(this, a)), m10(b), mb14(0), mb15(0), m40(0), mLimit(0), m50(9000)
{
}

struct IRef6;

// @ 0x006b0ed0
IRef6* LRUCacheCreate(void* db, uint32_t arg)
{
  return (IRef6*)new ("App/LRUCache", 0, 0, 0, 0) ResourceCache_s006b0c00((int)db, arg);
}

// @ 0x006b1ab0
ResourceCacheDtor::~ResourceCacheDtor()
{
  if (mb14 != 0)
    ((ResourceCache*)this)->Shutdown();
}

struct TraceScope {
  CacheJobManager* mpMgr;
  TraceScope() { mpMgr = SP_GetJobManager(); mpMgr->Enter(); }
  ~TraceScope() { mpMgr->Exit(); }
};

// @ 0x006b1b80
void ResourceCache::Update()
{
  CacheEvent ev;
  if (sub.Pop(&ev)) {
    do {
      Notify(&ev);
    } while (sub.Pop(&ev));
  }
  int limit = ((SP::cDirectPropertyList*)SP::sAppProperties)->GetIntProperty(m10);
  mLimit = (long long)limit * 0x100000;
  while (mLimit != 0 && m40 > mLimit) {
    if (list.mpNext == &list) {
      m40 = 0;
    } else {
      AreaListNode* it = list.mpNext;
      void* owner = m0c;
      if (it->mpValue->CanRelease(owner)) {
        Touch(AreaIterator(it));
        break;
      }
      ReleaseArea(AreaIterator(it));
    }
  }
  TraceScope guard;
  {
    if (job != 0) {
      int status = job->GetStatus();
      if ((unsigned)(status - 7) <= 1) {
        SP::cJob* j = job;
        if (j != 0) {
          job = 0;
          j->Release();
        }
      }
    }
    if (--m50 == 0) {
      m50 = 9000;
      if (mb15 != 0 && job == 0) {
        SP::cJob** slot = &job;
        CacheJobManager* t2 = SP_GetJobManager();
        SP::cJob* j = job;
        if (j != 0) {
          job = 0;
          j->Release();
        }
        if (t2->CheckJob(slot)) {
          StartJob();
          SP::cJob* nj = job;
          nj->mpCallback = &gJobFunc;
          nj->mpCallbackData = this;
          nj = job;
          nj->mThreadAffinity = 4;
          job->Resume();
          mb15 = 0;
        }
      }
    }
  }
}

// @ 0x0120e230 __unwindfunclet$?Open@CacheDatabaseAdapter@@QAE_NHPAPAURecordAdapter@@HHHH@Z$0
// (the unwind funclet the compiler emits for the function at 0x006b0130)

// 0x006b0f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_007efb70 { void FUN_007efb70(unsigned int, unsigned int); };

// @ 0x006b0f40
extern "C" __int64 __fastcall FUN_006b0f40(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int v_l16[4];
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    __int64 t1;
    int t1036;
    __int64 t12;
    __int64 t13;
    __int64 t15;
    __int64 t14;
    t1006 = (int)((int)(self)); int& t1006_r = t1006;
    t1007 = (int)(*(int*)((char*)(t1006_r) + 16));
    t1009 = (int)(t1006_r + (int)16);
    if (t1007 != ((int)((int)(*(int*)((char*)(t1006_r) + 20))))) {
        t1010 = (int)(*(int*)((char*)((int)(a4))));
        do {
            if (!((int)*(int*)((char*)(t1007)) == t1010 && (t1011 = (int)(*(int*)((char*)(t1007) + 4)), (t1011 == (int)*(int*)((char*)((int)(a4)) + 4) && (t1012 = (int)(*(int*)((char*)(t1007) + 8)), t1012 == (int)*(int*)((char*)((int)(a4)) + 8)))))) {
                t1007 = (int)(t1007 + (int)16);
            } else {
                t1020 = (int)(*(int*)((char*)(t1007) + 12));
                t1024 = (int)((int)(a8));
                t1 = (__int64)((__int64)((unsigned int)(t1024)) - (__int64)((unsigned int)(t1020)));
                *(int*)((char*)(t1007) + 12) = (int)((int)(a8));
                *(__int64*)((char*)(t1006_r) + 8) += t1;
                return (__int64)(t1);
            }
        } while (t1007 != ((int)((int)(*(int*)((char*)(t1006_r) + 20)))));
    }
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    (*(int*)&v_l16[3]) = (int)((int)(a8));
    t1017 = (int)(*(int*)((char*)(t1009) + 4));
    (*(int*)&v_l16[0]) = (int)(t1013);
    (*(int*)&v_l16[1]) = (int)(t1014);
    (*(int*)&v_l16[2]) = (int)(t1015);
    if ((unsigned int)(t1017) < (unsigned int)*(int*)((char*)(t1009) + 8)) {
        t1018 = (int)(t1017 + (int)16);
        *(int*)((char*)(t1009) + 4) = (int)(t1018);
        if (t1017 != (int)0) {
            t1019 = (int)((*(int*)&v_l16[3]));
            *(int*)((char*)(t1017)) = (int)(t1013);
            *(int*)((char*)(t1017) + 4) = (int)(t1014);
            *(int*)((char*)(t1017) + 8) = (int)(t1015);
            *(int*)((char*)(t1017) + 12) = (int)(t1019);
        }
    } else {
        ((C_007efb70*)(t1009))->FUN_007efb70((unsigned int)(t1017), (unsigned int)(((int)((int)&v_l16))));
    }
    t1036 = (int)((int)0);
    *(__int64*)((char*)(t1006_r) + 8) += (__int64)((unsigned int)(a8));
    t12 = (__int64)((unsigned int)(t1036));
    t13 = (__int64)(t12 << (int)32);
    t15 = (__int64)((unsigned int)(a8));
    t14 = (__int64)(t13 | t15);
    return (__int64)(t14);
}

// 0x006b13b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream *, unsigned __int64 *, unsigned int, int); } }
struct il2c_fr0 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16[2];
    int v_l8[2];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

struct C_006b0da0 { void FUN_006b0da0(unsigned int, unsigned int, unsigned int); };
struct C_006b1200 { int FUN_006b1200(unsigned int, unsigned int, unsigned int); };

// @ 0x006b13b0
extern "C" bool __fastcall FUN_006b13b0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    bool t1061;
    bool t1064;
    il2c_fr0 fr0;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l28);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)::EA::IO::ReadInt32((EA::IO::IStream *)(t1001), (int *)(t1003), (unsigned int)((int)1), (int)((int)0)));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        if (fr0.v_l28 == (int)1280464177) {
            t1009 = (int)((int)&fr0.v_l24);
            t1010 = (int)((int)::EA::IO::ReadInt32((EA::IO::IStream *)(t1001), (int *)(t1009), (unsigned int)((int)1), (int)((int)0)));
            if ((unsigned char)(t1010) != (unsigned char)0) {
                t1015 = (int)(t1001);
                t1016 = (int)((il2c_vc0*)(t1015))->s7();
                t1019 = (int)(fr0.v_l24);
                t1020 = (int)(t1019 + (int)4);
                if ((unsigned int)(t1016) >= (unsigned int)(t1020)) {
                    t1023 = (int)(t1001);
                    t1024 = (int)((il2c_vc1*)(t1023))->s10((int)(t1019), (int)((int)0));
                    if ((unsigned char)(t1024) != (unsigned char)0) {
                        t1027 = (int)((int)&a4);
                        t1028 = (int)((int)::EA::IO::ReadInt32((EA::IO::IStream *)(t1001), (int *)(t1027), (unsigned int)((int)1), (int)((int)0)));
                        if ((unsigned char)(t1028) != (unsigned char)0) {
                            t1033 = (int)(t1001);
                            t1034 = (int)((il2c_vc2*)(t1033))->s11();
                            t1037 = (int)((int)(a4));
                            if ((unsigned int)(t1034) >= (unsigned int)(t1037)) {
                                if (t1037 != (int)0) {
                                    do {
                                        if ((unsigned int)(t1037) < (unsigned int)8) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        t1038 = (int)(t1037 - (int)8);
                                        *(int*)&(a4) = (int)(t1038);
                                        t1039 = (int)((int)&fr0.v_l16);
                                        t1040 = (int)((int)::EA::IO::ReadUint64((EA::IO::IStream *)(t1001), (unsigned __int64 *)(t1039), (unsigned int)((int)1), (int)((int)0)));
                                        if ((unsigned char)(t1040) == (unsigned char)0) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        t1043 = (int)((*(int*)&fr0.v_l16[1]));
                                        t1044 = (int)((*(int*)&fr0.v_l16[0]));
                                        t1045 = (int)((int)&fr0.v_l20);
                                        t1046 = (int)(t1005);
                                        ((C_006b0da0*)(t1046))->FUN_006b0da0((unsigned int)(t1045), (unsigned int)(t1044), (unsigned int)(t1043));
                                        t1050 = (int)(fr0.v_l20);
                                        t1051 = (int)(t1005 + (int)52);
                                        if (t1050 != t1051) {
                                            t1052 = (int)(*(int*)((char*)(t1050) + 8));
                                        } else {
                                            t1052 = (int)((int)0);
                                        }
                                        t1053 = (int)((int)&fr0.v_l8);
                                        t1054 = (int)((int)&a4);
                                        t1055 = (int)((C_006b1200*)(t1052))->FUN_006b1200((unsigned int)(t1001), (unsigned int)(t1054), (unsigned int)(t1053));
                                        if ((unsigned char)(t1055) == (unsigned char)0) {
                                            t1064 = false;
                                            return (bool)(t1064);
                                        }
                                        *(__int64*)((char*)(t1005) + 64) += (*(__int64*)&fr0.v_l8);
                                        t1037 = (int)((int)(a4));
                                    } while (t1037 != (int)0);
                                }
                                t1061 = true;
                                return (bool)(t1061);
                            }
                        }
                    }
                }
            }
        }
    }
    t1064 = false;
    return (bool)(t1064);
}
