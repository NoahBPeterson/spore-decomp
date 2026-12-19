// src/game/UTFSpore_Win32/Commands.cpp -- migrated from slice(s) s0083c900, s0083b810 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Commands.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include "EA/Allocator/GlobalOperators.h"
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
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace ArgScript { inline cICommand::cICommand() {} } }

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned __cdecl strlen(const char*);
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
#pragma intrinsic(strlen)

// ---- items of slice s0083b810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_SPSkinPaintClear[];
extern void* vtbl_SPSkinPaintDistributeParticles[];
struct cMetaCommandBase {
    void** vtbl; void* mParser; int mRefCount;
    cMetaCommandBase(); // 0x0083c840
    int Release();      // 0x0083c7d0
};
// ---- items of slice s0083b810 end

// ---- items of slice s0083c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
void  __cdecl MakeCaseInsensitive(void* p);
struct CmdHashTable {
    void*    mpAlloc;         // +0x00
    void*    mpBucketArray;   // +0x04
    unsigned mnBucketCount;   // +0x08
    int      mnElementCount;  // +0x0c
    void DoFreeNodes(void* bucketArray, int bucketCount);   // 0x0083cad0
};
namespace EA { namespace ArgScript {
struct cBlockCommandBase {
    void** vtbl;              // +0x00
    void* mParser;            // +0x04
    int mRefCount;            // +0x08
    void* mChildState;        // +0x0c
    CmdHashTable mCommands;   // +0x10
    int Release();            // 0x0083c7a0
    ~cBlockCommandBase();     // 0x0083cd90
};
} }
struct AppPropsFields {
    void* vtbl;          // +0x00
    int   mParser;       // +0x04
    int   mRefCount;     // +0x08
    int   pad0c;         // +0x0c
    CmdHashTable mTable; // +0x10
    float mMin;          // +0x20
    float mMax;          // +0x24
    int   pad28;         // +0x28
    AppPropsFields();                        // 0x0083cdd0
    AppPropsFields* VectorDtor(unsigned char flags); // 0x0083ce20
};
// ---- items of slice s0083c900 end

// @ 0x0083c750
extern char g_0141b5ac[];
struct S_0083c750 { int v; void f(); };
void S_0083c750::f() { v = (int)g_0141b5ac; }

// @ 0x0083c760
int EA::ArgScript::cCommandBase::Release()
{
    int n = --mRefCount;
    if (mRefCount == 0) {
        delete this;
        n = 0;
    }
    return n;
}

// @ 0x0083c7a0
int EA::ArgScript::cBlockCommandBase::Release()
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
namespace EA { namespace ArgScript {
cCommandBase::cCommandBase()
{
    mParser = 0;
    mRefCount = 0;
}
} }

// @ 0x0083c840
cMetaCommandBase::cMetaCommandBase()
{
    vtbl = vtbl_SPSkinPaintDistributeParticles;
    mParser = 0;
    mRefCount = 0;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct CommandMapTag { bool b; CommandMapTag() : b(false) {} };
struct CommandMapKey { const char* mpBegin; const char* mpEnd; const char* mpCapacity; unsigned mAllocator; };
struct CommandMapNode {
    CommandMapKey mFirst;  // +0x00
    int mSecond;  // +0x10
    CommandMapNode* mpNext;  // +0x14
};
struct CommandMapInsertResult {
    CommandMapNode* mpNode;
    CommandMapNode** mpBucket;
    bool mbInserted;
    CommandMapInsertResult(CommandMapNode* n, CommandMapNode** b, bool r) { mpNode = n; mpBucket = b; mbInserted = r; }
};
struct CommandMapRehashRequest { bool first; unsigned second; };
struct CommandMapRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    CommandMapRehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd);  // 0x00921440
};
struct CommandMapTable {
    unsigned mFunctors;  // +0x00
    CommandMapNode** mpBucketArray;  // +0x04
    unsigned mnBucketCount;  // +0x08
    unsigned mnElementCount;  // +0x0c
    CommandMapRehashPolicy mRehashPolicy;  // +0x10
    CommandMapNode* DoAllocateNode(const CommandMapKey& value);  // 0x0083c880
    void DoRehash(unsigned nBucketCount);  // 0x0083cf50
    CommandMapInsertResult insert(const CommandMapKey& value, CommandMapTag);  // 0x0083c900
    static unsigned bucket_index(const CommandMapKey& k, unsigned c, unsigned n) { (void)k; return c % n; }
};
bool __cdecl CommandMapKeysEqual(const CommandMapKey& a, const CommandMapKey& b);  // 0x00554fb0

// @ 0x0083c900  eastl::hash_map insert of a default command entry
CommandMapInsertResult CommandMapTable::insert(const CommandMapKey& value, CommandMapTag)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(value.mpBegin);
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = bucket_index(value, c, nBucketCount);
    CommandMapNode*  pNode   = mpBucketArray[n];
    CommandMapNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (CommandMapKeysEqual(value, pNode->mFirst))
            break;
    }
    if (pNode == 0) {
        unsigned elemCount = mnElementCount;
        _ReadWriteBarrier();
        CommandMapRehashRequest bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, elemCount, 1);
        CommandMapNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = bucket_index(value, c, bRehash.second);
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return CommandMapInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return CommandMapInsertResult(pNode, pBucket, false);
}

