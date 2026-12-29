// src/game/UTFSpore_Win32/_at_00920000.cpp -- migrated from slice(s) s009205e0, s0091f520 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00920000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Debug/ReportWriter.h"
#include "fixed_hash_map.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char g_143d824[];
extern "C" __declspec(dllimport) int __cdecl strcmp(const char*, const char*);
#include <new>
#include <string.h>
#include <intrin.h>
#include "EA/Thread/Semaphore.h"
#include "EA/IO/FileUtil.h"
#include "EA/IO/FileStream.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include "eastl/string.h"
extern wchar_t gEmptyString16[];
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" char g_13ec47c[];
extern "C" void* g_1403934[];
namespace EA { namespace Text { int ConvertEncoding(const void*, unsigned int, int, void*, int*, int); } }
bool LanguageEquals(void const *, wchar_t const *);
namespace EA { namespace Thread { void SetCurrentThreadHandle(void *, bool); }}
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}
struct S_00672750 {  // defined in SPEditors/MoreSmallFunctions.cpp
    S_00672750& f(wchar_t const*, wchar_t const*);  // 0x00672750
};
void operator delete[](void*);  // 0x00f47380
void NoOp();  // 0x00c2e4e0
#pragma intrinsic(__readfsdword)

// ---- items of slice s0091f520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_143d824[];
struct Mgr {
    virtual void m00();                    // 0x00
    virtual void m04();                    // 0x04
    virtual int  m08(int, int);            // 0x08
    virtual int  m0c(int);                 // 0x0c
    virtual int  m10();                    // 0x10
    virtual int  m14(int);                 // 0x14
    virtual int  m18();                    // 0x18
    virtual int  m1c(int, int, int);       // 0x1c
    virtual int  m20();                    // 0x20
    virtual int  m24(int, int, int);       // 0x24

    int Create(int a1, int a2, Mgr* a3);            // 0x009200d0
    int Factory24(int a1, int a2, int a3, int a4);  // 0x00920110
    int Factory1c(int a1, int a2, int a3, int a4);  // 0x00920240
};
struct HTNode {
    uint32_t k0, k1, k2;
    HTNode*  next;   // +0xc
};
struct HTable {
    uint32_t pad0;          // +0
    HTNode** buckets;       // +4
    uint32_t bucketCount;   // +8
    uint32_t count;         // +0xc
    uint32_t pad10;         // +0x10
    void EraseKey(HTNode*);   // 0x00920290
    HTNode* Insert(HTNode** out, uint32_t* key, int unused);
};
struct PoolRehashPolicy;
struct HTMap {                 // 0x14 bytes of interest
    uint32_t pad0;             // +0x00
    HTNode** buckets;          // +0x04
    uint32_t bucketCount;      // +0x08
    uint32_t count;            // +0x0c
    void vecRelease(HTNode** bucketArray, uint32_t bucketCount); // 0x007611f0
};
struct HTMap2 {                // table at +0x108
    uint32_t pad0;             // +0x00
    void**   buckets;          // +0x04
    uint32_t bucketCount;      // +0x08
    uint32_t count;            // +0x0c
    void vecRelease(void** bucketArray, uint32_t bucketCount);   // 0x0093dc70
};
// defined in eathread_mutex.cpp
namespace EA { namespace Thread {
struct RWMutexParameters;
class RWMutex {
public:
    enum LockType { kLockTypeNone = 0, kLockTypeRead = 1, kLockTypeWrite = 2 };
    char mRWMutexData[0x100];
    RWMutex(const RWMutexParameters* pParameters, bool bDefault);   // 0x00922500
    ~RWMutex();                                                     // 0x00922310
    int  Lock(LockType lockType, unsigned const& timeout);          // 0x009223a0
    int  Unlock();                                                  // 0x00922480
};
}}
struct HTStrNode {
    void*          key;    // +0
    uint32_t       a, b, c;
    HTStrNode*     next;   // +0x10
};
struct HTStrIter {
    HTStrNode*  node;
    HTStrNode** slot;
    HTStrIter() {}
    HTStrIter(HTStrNode* n, HTStrNode** s) : node(n), slot(s) {}
    HTStrIter(HTStrNode** s) : node(*s), slot(s) {}
    HTStrIter(const HTStrIter& o) : node(o.node), slot(o.slot) {}
    HTStrIter& operator++()
    {
        node = node->next;
        while (node == 0)
            node = *++slot;
        return *this;
    }
    bool operator!=(const HTStrIter& o) const { return node != o.node; }
};
struct HTStr {
    uint32_t    pad0;
    HTStrNode** buckets;   // +4
    uint32_t    bucketCount; // +8

    HTStrIter Find(void** pkey); // @ 0x00920560
    HTStrIter End() { return HTStrIter(buckets + bucketCount); }
};
extern "C" __declspec(dllimport) int __cdecl strcmp(const char*, const char*);
struct NTbl {
    virtual void  n00();                        // 0x00
    virtual int   n04(void*, int);              // 0x04
    virtual int   n08(int, int);                // 0x08
    virtual void* n0c(int);                     // 0x0c
    virtual NTbl* n10(const char*, void*);      // 0x10

    int FindByName(const char* name, int extra, NTbl* tbl); // @ 0x00920160
};
// ---- items of slice s0091f520 end

// ---- items of slice s009205e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
wchar_t* g_pNullStr = 0;             // 0x1667b88
extern "C" char g_143d820[];   // 0x143d820  (lock timeout)
extern "C" unsigned g_boundLo[];   // 0x143d850
extern "C" unsigned g_boundHi[];   // 0x143dc50
#pragma warning(disable:4035)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
struct EapdLock {
    int  mLockWord;                      // +0
    __forceinline EA::Thread::RWMutex* Mutex() { return (EA::Thread::RWMutex*)this; }
    __forceinline void Init(int count, int intra) {
        Mutex()->EA::Thread::RWMutex::RWMutex((const EA::Thread::RWMutexParameters*)count, intra != 0);
    }
    __forceinline int  Lock(int reason, void* name) {
        return Mutex()->Lock((EA::Thread::RWMutex::LockType)reason, *(const unsigned*)name);
    }
    __forceinline void Unlock() { Mutex()->Unlock(); }
};
struct PoolRehashPolicy {   // receiver arrives in ECX
    float scale;        // +0
    float growth;       // +4
    int   limit;        // +8
    int   GetNextBucketCount(unsigned key);                                    // 0x921360
    int   GetBucketCount(int key);                                         // 0x9213c0
    __declspec(noinline) void GetRehashRequired(unsigned char* out, int a, int b, int c);  // 0x921440
};
struct Range {
    wchar_t* begin;
    wchar_t* end;
    void appendChar(wchar_t c);                               // 0x8e3f10
};
Range* FUN_00920f30(Range* r, char flag);
wchar_t* FindExtension(wchar_t* first, wchar_t* last);
__declspec(noinline) unsigned* UpperBound(unsigned* first, unsigned* last, const unsigned* key);
__declspec(noinline) unsigned* LowerBound(unsigned* first, unsigned* last, const unsigned* key);
struct HashNode;
struct SymbolNode;
struct HashIter {
    HashNode*  mpNode;      // +0
    HashNode** mpSlot;      // +4
    HashIter() {}
    HashIter(const HashIter& o) : mpNode(o.mpNode), mpSlot(o.mpSlot) {}
};
struct SymbolIter {
    SymbolNode*  mpNode;    // +0
    SymbolNode** mpSlot;    // +4
    SymbolIter() {}
    SymbolIter(SymbolNode* node, SymbolNode** slot) : mpNode(node), mpSlot(slot) {}
    inline SymbolIter(SymbolNode** slot);
    SymbolIter(const SymbolIter& o) : mpNode(o.mpNode), mpSlot(o.mpSlot) {}
    inline SymbolIter& operator++();
};
struct HashNode {
    const char* mpName;     // +0
    void*       mpStream;   // +4
    void*       mpOwner;     // +8
    unsigned    mKey;       // +0xc
    HashNode*   mpNext;     // +0x10
};
struct SymbolValue {
    unsigned    mKey;       // +0
    void*       mpStream;   // +4
    void*       mpOwner;    // +8
};
struct SymbolNode {
    unsigned    mKey;       // +0
    void*       mpStream;   // +4
    void*       mpOwner;    // +8
    SymbolNode* mpNext;     // +0xc
};
inline SymbolIter::SymbolIter(SymbolNode** slot) : mpNode(*slot), mpSlot(slot) {}
inline SymbolIter& SymbolIter::operator++()
{
    mpNode = mpNode->mpNext;
    while (mpNode == 0)
        mpNode = *++mpSlot;
    return *this;
}
struct FalseType_00920b30 {};   // eastl::false_type: the multimap insert's by-value tag
// What the two multimaps store: pair<key, mapped value>
struct SymbolSource_00920b30 {
    void*       mpStream;   // +0
    void*       mpOwner;    // +4
};
struct SymbolEntry_00920b30 {
    unsigned              first;   // +0  key
    SymbolSource_00920b30 second;  // +4
};
struct GroupSource_00920b30 {
    void*       mpStream;   // +0
    void*       mpOwner;    // +4
    unsigned    mKey;       // +8
};
struct GroupEntry_00920b30 {
    const char*          first;    // +0  name
    GroupSource_00920b30 second;   // +4
};
struct HashTable {
    void*        mpUnknown0;    // +0
    HashNode**   mpBuckets;     // +4
    unsigned     mnBucketCount; // +8
    unsigned     mnSize;        // +0xc
    PoolRehashPolicy  mRangeMap;     // +0x10
    HashIter     insert(const GroupEntry_00920b30& value, FalseType_00920b30);  // @ 009205e0
    void         rehash(unsigned newSize);                    // 0x920340
    void         find(HashIter* out, const char* const* key); // 0x920560
    HashIter     erase(HashIter pos);                         // 0xb4f930
    unsigned     lookup(unsigned key);                        // @ 009209c0
    unsigned     find2(unsigned key, unsigned* out);          // @ 00920a70
};
struct SymbolHashTable {
    char         pad0[4];       // +0
    SymbolNode** mpBuckets;     // +4
    unsigned     mnBucketCount; // +8
    unsigned     mnSize;        // +0xc
    PoolRehashPolicy  mRangeMap;     // +0x10
    SymbolIter   insert(const SymbolValue& value, bool bFlag); // 0x920490
    SymbolIter   FUN_00920490(const SymbolEntry_00920b30& value, FalseType_00920b30); // insert, with its by-value tag
    SymbolIter   erase(SymbolIter pos);                        // 0x6859b0
    SymbolNode*  findNode(SymbolNode* node, const unsigned& key)
    {
        for (; node; node = node->mpNext)
            if (key == node->mKey)
                return node;
        return 0;
    }
    SymbolIter   end() { return SymbolIter(mpBuckets + mnBucketCount); }
    SymbolIter   find(const unsigned& key)
    {
        const unsigned bucket = key % mnBucketCount;
        SymbolNode* const node = findNode(mpBuckets[bucket], key);
        return node ? SymbolIter(node, mpBuckets + bucket) : SymbolIter(mpBuckets + mnBucketCount);
    }
};
struct EapdStream {
    virtual void        Unused0();                          // +0
    virtual unsigned    Read(void* buffer, unsigned size);  // +4
    virtual void        Unused1();                          // +8
    virtual const char* GetName(unsigned key);              // +0xc
};
struct EapdSymbolTable {
    char            pad00[8];    // +0
    EapdLock        mLock;       // +8
    char            pad0c[0xfc]; // +0xc
    SymbolHashTable symbols;     // +0x108
    char            pad124[4];   // +0x124
    HashTable       groups;      // +0x128
    EapdSymbolTable* ctor();                           // @ 009206d0
    bool LoadSymbols(EapdStream* stream);              // @ 00920780
    bool LoadGroups(EapdStream* stream, void* owner);  // @ 00920b30
};
struct EapdNode {
    unsigned mKey;      // +0
    unsigned mValue;    // +4
    unsigned mExtra;    // +8
    EapdNode* mpNext;   // +0xc
};
struct EapdFind {
    EapdNode*  node;
    EapdNode** slot;
};
struct EapdEastlTable {
    unsigned    pad0;         // +0
    EapdNode**  mpBuckets;    // +4
    unsigned    mnBucketCount;// +8
    unsigned    mnSize;       // +0xc
    void find(EapdFind* out, const unsigned* key);   // 0x685f30
};
struct EapdGroupNode {
    unsigned mKey;      // +0
    unsigned mValue;    // +4
    unsigned mExtra;    // +8
    unsigned mData;     // +0xc
    EapdGroupNode* mpNext;  // +0x10
};
struct EapdGroupFind {
    EapdGroupNode*  node;
    EapdGroupNode** slot;
};
struct EapdGroupTable {
    unsigned        pad0;          // +0
    EapdGroupNode** mpBuckets;     // +4
    unsigned        mnBucketCount; // +8
    unsigned        mnSize;        // +0xc
    void Find(EapdGroupFind* out, const unsigned* key);   // 0x920560
};
struct MapOut {
    bool mValid;   // +0
    int  mKey;     // +4
};
// ---- items of slice s009205e0 end

// @ 0x009200b0
int __stdcall CallRefCtor(Mgr* p)
{
    if (p != 0) {
        int r = p->m0c(1);
        if (r != 0) return r;
    }
    return 0;
}

// @ 0x009200d0
int Mgr::Create(int a1, int a2, Mgr* a3)
{
    if (a3 == 0)
        a3 = (Mgr*)m14(a1);
    if (a3 != 0)
        return a3->m08(a1, a2);
    return 0;
}

// @ 0x00920110
int Mgr::Factory24(int a1, int a2, int a3, int a4)
{
    Mgr* p = (Mgr*)m24(a1, a3, a4);
    if (p != 0) {
        int r = p->m0c(a2);
        if (r != 0) return r;
        p->m00();
        p->m04();
    }
    return 0;
}

// @ 0x00920160
int NTbl::FindByName(const char* name, int extra, NTbl* tbl)
{
    unsigned found = 0;
    unsigned handles[0x80];
    if (tbl != 0) {
        unsigned n = (unsigned)tbl->n04(handles, 0x80);
        unsigned i = 0;
        while (i < n) {
            const char* nm = (const char*)tbl->n0c((int)handles[i]);
            if (strcmp(name, nm) == 0) { found = handles[i]; break; }
            ++i;
        }
        if (i == n) return 0;
    } else {
        tbl = n10(name, &found);
    }
    if (tbl == 0) return 0;
    return tbl->n08((int)found, extra);
}

// @ 0x00920240
int Mgr::Factory1c(int a1, int a2, int a3, int a4)
{
    Mgr* p = (Mgr*)m1c(a1, a3, a4);
    if (p != 0) {
        int r = p->m0c(a2);
        if (r != 0) return r;
        p->m00();
        p->m04();
    }
    return 0;
}

// @ 0x00920410
void __fastcall HT_Destroy(HTNode** self)
{
    self[0] = (HTNode*)g_143d824;
    HTMap* a = (HTMap*)((char*)self + 0x128);
    a->vecRelease(a->buckets, a->bucketCount);
    a->count = 0;
    if (a->bucketCount > 1)
        operator delete[](a->buckets);
    HTMap2* b = (HTMap2*)((char*)self + 0x108);
    b->vecRelease(b->buckets, b->bucketCount);
    b->count = 0;
    if (b->bucketCount > 1)
        operator delete[](b->buckets);
    ((EA::Thread::RWMutex*)((char*)self + 8))->~RWMutex();
}

