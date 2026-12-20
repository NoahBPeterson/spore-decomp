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
#include <string.h>
#include <intrin.h>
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
struct HTPre { void PreRehash(void*, uint32_t, uint32_t, int); }; // 0x00921440 (ecx = table+0x10)
struct HTMap {                 // 0x14 bytes of interest
    uint32_t pad0;             // +0x00
    HTNode** buckets;          // +0x04
    uint32_t bucketCount;      // +0x08
    uint32_t count;            // +0x0c
    void DoFreeNodes(HTNode** bucketArray, uint32_t bucketCount); // 0x007611f0
};
struct HTMap2 {                // table at +0x108
    uint32_t pad0;             // +0x00
    void**   buckets;          // +0x04
    uint32_t bucketCount;      // +0x08
    uint32_t count;            // +0x0c
    void DoFreeNodes(void** bucketArray, uint32_t bucketCount);   // 0x0093dc70
};
struct EARWMutexData { char pad[0x100]; };
class RWMutex {
public:
    EARWMutexData mRWMutexData;
    ~RWMutex();                                    // 0x00922310
};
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
};
struct HTStr {
    uint32_t    pad0;
    HTStrNode** buckets;   // +4
    uint32_t    bucketCount; // +8

    HTStrIter Find(void** pkey); // @ 0x00920560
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
extern "C" char g_154df28[];
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
wchar_t* g_pNullStr = 0;             // 0x1667b88
extern "C" char g_143d820[];   // 0x143d820  (lock timeout)
extern "C" unsigned g_boundLo[];   // 0x143d850
extern "C" unsigned g_boundHi[];   // 0x143dc50
#pragma warning(disable:4035)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
struct EapdLock {
    int  mLockWord;                      // +0
    void Init(int count, int intra);     // 0x922500
    int  Lock(int reason, void* name);   // 0x9223a0
    void Unlock();                       // 0x922480
};
struct RangeMapper {   // receiver arrives in ECX
    float scale;        // +0
    float growth;       // +4
    int   limit;        // +8
    int   Round1(unsigned key);                                    // 0x921360
    int   Round2(int key);                                         // 0x9213c0
    void  Map(unsigned char* out, int a, int b, int c);            // 0x921440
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
    SymbolIter(const SymbolIter& o) : mpNode(o.mpNode), mpSlot(o.mpSlot) {}
};
struct HashValue {
    const char* mpName;     // +0
    void*       mpStream;   // +4
    void*       mpOwner;    // +8
    unsigned    mKey;       // +0xc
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
struct HashTable {
    void*        mpUnknown0;    // +0
    HashNode**   mpBuckets;     // +4
    unsigned     mnBucketCount; // +8
    unsigned     mnSize;        // +0xc
    RangeMapper  mRangeMap;     // +0x10
    HashIter     insert(const HashValue& value, bool bFlag);  // @ 009205e0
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
    RangeMapper  mRangeMap;     // +0x10
    SymbolIter   insert(const SymbolValue& value, bool bFlag); // 0x920490
    SymbolIter   erase(SymbolIter pos);                        // 0x6859b0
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
    if (tbl == 0) {
        tbl = n10(name, &found);
    } else {
        unsigned n = (unsigned)tbl->n04(handles, 0x80);
        unsigned i = 0;
        while (i < n) {
            const char* nm = (const char*)tbl->n0c((int)handles[i]);
            if (strcmp(name, nm) == 0) { found = handles[i]; break; }
            ++i;
        }
        if (i == n) return 0;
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
    a->DoFreeNodes(a->buckets, a->bucketCount);
    a->count = 0;
    if (a->bucketCount > 1)
        operator delete[](a->buckets);
    HTMap2* b = (HTMap2*)((char*)self + 0x108);
    b->DoFreeNodes(b->buckets, b->bucketCount);
    b->count = 0;
    if (b->bucketCount > 1)
        operator delete[](b->buckets);
    ((RWMutex*)((char*)self + 8))->~RWMutex();
}

// @ 0x00920490
HTNode* HTable::Insert(HTNode** out, uint32_t* key, int unused)
{
    HTable* self = this;
    uint8_t rehash[8];
    ((HTPre*)&self->pad10)->PreRehash(rehash, self->bucketCount, self->count, 1);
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
HashIter HashTable::insert(const HashValue& value, bool bFlag)
{
    MapOut mo;
    mRangeMap.Map((unsigned char*)&mo, mnBucketCount, mnSize, 1);
    if (mo.mValid)
        rehash(mo.mKey);
    const unsigned char* s = (const unsigned char*)value.mpName;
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
        n->mpName = value.mpName;
        n->mpStream = value.mpStream;
        n->mpOwner = value.mpOwner;
        n->mKey = value.mKey;
    }
    n->mpNext = 0;
    HashNode* p = mpBuckets[idx];
    for (; p != 0; p = p->mpNext)
        if (value.mpName == p->mpName)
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
    *(void**)((char*)this + 0x10c) = (void*)g_154df28;
    _ReadWriteBarrier();
    *(float*)((char*)this + 0x138) = 1.0f;
    *(float*)((char*)this + 0x13c) = 2.0f;
    _ReadWriteBarrier();
    *(unsigned*)((char*)this + 0x134) = 0;
    *(unsigned*)((char*)this + 0x140) = 0;
    *(void**)((char*)this + 0x12c) = (void*)g_154df28;
    *(unsigned*)((char*)this + 0x130) = 1;
    return this;
}

// @ 0x00920780
bool EapdSymbolTable::LoadSymbols(EapdStream* stream)
{
    bool ok = true;
    mLock.Lock(2, (void*)g_143d820);
    unsigned keys[0x80];
    unsigned count = stream->Read(keys, 0x80);
    for (unsigned i = 0; i < count; ++i) {
        unsigned key = keys[i];
        unsigned idx = key % symbols.mnBucketCount;
        SymbolNode* node = symbols.mpBuckets[idx];
        SymbolNode** slot = &symbols.mpBuckets[idx];
        if (node != 0) {
            while (node->mKey != key) {
                node = node->mpNext;
                if (node == 0)
                    break;
            }
        }
        SymbolIter it;
        if (node == 0) {
            it.mpNode = symbols.mpBuckets[symbols.mnBucketCount];
            it.mpSlot = &symbols.mpBuckets[symbols.mnBucketCount];
        } else {
            it.mpNode = node;
            it.mpSlot = slot;
        }
        SymbolNode* end = symbols.mpBuckets[symbols.mnBucketCount];
        while (it.mpNode != end) {
            if (it.mpNode->mKey != key) {
                ok = false;
                break;
            }
            if (it.mpNode->mpStream == stream) {
                symbols.erase(it);
                break;
            }
            if (it.mpNode->mpNext != 0) {
                it.mpNode = it.mpNode->mpNext;
            } else {
                do {
                    ++it.mpSlot;
                    it.mpNode = *it.mpSlot;
                } while (it.mpNode == 0);
            }
            if (it.mpNode == end)
                break;
        }
        const char* name = stream->GetName(key);
        if (name != 0) {
            HashIter git;
            groups.find(&git, &name);
            HashNode* gend = groups.mpBuckets[groups.mnBucketCount];
            while (git.mpNode != gend) {
                if (strcmp(git.mpNode->mpName, name) != 0) {
                    ok = false;
                    break;
                }
                if (git.mpNode->mpStream == stream) {
                    groups.erase(git);
                    break;
                }
                if (git.mpNode->mpNext != 0) {
                    git.mpNode = git.mpNode->mpNext;
                } else {
                    do {
                        ++git.mpSlot;
                        git.mpNode = *git.mpSlot;
                    } while (git.mpNode == 0);
                }
                if (git.mpNode == gend)
                    break;
            }
        }
    }
    mLock.Unlock();
    return ok;
}

// @ 0x009209c0
unsigned HashTable::lookup(unsigned key)
{
    EapdLock* lk = (EapdLock*)((char*)this + 8);
    lk->Lock(1, (void*)g_143d820);
    EapdEastlTable* t = (EapdEastlTable*)((char*)this + 0x108);
    EapdFind it;
    t->find(&it, &key);
    EapdNode* end = t->mpBuckets[t->mnBucketCount];
    EapdNode* p = it.node;
    unsigned* found = 0;
    if (p != end) {
        while (true) {
            if (p->mKey != key)
                break;
            if (found == 0 || found[1] < p->mExtra)
                found = &p->mValue;
            p = p->mpNext;
            if (p == 0) {
                EapdNode** slot = it.slot + 1;
                do {
                    p = *slot;
                    ++slot;
                } while (p == 0);
            }
            if (p == end)
                break;
        }
    }
    unsigned r = 0;
    if (found != 0)
        r = *found;
    lk->Unlock();
    return r;
}

// @ 0x00920a70
unsigned HashTable::find2(unsigned key, unsigned* out)
{
    EapdLock* lk = (EapdLock*)((char*)this + 8);
    lk->Lock(1, (void*)g_143d820);
    EapdGroupTable* t = (EapdGroupTable*)((char*)this + 0x128);
    EapdGroupFind it;
    t->Find(&it, &key);
    EapdGroupNode* end = t->mpBuckets[t->mnBucketCount];
    EapdGroupNode* p = it.node;
    unsigned* found = 0;
    if (p != end) {
        while (true) {
            if (p->mKey != key)
                break;
            if (found == 0 || found[1] < p->mExtra)
                found = &p->mValue;
            p = p->mpNext;
            if (p == 0) {
                EapdGroupNode** slot = it.slot + 1;
                do {
                    p = *slot;
                    ++slot;
                } while (p == 0);
            }
            if (p == end)
                break;
        }
    }
    unsigned r = 0;
    if (found != 0) {
        if (out != 0)
            *out = found[2];
        r = *found;
    }
    lk->Unlock();
    return r;
}

// @ 0x00920b30
bool EapdSymbolTable::LoadGroups(EapdStream* stream, void* owner)
{
    mLock.Lock(2, (void*)g_143d820);
    unsigned keys[0x80];
    unsigned count = stream->Read(keys, 0x80);
    for (unsigned i = 0; i < count; ++i) {
        unsigned key = keys[i];
        SymbolValue sv;
        sv.mKey = key;
        sv.mpStream = stream;
        sv.mpOwner = owner;
        bool bSymFlag = false;
        symbols.insert(sv, bSymFlag);
        const char* name = stream->GetName(key);
        if (name != 0) {
            HashValue gv;
            gv.mpName = name;
            gv.mpStream = stream;
            gv.mpOwner = owner;
            gv.mKey = key;
            bool bGroupFlag = false;
            groups.insert(gv, bGroupFlag);
        }
    }
    mLock.Unlock();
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

// @ 0x00920e30
wchar_t* FindExtension(wchar_t* first, wchar_t* last)
{
    if (last == g_pNullStr) {
        wchar_t c = *first;
        last = first;
        while (c != 0) {
            ++last;
            c = *last;
        }
    }
    if (first < last && (last[-1] == L'\\' || last[-1] == L'/'))
        return last;
    if ((first + 2 <= last) && (first[0] == L'\\' || first[0] == L'/') &&
        (first[1] == L'\\' || first[1] == L'/'))
        first = SkipComponent(first, last);
    wchar_t* p = last - 1;
    while (first <= p) {
        wchar_t c = *p;
        if (c == L'\\' || c == L'/' || c == L':')
            break;
        if (c == L'.')
            return p;
        if (--p < first)
            return last;
    }
    return last;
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
struct C_00672750 { void FUN_00672750(unsigned int, unsigned int); };  // 0x00672750
struct C_008e3f10 { void FUN_008e3f10(unsigned int); };               // 0x008e3f10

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
            t1011 = (int)FUN_00920c20((unsigned int)(t1003), (unsigned int)(t1001));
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
                    ((C_00672750*)(t1019))->FUN_00672750((unsigned int)(t1003), (unsigned int)(t1001));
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
        ((C_008e3f10*)(t1029))->FUN_008e3f10((unsigned int)((int)92));
    } while (0);
    t1033 = (int)(t1015);
    ((C_00672750*)(t1033))->FUN_00672750((unsigned int)(t1003), (unsigned int)(t1001));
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
int RangeMapper::Round1(unsigned key)
{
    unsigned* r = LowerBound(g_boundLo, g_boundHi, &key);
    unsigned v = *r;
    float f = (float)v;
    float x = f * scale;
    limit = SseCeilToInt(x);
    return (int)v;
}

// @ 0x009213c0
int RangeMapper::Round2(int key)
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
void RangeMapper::Map(unsigned char* out, int a, int b, int c)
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
void* operator_new_6abeb0(unsigned);                                             // 0x006abeb0
void operator_delete_f47380(void*);                                              // 0x00f47380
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
struct Thread_s00922500 {
    enum Status { kStatusNone = 0, kStatusRunning = 1, kStatusComplete = 2 };
    EAThreadDynamicData_s00922500* mpData; // +0x00
    bool SetPriority(int);                 // 0x00922ab0
    void SetIdealProcessor(int);           // 0x00922c40
    void SetName(const char*);             // 0x00922b30
    Status WaitForEnd(const unsigned&, int*); // 0x00922940
    void* Start(void*, void*, const ThreadParameters_s00922500*, void*);   // 0x00922f30
    void* Start2(void*, void*, const ThreadParameters_s00922500*, void*);  // 0x009231a0
};
unsigned GetThreadTime();                   // 0x0094d340
void ThreadSleep(unsigned*);                 // 0x00921df0
extern "C" __declspec(dllimport) int __stdcall ResumeThread(void*); // kernel32
extern "C" unsigned long __cdecl _beginthreadex(void*, unsigned,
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
struct EASemaphoreData_s009215c0 {
    void* mhSemaphore;       // +0
    int   mnCount;           // +4
    int   mnCancelCount;     // +8
    bool  mbIntraProcess;    // +0xc
    __declspec(noinline) ~EASemaphoreData_s009215c0(); // 0x00922610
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
    EASemaphoreData_s009215c0 mSemaphoreData;  // +0, size 0x10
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
    __declspec(noinline) ~Mutex_s009215c0();       // 0x00922130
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
void FUN_00922800(void** p)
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
    if (p != 0) {
        p->mSemaphoreData.mhSemaphore = 0;
        p->mSemaphoreData.mnCount = 0;
        p->mSemaphoreData.mnCancelCount = 0;
        p->mSemaphoreData.mbIntraProcess = true;
        SemaphoreData_s00922500 local(0, true, 0);
        p->Init((int*)&local);
    }
    return p;
}

// @ 0x00922940
Thread_s00922500::Status Thread_s00922500::WaitForEnd(const unsigned& timeout, int* pValue)
{
    int* pOut = pValue;
    while (mpData == 0) {
        while ((mpData == 0 || mpData->mhThread == 0) && GetThreadTime() < timeout) {
            unsigned ms = 1;
            ThreadSleep(&ms);
        }
        if (mpData == 0)
            return kStatusNone;
        pOut = 0;
        if (mpData == 0)
            continue;
    }
    if (mpData->mhThread != 0) {
        unsigned t = timeout;
        if (t != 0xffffffff && t != 0) {
            unsigned now = GetThreadTime();
            t = (now < timeout) ? timeout - now : 0;
        }
        unsigned r = WaitForSingleObject(mpData->mhThread, t);
        if (r == 0x102)
            return kStatusRunning;
        CloseHandle(mpData->mhThread);
        mpData->mhThread = 0;
        mpData->mnStatus = kStatusComplete;
    }
    if (pOut != 0)
        *pOut = mpData->mnReturnValue;
    return kStatusComplete;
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
bool Thread_s00922500::SetPriority(int prio)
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
    void** p = (void**)operator_new_6abeb0(4);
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
void Thread_s00922500::SetIdealProcessor(int proc)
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
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)operator_new_6abeb0(0x64);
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
        operator_delete_f47380(p);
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
void SetCurrentThreadHandle(void*, bool);  // 0x00921c50
#define EXCEPTION_CONTINUE_EXECUTION_0092 (-1)

// @ 0x00922e30
unsigned __stdcall EAThreadEntryPlain(void* arg)
{
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)arg;
    void* pfn = p->mpStartContext0;
    void* pctx = p->mpStartContext1;
    SetCurrentThreadHandle(p->mpStartContext2, false);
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
    SetCurrentThreadHandle(0, false);
    p->mnStatus = 2;
    if (_InterlockedDecrement(&p->mnRefCount) == 0)
        FUN_00922da0(p);
    return r;
}

// @ 0x00922f30
void* Thread_s00922500::Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper)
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
    mpData->mhThread = (void*)_beginthreadex(0, stackSize, EAThreadEntryPlain, mpData, 4,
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

// @ 0x009230a0
unsigned __stdcall EAThreadEntryWrapped(void* arg)
{
    EAThreadDynamicData_s00922500* p = (EAThreadDynamicData_s00922500*)arg;
    void* pfn = p->mpStartContext0;
    void* pctx = p->mpStartContext1;
    SetCurrentThreadHandle(p->mpStartContext2, false);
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
    SetCurrentThreadHandle(0, false);
    p->mnStatus = 2;
    if (_InterlockedDecrement(&p->mnRefCount) == 0)
        FUN_00922da0(p);
    return r;
}

// @ 0x009231a0
void* Thread_s00922500::Start2(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper)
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
void FUN_00923310(void** p)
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
        operator_delete_f47380(p);
    }
}
