// src/game/UTFSpore_Win32/Commands.cpp -- migrated from slice(s) s0083c900, s0083b810 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Commands.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include "game/types.h"
#include "eastl/allocator.h"
#include "EA/ArgScript/cArgInfo.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cEnumParseInfo.h"
#include "EA/ArgScript/cEnumSpec.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cOptionsSpec.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned __cdecl strlen(const char*);
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
#pragma intrinsic(strlen)

// ---- items of slice s0083b810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
struct cCommandBase {
    void** vtbl;        // +0x00
    void*  mParser;     // +0x04
    int    mRefCount;   // +0x08
    cCommandBase();     // 0x0083c800 (SPSkinPaintClear ctor)
    int Release();      // 0x0083c760
};
struct cBlockCommandBase {
    void** vtbl; void* mParser; int mRefCount;
    int Release();      // 0x0083c7a0
};
struct cMetaCommandBase {
    void** vtbl; void* mParser; int mRefCount;
    cMetaCommandBase(); // 0x0083c840
    int Release();      // 0x0083c7d0
};
// ---- items of slice s0083b810 end

// ---- items of slice s0083c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int, int, const char* file, int line);
extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
extern char gEmptyString[];
extern void* vtbl_AppProps;   // 0x0141b5e4 (equiv t3)
typedef unsigned int   uint32;
static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";
namespace eastl {
struct allocator_s0083_c900 { unsigned char pad[4]; };
}
namespace eastl {
struct string8_s0083_c900 {
    char* mpBegin; char* mpEnd; char* mpCapacity; allocator_s0083_c900 mAllocator;
    string8_s0083_c900() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void assign(const char* first, const char* last);   // 0x00454cb0
    void assign(const char* p);                         // 0x006a4380
    void RangeInitialize(unsigned n);                   // 0x00475ab0
    string8_s0083_c900(const string8_s0083_c900& x);                          // 0x0057cb10
    ~string8_s0083_c900();
};
}
void  __stdcall DoFreeNodesTable(void* bucketArray, int bucketCount);     // 0x0083cad0 (ret 8)
void  __cdecl MakeCaseInsensitive(void* p);                                // 0x008409b0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);              // 0x011e0744