// @ 0x00920490
HTNode* HTable::Insert(HTNode** out, uint32_t* key, int unused)
{
    HTable* self = this;
    uint8_t rehash[8];
    ((PoolRehashPolicy*)&self->pad10)->GetRehashRequired(rehash, self->bucketCount, self->count, 1);
    if (rehash[0] != 0)
        self->EraseKey((HTNode*)*(uint32_t*)&rehash[4]);
    uint32_t first = key[0];
    HTNode* node = (HTNode*)operator new[](0x10, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    if (node) { node->k0 = key[0]; node->k1 = key[1]; node->k2 = key[2]; }
    node->next = 0;
    uint32_t slot = first % self->bucketCount;
    HTNode* cur = self->buckets[slot];
    while (cur && *key != cur->k0)
        cur = cur->next;
    if (cur) {
        node->next = cur->next;
        cur->next = node;
    } else {
        node->next = self->buckets[slot];
        self->buckets[slot] = node;
    }
    self->count++;
    *out = node;
    out[1] = (HTNode*)&self->buckets[slot];
    return (HTNode*)out;
}

// @ 0x00920560
HTStrIter HTStr::Find(void** pkey)
{
    const uint8_t* p = (const uint8_t*)*pkey;
    uint32_t c, h = 2166136261U;
    while ((c = *p++) != 0)
        h = (h * 16777619) ^ c;
    const uint32_t n = h % bucketCount;
    HTStrNode* pNode = buckets[n];
    for (; pNode != 0; pNode = pNode->next) {
        if (*pkey == pNode->key)
            break;
    }
    return pNode ? HTStrIter(pNode, buckets + n) : HTStrIter(buckets + bucketCount);
}

// @ 0x009205e0
HashIter HashTable::insert(const GroupEntry_00920b30& value, FalseType_00920b30)
{
    MapOut mo;
    mRangeMap.GetRehashRequired((unsigned char*)&mo, mnBucketCount, mnSize, 1);
    if (mo.mValid)
        rehash(mo.mKey);
    const unsigned char* s = (const unsigned char*)value.first;
    unsigned h = 0x811c9dc5;
    unsigned c = *s;
    while (c != 0) {
        ++s;
        h = h * 0x1000193 ^ c;
        c = *s;
    }
    const unsigned idx = h % mnBucketCount;
    HashNode* n = (HashNode*)operator new[](0x14, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (n != 0) {
        n->mpName = value.first;
        n->mpStream = value.second.mpStream;
        n->mpOwner = value.second.mpOwner;
        n->mKey = value.second.mKey;
    }
    n->mpNext = 0;
    HashNode* p = mpBuckets[idx];
    for (; p != 0; p = p->mpNext)
        if (value.first == p->mpName)
            break;
    if (p == 0) {
        n->mpNext = mpBuckets[idx];
        mpBuckets[idx] = n;
    } else {
        n->mpNext = p->mpNext;
        p->mpNext = n;
    }
    ++mnSize;
    HashIter result;
    result.mpNode = n;
    result.mpSlot = &mpBuckets[idx];
    return result;
}

// @ 0x009206d0
EapdSymbolTable* EapdSymbolTable::ctor()
{
    *(void**)((char*)this + 0) = (void*)g_143d824;
    mLock.Init(0, 1);
    *(float*)((char*)this + 0x118) = 1.0f;
    *(float*)((char*)this + 0x11c) = 2.0f;
    _ReadWriteBarrier();
    *(unsigned*)((char*)this + 0x114) = 0;
    *(unsigned*)((char*)this + 0x120) = 0;
    *(unsigned*)((char*)this + 0x110) = 1;
    _ReadWriteBarrier();
    *(void**)((char*)this + 0x10c) = (void*)((char*)::eastl::gpEmptyBucketArray);
    _ReadWriteBarrier();
    *(float*)((char*)this + 0x138) = 1.0f;
    *(float*)((char*)this + 0x13c) = 2.0f;
    _ReadWriteBarrier();
    *(unsigned*)((char*)this + 0x134) = 0;
    *(unsigned*)((char*)this + 0x140) = 0;
    *(void**)((char*)this + 0x12c) = (void*)((char*)::eastl::gpEmptyBucketArray);
    *(unsigned*)((char*)this + 0x130) = 1;
    return this;
}

struct EapdAutoLock_00920b30 {
    EapdLock* mpLock;
    EapdAutoLock_00920b30(EapdLock& lock) : mpLock(&lock) { lock.Lock(2, (void*)g_143d820); }
    ~EapdAutoLock_00920b30() { mpLock->Unlock(); }
};
// Takes out every symbol and every name that this stream added. False when a key or a name of the stream is
// missing from its list.
// @ 0x00920780
bool EapdSymbolTable::LoadSymbols(EapdStream* stream)
{
    EapdAutoLock_00920b30 lock(mLock);
    bool isComplete = true;
    unsigned keys[0x80];
    const unsigned count = stream->Read(keys, 0x80);
    for (unsigned i = 0; i < count; ++i) {
        for (SymbolIter symbol(symbols.find(keys[i])); symbol.mpNode != symbols.end().mpNode; ++symbol) {
            if (symbol.mpNode->mKey != keys[i]) {
                isComplete = false;
                break;
            }
            if (symbol.mpNode->mpStream == stream) {
                symbols.erase(symbol);
                break;
            }
        }
        if (const char* name = stream->GetName(keys[i])) {
            for (HTStrIter group(((HTStr&)groups).Find((void**)&name)); group != ((HTStr&)groups).End(); ++group) {
                if (strcmp((const char*)group.node->key, name) != 0) {
                    isComplete = false;
                    break;
                }
                if ((EapdStream*)group.node->a == stream) {
                    groups.erase((const HashIter&)group);
                    break;
                }
            }
        }
    }
    return isComplete;
}
wchar_t * SkipComponent(wchar_t *, wchar_t *);
namespace EA { namespace Trace { int CriticalSectionLock(void *); } }
namespace EA { namespace Trace { int CriticalSectionUnlock(void *); } }
namespace EA { namespace Trace { void CriticalSectionDestroy(void *); } }
namespace EA { namespace Allocator { int ChunkToMemory(int); } }
namespace EA { namespace Allocator { int PreviousChunk(int *); } }
namespace EA { namespace Allocator { unsigned int __fastcall FUN_009267e0(int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Allocator { struct Pool { bool FreeBlock(void *, char); }; } }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0143d820[];
struct C_00685f30_s009209c0 { void FUN_00685f30(unsigned int, unsigned int); };
// @ 0x009209c0
unsigned HashTable::lookup(unsigned key)
{
    int v_l8[2];
    int t1025;
    int t1004 = (int)this;
    int& t1004_r = t1004;
    int t1005 = t1004_r + 8;
    ((EA::Thread::RWMutex*)t1005)->Lock((EA::Thread::RWMutex::LockType)1, *(unsigned int const*)g_0143d820);
    int t1012 = t1004_r + 264;
    int t1014 = 0;
    ((C_00685f30_s009209c0*)t1012)->FUN_00685f30((unsigned int)&v_l8, (unsigned int)&key);
    int t1018 = *(int*)((char*)t1012 + 8);
    int t1019 = *(int*)((char*)t1012 + 4);
    if (((int)((v_l8[0]))) != *(int*)((char*)(((int)(*(int*)((char*)t1012 + 4)))) + (((int)(*(int*)((char*)t1012 + 8))))*4)) {
        int t1020 = (v_l8[0]);
        int t1021 = *(volatile int*)((char*)(((int)(*(int*)((char*)t1012 + 4)))) + (((int)(*(int*)((char*)t1012 + 8))))*4);
        int t1022 = (int)key;
        _ReadWriteBarrier();
        int t1023 = (v_l8[1]);
        while (*(int*)t1020 == t1022) {
            if (t1014 == 0 || (t1025 = (int)(*(int*)((char*)t1020 + 8)), t1025 > *(int*)((char*)t1014 + 4))) {
                t1014 = t1020 + 4;
            }
            t1020 = *(int*)((char*)t1020 + 12);
            if (t1020 == 0) {
                do {
                    t1020 = *(int*)((char*)t1023 + 4);
                    t1023 = t1023 + 4;
                } while (t1020 == 0);
            }
            if (t1020 != t1021) {
                continue;
            }
            break;
        }
        if (t1014 != 0) {
            int t1027 = *(int*)t1014;
            ((EA::Thread::RWMutex*)t1005)->Unlock();
            return (unsigned)(t1027);
        }
    }
    ((EA::Thread::RWMutex*)t1005)->Unlock();
    return (unsigned)(0);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0143d820[];
struct C_00920560_s00920a70 { void FUN_00920560(unsigned int, unsigned int); };
struct C_009223a0_s00920a70 { void FUN_009223a0(unsigned int, unsigned int); };
struct C_00922480_s00920a70 { void FUN_00922480(); };
// @ 0x00920a70
unsigned HashTable::find2(unsigned key, unsigned* out)
{
    int v_l8[2];
    int t1025;
    int t1004 = (int)this;
    int& t1004_r = t1004;
    int t1005 = t1004_r + 8;
    ((EA::Thread::RWMutex*)((C_009223a0_s00920a70*)t1005))->Lock((EA::Thread::RWMutex::LockType)1, *(unsigned int const*)g_0143d820);
    int t1012 = t1004_r + 296;
    int t1014 = 0;
    ((C_00920560_s00920a70*)t1012)->FUN_00920560((unsigned int)&v_l8, (unsigned int)&key);
    int t1018 = *(int*)((char*)t1012 + 8);
    int t1019 = *(int*)((char*)t1012 + 4);
    if (((int)((v_l8[0]))) != *(int*)((char*)(((int)(*(int*)((char*)t1012 + 4)))) + (((int)(*(int*)((char*)t1012 + 8))))*4)) {
        int t1020 = (v_l8[0]);
        int t1021 = *(volatile int*)((char*)(((int)(*(int*)((char*)t1012 + 4)))) + (((int)(*(int*)((char*)t1012 + 8))))*4);
        int t1022 = (int)key;
        _ReadWriteBarrier();
        int t1023 = (v_l8[1]);
        while (*(int*)t1020 == t1022) {
            if (t1014 == 0 || (t1025 = (int)(*(int*)((char*)t1020 + 8)), t1025 > *(int*)((char*)t1014 + 4))) {
                t1014 = t1020 + 4;
            }
            t1020 = *(int*)((char*)t1020 + 16);
            if (t1020 == 0) {
                do {
                    t1020 = *(int*)((char*)t1023 + 4);
                    t1023 = t1023 + 4;
                } while (t1020 == 0);
            }
            if (t1020 != t1021) {
                continue;
            }
            break;
        }
        if (t1014 != 0) {
            int t1027 = (int)out;
            if (t1027 != 0) {
                *(int*)t1027 = *(int*)((char*)t1014 + 8);
            }
            int t1029 = *(int*)t1014;
            ((EA::Thread::RWMutex*)((C_00922480_s00920a70*)t1005))->Unlock();
            return (unsigned)(t1029);
        }
    }
    ((EA::Thread::RWMutex*)((C_00922480_s00920a70*)t1005))->Unlock();
    return (unsigned)(0);
}

// @ 0x00920b30
bool EapdSymbolTable::LoadGroups(EapdStream* stream, void* owner)
{
    EapdAutoLock_00920b30 lock(mLock);
    unsigned keys[0x80];
    unsigned count = stream->Read(keys, 0x80);
    SymbolSource_00920b30 source;
    source.mpStream = stream;
    source.mpOwner = owner;
    for (unsigned i = 0; i < count; ++i) {
        SymbolEntry_00920b30 symbol;
        symbol.first = keys[i];
        symbol.second = source;
        symbols.FUN_00920490(symbol, FalseType_00920b30());
        const char* name = stream->GetName(keys[i]);
        if (name != 0) {
            GroupSource_00920b30 groupSource = { source.mpStream, source.mpOwner, keys[i] };
            GroupEntry_00920b30 group;
            group.first = name;
            group.second = groupSource;
            groups.insert(group, FalseType_00920b30());
        }
    }
    return true;
}

// @ 0x00920c20
extern "C" bool __cdecl FUN_00920c20(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    bool t1004;
    bool t1005;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a8));
    if ((unsigned int)(t1000) < (unsigned int)(t1001)) {
        do {
            t1002 = (int)(*(unsigned short*)((char*)(t1000)));
            if ((unsigned short)(t1002) == (unsigned short)58) {
                t1005 = true;
                return (bool)(t1005);
            }
            t1003 = (int)((unsigned short)(t1002));
        } while ((unsigned short)(t1003) != (unsigned short)92 && ((unsigned short)(t1003) != (unsigned short)47 && (t1000 = (int)(t1000 + (int)2), (unsigned int)(t1000) < (unsigned int)(t1001))));
    }
    t1004 = false;
    return (bool)(t1004);
}

// 0x00920c20: not byte-exact; the byte-exact version is the lifted one above (match/slices/s00920c20/s00920c20.cpp)
bool HasAltSeparator(wchar_t* first, wchar_t* last)
{
    for (; first < last; ++first) {
        wchar_t c = *first;
        if (c == L':')
            return true;
        if (c == L'\\' || c == L'/')
            break;
    }
    return false;
}

static __forceinline bool IsSlash_00920c60(wchar_t c) { return c == L'\\' || c == L'/'; }
// @ 0x00920c60
wchar_t* SkipComponent(wchar_t* first, wchar_t* last)
{
    if (last == g_pNullStr) {
        wchar_t* p = first;
        while (*p)
            ++p;
        last = p;
    }
    if ((first + 2 <= last) && (IsSlash_00920c60(first[0])) &&
        (IsSlash_00920c60(first[1])))
        first += 2;
    if (first < last) {
        while (!IsSlash_00920c60(*first)) {
            if (*first == L':') {
                ++first;
                break;
            }
            ++first;
            if (first >= last)
                return first;
        }
        if (first < last && IsSlash_00920c60(*first))
            ++first;
    }
    return first;
}

static __forceinline bool IsSlash_00920d00(wchar_t c) { return c == L'\\' || c == L'/'; }
// @ 0x00920d00
wchar_t* SkipComponentBack(wchar_t* first, wchar_t* last)
{
    if (last == g_pNullStr) {
        wchar_t* p = first;
        while (*p != 0)
            ++p;
        last = p;
    }
    if (last > first) {
        if (IsSlash_00920d00(last[-1]))
            --last;
        if (last > first) {
            if (last[-1] == L':')
                --last;
            while (last > first && !IsSlash_00920d00(last[-1]) && last[-1] != L':')
                --last;
        }
    }
    if (last == first + 2 && IsSlash_00920d00(first[0]) &&
        IsSlash_00920d00(first[1]))
        last = first;
    return last;
}

// @ 0x00920da0
wchar_t* ComponentAt(wchar_t* first, wchar_t* last, int index)
{
    if (index >= 0) {
        wchar_t* p = first;
        for (++index; p < last && index > 0; --index)
            p = SkipComponent(p, last);
        if (index == 0 && p > first && (p[-1] == L'\\' || p[-1] == L'/'))
            --p;
        return p;
    }
    ++index;
    while (last > first) {
        if (index >= 0) {
            if (last > first && (last[-1] == L'\\' || last[-1] == L'/'))
                --last;
            return last;
        }
        last = SkipComponentBack(first, last);
        ++index;
    }
    return last;
}

extern "C" unsigned char g_01667b88[];
// @ 0x00920e30
wchar_t* FindExtension(wchar_t* first, wchar_t* last)
{
    int t1005, t1013;
    if ((*(int*)&last) == (int)(*(int*)g_01667b88)) {
        int t1004 = (*(int*)&first);
        if (*(unsigned short*)((char*)((*(int*)&first))) != 0) {
            do {
                t1004 = t1004 + 2;
            } while (*(unsigned short*)t1004 != 0);
        }
        (*(int*)&last) = t1004;
    }
    if ((unsigned int)((*(int*)&first)) >= (unsigned int)((*(int*)&last)) || (t1005 = (int)(*(unsigned short*)((char*)((*(int*)&last)) - 2)), !((unsigned short)t1005 == 92 || (unsigned short)t1005 == 47))) {
        if ((unsigned int)((*(int*)&first) + 4) <= (unsigned int)((*(int*)&last))) {
            int t1007 = *(unsigned short*)((char*)((*(int*)&first)));
            if ((unsigned short)t1007 == 92 || (unsigned short)t1007 == 47) {
                int t1008 = *(unsigned short*)((char*)((*(int*)&first)) + 2);
                if ((unsigned short)t1008 == 92 || (unsigned short)t1008 == 47) {
                    (*(int*)&first) = (int)SkipComponent((wchar_t *)((*(int*)&first)), (wchar_t *)((*(int*)&last)));
                }
            }
        }
        t1013 = (*(int*)&last) + (-2);
        if ((unsigned int)t1013 >= (unsigned int)((*(int*)&first))) {
            for (;;) {
                int t1014 = *(unsigned short*)t1013;
                int t1015 = (unsigned short)t1014;
                if ((unsigned short)t1015 != 92) {
                    if ((unsigned short)t1015 != 47) {
                        if ((unsigned short)t1014 != 58) {
                            if ((unsigned short)t1014 == 46) {
                                return (wchar_t*)t1013;
                            }
                            t1013 = t1013 - 2;
                            if ((unsigned int)t1013 >= (unsigned int)((*(int*)&first))) {
                                continue;
                            }
                        }
                    }
                }
                break;
            }
        }
    }
    t1013 = (*(int*)&last);
    return (wchar_t*)t1013;
}

// @ 0x00920ee0
extern "C" void NormalizeSeparators2(Range* r) throw(...)
{
    FindExtension(r->begin, r->end);
}

// @ 0x00920f00
Range* NormalizeSeparators(Range* r)
{
    wchar_t* p = r->begin;
    if (p != r->end) {
        do {
            if (*p == L'/' || *p == L'\\')
                *p = L'\\';
            ++p;
        } while (p != r->end);
    }
    return r;
}

// @ 0x00920f30
Range* FUN_00920f30(Range* r, char flag)
{
    wchar_t* src = r->begin;
    wchar_t* last = r->end;
    wchar_t* dst = src;
    bool bAbsolute = false;
    if (src + 2 <= last && (src[0] == L'\\' || src[0] == L'/') &&
        (src[1] == L'\\' || src[1] == L'/'))
        bAbsolute = true;
    if (HasAltSeparator(src, last))
        bAbsolute = true;
    // leading run of separators is copied verbatim (UNC prefix)
    while (src < last) {
        wchar_t c = *src;
        if (c != L'\\' && c != L'/')
            break;
        if (flag)
            c = L'\\';
        *dst++ = c;
        ++src;
    }
    while (src < last) {
        if (src + 1 < last && src[0] == L'.' && (src[1] == L'\\' || src[1] == L'/')) {
            src += 2;
            while (src < last && (*src == L'\\' || *src == L'/'))
                ++src;
            continue;
        }
        if (src + 2 < last && src[0] == L'.' && src[1] == L'.' &&
            (src[2] == L'\\' || src[2] == L'/')) {
            wchar_t* begin = r->begin;
            if (dst > begin) {
                wchar_t* p = SkipComponentBack(begin, dst);
                if (p > begin || !bAbsolute) {
                    src += 3;
                    dst = p;
                    while (src < last && (*src == L'\\' || *src == L'/'))
                        ++src;
                    continue;
                }
            }
        }
        while (src < last) {
            wchar_t c = *src++;
            if (c == L'\\' || c == L'/') {
                if (flag)
                    c = L'\\';
                *dst++ = c;
                while (src < last && (*src == L'\\' || *src == L'/'))
                    ++src;
                break;
            }
            if (c == L':') {
                *dst++ = c;
                if (src >= last)
                    break;
                if (*dst == L'\\' || *dst == L'/')
                    continue;
                break;
            }
            *dst++ = c;
        }
    }
    if (dst != last) {
        wchar_t* e = r->end;
        memmove(dst, last, (size_t)(e - last + 1) * sizeof(wchar_t));
        r->end = dst + (e - last);
    }
    return r;
}

// byte-exact version lifted from match/slices/s00921150/s00921150.cpp
struct Str16 { void ToInt(unsigned int, unsigned int); };  // 0x00672750
struct string16_s00d18860 { void f(unsigned short); };                            // 0x008e3f10

// @ 0x00921150
extern "C" int __cdecl FUN_00921150(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1004;
    int t1006;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1037;
    int il2c_f1;
    int il2c_f2;
    t1001 = (int)((int)(a12));
    t1003 = (int)((int)(a8));
    if (t1001 == (int)g_pNullStr) {
        t1004 = (int)(t1003);
        if ((unsigned short)*(unsigned short*)((char*)(t1003)) != (unsigned short)0) {
            do {
                t1004 = (int)(t1004 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1004)) != (unsigned short)0);
        }
        t1001 = (int)(t1004);
    }
    if (t1003 == t1001)
        return (int)((int)(a4));
    do {
        if ((unsigned int)(t1003) < (unsigned int)(t1001)) {
            t1011 = (int)FUN_00920c20(t1003, t1001);
            il2c_f1 = 0;
            il2c_f2 = 0;
            if ((unsigned char)(t1011) == (unsigned char)0) {
                if ((unsigned int)(t1001) <= (unsigned int)(t1003))
                    il2c_f1 = 1;
                if (il2c_f1 == 0) {
                    t1014 = (int)(*(unsigned short*)((char*)(t1003)));
                    if ((unsigned short)(t1014) != (unsigned short)92) {
                        if ((unsigned short)(t1014) != (unsigned short)47)
                            il2c_f2 = 1;
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    t1015 = (int)((int)(a4));
                    t1016 = (int)(*(int*)((char*)(t1015)));
                    if (t1016 == (int)*(int*)((char*)(t1015) + 4))
                        break;
                    t1017 = (int)((int)0);
                    *(unsigned short*)((char*)(t1016)) = (unsigned short)((unsigned short)(t1017));
                    t1018 = (int)(*(int*)((char*)(t1015)));
                    t1019 = (int)(t1015);
                    *(int*)((char*)(t1015) + 4) = (int)(t1018);
                    ((Str16*)(t1019))->ToInt(t1003, t1001);
                    return (int)(t1015);
                }
            }
        }
        t1015 = (int)((int)(a4));
        t1027 = (int)(*(int*)((char*)(t1015) + 4));
        if ((int)*(int*)((char*)(t1015)) != t1027) {
            t1028 = (int)(*(unsigned short*)((char*)(t1027) - 2));
            if ((unsigned short)(t1028) == (unsigned short)92)
                break;
            if ((unsigned short)(t1028) == (unsigned short)47)
                break;
        }
        t1029 = (int)(t1015);
        ((string16_s00d18860*)(t1029))->f(92);
    } while (0);
    t1033 = (int)(t1015);
    ((Str16*)(t1033))->ToInt(t1003, t1001);
    t1037 = (int)(t1015);
    return (int)(t1037);
}

// @ 0x00921210
extern "C" void FUN_00921210(void* out, Range* r) throw(...)
{
    FUN_00921150((int)out, (int)r->begin, (int)r->end);
    FUN_00920f30((Range*)out, 1);
}

// @ 0x00921250
void DebugPrint(const char* s)
{
    OutputDebugStringA(s);
    NoOp();
}

// @ 0x009212c0
unsigned* UpperBound(unsigned* first, unsigned* last, const unsigned* key)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        unsigned* mid = first + half;
        if (!(*key < *mid)) {
            first = ++mid;
            n -= half + 1;
        } else
            n = half;
    }
    return first;
}

// @ 0x00921300
unsigned* LowerBound(unsigned* first, unsigned* last, const unsigned* key)
{
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        unsigned* mid = first + half;
        if (*mid < *key) {
            first = ++mid;
            n -= half + 1;
        } else
            n = half;
    }
    return first;
}

// @ 0x00921340
namespace FixedHash {
unsigned GetPrevBucketCount(unsigned bucketCountHint)
{
    unsigned* p = UpperBound(g_boundLo, g_boundHi, &bucketCountHint);
    return p[-1];
}
}

// @ 0x00921360
int PoolRehashPolicy::GetNextBucketCount(unsigned key)
{
    unsigned* r = LowerBound(g_boundLo, g_boundHi, &key);
    unsigned v = *r;
    float f = (float)v;
    float x = f * scale;
    limit = SseCeilToInt(x);
    return (int)v;
}

// @ 0x009213c0
int PoolRehashPolicy::GetBucketCount(int key)
{
    float f = (float)(unsigned)key;
    float t = f / scale;
    int q = SseTruncToInt(t);
    unsigned* r = LowerBound(g_boundLo, g_boundHi, (unsigned*)&q);
    unsigned v = *r;
    float g = (float)v;
    float x = g * scale;
    limit = SseCeilToInt(x);
    return (int)v;
}

// @ 0x00921440
void PoolRehashPolicy::GetRehashRequired(unsigned char* out, int a, int b, int c)
{
    unsigned n = (unsigned)(c + b);
    if (n > (unsigned)limit) {
        if (a == 1)
            a = 0;
        float f = (float)n;
        float q = f / scale;
        if (q > (float)(unsigned)a) {
            float t = growth * (float)(unsigned)a;
            const float* ps = (t > q) ? &t : &q;
            float sel = *ps;
            unsigned key = (unsigned)SseTruncToInt(sel);
            unsigned* r = LowerBound(g_boundLo, g_boundHi, &key);
            unsigned v = *r;
            float h = (float)v;
            limit = SseCeilToInt(h * scale);
            out[0] = 1;
            *(int*)(out + 4) = (int)v;
            return;
        }
        limit = SseCeilToInt(scale * (float)(unsigned)a);
    }
    *(int*)(out + 4) = 0;
    out[0] = 0;
}

// Other translation units spell this same retail helper with stand-in names;
// provide definitions under those spellings so every caller resolves to it.
namespace eastl {
struct prime_rehash_policy_s004e_01d0 {
    static unsigned GetPrevBucketCountOnly(unsigned n);
};
unsigned prime_rehash_policy_s004e_01d0::GetPrevBucketCountOnly(unsigned n)
{
    return FixedHash::GetPrevBucketCount(n);
}
struct prime_rehash_policy_s004c_d1b0 {
    static unsigned GetPrevBucketCountOnly(unsigned n);
};
unsigned prime_rehash_policy_s004c_d1b0::GetPrevBucketCountOnly(unsigned n)
{
    return FixedHash::GetPrevBucketCount(n);
}
}
unsigned __cdecl GetBucketCountFor(unsigned n)
{
    return FixedHash::GetPrevBucketCount(n);
}
void* __cdecl AllocPoolBlock(unsigned n)
{
    return (void*)FixedHash::GetPrevBucketCount(n);
}
namespace EA { namespace XHTML { namespace Layout {
void* __cdecl Hashtable_PrimeRehash(unsigned n)
{
    return (void*)FixedHash::GetPrevBucketCount(n);
}
}}}