// @ 0x0083ca00
void* HashFindExprValue(void* self, const char* key)
{
    const char* p = key;
    while (*p) ++p;
    unsigned len = (unsigned)(p - key) + 1;
    char* buf; char* cap;
    if (len < 2) { buf = gEmptyString; cap = gEmptyString + 1; }
    else { buf = (char*)operator new[](len, g_allocName, 0, 0, g_allocFile, 0xd1); cap = buf + len; }
    char* end = buf + (p - key);
    for (const char* s = key; s < p; ++s) *buf++ = *s;
    *end = 0;
    buf = end - (p - key);
    int keycopy[2];
    (void)keycopy;
    if ((cap - buf) > 1 && buf) operator delete[](buf);
    (void)self;
    return 0;
}

// Node value of the command table (0x0083cad0): a string, then a ref released through vtable slot 4.
struct CmdStr_83cad0 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    ~CmdStr_83cad0() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
struct CmdRefObj_83cad0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
struct CmdRef_83cad0 { CmdRefObj_83cad0* p; ~CmdRef_83cad0() { if (p) p->Release(); } };
struct CmdNodeVal_83cad0 { CmdStr_83cad0 first; CmdRef_83cad0 second; };
struct CmdNode_83cad0 { CmdNodeVal_83cad0 mValue; CmdNode_83cad0* mpNext; };

// @ 0x0083cad0
void CmdHashTable::DoFreeNodes(void* bucketArray, int bucketCount)
{
    CmdNode_83cad0** buckets = (CmdNode_83cad0**)bucketArray;
    for (unsigned i = 0; i < (unsigned)bucketCount; ++i) {
        CmdNode_83cad0* node = buckets[i];
        while (node) {
            CmdNode_83cad0* temp = node;
            node = node->mpNext;
            temp->mValue.~CmdNodeVal_83cad0();
            operator delete[](temp);
        }
        buckets[i] = 0;
    }
}

// hash_map<string, AutoRefCount<cICommand>> as operator[] sees it: find, else insert a
// (key, null command) pair built and destroyed out of line.
struct CommandMapIterator {
    CommandMapNode*  mpNode;
    CommandMapNode** mpBucket;
    CommandMapIterator() {}
};
struct CommandRefPtr {
    CmdRefObj_83cad0* mpObject;
    CommandRefPtr() : mpObject(0) {}
    ~CommandRefPtr() { if (mpObject) mpObject->Release(); }
};
struct CommandMapValue {
    CommandMapKey first;                                                    // +0x00
    CommandRefPtr second;                                                   // +0x10
    CommandMapValue(const CommandMapKey& key, CmdRefObj_83cad0* const& value);  // 0x0067ee60
    ~CommandMapValue();                                                     // 0x0067e830
};
struct CommandMap : CommandMapTable {
    CommandMapIterator find(const CommandMapKey& key);  // 0x007e2ea0
    CmdRefObj_83cad0*& Lookup(const CommandMapKey& key);  // operator[]
};

// @ 0x0083cb70
CmdRefObj_83cad0*& CommandMap::Lookup(const CommandMapKey& key)
{
    CommandMapIterator it = find(key);
    if (it.mpNode != mpBucketArray[mnBucketCount])
        return *(CmdRefObj_83cad0**)&it.mpNode->mSecond;
    return *(CmdRefObj_83cad0**)&insert(*(const CommandMapKey*)&CommandMapValue(key, 0), CommandMapTag()).mpNode->mSecond;
}

void* HashmapCommandLookup(void* self, const void* key);  // 0x0083cb70 (CommandMap::Lookup above)

// @ 0x0083cc30
void HashmapSetCommand(void* self, const char* name, int* cmd)
{
    eastl::string8_s0083_c900 s;
    s.assign(name, name + 0);
    MakeCaseInsensitive(&s);
    int** slot = (int**)HashmapCommandLookup(0, &s);
    (void)slot;
    (void)self; (void)cmd;
}

// @ 0x0083cd90
EA::ArgScript::cBlockCommandBase::~cBlockCommandBase()
{
    CmdHashTable* commands = &mCommands;
    vtbl = (void**)&vtbl_AppProps;
    commands->DoFreeNodes(commands->mpBucketArray, commands->mnBucketCount);
    commands->mnElementCount = 0;
    if (commands->mnBucketCount > 1)
        operator delete[](commands->mpBucketArray);
}

// 0x0083ce20: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083ce20/s0083ce20.cpp
AppPropsFields* AppPropsFields::VectorDtor(unsigned char flags)
{
    vtbl = vtbl_AppProps;
    mTable.DoFreeNodes(mTable.mpBucketArray, mTable.mnBucketCount);
    mTable.mnElementCount = 0;
    if (mTable.mnBucketCount > 1)
        operator delete[](mTable.mpBucketArray);
    if (flags & 1)
        operator delete[](this);
    return this;
}