// Node of the command hash_map: pair<const string8, AutoRefCount<cICommand>> plus the chain link.
struct CmdNode {
    eastl::string8_s0083_c900 mKey;     // +0x00
    void*                     mpValue;  // +0x10
    CmdNode*                  mpNext;   // +0x14
};
// What the rehash policy reports back: whether to grow, and the new bucket count.
struct CmdRehashResult { bool mbNeedRehash; unsigned mnNewBucketCount; };
struct CmdRehashPolicy {
    // 0x00921440: decides whether inserting nInsert more elements needs a bigger bucket array
    void NeedRehash(CmdRehashResult* pResult, unsigned nBuckets, unsigned nElements, unsigned nInsert);
};
// find() result: the node and the bucket slot it was found in.
struct CmdFindResult { CmdNode* mpNode; CmdNode** mpBucket; bool mbInserted; };
struct HashCmdTable {
    void*            mpAlloc;           // +0x00
    CmdNode**        mpBucketArray;     // +0x04
    unsigned         mnBucketCount;     // +0x08
    unsigned         mnElementCount;    // +0x0c
    CmdRehashPolicy  mRehashPolicy;     // +0x10
    void*    Insert(CmdFindResult* pResult, const eastl::string8_s0083_c900* pKey, bool tag); // 0x0083c900
    CmdNode* NewNode(const eastl::string8_s0083_c900* pKey);   // 0x0083c880
    void     DoRehash(unsigned nNewBucketCount);               // 0x0083cf50
    void     find(CmdFindResult* pResult, const void* pKey);   // 0x007e2ea0
    void*    Lookup(const void* pKey);                         // 0x0083cb70
};
// The expression object: its function hash_map starts at +0x10.
struct CmdExprTable {
    char          pad00[0x10];          // +0x00
    HashCmdTable  mFunctions;           // +0x10
    void* FindExprValue(const char* key);   // 0x0083ca00
};
// The command installer object: the two values handed to each command's vtable slot 2 live at +0x04 and +0x0c.
struct CmdInstaller {
    void*         pad00;                // +0x00
    void*         mpCommands;           // +0x04
    void*         pad08;                // +0x08
    int           mnCommandCount;       // +0x0c
    HashCmdTable  mCommandMap;          // +0x10
    void SetCommand(const char* name, int* cmd);   // 0x0083cc30
};
// 0x0067ee60: pair<const string8, AutoRefCount<cICommand>>::pair(const string8&, ref); out-of-line destructor 0x0067e830.
struct CmdPair {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc; void* mpRef;
    CmdPair* ctor(const eastl::string8_s0083_c900* key, int** ref);   // 0x0067ee60
    ~CmdPair();                                                       // 0x0067e830
};
// The key copy the hashtable lookups make (inlined string8 ctor from a C string).
struct CmdKeyStr {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc;
    __forceinline CmdKeyStr(const char* s)
    {
        const char* p = s;
        while (*p) ++p;
        unsigned n = (unsigned)(p - s) + 1;
        if (n > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        memcpy(mpBegin, s, (unsigned)(p - s));
        mpEnd = mpBegin + (unsigned)(p - s);
        *mpEnd = 0;
    }
};
// Same buffer, with the destructor the original registers an exception cleanup for.
struct CmdKeyGuard : CmdKeyStr {
    __forceinline CmdKeyGuard(const char* s) : CmdKeyStr(s) {}
    ~CmdKeyGuard()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};
bool __cdecl StringsEqual(const eastl::string8_s0083_c900& a, const eastl::string8_s0083_c900& b);   // 0x00554fb0
struct CmdHashTable {
    void*    mpAlloc;         // +0x00
    void*    mpBucketArray;   // +0x04
    unsigned mnBucketCount;   // +0x08
    int      mnElementCount;  // +0x0c
};
struct CmdDtor {
    void*        vtbl;        // +0x00
    int          pad04[3];    // +0x04
    CmdHashTable mTable;      // +0x10
    int          pad20[4];
    void Dtor();
};
struct AppPropsFields {
    void* vtbl;          // +0x00
    int   mParser;       // +0x04
    int   mRefCount;     // +0x08
    int   pad0c;         // +0x0c
    int   pad10;         // +0x10
    void* mpBucketArray; // +0x14
    int   mnBucketCount; // +0x18
    int   mnElementCount;// +0x1c
    float mMin;          // +0x20
    float mMax;          // +0x24
    int   pad28;         // +0x28
    AppPropsFields();                        // 0x0083cdd0
    AppPropsFields* VectorDtor(unsigned char flags); // 0x0083ce20
};
// ---- items of slice s0083c900 end

// @ 0x0083c760
int cCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        ((void(__thiscall*)(void*, int))vtbl[0x14 / 4])(this, 1);
        n = 0;
    }
    return n;
}

// @ 0x0083c7a0
int cBlockCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        ((void(__thiscall*)(void*, int))vtbl[0x20 / 4])(this, 1);
        n = 0;
    }
    return n;
}

// @ 0x0083c7d0
int cMetaCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        ((void(__thiscall*)(void*, int))vtbl[0x1c / 4])(this, 1);
        n = 0;
    }
    return n;
}

// @ 0x0083c800
cCommandBase::cCommandBase()
{
    vtbl = vtbl_SPSkinPaintClear;
    mParser = 0;
    mRefCount = 0;
}

// @ 0x0083c840
cMetaCommandBase::cMetaCommandBase()
{
    vtbl = vtbl_SPSkinPaintDistributeParticles;
    mParser = 0;
    mRefCount = 0;
}

// @ 0x0083c900
void* HashCmdTable::Insert(CmdFindResult* pResult, const eastl::string8_s0083_c900* pKey, bool tag)
{
    (void)tag;
    const unsigned char* p = (const unsigned char*)pKey->mpBegin;
    uint32 h = 0x811c9dc5;
    unsigned char c = *p;
    while (c) { ++p; h = h * 0x1000193 ^ c; c = *p; }
    unsigned n = h % mnBucketCount;
    CmdNode* node = mpBucketArray[n];
    CmdNode** slot = &mpBucketArray[n];
    while (node != 0) {
        if (StringsEqual(*pKey, node->mKey))
            break;
        node = node->mpNext;
    }
    if (node != 0) {
        pResult->mpNode = node;
        pResult->mpBucket = slot;
        pResult->mbInserted = false;
        return pResult;
    }
    CmdRehashResult rehash;
    mRehashPolicy.NeedRehash(&rehash, mnBucketCount, mnElementCount, 1);
    node = NewNode(pKey);
    if (rehash.mbNeedRehash) {
        n = h % rehash.mnNewBucketCount;
        DoRehash(rehash.mnNewBucketCount);
    }
    node->mpNext = mpBucketArray[n];
    mpBucketArray[n] = node;
    ++mnElementCount;
    pResult->mpNode = node;
    pResult->mpBucket = &mpBucketArray[n];
    pResult->mbInserted = true;
    return pResult;
}