// globals this file uses, with the values the game starts with
extern "C" char g_143d820[4] = { -1, -1, -1, -1 };  // 0x0143d820

// ---- EA::Thread primitives (retail 0x00921e00..0x00923330) ----
typedef unsigned long DWORD_0092;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);              // kernel32
extern "C" __declspec(dllimport) int __stdcall GetThreadPriority(void*);        // kernel32
extern "C" __declspec(dllimport) int __stdcall SetThreadPriority(void*, int);   // kernel32
extern "C" __declspec(dllimport) int __stdcall SetThreadIdealProcessor(void*, DWORD_0092); // kernel32
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long); // kernel32
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);           // kernel32
extern "C" __declspec(dllimport) unsigned long __stdcall QueueUserAPC(void*, void*, unsigned long); // kernel32
extern "C" void FUN_010829f0();                                                  // 0x010829f0
extern "C" void* FUN_006abeb0(unsigned int);                                     // 0x006abeb0
extern "C" long g_016688a8[32];   // ThreadDataLocks  0x016688a8
extern "C" char g_01667c18[];     // ThreadDataPool   0x01667c18
extern "C" long g_016688a0;       // ThreadCount      0x016688a0
extern "C" long g_0154df60;       // DefaultProcessor 0x0154df60
extern "C" long g_01668928;       // ProcessorCount   0x01668928
extern "C" long g_0166892c;       // ProcessorCountInit 0x0166892c

// stand-in shapes (header classes with these names are not defined in src/game/include)
struct EAThreadDynamicData_s00922500 {
    void*       mhThread;                 // +0x00
    unsigned    mnThreadId;               // +0x04
    int         mnStatus;                 // +0x08
    int         mnReturnValue;            // +0x0c
    void*       mpStartContext0;          // +0x10
    void*       mpStartContext1;          // +0x14
    void*       mpStartContext2;          // +0x18
    void*       mpBeginThreadUserWrapper; // +0x1c
    volatile long mnRefCount;             // +0x20
    char        mName[0x40];              // +0x24
    static EAThreadDynamicData_s00922500* Alloc(); // 0x00922d30
};
struct ThreadParameters_s00922500 {
    int      mnStackSize;    // +0
    unsigned mnStackSize2;   // +4
    int      mnPriority;     // +8
    int      mnProcessor;    // +0xc
    void*    mpFunction;     // +0x10
    const char* mpName;      // +0x14
};
struct RetailThread {
    enum Status { kStatusNone = 0, kStatusRunning = 1, kStatusComplete = 2 };
    EAThreadDynamicData_s00922500* mpData; // +0x00
    bool SetPriority(int);                 // 0x00922ab0
    void SetIdealProcessor(int);           // 0x00922c40
    __forceinline void SetName(const char* name) { ((EA::Thread::Thread*)this)->SetName(name); } // 0x00922b30
    Status WaitForEnd(const unsigned&, int*); // 0x00922940
    void* Start(void*, void*, const ThreadParameters_s00922500*, void*);   // 0x00922f30
    void* Start2(void*, void*, const ThreadParameters_s00922500*, void*);  // 0x009231a0
};
unsigned GetThreadTime();                   // 0x0094d340
extern "C" __declspec(dllimport) int __stdcall ResumeThread(void*); // kernel32
extern "C" __declspec(dllimport) unsigned long __cdecl _beginthreadex(void*, unsigned,
    unsigned (__stdcall*)(void*), void*, unsigned, unsigned*);
unsigned __stdcall EAThreadEntryPlain(void*);   // 0x00922e30
unsigned __stdcall EAThreadEntryWrapped(void*); // 0x009230a0
struct SystemInfo_s00922c40 {
    unsigned short wProcessorArchitecture; // +0x00
    unsigned short wReserved;               // +0x02
    unsigned long  dwPageSize;              // +0x04
    void*          lpMinimumApplicationAddress; // +0x08
    void*          lpMaximumApplicationAddress; // +0x0c
    unsigned long  dwActiveProcessorMask;   // +0x10
    unsigned long  dwNumberOfProcessors;    // +0x14
    unsigned long  dwProcessorType;         // +0x18
    unsigned long  dwAllocationGranularity; // +0x1c
    unsigned short wProcessorLevel;         // +0x20
    unsigned short wProcessorRevision;      // +0x22
};

// ---- EA::Thread Condition/Semaphore shapes (stand-ins, not defined in src/game/include) ----
namespace EA { namespace Thread {

struct ThreadName {
    unsigned char mFlag;   // +0
    char mName[0x10];      // +1
    __declspec(noinline) char* Set(unsigned char, const char*); // 0x00921e00
};
struct MutexParameters {
    unsigned char mbIntraProcess;  // +0
    char mName[0x10];              // +1
    MutexParameters() {}
};
struct ConditionParameters {
    unsigned char mbIntraProcess;  // +0
    char mName[0x10];              // +1
};
struct SemaphoreParameters {
    int   mnCount;         // +0
    bool  mbIntraProcess;  // +4
    char  mName[0x10];     // +5
    SemaphoreParameters() {}
    __declspec(noinline) SemaphoreParameters(int, unsigned, const char*); // 0x009225d0
};
struct EAMutexData_s009215c0 {
    unsigned __int64 mData[4];       // +0x00
    int              mnLockCount;    // +0x20
    unsigned char    mbIntraProcess; // +0x24
    void*            mThreadId;      // +0x28
};
template <typename T>
class AtomicInt_s009215c0 {
public:
    volatile T mValue;
    AtomicInt_s009215c0(T n = 0) { SetValue(n); }
    void SetValue(T n) { _InterlockedExchange((long*)&mValue, n); }
};
class Semaphore_s009215c0 {
public:
    EA::Thread::Semaphore mSemaphoreData;  // +0, size 0x10
    __declspec(noinline) Semaphore_s009215c0(const SemaphoreParameters*, bool); // 0x00922820 (dev spelling)
    Semaphore_s009215c0(int, bool);    // 0x00922820
    Semaphore_s009215c0(int);          // 0x00922880
    bool Init(const SemaphoreParameters*);
    bool Init(int*);
    int  Wait(const unsigned&);
    int  Post(int);
};
class Mutex_s009215c0 {
public:
    EAMutexData_s009215c0 mMutexData;  // +0, size 0x30
    __declspec(noinline) Mutex_s009215c0(const MutexParameters*, bool); // 0x009222a0
    __forceinline ~Mutex_s009215c0() { ((EA::Thread::Mutex*)this)->~Mutex(); }   // 0x00922130
    bool Init(const MutexParameters*);
    int  Lock(const unsigned&);
    int  Unlock();
};
struct EAConditionData_s009215c0 {
    AtomicInt_s009215c0<int> mnWaitersBlocked;     // +0
    int            mnWaitersToUnblock;             // +4
    int            mnWaitersDone;                  // +8
    Semaphore_s009215c0 mSemaphoreBlockQueue;      // +0x0c
    Semaphore_s009215c0 mSemaphoreBlockLock;       // +0x1c
    Mutex_s009215c0     mUnblockLock;              // +0x30
    __forceinline EAConditionData_s009215c0()
        : mnWaitersBlocked(0), mnWaitersToUnblock(0), mnWaitersDone(0),
          mSemaphoreBlockQueue((const SemaphoreParameters*)0, false),
          mSemaphoreBlockLock((const SemaphoreParameters*)0, false),
          mUnblockLock((const MutexParameters*)0, false) {}
};
class Condition_s009215c0 {
public:
    EAConditionData_s009215c0 mConditionData;      // +0, size 0x60
    Condition_s009215c0(const ConditionParameters*, bool); // 0x00921f00
    __declspec(noinline) ~Condition_s009215c0();    // 0x00921e40
    __declspec(noinline) bool Init(const ConditionParameters*); // 0x00921e60
};
extern unsigned g_mutexTimeout;   // 0x0143dc58
extern unsigned g_rwTimeout;      // 0x0143dc64

// @ 0x00921E00
char* ThreadName::Set(unsigned char flag, const char* src)
{
    char* dst = (char*)&mFlag;
    dst[0] = (char)flag;
    if (src) {
        strncpy(dst + 1, src, 0xf);
        dst[0x10] = 0;
        return dst;
    }
    dst[1] = 0;
    return dst;
}

// @ 0x00921E40
Condition_s009215c0::~Condition_s009215c0()
{
    // the member destructors run after this (empty) body: unblock mutex, then
    // the two semaphores -- exactly the original's 0x30 / 0x1c / 0x0c sequence.
}

// @ 0x00921E60
bool Condition_s009215c0::Init(const ConditionParameters* pParameters)
{
    if (pParameters) {
        const char* name = (pParameters->mName[0] != 0) ? pParameters->mName : 0;
        unsigned char flag = pParameters->mbIntraProcess;
        SemaphoreParameters q(0, flag, name);
        SemaphoreParameters r(1, flag, name);
        ThreadName tn;
        tn.Set(flag, name);
        if (mConditionData.mSemaphoreBlockQueue.Init(&q) &&
            mConditionData.mSemaphoreBlockLock.Init(&r) &&
            mConditionData.mUnblockLock.Init((const MutexParameters*)&tn))
            return true;
    }
    return false;
}

// @ 0x00921F00
Condition_s009215c0::Condition_s009215c0(const ConditionParameters* pParameters, bool bInitialize)
    : mConditionData()
{
    if (pParameters == 0 && bInitialize) {
        ConditionParameters lDefault;
        lDefault.mbIntraProcess = true;
        lDefault.mName[0] = 0;
        Init(&lDefault);
        return;
    }
    Init(pParameters);
}

}} // namespace EA::Thread

// @ 0x00922800
void DestructSemaphore(void** p)
{
    if (*p != 0)
        CloseHandle(*p);
}

struct EASemaphoreData_s00922500 {
    void* mhSemaphore;     // +0
    int   mnCount;         // +4
    int   mnCancelCount;   // +8
    bool  mbIntraProcess;  // +0xc
    void  UpdateCancelCount(int); // 0x00922570
};
class Semaphore_s00922500 {
public:
    EASemaphoreData_s00922500 mSemaphoreData;  // +0
    bool Init(int*);                            // 0x00922620
    unsigned Wait(const unsigned&);             // 0x00922690
    unsigned Post(int);                         // 0x00922740
    Semaphore_s00922500(int, bool);             // 0x00922820
    Semaphore_s00922500(int);                   // 0x00922880
    static Semaphore_s00922500* Create(Semaphore_s00922500*); // 0x009228c0
};
struct SemaphoreData_s00922500 {
    int   mnCount;         // +0
    bool  mbIntraProcess;  // +4
    char  mName[0x10];     // +5
    SemaphoreData_s00922500(int, bool, const char*); // 0x009225d0
};
SemaphoreData_s00922500::SemaphoreData_s00922500(int count, bool intra, const char* name)
{
    mnCount = count;
    mbIntraProcess = intra;
    if (name != 0) {
        strncpy(mName, name, 0xf);
        mName[0xf] = 0;
    } else {
        mName[0] = 0;
    }
}

// @ 0x00922820
Semaphore_s00922500::Semaphore_s00922500(int count, bool intra)
{
    mSemaphoreData.mhSemaphore = 0;
    mSemaphoreData.mnCount = 0;
    mSemaphoreData.mnCancelCount = 0;
    mSemaphoreData.mbIntraProcess = true;
    if (count == 0 && intra) {
        struct LocalData_s00922820 {
            int  mnCount;
            bool mbIntraProcess;
            char mName[0x10];
        } local;
        local.mnCount = 0;
        local.mbIntraProcess = true;
        local.mName[0] = 0;
        Init((int*)&local);
    } else {
        Init((int*)count);
    }
}

// @ 0x00922880
Semaphore_s00922500::Semaphore_s00922500(int count)
{
    mSemaphoreData.mhSemaphore = 0;
    mSemaphoreData.mnCount = 0;
    mSemaphoreData.mnCancelCount = 0;
    mSemaphoreData.mbIntraProcess = true;
    SemaphoreData_s00922500 local(count, true, 0);
    Init((int*)&local);
}

// @ 0x009228c0
Semaphore_s00922500* Semaphore_s00922500::Create(Semaphore_s00922500* p)
{
    return new (p) Semaphore_s00922500(0);
}

// @ 0x00922940
RetailThread::Status RetailThread::WaitForEnd(const unsigned& timeout, int* pValue)
{
    _ReadWriteBarrier(); // Keep the timeout load after the register saves and the mpData test.
    if (mpData) {
        if (mpData->mhThread != 0) {
            unsigned t = timeout;
            if (t != 0xffffffff && t != 0) {
                unsigned now = GetThreadTime();
                t = (timeout > now) ? timeout - now : 0;
            }
            if (WaitForSingleObject(mpData->mhThread, t) == 0x102)
                return kStatusRunning;
            CloseHandle(mpData->mhThread);
            mpData->mhThread = 0;
            mpData->mnStatus = kStatusComplete;
        }
        if (pValue != 0)
            *pValue = mpData->mnReturnValue;
        return kStatusComplete;
    } else {
        // Begin has not filled mpData yet: poll, then wait again (tail recursion, no return value).
        while ((mpData == 0 || mpData->mhThread == 0) && GetThreadTime() < timeout) {
            unsigned ms = 1;
            EA::Thread::ThreadSleep(*(const unsigned int*)&ms);
        }
        if (mpData) {
            _ReadWriteBarrier(); // mpData is re-read by the next call
            return WaitForEnd(timeout, 0);
        }
    }
    return kStatusNone;
}

// @ 0x00922a80
void* __fastcall FUN_00922a80(void** p)
{
    if (*p != 0)
        return *(void**)*p;
    return 0;
}

// @ 0x00922a90
int __fastcall FUN_00922a90(void** p)
{
    if (*p != 0)
        return GetThreadPriority(*(void**)*p);
    return (int)0x80000000;
}

// @ 0x00922ab0
bool RetailThread::SetPriority(int prio)
{
    if (mpData != 0) {
        bool ok = SetThreadPriority(mpData->mhThread, prio) != 0;
        while (!ok) {
            if (prio >= 0xf)
                return SetThreadPriority(mpData->mhThread, 0xf) != 0;
            if (prio <= -0xf)
                return SetThreadPriority(mpData->mhThread, -0xf) != 0;
            ok = SetThreadPriority(mpData->mhThread, prio) != 0;
            ++prio;
        }
        return ok;
    }
    return false;
}

// @ 0x00922bd0
void* FUN_00922bd0()
{
    void** p = (void**)FUN_006abeb0(4);
    if (p != 0) {
        *p = 0;
        return p;
    }
    return 0;
}

// @ 0x00922c00
void* FUN_00922c00(void** p)
{
    if (p != 0) {
        *p = 0;
        return p;
    }
    return 0;
}

// @ 0x00922c40
void RetailThread::SetIdealProcessor(int proc)
{
    if (mpData == 0)
        return;
    if ((g_0166892c & 1) == 0) {
        g_0166892c |= 1;
        _InterlockedExchange(&g_01668928, 0);
    }
    if (_InterlockedExchangeAdd(&g_01668928, 0) == 0) {
        SystemInfo_s00922c40 si = {};
        GetSystemInfo(&si);
        _InterlockedExchange(&g_01668928, si.dwNumberOfProcessors);
    }
    if (proc < 0)
        proc = 0x20;
    else if (proc >= _InterlockedExchangeAdd(&g_01668928, 0))
        proc = proc % _InterlockedExchangeAdd(&g_01668928, 0);
    SetThreadIdealProcessor(mpData->mhThread, proc);
}

// @ 0x00922d10
void __fastcall FUN_00922d10(void*** p)
{
    if (*p != 0 && **p != 0)
        QueueUserAPC((void*)FUN_010829f0, **p, 0);
}

// @ 0x00922d30
EAThreadDynamicData_s00922500* EAThreadDynamicData_s00922500::Alloc()
{
    for (unsigned i = 0; i < 0x20; i++) {
        if (_InterlockedCompareExchange(&g_016688a8[i], 1, 0) == 0)
            return (EAThreadDynamicData_s00922500*)(g_01667c18 + i * 100);
    }
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)FUN_006abeb0(0x64);
    if (p != 0) {
        p->mhThread = 0;
        p->mnThreadId = 0;
        p->mnStatus = 0;
        p->mnReturnValue = 0;
        p->mpBeginThreadUserWrapper = 0;
        _InterlockedExchange(&p->mnRefCount, 0);
        return p;
    }
    return 0;
}

// @ 0x00922da0
void FUN_00922da0(void* p)
{
    if (p >= (void*)g_01667c18 && p < (void*)(g_01667c18 + 3200)) {
        int idx = ((char*)p - g_01667c18) / 100;
        _InterlockedExchange(&g_016688a8[idx], 0);
        if (*(void**)p != 0)
            CloseHandle(*(void**)p);
        return;
    }
    if (p != 0) {
        if (*(void**)p != 0)
            CloseHandle(*(void**)p);
        operator delete[](p);
    }
}

// @ 0x00922e10
void __fastcall FUN_00922e10(void** p)
{
    EAThreadDynamicData_s00922500* d = (EAThreadDynamicData_s00922500*)*p;
    if (d != 0 && _InterlockedDecrement(&d->mnRefCount) == 0)
        FUN_00922da0(d);
}

// ---- thread entry helpers (SEH name/exception support) ----
extern "C" __declspec(dllimport) void __stdcall RaiseException(DWORD_0092, DWORD_0092, DWORD_0092, const DWORD_0092*);
#define EXCEPTION_CONTINUE_EXECUTION_0092 (-1)

// @ 0x00922e30
unsigned __stdcall EAThreadEntryPlain(void* arg)
{
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)arg;
    void* pfn = p->mpStartContext0;
    void* pctx = p->mpStartContext1;
    EA::Thread::SetCurrentThreadHandle(p->mpStartContext2, false);
    p->mnStatus = 1;
    if (p->mName[0] != 0) {
        struct { DWORD_0092 a; const char* b; unsigned c; DWORD_0092 d; } info;
        info.a = 0x1000;
        info.b = p->mName;
        info.c = p->mnThreadId;
        info.d = 0;
        __try {
            RaiseException(0x406d1388, 0, 4, (const DWORD_0092*)&info);
        } __except (EXCEPTION_CONTINUE_EXECUTION_0092) {
        }
    }
    if (p->mpBeginThreadUserWrapper != 0)
        p->mnReturnValue = ((unsigned (__cdecl*)(void*, void*))p->mpBeginThreadUserWrapper)(pfn, pctx);
    else
        p->mnReturnValue = ((unsigned (__cdecl*)(void*))pfn)(pctx);
    unsigned r = p->mnReturnValue;
    EA::Thread::SetCurrentThreadHandle(0, false);
    p->mnStatus = 2;
    if (_InterlockedDecrement(&p->mnRefCount) == 0)
        FUN_00922da0(p);
    return r;
}

// @ 0x00922f30
void* RetailThread::Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper)
{
    EAThreadDynamicData_s00922500* const pOld = mpData;
    if (pOld != 0 && _InterlockedDecrement(&pOld->mnRefCount) == 0)
        FUN_00922da0(pOld);
    EAThreadDynamicData_s00922500* p = EAThreadDynamicData_s00922500::Alloc();
    if (p != 0) {
        p->mhThread = 0;
        p->mnThreadId = 0;
        p->mnStatus = 0;
        p->mnReturnValue = 0;
        p->mpBeginThreadUserWrapper = 0;
        _InterlockedExchange(&p->mnRefCount, 0);
    }
    else
        p = 0;
    mpData = p;
    _InterlockedIncrement(&mpData->mnRefCount);
    _InterlockedIncrement(&mpData->mnRefCount);
    mpData->mhThread = 0;
    mpData->mpStartContext0 = fn;
    mpData->mpStartContext1 = arg;
    mpData->mpBeginThreadUserWrapper = wrapper;
    mpData->mhThread = (void*)_beginthreadex(0, params != 0 ? params->mnStackSize2 : 0, EAThreadEntryPlain, mpData, 4,
                                             (unsigned*)&mpData->mnThreadId);
    if (mpData->mhThread != 0) {
        if (params != 0)
            SetName(params->mpName);
        mpData->mpStartContext2 = mpData->mhThread;
        int proc;
        if (params != 0 && params->mnPriority != 0)
            SetPriority(params->mnPriority);
        if (params != 0 && params->mnProcessor >= 0) {
            proc = params->mnProcessor;
            if (proc == _InterlockedExchangeAdd(&g_016688a0, 0))
                _InterlockedIncrement(&g_016688a0);
        } else {
            proc = (int)g_0154df60;
            if (proc < 0)
                proc = _InterlockedIncrement(&g_016688a0);
        }
        SetIdealProcessor(proc);
        ResumeThread(mpData->mhThread);
        return mpData->mhThread;
    }
    {
        EAThreadDynamicData_s00922500* const d = mpData;
        if (_InterlockedDecrement(&d->mnRefCount) == 0)
            FUN_00922da0(d);
    }
    {
        EAThreadDynamicData_s00922500* const d = mpData;
        if (_InterlockedDecrement(&d->mnRefCount) == 0)
            FUN_00922da0(d);
    }
    mpData = 0;
    return 0;
}
// @ 0x009230a0
unsigned __stdcall EAThreadEntryWrapped(void* arg)
{
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)arg;
    void* pfn = p->mpStartContext0;
    void* pctx = p->mpStartContext1;
    EA::Thread::SetCurrentThreadHandle(p->mpStartContext2, false);
    p->mnStatus = 1;
    if (p->mName[0] != 0 && p->mhThread != 0) {
        struct { DWORD_0092 a; const char* b; unsigned c; DWORD_0092 d; } info;
        info.a = 0x1000;
        info.b = p->mName;
        info.c = p->mnThreadId;
        info.d = 0;
        __try {
            RaiseException(0x406d1388, 0, 4, (const DWORD_0092*)&info);
        } __except (EXCEPTION_CONTINUE_EXECUTION_0092) {
        }
    }
    if (p->mpBeginThreadUserWrapper != 0)
        p->mnReturnValue = ((unsigned (__cdecl*)(void*, void*))p->mpBeginThreadUserWrapper)(pfn, pctx);
    else
        p->mnReturnValue = (*(unsigned (__thiscall**)(void*, void*))((char*)*(void**)pfn + 4))(pfn, pctx);
    unsigned r = p->mnReturnValue;
    EA::Thread::SetCurrentThreadHandle(0, false);
    p->mnStatus = 2;
    if (_InterlockedDecrement(&p->mnRefCount) == 0)
        FUN_00922da0(p);
    return r;
}

// @ 0x009231a0
void* RetailThread::Start2(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper)
{
    EAThreadDynamicData_s00922500* pOld = mpData;
    if (pOld != 0 && _InterlockedDecrement(&pOld->mnRefCount) == 0)
        FUN_00922da0(pOld);
    EAThreadDynamicData_s00922500* p = EAThreadDynamicData_s00922500::Alloc();
    if (p != 0) {
        p->mhThread = 0;
        p->mnThreadId = 0;
        p->mnStatus = 0;
        p->mnReturnValue = 0;
        p->mpBeginThreadUserWrapper = 0;
        _InterlockedExchange(&p->mnRefCount, 0);
    }
    mpData = p;
    _InterlockedExchangeAdd(&p->mnRefCount, 1);
    _InterlockedExchangeAdd(&mpData->mnRefCount, 1);
    p->mhThread = 0;
    p->mpStartContext0 = fn;
    p->mpStartContext1 = arg;
    p->mpBeginThreadUserWrapper = wrapper;
    unsigned stackSize = (params != 0) ? params->mnStackSize2 : 0;
    mpData->mhThread = (void*)_beginthreadex(0, stackSize, EAThreadEntryWrapped, mpData, 4,
                                             (unsigned*)&mpData->mnThreadId);
    if (mpData->mhThread != 0) {
        if (params != 0)
            SetName(params->mpName);
        mpData->mpStartContext2 = mpData->mhThread;
        int proc = 0;
        bool haveProcessor = false;
        if (params != 0) {
            if (params->mnPriority != 0)
                SetPriority(params->mnPriority);
            proc = params->mnProcessor;
            if (proc >= 0) {
                if (proc == _InterlockedExchangeAdd(&g_016688a0, 0))
                    _InterlockedExchangeAdd(&g_016688a0, 1);
                haveProcessor = true;
            }
        }
        if (!haveProcessor) {
            proc = (int)g_0154df60;
            if (proc < 0)
                proc = _InterlockedExchangeAdd(&g_016688a0, 1) + 1;
        }
        SetIdealProcessor(proc);
        ResumeThread(mpData->mhThread);
        return mpData->mhThread;
    }
    if (_InterlockedDecrement(&mpData->mnRefCount) == 0)
        FUN_00922da0(mpData);
    if (_InterlockedDecrement(&mpData->mnRefCount) == 0)
        FUN_00922da0(mpData);
    mpData = 0;
    return 0;
}

// @ 0x00923310
void ThreadRelease(void** p)
{
    void* d = *p;
    if (d != 0 && _InterlockedDecrement((volatile long*)((char*)d + 0x20)) == 0)
        FUN_00922da0(d);
}

// @ 0x00923330
void FUN_00923330(void** p)
{
    if (p != 0) {
        void* d = *p;
        if (d != 0 && _InterlockedDecrement((volatile long*)((char*)d + 0x20)) == 0)
            FUN_00922da0(d);
        operator delete[](p);
    }
}

// ============================================================ migrated from slices s00925770, s00925770_context, s00926410
// Win32 shapes/functions used by the migrated helpers (windows.h cannot be included here: this
// file already declares ResumeThread/QueueUserAPC/GetSystemInfo with its own signatures).
typedef unsigned long DWORD;
typedef void* HANDLE;
typedef unsigned int SIZE_T;
struct CRITICAL_SECTION {
    void*         lpDebugInfo;
    long          LockCount;
    long          RecursionCount;
    void*         OwningThread;
    void*         LockSemaphore;
    unsigned long SpinCount;
};
typedef CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) int    __stdcall InitializeCriticalSectionAndSpinCount(LPCRITICAL_SECTION, DWORD);
extern "C" __declspec(dllimport) void   __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void   __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void   __stdcall DeleteCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void*  __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) void*  __stdcall HeapAlloc(void*, DWORD, unsigned int);
extern "C" __declspec(dllimport) int    __stdcall HeapFree(void*, DWORD, void*);
extern "C" __declspec(dllimport) void*  __stdcall VirtualAlloc(void*, unsigned int, DWORD, DWORD);
extern "C" __declspec(dllimport) int    __stdcall VirtualFree(void*, unsigned int, DWORD);

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1401b70[];
extern "C" char g_143e0e4[];
extern "C" char g_143e0f4[];
extern "C" char g_143e114[];
extern "C" char g_143e12c[];
extern "C" void* g_016c8b44;
extern unsigned g_1668eb4;
extern void* g_1668eb0;
extern unsigned g_1668ebc;
extern void* g_1668eb8;

// unnamed retail callees (address in the comment)

namespace EA { namespace Trace { struct HelperTablePtr { HelperTablePtr* Init(); }; }}   // 0x00925b00
extern "C" void FUN_00928de0(void*, void*);                        // 0x00928de0
extern "C" void FUN_00928dd0();                                    // 0x00928dd0

#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/ContextCoreAllocator.h"

// @ 0x00925bf0
void* EA::Allocator::ContextCoreAllocator::allocate2(unsigned size, unsigned* allocatedSize, void* context)
{
    ICoreAllocator* allocator = static_cast<ContextCoreAllocator*>(context)->mpAllocator;
    typedef void* (__thiscall* AllocationFunction)(ICoreAllocator*, unsigned, const char*, unsigned);
    AllocationFunction allocate = (AllocationFunction)(*(void***)allocator)[2];
    void* result = allocate(allocator, size, 0, 0);
    if (allocatedSize)
        *allocatedSize = result ? size : 0;
    return result;
}

// defined in EAStackAllocator.cpp
struct cSPMemPool { void* LockedAlloc(unsigned int, int, int, int, int, int); };   // 0x009289f0

namespace EA { namespace Trace {

// small callee stand-ins used by the allocator wrappers below
struct F9289f0 {   // 0x009289f0
    __forceinline void m(int size, int flags, int debugFlags, int poolName, const char* file, int line) { ((::cSPMemPool*)this)->LockedAlloc(size, flags, debugFlags, poolName, (int)file, line); }
};
struct F928a30 { void m(int, int, int, int, int, int, const char*, int); }; // 0x00928a30
}}
struct LightMemPool {
    void  Release(int);                              // 0x009276c0
    void  Sub(int);                                  // 0x00926fd0
    void  SetTop(unsigned int* chunk, unsigned int size);   // 0x009268b0
    void* Alloc(unsigned int);                       // 0x009272c0
    bool  LazyInit(int, int, int, int, int, int);    // 0x009274d0
};
namespace EA { namespace Trace { using ::LightMemPool;
struct F9289e0 { void m(); };                                               // 0x009289e0

struct CriticalSectionState {
    CRITICAL_SECTION mCriticalSection;
    int mRecursionCount;
};

// @ 0x00925BC0
extern void* __fastcall ctor_00925b00_decl(void*);
void* CreateHelperTablePtr() {
    int* p = (int*)::operator new[](0x14, 4, 0, "OSGlobal", 0, 0, 0, 0);
    if (p) return ((HelperTablePtr*)p)->Init();
    return 0;
}

// @ 0x00925C20
void FUN_00925c20(unsigned a1, int a2) {
    void* obj = *(void**)(a2 + 4);
    void** vt = *(void***)obj;
    ((void (__thiscall*)(void*, unsigned, int))vt[3])(obj, a1, 0);
}

// @ 0x00925c40
struct C25c40 { void* f0; void* f4; void Shutdown(int p1, int p2, int p3); };
void C25c40::Shutdown(int p1, int p2, int p3) {
    ((F9289f0 *)f4)->m(p1, p3, 0, p2,
        "..\\..\\UTFKernel\\MemoryMan\\source\\CoreAllocatorGeneral.cpp", 0x2a);
}

// @ 0x00925c70
struct C25c70 { void* f0; void* f4; void Shutdown(int p1, int p2, int p3, int p4, int p5); };
void C25c70::Shutdown(int p1, int p2, int p3, int p4, int p5) {
    ((F928a30 *)f4)->m(p1, p4, p5, p3, 0, p2,
        "..\\..\\UTFKernel\\MemoryMan\\source\\CoreAllocatorGeneral.cpp", 0x31);
}

// @ 0x00925ca0
struct C25ca0 { void* f0; void* f4; void Shutdown(int p1, int p2); };
void C25ca0::Shutdown(int p1, int p2) {
    (void)p2;
    ((LightMemPool *)f4)->Release(p1);
}

// @ 0x00925cf0
struct C25cf0 { void* vt; void* f4; char f8; void* fC; void* f10; void Shutdown(); };
void C25cf0::Shutdown() {
    vt = (void *)g_143e0e4;
    if (f8 != 0) {
        if (fC != 0) {
            ((void (__cdecl *)(void *, void *, void *))fC)(this, f4, f10);
            vt = (void *)((char*)g_1403934);
            return;
        }
        void *p = f4;
        if (p) {
            ((F9289e0 *)p)->m();
            operator delete[](p);
        }
    }
    vt = (void *)((char*)g_1403934);
}

// @ 0x00925d60
struct WinProcPool { void* vt; void* f4; void* f8; void* fC; void Shutdown(); };
void WinProcPool::Shutdown() {
    void *p = fC;
    vt = (void *)g_143e0f4;
    while (p != 0) {
        fC = *(void **)p;
        ((void (__thiscall *)(void *, void *, int))(*(void ***)f4)[3])(f4, p, 0);
        p = fC;
    }
    f8 = 0;
    fC = 0;
    vt = (void *)((char*)g_1403934);
}

// @ 0x00925DA0
struct C25da0 { void Shutdown(unsigned a2, unsigned a3, unsigned a4); };
void C25da0::Shutdown(unsigned a2, unsigned a3, unsigned a4) {
    ((void (__thiscall*)(void*, unsigned, unsigned, unsigned, int, int))(*(void***)this)[1])(
        this, a2, a3, a4, 0, 0);
}

// @ 0x00925dc0
struct ZoneAllocWrap {
    void* vt; void* f4; void* f8; void* fC; unsigned f10; unsigned f14; int f18;
    void *Shutdown(unsigned size, int p3, int p4, int p5, int p6);
};
void *ZoneAllocWrap::Shutdown(unsigned size, int p3, int p4, int p5, int p6) {
    if (size > f14) {
        if (f14 == 0)
            f14 = size;
        else
            return 0;
    }
    if (f8 == 0) {
        void *r = ((void *(__thiscall *)(void *, unsigned, int, int, int, int))(*(void ***)f4)[1])
            (f4, (f18 + 1) * (int)size, p3, p4, p5, p6);
        *(void **)r = fC;
        fC = r;
        unsigned i = 0;
        r = (char *)r + size;
        while (i < (unsigned)f18) {
            *(void **)r = f8;
            f8 = r;
            ++i;
            r = (char *)r + size;
        }
    }
    void *p = f8;
    ++f10;
    f8 = *(void **)p;
    return p;
}

// @ 0x00925E40
struct C25e40 { int w[5]; void Shutdown(int* p, int unused); };
void C25e40::Shutdown(int* p, int unused) {
    (void)unused;
    int old = w[2];
    w[2] = (int)p;
    *p = old;
    --w[4];
}

// @ 0x00925e70
struct C25e70 {
    void* vt; void* f4; void* f8; void* fC; unsigned f10; unsigned f14; int f18; int f1c;
    void *Shutdown(unsigned size, int p3, int p4, int p5, int p6);
};
void *C25e70::Shutdown(unsigned size, int p3, int p4, int p5, int p6) {
    if (size <= f14)
        return ((ZoneAllocWrap *)this)->Shutdown(size, p3, p4, p5, p6);
    ++f1c;
    return ((void *(__thiscall *)(void *, unsigned, int, int, int, int))(*(void ***)f4)[1])
        (f4, size, p3, p4, p5, p6);
}

// @ 0x00925eb0
struct C25eb0 {
    void* vt; void* f4; void* f8; void* fC; unsigned f10; unsigned f14; int f18; int f1c;
    void Shutdown(void *p, unsigned n);
};
void C25eb0::Shutdown(void *p, unsigned n) {
    unsigned u = f14;
    if (n <= u) {
        void *q = fC;
        int span = f18 * (int)u;
        if (q != 0) {
            for (;;) {
                char *lo = (char *)q + u * 4;
                if (p >= (void *)lo) {
                    char *hi = lo + span * 4;
                    if (p < (void *)hi) break;
                }
                q = *(void **)q;
                if (q == 0) return;
            }
            void *old = f8;
            f8 = p;
            *(void **)p = old;
            --f10;
        }
        return;
    }
    --f1c;
    ((void (__thiscall *)(void *, void *, unsigned))(*(void ***)f4)[3])(f4, p, n);
}

// @ 0x00926080
void *FUN_00926080(SIZE_T size) {
    if ((g_1668eb4 & 1) == 0) {
        g_1668eb4 = g_1668eb4 | 1;
        g_1668eb0 = GetProcessHeap();
    }
    return HeapAlloc((HANDLE)g_1668eb0, 0, size);
}

// @ 0x009260c0
void FUN_009260c0(void *p) {
    if ((g_1668ebc & 1) == 0) {
        g_1668ebc = g_1668ebc | 1;
        g_1668eb8 = GetProcessHeap();
    }
    HeapFree((HANDLE)g_1668eb8, 0, p);
}

// @ 0x00926100
void* FUN_00926100(void* p) {
    void* result = 0;
    if (p) {
        CriticalSectionState* state = (CriticalSectionState*)p;
        state->mRecursionCount = 0;
        InitializeCriticalSectionAndSpinCount(&state->mCriticalSection, 10);
        result = p;
    }
    return result;
}

// @ 0x00926120
__declspec(noinline) int CriticalSectionLock(void* p) {
    CriticalSectionState* state = (CriticalSectionState*)p;
    EnterCriticalSection(&state->mCriticalSection);
    ++state->mRecursionCount;
    return state->mRecursionCount;
}

// @ 0x00926140
__declspec(noinline) int CriticalSectionUnlock(void* p) {
    CriticalSectionState* state = (CriticalSectionState*)p;
    --state->mRecursionCount;
    int n = state->mRecursionCount;
    LeaveCriticalSection(&state->mCriticalSection);
    return n;
}

// @ 0x00926340
__declspec(noinline) void CriticalSectionDestroy(void* p) { DeleteCriticalSection((CRITICAL_SECTION*)p); }

void  FUN_00926160(unsigned size);                 // 0x00926160  allocator wrapper (EA alloc)

void *FUN_00926080(SIZE_T size);                   // 0x00926080
void  FUN_009260c0(void *p);                       // 0x009260c0

// A chained hash table with its own lock section, a pluggable alloc/free pair and an optional
// case-insensitive byte-key compare.  Member names follow the offsets the original uses.
struct C26190 {
    void*    mpLock;              // 0x00
    int      mPad04;              // 0x04
    char     mCS[0x20];           // 0x08  CRITICAL_SECTION
    void*  (*mpAlloc)(unsigned);  // 0x28
    void   (*mpFree)(void*);      // 0x2c
    void*    mpNode0;             // 0x30
    void*    mpNodes;             // 0x34
    void**   mpBuckets;           // 0x38
    unsigned mBlockSize;          // 0x3c
    unsigned mBytesUsed;          // 0x40
    unsigned mBucketCount;        // 0x44
    unsigned mElementCount;       // 0x48
    char     mCaseSensitive;      // 0x4c
    char     mFlag;               // 0x4d
    struct Node { Node* mpNext; unsigned mHash; void* mpValue; };
    __declspec(noinline) int  Hash(const char* s);
    __declspec(noinline) bool Equal(const char* a, const char* b, unsigned len);
    void*   Find(unsigned hash);
    C26190* Init(unsigned size, unsigned bucketCount, char caseSensitive, char flag, char useHeap);
};

// @ 0x00926160
void FUN_00926160(unsigned size) {
    ((F9289f0*)g_016c8b44)->m(size, 0, 0, (int)g_143e114, (const char*)g_143e12c, 0x9a);
}

// FNV-1 hash of a byte key, optionally folded to lower case.
// @ 0x00926190
int C26190::Hash(const char* s) {    unsigned h = 0x811c9dc5u;
    if (mCaseSensitive) {
        while (int c = *s) {
            ++s;
            h = (h * 0x1000193u) ^ (unsigned)c;
        }
    } else {
        while (int c = *s) {
            ++s;
            unsigned d = (unsigned)(c - 'A');
            if (d < 26u) c = d + 'a';
            h = (h * 0x1000193u) ^ (unsigned)c;
        }
    }
    return (int)h;
}

// Key equality: the length must match, then bytes (or case-folded bytes) must be equal.
static __forceinline int ToLower_9261f0(int c) {
    unsigned d = (unsigned)(c - 'A');
    if (d < 26u) return d + 'a';
    return c;
}
// @ 0x009261f0
bool C26190::Equal(const char* a, const char* b, unsigned len) {
    unsigned n = 0;
    if (b[n] != 0) {
        do {
            ++n;
        } while (b[n] != 0);
    }
    if (len != n) return false;
    if (mCaseSensitive) return memcmp(a, b, len) == 0;
    for (unsigned i = 0; i < len; ++i) {
        if (ToLower_9261f0(a[i]) != ToLower_9261f0(b[i])) return false;
    }
    return true;
}

// Walk the chain for the bucket the hash falls in and return the stored value.
// @ 0x00926300
void* C26190::Find(unsigned hash) {
    Node* n = (Node*)mpBuckets[hash % mBucketCount];
    while (n != 0) {
        if (hash == n->mHash) return n->mpValue;
        n = n->mpNext;
    }
    return (void*)g_13ec47c;
}

// Allocate the first node block, split the bucket array out of it and zero the buckets.
// @ 0x00926350
C26190* C26190::Init(unsigned size, unsigned bucketCount, char caseSensitive, char flag, char useHeap) {
    mBlockSize = size;
    mpLock = 0;
    mElementCount = 0;
    mBucketCount = bucketCount;
    mCaseSensitive = caseSensitive;
    mFlag = flag;
    if (useHeap) {
        mpAlloc = (void* (*)(unsigned))&FUN_00926080;
        mpFree = &FUN_009260c0;
    } else {
        mpAlloc = (void* (*)(unsigned))&FUN_00926160;
        mpFree = (void (*)(void*))&f_47410;
    }
    void* lock = mCS;
    if (lock) {
        CriticalSectionState* state = (CriticalSectionState*)lock;
        state->mRecursionCount = 0;
        InitializeCriticalSectionAndSpinCount(&state->mCriticalSection, 10);
    } else {
        lock = 0;
    }
    mpLock = lock;
    void* nodes = mpAlloc(mBlockSize);
    mpNodes = nodes;
    mpNode0 = nodes;
    *(int*)nodes = 0;
    mBytesUsed = 4;
    mpBuckets = (void**)((int*)mpNodes + 1);
    memset(mpBuckets, 0, mBucketCount * 4);
    mBytesUsed += mBucketCount * 4;
    return this;
}

}} // namespace EA::Trace