// @ 0x0083ca00
void* CmdExprTable::FindExprValue(const char* key)
{
    CmdKeyStr s(key);
    CmdFindResult it;
    mFunctions.find(&it, &s);
    if ((s.mpCapacity - s.mpBegin) > 1 && s.mpBegin)
        EASTL_allocator_deallocate(s.mpBegin);
    if (it.mpNode != mFunctions.mpBucketArray[mFunctions.mnBucketCount])
        return it.mpNode->mpValue;
    return 0;
}

// Node value of the command table (0x0083cad0): a string, then a ref released through vtable slot 4.
void  __cdecl CmdFree_83cad0(void* p);   // 0x00f47380
struct CmdStr_83cad0 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    ~CmdStr_83cad0() { if ((mpCapacity - mpBegin) > 1 && mpBegin) CmdFree_83cad0(mpBegin); }
};
struct CmdRefObj_83cad0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
struct CmdRef_83cad0 { CmdRefObj_83cad0* p; ~CmdRef_83cad0() { if (p) p->Release(); } };
struct CmdNodeVal_83cad0 { CmdStr_83cad0 first; CmdRef_83cad0 second; };
struct CmdNode_83cad0 { CmdNodeVal_83cad0 mValue; CmdNode_83cad0* mpNext; };

// @ 0x0083cad0
void __stdcall DoFreeNodesTable(void* bucketArray, int bucketCount)
{
    CmdNode_83cad0** buckets = (CmdNode_83cad0**)bucketArray;
    for (unsigned i = 0; i < (unsigned)bucketCount; ++i) {
        CmdNode_83cad0* node = buckets[i];
        while (node) {
            CmdNode_83cad0* temp = node;
            node = node->mpNext;
            temp->mValue.~CmdNodeVal_83cad0();
            CmdFree_83cad0(temp);
        }
        buckets[i] = 0;
    }
}

// @ 0x0083cb70
void* HashCmdTable::Lookup(const void* pKey)
{
    CmdFindResult it;
    find(&it, pKey);
    if (it.mpNode != mpBucketArray[mnBucketCount])
        return &it.mpNode->mpValue;
    int* dflt = 0;
    CmdPair pair;
    CmdPair* pv = pair.ctor((const eastl::string8_s0083_c900*)pKey, &dflt);
    CmdFindResult inserted;
    Insert(&inserted, (const eastl::string8_s0083_c900*)pv, false);
    return &inserted.mpNode->mpValue;
}

// @ 0x0083cc30
void CmdInstaller::SetCommand(const char* name, int* cmd)
{
    CmdKeyGuard s(name);
    MakeCaseInsensitive(&s);
    int** slot = (int**)mCommandMap.Lookup(&s);
    int* old = *slot;
    if (cmd != old) {
        if (cmd)
            (*(void(__fastcall**)(int*))(*(int*)cmd + 0xc))(cmd);
        *slot = cmd;
        if (old)
            (*(void(__fastcall**)(int*))(*(int*)old + 0x10))(old);
    }
    (*(void(__fastcall**)(int*, void*, int))(*(int*)cmd + 8))(cmd, mpCommands, mnCommandCount);
}

// 0x0083cd90: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083cd90/s0083cd90.cpp
void CmdDtor::Dtor()
{
    vtbl = (void*)&vtbl_AppProps;
    DoFreeNodesTable(mTable.mpBucketArray, mTable.mnBucketCount);
    mTable.mnElementCount = 0;
    if (mTable.mnBucketCount > 1)
        EASTL_allocator_deallocate(mTable.mpBucketArray);
}

// 0x0083ce20: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083ce20/s0083ce20.cpp
AppPropsFields* AppPropsFields::VectorDtor(unsigned char flags)
{
    vtbl = vtbl_AppProps;
    DoFreeNodesTable(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if ((unsigned)mnBucketCount > 1)
        EASTL_allocator_deallocate(mpBucketArray);
    if (flags & 1)
        EASTL_allocator_deallocate(this);
    return this;
}