// ============================================================ migrated from slice s00926410
namespace EA { namespace Allocator {

typedef unsigned int uint32;

// @ 0x00926410
void __fastcall FUN_00926410(void* self)
{
    void* p = *(void**)((char*)self + 0x30);
    while (p != 0) {
        *(void**)((char*)self + 0x30) = *(void**)p;
        (*(void(__cdecl**)(void*))((char*)self + 0x2c))(p);
        p = *(void**)((char*)self + 0x30);
    }
    *(int*)((char*)self + 0x34) = 0;
    *(int*)((char*)self + 0x30) = 0;
    void* cs = *(void**)self;
    if (cs != 0) {
        DeleteCriticalSection((LPCRITICAL_SECTION)cs);
        *(void**)self = 0;
    }
}

// @ 0x009265b0
bool __fastcall FUN_009265b0(void* self)
{
    while (*(void**)((char*)self + 0x0c) != 0) {
        void* q = *(void**)((char*)self + 0x0c);
        *(void**)((char*)self + 0x0c) = *(void**)q;
        ((void(__cdecl*)(void*, void*))(*(void**)((char*)self + 0x18)))
            (q, *(void**)((char*)self + 0x1c));
    }
    *(int*)((char*)self + 0x10) = 0;
    return true;
}

// @ 0x00926790
__declspec(noinline) int ChunkToMemory(int p)
{
    return p + 8;
}

// @ 0x009267a0
__declspec(noinline) uint32 PadRequest(int p)
{
    uint32 a = (uint32)(p + 0xb);
    if (a > 0x10)
        return a & 0xfffffff8;
    return 0x10;
}

// @ 0x009267c0
__declspec(noinline) int PreviousChunk(int* p)
{
    return (int)p - *p;
}

// @ 0x009267e0
uint32 __fastcall FUN_009267e0(int p)
{
    return *(uint32*)(p + 4) & 1;
}

// @ 0x009267f0
__declspec(noinline) int FUN_009267f0(uint32 v)
{
    if (v >> 6 <= 0x20)
        return (v >> 6) + 0x38;
    if (v >> 9 <= 0x14)
        return (v >> 9) + 0x5b;
    if (v >> 0xc <= 0xa)
        return (v >> 0xc) + 0x6e;
    if (v >> 0xf <= 4)
        return (v >> 0xf) + 0x77;
    if (v >> 0x12 <= 2)
        return (v >> 0x12) + 0x7c;
    return 0x7e;
}

// interned-string pool

extern "C" void*  FUN_006abeb0(unsigned int size);                             // 0x006abeb0

struct StrNode {
    StrNode* mpNext;   // +0x00
    uint32   mHash;    // +0x04
    void*    mpStr;    // +0x08 (points at +0x0c)
};

struct StringPool {
    EA::Trace::CriticalSectionState* mpLock;   // +0x00
    char      pad04[0x34 - 0x04];
    void*     mpBlocks;      // +0x34
    StrNode** mpBuckets;     // +0x38
    uint32    mCapacity;     // +0x3c
    uint32    mUsed;         // +0x40
    uint32    mBucketCount;  // +0x44
    uint32    mCount;        // +0x48
    char      pad4c[0x4d - 0x4c];
    char      mCanGrow;      // +0x4d

    __forceinline bool Equals(const char* a, const char* b, uint32 n) {      // 0x009261f0
        return ((EA::Trace::C26190*)this)->Equal(a, b, n);
    }
    void* Intern(const char* s);                            // 0x00926460
};

// @ 0x00926460
void* StringPool::Intern(const char* s)
{
    if (s == 0)
        return 0;
    if (s[0] == '\0')
        return &reinterpret_cast<char&>(g_13ec47c);
    uint32 hash = ((EA::Trace::C26190*)this)->Hash(s);
    uint32 len = 0;
    do {
        ++len;
    } while (s[len] != '\0');
    EA::Trace::CriticalSectionState* lock = mpLock;
    if (lock != 0) {
        EnterCriticalSection(&lock->mCriticalSection);
        lock->mRecursionCount += 1;
    }
    StrNode** slot = &mpBuckets[hash % mBucketCount];
    StrNode* node = *slot;
    StrNode* found = 0;
    while (node != 0) {
        if (hash == node->mHash && Equals(s, (const char*)node->mpStr, len)) {
            found = node;
            break;
        }
        node = node->mpNext;
    }
    if (found == 0) {
        uint32 need = (len + 0x10) & 0xfffffffc;
        if (mUsed + need > mCapacity) {
            if (mCanGrow == 0) {
                if (lock != 0) {
                    lock->mRecursionCount -= 1;
                    LeaveCriticalSection(&lock->mCriticalSection);
                }
                return &reinterpret_cast<char&>(g_13ec47c);
            }
            void* block = FUN_006abeb0(mCapacity);
            *(uint32*)block = 0;
            *(uint32*)mpBlocks = (uint32)block;
            mpBlocks = block;
            mUsed = 4;
        }
        mCount += 1;
        StrNode* p = (StrNode*)((char*)mpBlocks + mUsed);
        mUsed += need;
        p->mHash = hash;
        char* str = (char*)p + 0xc;
        p->mpStr = str;
        memcpy(str, s, len + 1);
        p->mpNext = *slot;
        *slot = p;
        found = p;
    }
    void* result = (void*)found->mpStr;
    if (lock != 0) {
        lock->mRecursionCount -= 1;
        LeaveCriticalSection(&lock->mCriticalSection);
    }
    return result;
}

void FUN_00926930(int, void*);  // 0x00926930 (defined in SPEngine/SPGraphicsLightingManager.cpp)

}} // namespace EA::Allocator

namespace mig_00928b00 { void FUN_00928de0_mig(const char*); }  // 0x00928de0 (defined below)

// =============================================================================
// Phase-1 migration from match/slices.  Each block keeps the slice's
// `// @ 0x...` marker.  A block declares only its own local stand-ins (suffixed
// with _s<address>) and its own external callees so it cannot collide with a
// generated header or with the file above.
// =============================================================================

namespace mig_009272c0 {

typedef unsigned int uint32_s009272c0;
typedef unsigned char uint8_s009272c0;

void* __stdcall VirtualAllocLocal(void*, unsigned, unsigned, unsigned);
void* __cdecl operatorNewLocal(unsigned, const char*, int, int, const char*, int);
void* __cdecl fun_00926100(void*);





void* __cdecl fun_009267d0();
int   __cdecl fun_009267e0();
void  __cdecl fun_00926840(void*, int);
void* __cdecl fun_00926c20(void*, unsigned, int);
void  __cdecl fun_00926a10(void*);
void  __cdecl fun_00926a60(void*, int);
void  __cdecl fun_00926fd0(void*, int);
void* g_1668ec0_s009272c0;                     // 0x01668ec0

struct CriSec_s009272c0 : CRITICAL_SECTION {
    int ref;                      // +0x18
};

struct cLocalLightInfo_s009272c0 {
    uint8_s009272c0 pad[0x4e4];
    CriSec_s009272c0* mCS;        // +0x4e4
    __forceinline void Sub(int n) { ((LightMemPool*)this)->Sub(n); }   // 0x00926fd0
    void Release(int param);      // 0x009276c0
};

// @ 0x009276c0
void cLocalLightInfo_s009272c0::Release(int param)
{
    if (param != 0) {
        CriSec_s009272c0* cs = mCS;
        if (cs != 0) {
            EnterCriticalSection(cs);
            cs->ref++;
        }
        Sub(param);
        if (cs != 0) {
            cs->ref--;
            LeaveCriticalSection(cs);
        }
    }
}

struct MemPool_s009272c0 {
    uint8_s009272c0  mInitialized;                    // +0x000
    uint32_s009272c0 mMaxFastBinSize;                 // +0x004
    uint32_s009272c0 mFastBins[10];                   // +0x008
    uint32_s009272c0 mBins[256];                      // +0x030
    uint32_s009272c0 mFenceChunk[4];                  // +0x430
    uint32_s009272c0 mpTopChunk;                      // +0x440
    uint32_s009272c0 mTopTag;                         // +0x444
    uint32_s009272c0 mHeadCoreBlock[8];               // +0x448
    uint32_s009272c0 mpTrimEnd;                       // +0x468
    uint8_s009272c0  mTrimEndFixed;                   // +0x46c
    uint8_s009272c0  mAutoHeapValidation;             // +0x46d
    uint32_s009272c0 mOption470;                      // +0x470
    uint8_s009272c0  mFill474;                        // +0x474
    uint8_s009272c0  mFill475;                        // +0x475
    uint32_s009272c0 mOption478;                      // +0x478
    uint32_s009272c0 mOption47c;                      // +0x47c
    uint32_s009272c0 mOption480;                      // +0x480
    uint8_s009272c0  mFlag484;                        // +0x484
    uint32_s009272c0 mMappedCount;                    // +0x488
    uint32_s009272c0 mMaxMappedCount;                 // +0x48c
    uint32_s009272c0 mMMapThreshold;                  // +0x490
    uint32_s009272c0 mMaxMMapThreshold;               // +0x494
    uint8_s009272c0  mFlag498;                        // +0x498
    uint32_s009272c0 mHeadMappedChunk[4];             // +0x49c
    uint32_s009272c0 mOption4ac;                      // +0x4ac
    uint32_s009272c0 mOption4b0;                      // +0x4b0
    uint32_s009272c0 mOption4b4;                      // +0x4b4
    void (*mpAssertionFailureFunction)(int, void*);   // +0x4b8
    void*            mpAssertionFailureContext;       // +0x4bc
    void (*mpTraceFunction)(const char*);             // +0x4c0
    void*            mpTraceContext;                  // +0x4c4
    uint32_s009272c0 mMaxTotal;                       // +0x4c8
    uint32_s009272c0 mPageGranularity;                // +0x4cc
    uint32_s009272c0 mSavedTop;                       // +0x4d0
    uint32_s009272c0 mPageSize;                       // +0x4d4
    uint32_s009272c0 mCoreIncrementSize;              // +0x4d8
    uint32_s009272c0 mMinCoreSize;                    // +0x4dc
    uint8_s009272c0  mFlag4e0;                        // +0x4e0
    void*            mpMutex;                         // +0x4e4
    uint32_s009272c0 mMutexData[8];                   // +0x4e8
    void*            mpHook;                          // +0x508
    uint8_s009272c0  mHooked;                         // +0x50c

    MemPool_s009272c0* Init(int, int, int, int, int, int);    // 0x00927860
    void* Alloc(unsigned);                                   // 0x009272c0
    void ShrinkHeap();                                       // 0x00927700
    bool Dispose();                                          // 0x00927a50
    __forceinline bool LazyInit(int initialSize, int flags, int maxSize, int blockSize, int alignment, int name) { return ((LightMemPool*)this)->LazyInit(initialSize, flags, maxSize, blockSize, alignment, name); } // 0x009274d0
    void* BigAlloc(uint32_s009272c0);                        // 0x00926f10
    __forceinline void* SysAlloc(uint32_s009272c0 n) { return ((LightMemPool*)this)->Alloc(n); }   // 0x009272c0
};

#define F32_9272(o) (*(uint32_s009272c0*)((char*)this + (o)))

// @ 0x00927860
MemPool_s009272c0* MemPool_s009272c0::Init(int a, int b, int c, int d, int e, int f)
{
    mInitialized = 0;
    mMaxFastBinSize = 0;
    memset(mFastBins, 0, sizeof(mFastBins));
    memset(mBins, 0, sizeof(mBins));
    memset(mFenceChunk, 0, sizeof(mFenceChunk));
    mpTopChunk = 0;
    mTopTag = 0;
    memset(mHeadCoreBlock, 0, sizeof(mHeadCoreBlock));
    mpTrimEnd = 0;
    mTrimEndFixed = 0;
    mAutoHeapValidation = 1;
    mOption470 = 0;
    mFill474 = 9;
    mFill475 = 10;
    mOption478 = 0;
    mOption47c = 0;
    mOption480 = 0;
    mFlag484 = 0;
    mMappedCount = 0;
    mMaxMappedCount = 0;
    mMMapThreshold = 0;
    mMaxMMapThreshold = 0;
    mFlag498 = 0;
    memset(mHeadMappedChunk, 0, sizeof(mHeadMappedChunk));
    mOption4ac = 0;
    mOption4b0 = 0;
    mOption4b4 = 0x100;
    mMaxTotal = 0;
    mPageGranularity = 0;
    mSavedTop = 0;
    mPageSize = 0x1000;
    mCoreIncrementSize = 0x1000000;
    mMinCoreSize = 0x400000;
    mFlag4e0 = 0;
    mpMutex = 0;
    memset(mMutexData, 0, sizeof(mMutexData));
    mpHook = 0;
    mHooked = 0;
    mpAssertionFailureFunction = &EA::Allocator::FUN_00926930;
    mpAssertionFailureContext = this;
    mpTraceFunction = &mig_00928b00::FUN_00928de0_mig;
    mpTraceContext = this;
    LazyInit(a, b, c, d, e, f);
    return this;
}

// One block of the heap: the size of the block before it (valid while that is free), its own size with three flag bits,
// and its links while it is free.
struct HeapChunk {
    uint32_s009272c0 mPriorSize;   // +0x00
    uint32_s009272c0 mSize;        // +0x04
    HeapChunk* mpPrev;             // +0x08
    HeapChunk* mpNext;             // +0x0c
    HeapChunk* At(uint32_s009272c0 offset) { return (HeapChunk*)((char*)this + offset); }
};

struct HeapView {
    uint32_s009272c0 mPad000;
    uint32_s009272c0 mMaxFastBinSize;  // +0x004, bit 0: some fast bin holds chunks
    HeapChunk* mFastBins[10];          // +0x008
    HeapChunk  mBins[65];              // +0x030, the first one holds the unsorted chunks
    HeapChunk* mpTopChunk;             // +0x440
    uint32_s009272c0 mPad444[9];
    HeapChunk* mpTrimEnd;              // +0x468
    uint8_s009272c0 mTrimEndFixed;     // +0x46c
};

static __forceinline void UnlinkChunk(HeapChunk* chunk)
{
    chunk->mpPrev->mpNext = chunk->mpNext;
    chunk->mpNext->mpPrev = chunk->mpPrev;
}

static __forceinline void SetFreeSize(HeapChunk* chunk, uint32_s009272c0 size)
{
    chunk->mSize = size | 1;
    chunk->At(size)->mPriorSize = size;
}

static __forceinline void LinkChunk(HeapChunk* chunk, HeapChunk* prev, HeapChunk* next)
{
    chunk->mpPrev = prev;
    chunk->mpNext = next;
    prev->mpNext = chunk;
    next->mpPrev = chunk;
}

// @ 0x00927700
void MemPool_s009272c0::ShrinkHeap()
{
    HeapView* const heap = (HeapView*)this;
    if (heap->mMaxFastBinSize != 0) {
        HeapChunk** const lastBin = &heap->mFastBins[(heap->mMaxFastBinSize >> 3) - 2];
        HeapChunk** bin = heap->mFastBins;
        HeapChunk* const unsorted = &heap->mBins[0];
        do {
            HeapChunk* chunk = *bin;
            if (chunk != 0) {
                *bin = 0;
                HeapChunk* nextChunk;
                do {
                    chunk->mSize &= 0x7ffffffb;
                    nextChunk = chunk->mpNext;
                    uint32_s009272c0 size = chunk->mSize & 0x7ffffff8;
                    HeapChunk* const following = chunk->At(size);
                    const uint32_s009272c0 followingSize = following->mSize & 0x7ffffff8;
                    if ((chunk->mSize & 1) == 0) {
                        const uint32_s009272c0 priorSize = chunk->mPriorSize;
                        size += priorSize;
                        chunk = (HeapChunk*)((char*)chunk - priorSize);
                        chunk->mSize = size | 1;
                        following->mPriorSize = size;
                        UnlinkChunk(chunk);
                    }
                    if (following->At(followingSize)->mSize & 1) {
                        following->mSize &= ~1u;
                        following->mPriorSize = size;
                    } else {
                        UnlinkChunk(following);
                        size += followingSize;
                        SetFreeSize(chunk, size);
                    }
                    if (chunk != heap->mpTopChunk && following != heap->mpTopChunk) {
                        LinkChunk(chunk, unsorted, unsorted->mpNext);
                    } else {
                        heap->mpTopChunk = chunk;
                        chunk->mpNext = chunk;
                        chunk->mpPrev = chunk;
                        SetFreeSize(chunk, size);
                        if (!heap->mTrimEndFixed)
                            heap->mpTrimEnd = heap->mpTopChunk->At((heap->mpTopChunk->mSize >> 1) & 0x3ffffffc);
                    }
                    chunk = nextChunk;
                } while (nextChunk != 0);
            }
        } while (bin++ != lastBin);
        heap->mMaxFastBinSize &= ~1u;
        return;
    }
    LazyInit(0, 0, 1, 0, 0, 0);
}

// @ 0x00927a50
bool MemPool_s009272c0::Dispose()
{
    if (*(uint8_s009272c0*)((char*)this + 0x50c) == 1) {
        *(uint8_s009272c0*)((char*)this + 0x50c) = 0;
        for (void** p = (void**)g_1668ec0_s009272c0; p != 0; p = (void**)p[2])
            ((void(__cdecl*)(void*, int, void*))p[0])(this, 0, p[1]);
    }
    if (F32_9272(0x4e4) != 0)
        EA::Trace::CriticalSectionLock((void*)F32_9272(0x4e4));
    if (*(uint8_s009272c0*)this != 0) {
        *(uint8_s009272c0*)this = 0;
        if (fun_009267e0() != 0)
            ShrinkHeap();
        while (F32_9272(0x4a8) != (uint32_s009272c0)((char*)this + 0x49c)) {
            void* v = (void*)EA::Allocator::ChunkToMemory(EA::Allocator::PreviousChunk((int*)F32_9272(0x4a8)));
            fun_00926fd0(v, 0);
        }
        while (F32_9272(0x464) != (uint32_s009272c0)((char*)this + 0x448)) {
            void* v = (void*)F32_9272(0x464);
            fun_00926a10(v);
            fun_00926a60(v, 1);
        }
        F32_9272(0x440) = (uint32_s009272c0)fun_009267d0();
        F32_9272(0x468) = 0;
        *(uint8_s009272c0*)((char*)this + 0x46c) = 0;
    }
    if (F32_9272(0x4e4) != 0) {
        void* v = (void*)F32_9272(0x4e4);
        F32_9272(0x4e4) = 0;
        EA::Trace::CriticalSectionUnlock(v);
        EA::Trace::CriticalSectionDestroy(v);
    }
    return true;
}

} // namespace mig_009272c0

// defined in SPEngine/SPGraphicsLightingManager.cpp
namespace EA { namespace Allocator {
struct FreeChunk;
class FreePool {
public:
    void* AllocSegment(unsigned int nBytes);   // 0x00926f10
    FreeChunk* SplitChunk(FreeChunk* chunk, int size, unsigned int needed, unsigned int alignment, unsigned int offset, char atEnd);   // 0x00926af0
};
}}

namespace mig_00927be0 {

typedef unsigned int uint32_s00927be0;
typedef unsigned char uint8_s00927be0;

void* __cdecl memcpyLocal(void*, const void*, unsigned);



struct CriSec_s00927be0 : CRITICAL_SECTION {
    int ref;
};

struct Chunk_s00927be0 {
    uint32_s00927be0 prevSize;
    uint32_s00927be0 size;
    Chunk_s00927be0* fd;
    Chunk_s00927be0* bk;
};
#define CHUNK_SIZE_927be0(p) ((p)->size & 0x7ffffff8)

static inline bool FenceOK_s00927be0(uint32_s00927be0 fence, uint32_s00927be0 rev,
                                     Chunk_s00927be0* p, uint32_s00927be0 sz)
{
    if (fence == 0)
        return true;
    if (rev == 0)
        return (uint32_s00927be0)p < fence;
    return fence <= sz + (uint32_s00927be0)p;
}

struct cSPMemPool_s00927be0 {
    uint8_s00927be0  pad00[4];
    uint32_s00927be0 maxFast;
    uint8_s00927be0  pad08[0x430 - 8];
    uint32_s00927be0 binMap[4];
    Chunk_s00927be0* top;
    Chunk_s00927be0* lastRemainder;
    uint8_s00927be0  pad448[0x468 - 0x448];
    uint32_s00927be0 fence;
    uint8_s00927be0  fenceDisabled;
    uint8_s00927be0  sysAllocEnabled;
    uint8_s00927be0  pad46e[0x478 - 0x46e];
    uint32_s00927be0 freeGuard;
    uint8_s00927be0  pad47c[0x488 - 0x47c];
    int              mmapCount;
    uint8_s00927be0  pad48c[4];
    int              mmapMaxAllowed;
    uint32_s00927be0 mmapThreshold;
    uint8_s00927be0  pad498[0x4ac - 0x498];
    bool (__cdecl* failFn)(cSPMemPool_s00927be0*, uint32_s00927be0, uint32_s00927be0, void*);
    void*            failCtx;
    uint32_s00927be0 maxFailCount;
    uint8_s00927be0  pad4b8[0x4e4 - 0x4b8];
    CriSec_s00927be0* mCS;

    Chunk_s00927be0* Bin(uint32_s00927be0 i) { return (Chunk_s00927be0*)((char*)this + 0x28 + i * 8); }

    __declspec(noinline) void* AllocCore(uint32_s00927be0 size, uint32_s00927be0 flags);
    __declspec(noinline) void* AlignedAllocCore(uint32_s00927be0 nBytes, uint32_s00927be0 alignment, uint32_s00927be0 offset, uint32_s00927be0 flags);
    __declspec(noinline) void* ReallocCore(void* p, int sz, int a3);

    inline Chunk_s00927be0* SplitChunk(Chunk_s00927be0* p, int size, uint32_s00927be0 nb, uint32_s00927be0 align, uint32_s00927be0 offset, char flag) {   // 0x00926af0
        return (Chunk_s00927be0*)((EA::Allocator::FreePool*)this)->SplitChunk((EA::Allocator::FreeChunk*)p, size, nb, align, offset, flag);
    }
    inline void SetTop(Chunk_s00927be0* p, uint32_s00927be0 size) { ((::LightMemPool*)this)->SetTop((uint32_s00927be0*)p, size); }   // 0x009268b0
    inline void Free(void* mem) { ((::LightMemPool*)this)->Sub((int)mem); }   // 0x00926fd0
    void Shrink();
    void PlaceInBin(Chunk_s00927be0* p, uint32_s00927be0 sz, int z);
    __forceinline void* BigAlloc(uint32_s00927be0 size) { return ((EA::Allocator::FreePool*)this)->AllocSegment(size); }   // 0x00926f10
    __forceinline Chunk_s00927be0* SysAlloc(uint32_s00927be0 size) { return (Chunk_s00927be0*)((::LightMemPool*)this)->Alloc(size); }   // 0x009272c0

    __forceinline void* LockedAlloc(int size, int flags, int debugFlags, int poolName, int file, int line) {   // 0x009289f0
        return ((::cSPMemPool*)this)->LockedAlloc(size, flags, debugFlags, poolName, file, line);
    }
    __declspec(noinline) void* LockedAligned(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    __declspec(noinline) void* Realloc(int a1, int a2, int a3);
};

} // namespace mig_00927be0
__forceinline void EA::Trace::F928a30::m(int size, int alignment, int offset, int flags, int debugFlags, int poolName, const char* file, int line) {
    ((mig_00927be0::cSPMemPool_s00927be0*)this)->LockedAligned(size, alignment, offset, flags, debugFlags, poolName, (int)file, line);
}
namespace mig_00927be0 {

extern cSPMemPool_s00927be0* g_pool_s00927be0;

// @ 0x00928a30
void* cSPMemPool_s00927be0::LockedAligned(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    CriSec_s00927be0* cs = mCS;
    if (cs != 0) {
        EnterCriticalSection(cs);
        cs->ref++;
    }
    void* r = AlignedAllocCore((uint32_s00927be0)a1, (uint32_s00927be0)a2, (uint32_s00927be0)a3, (uint32_s00927be0)a4);
    if (cs != 0) {
        cs->ref--;
        LeaveCriticalSection(cs);
    }
    return r;
}

// @ 0x00928a80
void* cSPMemPool_s00927be0::Realloc(int a1, int a2, int a3)
{
    CriSec_s00927be0* cs = mCS;
    if (cs != 0) {
        EnterCriticalSection(cs);
        cs->ref++;
    }
    void* r = ReallocCore((void*)a1, a2, a3);
    if (cs != 0) {
        cs->ref--;
        LeaveCriticalSection(cs);
    }
    return r;
}

// @ 0x00928ad0
void* __cdecl Pool_AllocGlobal_s00927be0(unsigned size, unsigned* out)
{
    void* r = (void*)g_pool_s00927be0->LockedAlloc((int)size, 0, 0, 0, 0, 0);
    if (out != 0)
        *out = r ? size : 0;
    return r;
}

// @ 0x00927be0  pool malloc core
void* cSPMemPool_s00927be0::AllocCore(uint32_s00927be0 req, uint32_s00927be0 flags)
{
    uint32_s00927be0 idx = 0;
    uint32_s00927be0 retries = 0;
    void* result = 0;
    uint32_s00927be0 nb;

    if (flags & 8)
        return BigAlloc(req);
    nb = EA::Allocator::PadRequest(req);
    for (;;) {
        uint32_s00927be0 rev = flags & 1;
        uint32_s00927be0 noBins = flags & 0x200;
        if (noBins == 0) {
            if (nb <= maxFast && rev == 0) {
                Chunk_s00927be0** fb = (Chunk_s00927be0**)((char*)this + (nb >> 3) * 4);
                Chunk_s00927be0* p = *fb;
                if (p != 0) {
                    p->size &= 0x7ffffffb;
                    *fb = p->bk;
                    return &p->fd;
                }
            }
            if (nb < 0x200) {
                idx = nb >> 3;
                Chunk_s00927be0* bin = Bin(idx);
                Chunk_s00927be0* p = bin->fd;
                if (p != bin) {
                    bool ok = true;
                    if (fence != 0) {
                        if (rev == 0)
                            ok = (uint32_s00927be0)p < fence;
                        else
                            ok = (uint32_s00927be0)p + nb >= fence;
                    }
                    if (ok) {
                        *(uint32_s00927be0*)((char*)p + 4 + nb) |= 1;
                        p->fd->bk = p->bk;
                        p->bk->fd = p->fd;
                        return &p->fd;
                    }
                }
            } else {
                if ((nb >> 6) <= 0x20)
                    idx = (nb >> 6) + 0x38;
                else if ((nb >> 9) <= 0x14)
                    idx = (nb >> 9) + 0x5b;
                else if ((nb >> 12) <= 10)
                    idx = (nb >> 12) + 0x6e;
                else if ((nb >> 15) <= 4)
                    idx = (nb >> 15) + 0x77;
                else if ((nb >> 18) <= 2)
                    idx = (nb >> 18) + 0x7c;
                else
                    idx = 0x7e;
                if (maxFast & 1)
                    Shrink();
            }
        }
        for (;;) {
            if (noBins == 0) {
                Chunk_s00927be0* unsorted = Bin(1);
                Chunk_s00927be0* p = unsorted->fd;
                while (p != unsorted) {
                    uint32_s00927be0 fnc = fence;
                    Chunk_s00927be0* nx = p->fd;
                    uint32_s00927be0 sz = CHUNK_SIZE_927be0(p);
                    bool ok = FenceOK_s00927be0(fnc, rev, p, sz);
                    if (nb < 0x200 && p == lastRemainder && nx == unsorted && nb + 0x10 < sz && ok) {
                        void* ret = &p->fd;
                        p->fd->bk = p->bk;
                        p->bk->fd = p->fd;
                        uint32_s00927be0 rem = sz - nb;
                        if (rem > 0xf) {
                            Chunk_s00927be0* ub = unsorted->bk;
                            Chunk_s00927be0* r = (Chunk_s00927be0*)((char*)p + nb);
                            r->bk = ub;
                            r->fd = unsorted;
                            unsorted->bk = r;
                            ub->fd = r;
                            lastRemainder = r;
                            p->size = nb | 1;
                            r->size = rem | 1;
                            ((Chunk_s00927be0*)((char*)r + rem))->prevSize = rem;
                            return ret;
                        }
                        *(uint32_s00927be0*)((char*)p + 4 + sz) |= 1;
                        return ret;
                    }
                    unsorted->fd = nx;
                    nx->bk = unsorted;
                    if (sz == nb && ok) {
                        *(uint32_s00927be0*)((char*)p + 4 + sz) |= 1;
                        return &p->fd;
                    }
                    PlaceInBin(p, sz, 0);
                    p = unsorted->fd;
                }
                if (nb >= 0x200) {
                    Chunk_s00927be0* bin = Bin(idx);
                    for (Chunk_s00927be0* q = bin->fd; q != bin; q = q->fd) {
                        uint32_s00927be0 sz = CHUNK_SIZE_927be0(q);
                        if (nb <= sz) {
                            uint32_s00927be0 fnc = fence;
                            bool take = false;
                            if (fnc == 0)
                                take = true;
                            else if (rev == 0)
                                take = (uint32_s00927be0)q < fnc;
                            else
                                take = fnc <= sz + (uint32_s00927be0)q;
                            if (take) {
                                void* ret = &q->fd;
                                q->fd->bk = q->bk;
                                q->bk->fd = q->fd;
                                uint32_s00927be0 rem = sz - nb;
                                if (rem > 0xf) {
                                    Chunk_s00927be0* ub = unsorted->bk;
                                    Chunk_s00927be0* r = (Chunk_s00927be0*)((char*)q + nb);
                                    r->fd = unsorted;
                                    r->bk = ub;
                                    unsorted->bk = r;
                                    ub->fd = r;
                                    q->size = nb | 1;
                                    r->size = rem | 1;
                                    ((Chunk_s00927be0*)((char*)r + rem))->prevSize = rem;
                                    return ret;
                                }
                                *(uint32_s00927be0*)((char*)q + 4 + sz) |= 1;
                                return ret;
                            }
                        }
                    }
                }
                idx++;
                Chunk_s00927be0* bin = Bin(idx);
                uint32_s00927be0 word = (int)idx >> 5;
                uint32_s00927be0 map = binMap[word];
                uint32_s00927be0 bit = 1u << (idx & 0x1f);
                bool noMoreBins = false;
                while (!noMoreBins) {
                    if (map < bit || bit == 0) {
                        uint32_s00927be0* mp = &binMap[word];
                        for (;;) {
                            word++;
                            mp++;
                            if (word > 3) {
                                noMoreBins = true;
                                break;
                            }
                            map = *mp;
                            if (map != 0)
                                break;
                        }
                        if (noMoreBins)
                            break;
                        bin = (Chunk_s00927be0*)((char*)this + 0x28 + word * 0x100);
                        bit = 1;
                    }
                    while ((map & bit) == 0) {
                        bin = (Chunk_s00927be0*)((char*)bin + 8);
                        bit = bit * 2;
                    }
                    Chunk_s00927be0* q = bin->fd;
                    if (q == bin) {
                        map &= ~bit;
                        bin = (Chunk_s00927be0*)((char*)bin + 8);
                        binMap[word] = map;
                        bit = bit * 2;
                        continue;
                    }
                    uint32_s00927be0 sz = q->size;
                    uint32_s00927be0 fnc = fence;
                    for (;;) {
                        sz &= 0x7ffffff8;
                        if (fnc == 0 || FenceOK_s00927be0(fnc, rev, q, sz)) {
                            if (q == bin) {
                                bin = (Chunk_s00927be0*)((char*)bin + 8);
                                bit = bit * 2;
                                break;
                            }
                            void* ret = &q->fd;
                            q->fd->bk = q->bk;
                            q->bk->fd = q->fd;
                            uint32_s00927be0 rem = sz - nb;
                            if (rem > 0xf) {
                                Chunk_s00927be0* ub = unsorted->bk;
                                Chunk_s00927be0* r = (Chunk_s00927be0*)((char*)q + nb);
                                r->fd = unsorted;
                                r->bk = ub;
                                unsorted->bk = r;
                                ub->fd = r;
                                if (nb < 0x200)
                                    lastRemainder = r;
                                q->size = nb | 1;
                                r->size = rem | 1;
                                ((Chunk_s00927be0*)((char*)r + rem))->prevSize = rem;
                                return ret;
                            }
                            *(uint32_s00927be0*)((char*)q + 4 + sz) |= 1;
                            return ret;
                        }
                        q = q->fd;
                        sz = q->size;
                        if (q == bin) {
                            bin = (Chunk_s00927be0*)((char*)bin + 8);
                            bit = bit * 2;
                            break;
                        }
                    }
                }
            }
            {
                Chunk_s00927be0* t = top;
                uint32_s00927be0 tsz = CHUNK_SIZE_927be0(t);
                if (nb + 0x10 <= tsz) {
                    Chunk_s00927be0* rem;
                    Chunk_s00927be0* ret;
                    uint32_s00927be0 remSz;
                    if (rev == 0) {
                        remSz = tsz - nb;
                        rem = (Chunk_s00927be0*)((char*)t + nb);
                        t->size = nb | 1;
                        rem->size = remSz | 1;
                        ret = t;
                    } else {
                        ret = (Chunk_s00927be0*)((char*)t - nb + tsz);
                        rem = t;
                        if (((uint32_s00927be0)ret & 7) == 0) {
                            remSz = tsz - nb;
                            ret->size = nb;
                            *(uint32_s00927be0*)((char*)ret + 4 + nb) |= 1;
                            ((Chunk_s00927be0*)((char*)ret + nb))->prevSize = nb;
                        } else {
                            ret = (Chunk_s00927be0*)((uint32_s00927be0)ret & 0xfffffff8);
                            remSz = (uint32_s00927be0)ret - (uint32_s00927be0)t;
                            uint32_s00927be0 rsz = tsz - remSz;
                            ret->size = rsz;
                            *(uint32_s00927be0*)((char*)ret + 4 + rsz) |= 1;
                            ((Chunk_s00927be0*)((char*)ret + rsz))->prevSize = rsz;
                        }
                    }
                    top = rem;
                    rem->bk = rem;
                    rem->fd = rem;
                    rem->size = remSz | 1;
                    ((Chunk_s00927be0*)((char*)rem + remSz))->prevSize = remSz;
                    if (fenceDisabled == 0)
                        fence = (uint32_s00927be0)top + ((top->size >> 1) & 0x3ffffffc);
                    return (char*)ret + 8;
                }
            }
            if ((maxFast & 1) == 0)
                break;
            Shrink();
            idx = nb >> 3;
        }
        if (noBins == 0) {
            if (sysAllocEnabled != 0 && nb >= mmapThreshold && mmapCount < mmapMaxAllowed) {
                result = BigAlloc(req);
                if (result != 0)
                    return result;
            }
            if ((flags & 0x40000000) == 0 && fenceDisabled == 0) {
                if (rev == 0)
                    flags |= 0x40000001;
                else
                    flags = (flags & 0xfffffffc) | 0x40000000;
                idx = 0;
                retries = 0;
                result = 0;
                if (flags & 8)
                    return BigAlloc(req);
            } else {
                if (sysAllocEnabled != 0) {
                    Chunk_s00927be0* c = SysAlloc(nb);
                    if (c != 0) {
                        *(uint32_s00927be0*)((char*)c + CHUNK_SIZE_927be0(c) + 4) |= 1;
                        result = (char*)c + 8;
                    }
                }
                if (result != 0)
                    return result;
                if (failFn == 0)
                    return 0;
                retries++;
                if (retries >= maxFailCount)
                    return 0;
                int depth = mCS->ref;
                int n = depth;
                if (n > 0) {
                    do {
                        mCS->ref--;
                        LeaveCriticalSection(mCS);
                        n--;
                    } while (n != 0);
                }
                bool okc = failFn(this, req, req + 0x40, failCtx);
                if (depth > 0) {
                    do {
                        CriSec_s00927be0* cs = mCS;
                        EnterCriticalSection(cs);
                        cs->ref++;
                        depth--;
                    } while (depth != 0);
                }
                if (!okc)
                    return 0;
            }
        } else {
            flags &= 0xfffffdff;
        }
    }
}

static inline Chunk_s00927be0* ChunkAt(Chunk_s00927be0* const& chunk, const uint32_s00927be0& offset)
{
    return (Chunk_s00927be0*)((uint32_s00927be0)chunk + offset);
}

static inline uint32_s00927be0 ChunkSize(const Chunk_s00927be0* chunk) { return chunk->size & 0x7ffffff8; }

// frees a chunk that never belonged to the user, with the fill byte option (+0x478) switched off
static __forceinline void FreeWithoutFill(cSPMemPool_s00927be0* pool, void* mem)
{
    const uint32_s00927be0 saved = pool->freeGuard;
    pool->freeGuard = 0;
    pool->Free(mem);
    pool->freeGuard = saved;
}

// Allocates nBytes so that (result + offset) is a multiple of alignment.  Flags: 1 = take high addresses, 2 and 4
// together = search the bins for a chunk that already holds an aligned block, 0x100 = leave the top chunk alone.
// @ 0x009282e0  pool aligned-alloc core
void* cSPMemPool_s00927be0::AlignedAllocCore(uint32_s00927be0 nBytes, uint32_s00927be0 alignment, uint32_s00927be0 offset, uint32_s00927be0 flags)
{
    typedef uint32_s00927be0 uint32;
    typedef Chunk_s00927be0 Chunk;

    if (alignment <= 8 && offset == 0 && (flags & 0x400) == 0)
        return AllocCore(nBytes, flags);
    if (alignment < 0x10)
        alignment = 0x10;
    if (alignment & (alignment - 1)) {   // round up to a power of two
        alignment--;
        alignment |= alignment >> 1;
        alignment |= alignment >> 2;
        alignment |= alignment >> 4;
        alignment |= alignment >> 8;
        alignment |= alignment >> 16;
        alignment++;
    }
    if (offset & 7)
        offset = (offset + 7) & ~7u;

    uint32 needed = nBytes + 0xb;
    if (needed > 0x10)
        needed &= ~7u;
    else
        needed = 0x10;
    const uint32 high = flags & 1;

    if ((flags & 4) && (flags & 2)) {
        const uint32 worstCase = needed + alignment + offset + 0x10;
        Chunk* lowest = 0;    // the best candidate well below the top chunk
        Chunk* highest = 0;   // the best candidate above it
        const int firstBin = needed < 0x200 ? needed >> 3 : EA::Allocator::FUN_009267f0(needed);
        for (int i = 0; i < 0x80; i++) {
            Chunk* bin;
            if (i == 0) {     // the unsorted chunks first, then the bins that can hold the size
                bin = Bin(1);
                i = firstBin - 1;
            } else {
                bin = Bin(i);
            }
            for (Chunk* chunk = bin->bk; chunk != bin; chunk = chunk->bk) {
                const uint32 size = ChunkSize(chunk);
                if (size >= needed) {
                    const uint32 aligned = (((uint32)chunk + alignment + offset + 7) & -(int)alignment) - offset - 8;
                    if (aligned + needed <= (uint32)chunk + size && aligned) {
                        if ((char*)chunk < (char*)top - 0x1400000 && (!lowest || chunk < lowest))
                            lowest = chunk;
                        if (chunk >= top && chunk > highest)
                            highest = chunk;
                    }
                }
            }
        }
        if (highest && high)
            return (char*)SplitChunk(highest, ChunkSize(highest), needed, alignment, offset, 1) + 8;

        Chunk* last = top;
        uint32 size = ChunkSize(top);
        if (size > 0x1400000)
            flags &= ~0x100u;
        if (lowest && (!high || (flags & 0x100)))
            return (char*)SplitChunk(lowest, ChunkSize(lowest), needed, alignment, offset, 0) + 8;

        const bool topAllowed = (flags & 0x100) == 0;
        if (topAllowed && size >= worstCase && (flags & 1)) {   // cut the block off the end of the top chunk
            uint32 rest = 0;
            Chunk* const aligned = (Chunk*)((((uint32)last + ((int)last->size & 0x7ffffff8) - needed + offset + 8) & -(int)alignment) - offset - 8);
            const uint32 left = (char*)aligned - (char*)last;
            rest = size - left;
            aligned->size = rest;
            Chunk* const next = ChunkAt(aligned, rest);
            next->prevSize = rest;
            next->size |= 1;
            top = last;
            SetTop(last, left);
            return &aligned->fd;
        }
    }

    char* mem = (char*)AllocCore(needed + alignment + 0x10 + offset, flags);
    if (mem) {
        Chunk* chunk = (Chunk*)(mem - 8);
        if (((uint32)mem + offset) % alignment) {   // give back what lies in front of the aligned block
            uint32 size = 0;
            Chunk* aligned = (Chunk*)((((uint32)mem + alignment + offset - 1) & -(int)alignment) - offset - 8);
            if ((uint32)aligned - (uint32)chunk < 0x10)
                aligned = ChunkAt(aligned, alignment);
            const uint32 lead = (uint32)aligned - (uint32)chunk;
            size = ChunkSize(chunk) - lead;
            if (chunk->size & 2) {   // mapped on its own
                aligned->prevSize = chunk->prevSize + lead;
                aligned->size = size | 2;
                ChunkAt(aligned, size)->prevSize = size;
                return &aligned->fd;
            }
            aligned->size = size | 1;
            ChunkAt(aligned, size)->size |= 1;
            ChunkAt(aligned, size)->prevSize = size;
            chunk->size = (chunk->size & 0x80000007) | lead;
            aligned->prevSize = lead;
            FreeWithoutFill(this, &chunk->fd);
            chunk = aligned;
        }
        if (!(chunk->size & 2)) {
            const uint32 size = ChunkSize(chunk);
            if (size > needed + 0x10) {   // and what lies behind it
                Chunk* tail = ChunkAt(chunk, needed);
                uint32 rest = size - needed;
                tail->size = rest | 1;
                chunk->size = (chunk->size & 0x80000007) | needed;
                Chunk* next = ChunkAt(tail, rest);
                const uint32 nextSize = ChunkSize(next);
                if (ChunkAt(next, nextSize)->size & 1) {
                    FreeWithoutFill(this, &tail->fd);
                } else {
                    next->fd->bk = next->bk;
                    next->bk->fd = next->fd;
                    rest += nextSize;
                    tail->size = rest | 1;
                    ChunkAt(tail, rest)->prevSize = rest;
                    if (tail != top && next != top) {
                        Chunk* const unsorted = Bin(1);
                        Chunk* const prev = unsorted->bk;
                        tail->fd = unsorted;
                        tail->bk = prev;
                        unsorted->bk = tail;
                        prev->fd = tail;
                    } else {
                        top = tail;
                        SetTop(tail, rest);
                    }
                }
            }
        }
        return &chunk->fd;
    }
    return 0;
}

// @ 0x00928730  pool realloc core
void* cSPMemPool_s00927be0::ReallocCore(void* p, int sz, int a3)
{
    if (p == 0)
        return AllocCore((uint32_s00927be0)sz, (uint32_s00927be0)a3);
    uint32_s00927be0 nb = (uint32_s00927be0)sz + 0xb;
    if (nb > 0x10)
        nb &= 0xfffffff8u;
    else
        nb = 0x10;
    Chunk_s00927be0* c = (Chunk_s00927be0*)((char*)p - 8);
    uint32_s00927be0 csize = c->size & 0x7ffffff8;
    void* result;
    if (!(c->size & 2)) {
        Chunk_s00927be0* newp;
        uint32_s00927be0 newSize;
        if (nb <= csize) {
            newp = c;
            newSize = csize;
        } else {
            Chunk_s00927be0* next = (Chunk_s00927be0*)((char*)c + csize);
            if (next == top) {
                newSize = csize + (next->size & 0x7ffffff8);
                if (newSize >= nb + 0x10) {
                    c->size = (c->size & 0x80000007) | nb;
                    top = (Chunk_s00927be0*)((char*)c + nb);
                    SetTop(top, newSize - nb);
                    return p;
                }
            }
            if (next != top && !(((Chunk_s00927be0*)((char*)next + (next->size & 0x7ffffff8)))->size & 1)
                &&
                (newSize = csize + (next->size & 0x7ffffff8)) >= nb) {
                next->fd->bk = next->bk;
                next->bk->fd = next->fd;
                newp = c;
            } else {
                void* mem = AllocCore(nb - 7, (uint32_s00927be0)a3);
                if (mem != 0) {
                    newp = (Chunk_s00927be0*)((char*)mem - 8);
                    if (newp == (Chunk_s00927be0*)((char*)c + csize)) {
                        newSize = csize + (newp->size & 0x7ffffff8);
                        newp = c;
                    } else {
                        uint32_s00927be0 saved = freeGuard;
                        uint32_s00927be0 copySize = csize - 4;
                        freeGuard = 0;
                        if (copySize > 0x20) {
                            memcpyLocal(mem, p, copySize);
                        } else {
                            uint32_s00927be0* d = (uint32_s00927be0*)mem;
                            const uint32_s00927be0* s = (const uint32_s00927be0*)p;
                            switch (copySize >> 2) {
                            case 8: *d++ = *s++;
                            case 7: *d++ = *s++;
                            case 6: *d++ = *s++;
                            case 5: *d++ = *s++;
                            case 4: *d++ = *s++;
                            case 3: *d++ = *s++;
                            case 2: *d++ = *s++;
                            case 1: *d++ = *s++;
                            }
                        }
                        Free(p);
                        freeGuard = saved;
                        return (char*)newp + 8;
                    }
                } else {
                    return 0;
                }
            }
        }
        uint32_s00927be0 rem = newSize - nb;
        if (rem < 0x10) {
            c->size = (c->size & 0x80000007) | newSize;
            ((Chunk_s00927be0*)((char*)c + newSize))->size |= 1;
        } else {
            Chunk_s00927be0* tail = (Chunk_s00927be0*)((char*)c + nb);
            c->size = (c->size & 0x80000007) | nb;
            tail->size = rem | 1;
            ((Chunk_s00927be0*)((char*)tail + rem))->prevSize = rem;
            ((Chunk_s00927be0*)((char*)tail + rem))->size |= 1;
            uint32_s00927be0 saved = freeGuard;
            freeGuard = 0;
            Free((char*)tail + 8);
            freeGuard = saved;
        }
        result = p;
    } else {
        if (nb + 4 <= csize) {
            result = p;
        } else {
            result = AllocCore(nb - 7, (uint32_s00927be0)a3);
            if (result != 0) {
                memcpyLocal(result, p, csize - 8);
                uint32_s00927be0 saved = freeGuard;
                freeGuard = 0;
                Free(p);
                freeGuard = saved;
            }
        }
    }
    return result;
}

} // namespace mig_00927be0

namespace mig_00928dd0 {

// @ 0x00928dd0
void __cdecl FUN_00928dd0_mig()
{
    __debugbreak();
}

} // namespace mig_00928dd0

namespace mig_00929000 {

struct il2c_vc0_s00929000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
};
struct il2c_vc1_s00929000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
};
struct il2c_vc2_s00929000 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct C_00928f00_s00929000 { void FUN_00928f00(unsigned int, unsigned int, unsigned int); };

// @ 0x00929000  lifted from the byte-exact slice
bool __fastcall FUN_00929000_mig(char* self, int edx_unused)
{
    (void)edx_unused;
    int t1002 = (int)self;
    int t1003 = *(int*)((char*)t1002 + 4);
    int t1005 = t1003;
    int t1006 = t1005 - *(int*)((char*)t1002);
    int t1007 = t1006 >> 2;
    unsigned char t1 = *(unsigned char*)((char*)t1002 + 1076) & 2;
    if (t1 == 0) {
        *(int*)((char*)t1002 + 1092) = -807534586;
        return false;
    }
    if ((unsigned int)t1007 <= 1) {
        *(int*)((char*)t1002 + 1092) = -807534579;
        return false;
    }
    int t1014 = *(int*)((char*)t1003 - 4);
    ((il2c_vc0_s00929000*)t1014)->s13();
    int t1020 = *(int*)((char*)t1002 + 4);
    int t1021 = *(int*)((char*)t1020 - 4);
    ((il2c_vc1_s00929000*)t1021)->s6();
    int t1027 = *(int*)((char*)t1002 + 4);
    int t1028 = *(int*)((char*)t1027 - 4);
    ((il2c_vc2_s00929000*)t1028)->s2();
    *(int*)((char*)t1002 + 4) += -4;
    int t1034 = t1007 - 1;
    int v_l520[130];
    int t1035 = (int)&v_l520;
    int t1036 = t1002;
    ((C_00928f00_s00929000*)t1036)->FUN_00928f00((unsigned int)t1035, 260, (unsigned int)t1034);
    int t1040 = (int)&v_l520;
    EA::IO::File::Remove((const wchar_t *)((unsigned int)t1040));
    return true;
}

} // namespace mig_00929000

// defined in _at_00990000.cpp, _at_00928b00_b.cpp, SurfaceDecalManager.cpp, GlobalOperatorNew.cpp and EASprintf.cpp
struct DecalCell;
struct DecalCellVector { void DoInsertValue(DecalCell**, DecalCell**); };        // 0x00a80dd0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct VecPB { void push_back(unsigned* v); };                                   // 0x00997b10
namespace EA { namespace Allocator { struct BigFile { char FUN_00929290(); }; }} // 0x00929290
extern "C" int Snprintf16(wchar_t* pDestination, unsigned int n, const wchar_t* pFormat, ...);

namespace mig_00928b00 {

typedef unsigned int uint32_s00928b00;
typedef unsigned char u8_s00928b00;
typedef unsigned int u32_s00928b00;
typedef unsigned __int64 u64_s00928b00;

struct Bookmark_s00928b00;
struct SystemInfo_s00928b00 {
    unsigned short wProcessorArchitecture;
    unsigned short wReserved;
    unsigned long  dwPageSize;
    void*          lpMinimumApplicationAddress;
    void*          lpMaximumApplicationAddress;
    unsigned long  dwActiveProcessorMask;
    unsigned long  dwNumberOfProcessors;
    unsigned long  dwProcessorType;
    unsigned long  dwAllocationGranularity;
    unsigned short wProcessorLevel;
    unsigned short wProcessorRevision;
};
struct Block_s00928b00 {
    Block_s00928b00* mpPrevBlock;
    char* mpEnd;
    char mData[4];
};
typedef void* (__cdecl *CoreAllocFn_s00928b00)(uint32_s00928b00 size, uint32_s00928b00* pActualSize, void* context);
typedef void  (__cdecl *CoreFreeFn_s00928b00)(void* p, void* context);
void* __cdecl SP_Pool_AllocGlobal_mig(uint32_s00928b00 size, uint32_s00928b00* pActual, void* ctx);
void  operator_delete__f47410_mig(void* p, void* ctx);

struct StackAllocator_s00928b00 {
    uint32_s00928b00 mnDefaultBlockSize;
    Block_s00928b00* mpCurrentBlock;
    char* mpCurrentBlockEnd;
    char* mpCurrentObjectBegin;
    char* mpCurrentObjectEnd;
    CoreAllocFn_s00928b00 mpCoreAllocationFunction;
    CoreFreeFn_s00928b00 mpCoreFreeFunction;
    void* mpCoreFunctionContext;
    Bookmark_s00928b00* mpTopBookmark;

    void Init(Block_s00928b00* pBlock, uint32_s00928b00 blockSize, CoreAllocFn_s00928b00 alloc, CoreFreeFn_s00928b00 free, void* ctx);
    bool AllocateNewBlock(uint32_s00928b00 size);
    int  MallocAligned(int size, int align, int offset, char flag);
    void Reset(void* p);
};

extern "C" void* __cdecl EASTL_memmove_mig(void* dst, const void* src, unsigned int n);







void FUN_00a80dd0_mig(void** pos, void** val);
void __fastcall FUN_00928dc0_mig(StackAllocator_s00928b00* self);

struct BigFile {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u8_s00928b00 mPad0C[8];
    int mnIndex;
    u32_s00928b00 mnOffset;
    wchar_t mName[0x104];
    wchar_t mBase[0x104];
    void* mpExt;
    u8_s00928b00 mPad430[4];
    u32_s00928b00 mnFlags;
    u32_s00928b00 mPad438[1];
    u32_s00928b00 mnArg0;
    u32_s00928b00 mnArg1;
    u32_s00928b00 mnLastError;

    void FUN_00928e20();
    __declspec(noinline) void FUN_00928f00(wchar_t* dst, unsigned n, int index);
    void FUN_00928f80(const wchar_t* name);
    bool FUN_009290c0();
    void FUN_009290a0();
    int  FUN_00929100(void* buf, unsigned n);
    int  FUN_00929220(const wchar_t* name);
    __forceinline char FUN_00929290() { return ((::EA::Allocator::BigFile*)this)->FUN_00929290(); }   // 0x00929290
    char FUN_00929310();
    void FUN_00929450();
    bool FUN_00929470(unsigned int nAccessFlags, int nCreationDisposition, int nSharing, int nUsageHints);
    char FUN_009297a0(u64_s00928b00 size);
    char FUN_00929900(__int64 offset, int whence);
    // size of all parts together, and the position counted over all parts
    u64_s00928b00 GetSize() const
    {
        u64_s00928b00 full = (u64_s00928b00)((u32_s00928b00)(mpEnd - mpBegin) - 1) * 0x40000000u;
        return full + ((::EA::IO::IStream**)mpEnd)[-1]->GetSize();
    }
    u64_s00928b00 GetPosition() const
    {
        if (mpBegin != mpEnd)
            return (u64_s00928b00)(u32_s00928b00)mnIndex * 0x40000000u + mnOffset;
        return 0;
    }
    bool FUN_00929a70(const void* data, unsigned size);   // writes across the 1 GiB streams
    __int64 FUN_00928fc0();
    char FUN_00929000();
};

} // namespace mig_00928b00
__forceinline void mig_00929000::C_00928f00_s00929000::FUN_00928f00(unsigned int dst, unsigned int n, unsigned int index) {
    ((mig_00928b00::BigFile*)this)->FUN_00928f00((wchar_t*)dst, n, (int)index);
}
namespace mig_00928b00 {

// @ 0x00928de0
void FUN_00928de0_mig(const char* s)
{
    if (s != 0)
        OutputDebugStringA(s);
}

// @ 0x00928df0
uint32_s00928b00 FUN_00928df0_mig()
{
    SystemInfo_s00928b00 si;
    GetSystemInfo(&si);
    return si.dwPageSize;
}

// @ 0x00928e20
void __thiscall BigFile::FUN_00928e20()
{
    wchar_t*& ext = (wchar_t*&)mpExt;
    if (wcslen(mName) > 0xff)
        mName[0] = 0;
    if (mName[0] != 0) {
        wcscpy(mBase, mName);
        for (ext = mBase + wcslen(mBase) - 1; ext >= mBase; --ext) {
            if (*ext == L'\\' || *ext == L'/' || *ext == L'.')
                break;
        }
        if (ext >= mBase && *ext == L'.') {
            *ext = 0;
            ++ext;
            return;
        }
        ext = 0;
    }
}

// @ 0x00928f00
void __thiscall BigFile::FUN_00928f00(wchar_t* dst, unsigned n, int index)
{
    if (index == 0) {
        wcsncpy(dst, mName, n);
        return;
    }
    if (mpExt != 0) {
        ::Snprintf16(dst, n, L"%ls.%03d.%ls", mBase, index, (const wchar_t*)mpExt);
        return;
    }
    ::Snprintf16(dst, n, L"%ls.%03d", mName, index);
}

// @ 0x00928f80
void BigFile::FUN_00928f80(const wchar_t* name)
{
    char* p = (char*)this;
    if (*(int*)p == *(int*)(p + 4) && name != 0) {
        wcsncpy((wchar_t*)(p + 0x1c), name, 0x104);
        *(unsigned short*)(p + 0x222) = 0;
        FUN_00928e20();
    }
}

// @ 0x009290a0
void __thiscall BigFile::FUN_009290a0()
{
    void* obj = mpBegin[mnIndex];
    u32_s00928b00 off = (*(u32_s00928b00(__thiscall**)(void*, int))((char*)*(void**)obj + 0x24))(obj, 0);
    mnOffset = off;
}

// @ 0x00929100
int __thiscall BigFile::FUN_00929100(void* buf, unsigned n)
{
    if (mpBegin != mpEnd) {
        int written = 0;
        for (;;) {
            if (!(n > 0x40000000u || mnOffset + n > 0x40000000u))
                break;
            u32_s00928b00 room = 0x40000000u - mnOffset;
            if (room != 0) {
                void* obj = mpBegin[mnIndex];
                u32_s00928b00 got = (*(u32_s00928b00(__thiscall**)(void*, void*, u32_s00928b00))((char*)*(void**)obj + 0x30))(obj, buf, room);
                if (got == 0xffffffffu) {
                    void* o = mpBegin[mnIndex];
                    mnLastError = (*(u32_s00928b00(__thiscall**)(void*))((char*)*(void**)o + 0x14))(o);
                    mnOffset = (*(u32_s00928b00(__thiscall**)(void*, int))((char*)*(void**)mpBegin[mnIndex] + 0x24))(mpBegin[mnIndex], 0);
                    return -1;
                }
                mnOffset += got;
                written += got;
                n -= got;
                buf = (char*)buf + got;
                if (got < room)
                    return written;
            }
            if (&mpBegin[mnIndex + 1] == mpEnd)
                return written;
            mnIndex += 1;
            mnOffset = 0;
            void* o = mpBegin[mnIndex];
            (*(void(__thiscall**)(void*, int, int))((char*)*(void**)o + 0x28))(o, 0, 0);
        }
        void* obj = mpBegin[mnIndex];
        int got = (*(int(__thiscall**)(void*, void*, unsigned))((char*)*(void**)obj + 0x30))(obj, buf, n);
        if (got == -1) {
            void* o = mpBegin[mnIndex];
            mnLastError = (*(u32_s00928b00(__thiscall**)(void*))((char*)*(void**)o + 0x14))(o);
            mnOffset = (*(u32_s00928b00(__thiscall**)(void*, int))((char*)*(void**)mpBegin[mnIndex] + 0x24))(mpBegin[mnIndex], 0);
        } else {
            mnOffset += got;
            return got + written;
        }
        return -1;
    }
    return -1;
}

// @ 0x00929220
int BigFile::FUN_00929220(const wchar_t* name)
{
    char* p = (char*)this;
    *(int*)(p + 0) = 0;
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0x430) = 0;
    *(int*)(p + 0x434) = 0;
    *(int*)(p + 0x438) = 0;
    *(int*)(p + 0x43c) = 0;
    *(int*)(p + 0x440) = 0;
    *(int*)(p + 0x444) = 0;
    if (name != 0) {
        uint32_s00928b00 n = 0x104;
        ::EA::Text::ConvertEncoding((const void*)(name), -1, 8, (char*)this + 0x1c, (int*)(&n), 0x10);
        *(unsigned short*)(p + 0x222) = 0;
        FUN_00928e20();
    }
    return (int)this;
}

// @ 0x00929310
char __thiscall BigFile::FUN_00929310()
{
    u32_s00928b00 n = (u32_s00928b00)(mpEnd - mpBegin);
    if (n == 0) {
        mnLastError = 0xfffffffe;
        return 0;
    }
    if (n > 0x3e6) {
        mnLastError = 0xcfde0009;
        return 0;
    }
    if ((mnFlags & 2) == 0) {
        mnLastError = 0xcfde0006;
        return 0;
    }
    wchar_t buf[0x104];
    FUN_00928f00(buf, 0x104, (int)n);
    void* fs = ::operator new[](0x22c, "BigFileStream", 0, 0, 0, 0);
    if (fs) fs = new (fs) ::EA::IO::FileStream(buf);
    if (mpEnd < mpCapacity) {
        void** slot = mpEnd;
        mpEnd = slot + 1;
        if (slot) *slot = fs;
    } else {
        FUN_00a80dd0_mig(mpEnd, &fs);
    }
    void* obj = mpEnd[-1];
    (*(void(__thiscall**)(void*))((char*)*(void**)obj + 4))(obj);
    void* obj2 = mpEnd[-1];
    char ok = (*(char(__thiscall**)(void*, u32_s00928b00, int, u32_s00928b00, u32_s00928b00))((char*)*(void**)obj2 + 0x4c))(
        obj2, mnFlags, 2, mnArg0, mnArg1);
    if (!ok) {
        void* obj3 = mpEnd[-1];
        mnLastError = (*(u32_s00928b00(__thiscall**)(void*))((char*)*(void**)obj3 + 0x14))(obj3);
        void* obj4 = mpEnd[-1];
        (*(void(__thiscall**)(void*))((char*)*(void**)obj4 + 8))(obj4);
        mpEnd -= 1;
        return 0;
    }
    return 1;
}

// @ 0x00929450
void BigFile::FUN_00929450()
{
    FUN_00929290();
    char* p = *(char**)this;
    if (p != 0 && *(int*)(p - 4) != 0)
        operator delete[](p);
}

// @ 0x00929470
bool __thiscall BigFile::FUN_00929470(unsigned int nAccessFlags, int nCreationDisposition, int nSharing, int nUsageHints)
{
    if (mpBegin == mpEnd && nAccessFlags != 0) {
        if (nCreationDisposition == 6)
            nCreationDisposition = (nAccessFlags & 2) ? 4 : 3;
        if (mName[0] == 0 || wcslen(mName) >= 0xff) {
            mnLastError = 0xcfde0003;
            return false;
        }
        wchar_t tmp[0x104];
        unsigned int count = 0;
        if (::EA::IO::File::Exists(mName)) {
            count = 1;
            for (unsigned int idx = 1; idx < 0x3e7; ++idx) {
                FUN_00928f00(tmp, 0x104, idx);
                if (!::EA::IO::File::Exists(tmp))
                    break;
                ++count;
                if (::EA::IO::File::GetSize(tmp) != 0x40000000u)
                    break;
            }
        }
        if (count == 0) {
            if (nCreationDisposition == 3 || nCreationDisposition == 5) {
                mnLastError = 0xcfde0004;
                return false;
            }
        } else if (nCreationDisposition == 1) {
            mnLastError = 0xcfde000a;
            return false;
        }
        if (count == 0)
            count = 1;
        ::EA::IO::FileStream* pStream = new ("BigFileStream", 0, 0, 0, 0) ::EA::IO::FileStream(mName);
        if (mpEnd < mpCapacity) {
            void** slot = mpEnd;
            mpEnd = slot + 1;
            if (slot) *slot = pStream;
        } else {
            ((::DecalCellVector*)this)->DoInsertValue((::DecalCell**)mpEnd, (::DecalCell**)&pStream);
        }
        static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->AddRef();
        if (!static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->Open(nAccessFlags, nCreationDisposition, nSharing, nUsageHints)) {
            mnLastError = static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->GetState();
            FUN_00929290();
            return false;
        }
        if (nCreationDisposition == 2 || nCreationDisposition == 5) {
            for (unsigned int i = 1; i < count; ++i) {
                FUN_00928f00(tmp, 0x104, i);
                ::EA::IO::File::Remove(tmp);
            }
        } else {
            for (unsigned int i = 1; i < count; ++i) {
                FUN_00928f00(tmp, 0x104, i);
                pStream = new ("BigFileStream", 0, 0, 0, 0) ::EA::IO::FileStream(tmp);
                ((::VecPB*)this)->push_back((unsigned*)&pStream);
                static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->AddRef();
                if (!static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->Open(nAccessFlags, 3, nSharing, nUsageHints)) {
                    mnLastError = static_cast< ::EA::IO::FileStream*>(mpEnd[-1])->GetState();
                    FUN_00929290();
                    return false;
                }
            }
        }
        mnFlags = nAccessFlags;
        mPad438[0] = nCreationDisposition;
        mnArg0 = nSharing;
        mnArg1 = nUsageHints;
        mnLastError = 0;
        mnIndex = 0;
        mnOffset = 0;
    }
    return mpBegin != mpEnd;
}

// @ 0x009297a0
char __thiscall BigFile::FUN_009297a0(u64_s00928b00 size)
{
    if (mpBegin != mpEnd) {
        u32_s00928b00 want;
        u32_s00928b00 wantOff;
        if (size == 0) {
            want = 1;
            wantOff = 0;
        } else {
            want = (u32_s00928b00)((size + 0x3fffffff) >> 30);
            wantOff = (((u32_s00928b00)size - 1) & 0x3fffffff) + 1;
        }
        u32_s00928b00 count = (u32_s00928b00)(mpEnd - mpBegin);
        if (count > want) {
            do {
                if (!FUN_00929000()) {
                    FUN_009290a0();
                    return 0;
                }
                --count;
            } while (count > want);
            if ((u32_s00928b00)mnIndex >= count) {
                mnIndex = (int)(count - 1);
                mnOffset = 0x40000000;
            }
        } else if (count < want) {
            do {
                if (!((::EA::IO::IStream**)mpBegin)[count - 1]->SetSize(0x40000000)) {
                    mnLastError = ((::EA::IO::IStream**)mpBegin)[count - 1]->GetState();
                    FUN_009290a0();
                    return 0;
                }
                if (!FUN_00929310()) {
                    FUN_009290a0();
                    return 0;
                }
                ++count;
            } while (count < want);
        }
        if (!((::EA::IO::IStream**)mpBegin)[count - 1]->SetSize(wantOff)) {
            mnLastError = ((::EA::IO::IStream**)mpBegin)[count - 1]->GetState();
            FUN_009290a0();
            return 0;
        }
        if (mnOffset > wantOff)
            mnOffset = wantOff;
        FUN_009290a0();
        return 1;
    }
    return 0;
}

// @ 0x00929900
char __thiscall BigFile::FUN_00929900(__int64 offset, int whence)
{
    if (mpBegin != mpEnd) {
        u64_s00928b00 size = GetSize();
        __int64 target;
        if (whence == 0)
            target = offset;
        else if (whence == 2)
            target = size + offset;
        else
            target = GetPosition() + offset;
        if (target < 0)
            target = 0;
        u32_s00928b00 want = target == 0 ? 0 : (u32_s00928b00)((u64_s00928b00)(target - 1) >> 30);
        u32_s00928b00 wantOff = target == 0 ? 0 : (((u32_s00928b00)target - 1) & 0x3fffffff) + 1;
        while (want >= (u32_s00928b00)(mpEnd - mpBegin)) {
            mnIndex = (int)((u32_s00928b00)(mpEnd - mpBegin) - 1);
            if (!((::EA::IO::IStream**)mpBegin)[mnIndex]->SetPosition(0x40000000, (::EA::IO::PositionType)0) || !((::EA::IO::IStream**)mpBegin)[mnIndex]->Write(0, 0)) {
                mnLastError = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetState();
                mnOffset = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetPosition((::EA::IO::PositionType)0);
                return 0;
            }
            FUN_00929310();
        }
        mnIndex = (int)want;
        mnOffset = wantOff;
        if (!((::EA::IO::IStream**)mpBegin)[want]->SetPosition(wantOff, (::EA::IO::PositionType)0)) {
            mnLastError = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetState();
            mnOffset = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetPosition((::EA::IO::PositionType)0);
            return 0;
        }
        return 1;
    }
    return 0;
}

// @ 0x00929a70
bool BigFile::FUN_00929a70(const void* data, unsigned size)
{
    if (mpBegin == mpEnd) {
        mnLastError = (u32_s00928b00)-2;
        return false;
    }
    if (!(mnFlags & 2)) {
        mnLastError = 0xcfde0006;
        return false;
    }
    const char* p = (const char*)data;
    while (true) {
        if (size <= 0x40000000 && mnOffset + size <= 0x40000000) {
            if (!((::EA::IO::IStream**)mpBegin)[mnIndex]->Write(p, size)) {
                mnLastError = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetState();
                FUN_009290a0();
                return false;
            }
            mnOffset += size;
            return true;
        }
        unsigned room = 0x40000000 - mnOffset;
        if (room != 0) {
            if (!((::EA::IO::IStream**)mpBegin)[mnIndex]->Write(p, room)) {
                mnLastError = ((::EA::IO::IStream**)mpBegin)[mnIndex]->GetState();
                mnOffset = (u32_s00928b00)((::EA::IO::IStream**)mpBegin)[mnIndex]->GetPosition(::EA::IO::kPositionTypeBegin);
                return false;
            }
            mnOffset += room;
            p += room;
            size -= room;
        }
        if (mpBegin + mnIndex + 1 == mpEnd && !FUN_00929310()) {
            mnOffset = (u32_s00928b00)((::EA::IO::IStream**)mpBegin)[mnIndex]->GetPosition(::EA::IO::kPositionTypeBegin);
            return false;
        }
        ++mnIndex;
        mnOffset = 0;
        ((::EA::IO::IStream**)mpBegin)[mnIndex]->SetPosition(0, ::EA::IO::kPositionTypeBegin);
    }
}

} // namespace mig_00928b00

namespace mig_00929a70 {

struct IRefCount_s00929a70 { virtual void AddRef() = 0; virtual void Release() = 0; };
struct Callback_s00929a70;
struct CallbackProcessor_s00929a70;

extern CallbackProcessor_s00929a70* g_pProcA_s00929a70;
extern CallbackProcessor_s00929a70* g_pProcB_s00929a70;

typedef void (__cdecl* CallbackFn_s00929a70)(void*, int, int);
void CallbackCancel_s00929a70(Callback_s00929a70* cb);

struct CallbackProcessor_s00929a70 { bool Remove(Callback_s00929a70* cb); };

static inline CallbackProcessor_s00929a70* ProcFor_s00929a70(int proc)
{
    CallbackProcessor_s00929a70* p = g_pProcA_s00929a70;
    if (proc == 1)
        p = g_pProcB_s00929a70;
    return p;
}

struct CbObjRef_s00929a70 {
    IRefCount_s00929a70* mpObject;
    CbObjRef_s00929a70() : mpObject(0) {}
    operator IRefCount_s00929a70*() const { return mpObject; }
    IRefCount_s00929a70* operator->() const { return mpObject; }
    CbObjRef_s00929a70& operator=(IRefCount_s00929a70* pObject) {
        if (pObject != mpObject) {
            IRefCount_s00929a70* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

struct Callback_s00929a70 {
    int mProc; int mTimeType; int mPeriod; int mJitter;
    CallbackFn_s00929a70 mpFn; void* mpCtx; CbObjRef_s00929a70 mpObj; bool mbActive;
    virtual ~Callback_s00929a70();
    bool Set(CallbackFn_s00929a70 fn, void* ctx, IRefCount_s00929a70* obj) {
        if (fn == 0) {
            mpFn = (CallbackFn_s00929a70)CallbackCancel_s00929a70;
            mpCtx = this;
        } else {
            mpFn = fn;
            mpCtx = ctx;
        }
        SetObj(obj);
        return true;
    }
    inline void SetObj(IRefCount_s00929a70* obj) { mpObj = obj; }
    bool Cancel() {
        if (mbActive) {
            ProcFor_s00929a70(mProc)->Remove(this);
            mbActive = false;
            _ReadWriteBarrier();
            SetObj(0);
        }
        return true;
    }
    Callback_s00929a70();
    Callback_s00929a70(CallbackFn_s00929a70 fn, void* ctx, int period, int jitter,
                       int proc, int timeType, IRefCount_s00929a70* obj);
};

} // namespace mig_00929a70

namespace mig_00929e00 {

struct IRefCount_s00929e00 { virtual void AddRef() = 0; virtual void Release() = 0; };
struct Callback_s00929e00;
typedef void (__cdecl* CallbackFn_s00929e00)(void*, int, int);
void CallbackCancel_s00929e00(Callback_s00929e00* cb);

struct Callback_s00929e00 {
    int mProc; int mTimeType; int mPeriod; int mJitter;
    CallbackFn_s00929e00 mpFn; void* mpCtx; IRefCount_s00929e00* mpObj; bool mbActive;
    virtual ~Callback_s00929e00();
    void SetObj(IRefCount_s00929e00* obj) {
        _ReadWriteBarrier();
        IRefCount_s00929e00* old = mpObj;
        if (obj != old) {
            if (obj) obj->AddRef();
            mpObj = obj;
            if (old) old->Release();
        }
    }
    void Set(CallbackFn_s00929e00 fn, void* ctx, IRefCount_s00929e00* obj) {
        if (fn == 0) {
            mpFn = (CallbackFn_s00929e00)CallbackCancel_s00929e00;
            mpCtx = this;
        } else {
            mpFn = fn;
            mpCtx = ctx;
        }
        SetObj(obj);
    }
    Callback_s00929e00();
};

} // namespace mig_00929e00

wchar_t* __cdecl StrIStrW(const wchar_t*, const wchar_t*);

struct WString {
    __forceinline void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }   // 0x00423650
    unsigned find(const wchar_t*, unsigned);
};

namespace mig_0092abb0 {

typedef void* HWND_s0092abb0;
typedef void* HMODULE_s0092abb0;
typedef void* FARPROC_s0092abb0;
typedef unsigned int UINT_s0092abb0;
typedef unsigned long DWORD_s0092abb0;
typedef int BOOL_s0092abb0;

extern "C" __declspec(dllimport) long __stdcall GetWindowLongA_s0092abb0(void*, int);
extern "C" __declspec(dllimport) long __stdcall SendMessageA_s0092abb0(void*, unsigned, unsigned, long);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA_s0092abb0(void*, unsigned, unsigned, long);
extern "C" __declspec(dllimport) HMODULE_s0092abb0 __stdcall GetModuleHandleW_s0092abb0(const wchar_t*);
extern "C" __declspec(dllimport) FARPROC_s0092abb0 __stdcall GetProcAddress_s0092abb0(HMODULE_s0092abb0, const char*);
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
void operator_delete___s0092abb0(void*);

struct WString_s0092abb0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAlloc;
    WString_s0092abb0() : mpBegin(::gEmptyString16), mpEnd(::gEmptyString16),
                          mpCapacity(::gEmptyString16 + 1) {}
    void assign(const wchar_t*, const wchar_t*);
    unsigned find(const wchar_t*, unsigned);
    const wchar_t* c_str() const { return mpBegin; }
};
struct WStringVec_s0092abb0 {
    WString_s0092abb0* mpBegin; WString_s0092abb0* mpEnd; WString_s0092abb0* mpCapacity;
    unsigned mAllocator[2];
    WStringVec_s0092abb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct CommandLine_s0092abb0 {
    virtual ~CommandLine_s0092abb0();
    WStringVec_s0092abb0 mStringArray;
    WString_s0092abb0 msCommandLine;
    WString_s0092abb0 msOther;
    WString_s0092abb0* at(unsigned);
    unsigned FindArgument(const wchar_t*, bool, bool, WString_s0092abb0*, int);
    CommandLine_s0092abb0();
};
struct Win32Clipboard_s0092abb0 {
    bool mbEnabled;
    char pad01[3];
    int  mnGettingText;
    int  mnSettingText;
    void* mpPrimary;
    void* mHWND;
    void* mNextHWND;
    unsigned mnLocale;
    bool WindowProcedure(WString_s0092abb0*);
};
bool SetClipboardText_s0092abb0(void*, const wchar_t*, int);
typedef bool (__cdecl* SetClipboardText4_s0092abb0)(void*, const wchar_t*, int, bool);

// The slice defines SetClipboardText at 0x92acb0 in this same translation unit,
// so the call below is intra-object (no relocation). Keep the definition here;
// a real implementation would forward to ClipboardData16's ctor and the pool.
volatile int g_clipboardStub_s0092abb0 = 0;
__declspec(noinline) bool SetClipboardText_s0092abb0(void* clipboard, const wchar_t* s, int len)
{
    return g_clipboardStub_s0092abb0 != 0 && clipboard != 0 && s != 0 && len > 0;
}

// @ 0x0092b1b0
WString_s0092abb0* CommandLine_s0092abb0::at(unsigned i)
{
    int n = (int)(mStringArray.mpEnd - mStringArray.mpBegin);
    if (i < (unsigned)n)
        return (WString_s0092abb0*)((char*)mStringArray.mpBegin + (i << 4));
    return &msOther;
}

// @ 0x0092b1d0
CommandLine_s0092abb0::CommandLine_s0092abb0() : mStringArray() {}

// @ 0x0092b200
unsigned CommandLine_s0092abb0::FindArgument(const wchar_t* arg, bool exact, bool sub,
                                             WString_s0092abb0* out, int start)
{
    int result = -1;
    if (start < 0)
        start = 0;
    unsigned count = (unsigned)(mStringArray.mpEnd - mStringArray.mpBegin);
    unsigned i;
    for (i = (unsigned)start; i < count; i++) {
        if (sub) {
            if (exact) {
                if (LanguageEquals(&mStringArray.mpBegin[i], arg)) {
                    result = i;
                    break;
                }
            } else {
                if (((WString*)&mStringArray.mpBegin[i])->find(arg, 0) != (unsigned)-1) {
                    result = i;
                    break;
                }
            }
        } else {
            if (exact) {
                if (_wcsicmp(mStringArray.mpBegin[i].c_str(), arg) == 0) {
                    result = i;
                    break;
                }
            } else {
                if (StrIStrW(mStringArray.mpBegin[i].c_str(), arg) != 0) {
                    result = i;
                    break;
                }
            }
        }
    }
    if (out != 0) {
        if (result == 0xffffffff) {
            if (out->mpBegin != out->mpEnd) {
                *out->mpBegin = 0;
                out->mpEnd = out->mpBegin;
            }
        } else {
            WString_s0092abb0* src = &mStringArray.mpBegin[i];
            ((WString*)out)->assign(src->mpBegin, src->mpEnd);
        }
    }
    return result;
}

} // namespace mig_0092abb0

namespace mig_0092f220 {

extern "C" __declspec(dllimport) int __stdcall SetEvent_s0092f220(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle_s0092f220(void*);
extern "C" char g_threadName_s0092f220[];

struct ThreadRef_s0092f220 {
    int  WaitStatus(int);
    void Notify(char*, int);
};
struct FileWatcher_s0092f220 {
    char mPad0[0x21c];
    void* m_hEvent;
    ThreadRef_s0092f220 m_thread;
    char mPad1[0x23c - 0x221];
    bool  m_bRunning;
    bool Stop();
    short* Reset0();
};

// @ 0x0092fcc0
short* FileWatcher_s0092f220::Reset0()
{
    *(short*)this = 0;
    return (short*)this;
}

} // namespace mig_0092f220

namespace mig_0092d3e0 {

extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned short, int);

static int is_space_s0092d3e0(int c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\f' || c == '\v';
}

// @ 0x0092dc50
long double __cdecl FUN_0092dc50_s0092d3e0(const char* nptr, const char** endptr)
{
    struct Local {
        // same shape as the C runtime's _Pow_int<double>
        static __forceinline double PowInt(double x, int y)
        {
            unsigned int n;
            if (y >= 0) n = (unsigned int)y;
            else n = (unsigned int)(-y);
            for (double z = 1.0; ; x *= x) {
                if ((n & 1) != 0) z *= x;
                if ((n >>= 1) == 0) return (y < 0 ? 1.0 / z : z);
            }
        }
    };
    char sign = '+';
    double value = 0.0;
    const char* s = nptr;
    const char* last;
    while (isspace((unsigned char)*s)) ++s;
    last = s;
    int d = *s++;
    if (d == '-' || d == '+') { sign = (char)d; last = s; d = *s++; }
    while ((unsigned int)(d - 0x30) < 10) {
        value = value * 10.0 + (d - 0x30);
        last = s;
        d = *s++;
    }
    if (d == '.') {
        double frac = 1.0;
        last = s;
        d = *s++;
        while ((unsigned int)(d - 0x30) < 10) {
            frac *= 0.1;
            value += (d - 0x30) * frac;
            last = s;
            d = *s++;
        }
    }
    if (d == 'e' || d == 'E') {
        int exp = 0;
        char esign = '+';
        last = s;
        d = *s++;
        if (d == '-' || d == '+') { esign = (char)d; last = s; d = *s++; }
        while ((unsigned int)(d - 0x30) < 10) {
            exp = exp * 10 + (d - 0x30);
            last = s;
            d = *s++;
        }
        double power = Local::PowInt(10.0, exp);
        double scale = power;
        if (esign == '-') scale = 1.0 / power;
        value *= scale;
    }
    if (endptr) *endptr = last;
    if (sign == '-') value = -value;
    return value;
}

// @ 0x0092ddc0
long double __cdecl FUN_0092ddc0_s0092d3e0(const wchar_t* nptr, const wchar_t** endptr)
{
    struct Local {
        // same shape as the C runtime's _Pow_int<double>
        static __forceinline double PowInt(double x, int y)
        {
            unsigned int n;
            if (y >= 0) n = (unsigned int)y;
            else n = (unsigned int)(-y);
            for (double z = 1.0; ; x *= x) {
                if ((n & 1) != 0) z *= x;
                if ((n >>= 1) == 0) return (y < 0 ? 1.0 / z : z);
            }
        }
    };
    double value = 0.0;
    const wchar_t* s = nptr;
    const wchar_t* last;
    unsigned short sign = L'+';
    while (iswctype(*s, 8)) ++s;
    last = s;
    unsigned int d = *s++;
    if (d == L'-' || d == L'+') { sign = (unsigned short)d; last = s; d = *s++; }
    while (d - 0x30 < 10) {
        value = value * 10.0 + (int)(d - 0x30);
        last = s;
        d = *s++;
    }
    if (d == L'.') {
        double frac = 1.0;
        last = s;
        d = *s++;
        while (d - 0x30 < 10) {
            frac *= 0.1;
            value += (int)(d - 0x30) * frac;
            last = s;
            d = *s++;
        }
    }
    if (d == L'e' || d == L'E') {
        int exp = 0;
        unsigned short esign = L'+';
        last = s;
        d = *s++;
        if (d == L'-' || d == L'+') { esign = (unsigned short)d; last = s; d = *s++; }
        while (d - 0x30 < 10) {
            exp = exp * 10 + (d - 0x30);
            last = s;
            d = *s++;
        }
        double power = Local::PowInt(10.0, exp);
        double scale = power;
        if (esign == L'-') scale = 1.0 / power;
        value *= scale;
    }
    if (endptr) *endptr = last;
    if (sign == L'-') value = -value;
    return value;
}

} // namespace mig_0092d3e0

// MIG-END-5

// Intrusive release: the count is at +8; the object deletes itself instead of reaching zero.
struct RefHolder {
    virtual ~RefHolder() {}
    int pad4;
    unsigned mnRefCount;         // +8
    int Release();
};

// @ 0x0092a860
int RefHolder::Release()
{
    if (mnRefCount > 1) {
        mnRefCount = mnRefCount - 1;
        return mnRefCount;
    }
    delete this;
    return 0;
}

// Globals this file owns
void* g_1668eb0;   // 0x01668eb0
unsigned g_1668eb4;   // 0x01668eb4
void* g_1668eb8;   // 0x01668eb8
unsigned g_1668ebc;   // 0x01668ebc
extern "C" char g_143e114[] = "EA::Allocator::Char8Map";   // 0x0143e114
extern "C" long g_0154df60 = -2;   // 0x0154df60
extern "C" char g_01667c18[3200] = {0};   // 0x01667c18
extern "C" long g_016688a0 = 0;   // 0x016688a0
extern "C" long g_016688a8[32] = {0};   // 0x016688a8
extern "C" long g_01668928 = 0;   // 0x01668928
extern "C" long g_0166892c = 0;   // 0x0166892c
