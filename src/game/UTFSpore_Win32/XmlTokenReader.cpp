// src/game/UTFSpore_Win32/XmlTokenReader.cpp
// Object file: UTFSpore_Win32/XmlTokenReader.obj.

#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/ContextCoreAllocator.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/StreamAdapter.h"
#include <intrin.h>
#include <new>
#include <stdarg.h>
#include "EA/XML/XmlTextReader.h"
#include "SP/cSPSimulatorSpaceGame.h"
struct cSPPlayerInventory;
namespace EA {
namespace Allocator {
typedef void* (__cdecl *CoreAllocFn)(unsigned int size, unsigned int* pActualSize, void* context);
typedef void (__cdecl *CoreFreeFn)(void* p, void* context);
struct Block_s0092_8b00;
class LinearAllocator;
void __fastcall Reset(LinearAllocator* self);             // 0x00928dc0
} }
void operator delete[](void*);  // 0x00f47380
struct WideFixedBuf {  // defined in SPBake/SPEditorBaker.cpp
    WideFixedBuf& append(wchar_t const*, wchar_t const*);  // 0x0042f9d0
};
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
#pragma intrinsic(wcslen)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" size_t wcslen(const wchar_t*);
extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned int c, int type);

namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }     // 0x925cb0
namespace EA { namespace Trace { void FUN_00925c20(unsigned int, int); } }                  // 0x925c20 (core free)

inline EA::Allocator::ContextCoreAllocator::ContextCoreAllocator(
    const char* name, EA::Allocator::ICoreAllocator* a)
{
    mpName = const_cast<char*>(name);
    if (a == 0)
        a = (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
    mpAllocator = a;
}

static int CompareWideStrings(const wchar_t* p1, const wchar_t* p2)
{
    for (;;) {
        wchar_t c1 = *p1;
        wchar_t c2 = *p2;
        if (c1 != c2) return (c1 < c2) ? -1 : 1;
        if (c1 == 0) return 0;
        c1 = p1[1];
        c2 = p2[1];
        if (c1 != c2) return (c1 < c2) ? -1 : 1;
        p1 += 2;
        p2 += 2;
        if (c1 == 0) return 0;
    }
}

struct WideHashtable {  // defined in SPEngine/SPLoadSaveHelp.cpp
    void DoFreeNodes(void** ppBuckets, unsigned int nBuckets); // 0x693230
};
struct RehashPolicy {
    float    mfMaxLoadFactor; // +0x00
    float    mfGrowthFactor;  // +0x04
    uint32_t mnNextResize;    // +0x08
    struct Result { unsigned char mbFlag; unsigned int mnNewBucketCount; };
    void GetBucketCount(Result* pOut, unsigned int nBucketCount,
                        unsigned int nElementCount, int nArg); // 0x921440
};

struct HashNode {
    const wchar_t* first;  // +0x00
    int            second; // +0x04
    HashNode*      mpNext; // +0x08
};

struct HIter {
    void*  mpNode;
    void** mpBucket;
    HIter() {}
    HIter(const HIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    HIter(void* n, void** b) : mpNode(n), mpBucket(b) {}
    explicit HIter(void** b) : mpNode(*b), mpBucket(b) {}
};

struct InsertRet {
    HIter it;
    bool  inserted;
    InsertRet() {}
    InsertRet(void* n, void** b, bool ins) : it(n, b), inserted(ins) {}
};

struct InsertTag {};
struct StrIdPair { const wchar_t* first; int second; };
struct IdStrPair { int first; const wchar_t* second; };

struct Hashtable {
    void*        mpAlloc;        // +0x00
    void**       mpBucket;       // +0x04
    uint32_t     mnBucketCount;  // +0x08
    uint32_t     mnElementCount; // +0x0c
    RehashPolicy mPolicy;        // +0x10
    void*        mpUnused1c;     // +0x1c

    static int g_emptyBucket;    // 0x154df28

    void InitEmpty() {
        mpBucket                = (void**)&g_emptyBucket;
        mnBucketCount           = 1;
        mnElementCount          = 0;
        mPolicy.mfMaxLoadFactor = 1.0f;
        mPolicy.mfGrowthFactor  = 2.0f;
        mPolicy.mnNextResize    = 0;
    }
};
int Hashtable::g_emptyBucket;

struct HashA : Hashtable {
    HashNode* DoFindNode(HashNode* pHead, const wchar_t* const& key, unsigned int h); // 0x901f90
    HIter     Find(const wchar_t* const& key);                                        // 0x9020b0
    InsertRet DoInsertValue(const StrIdPair& value, InsertTag t);                     // 0x902140
    void      DoRehash(unsigned int nBucketCount);                                    // 0x901ec0
};

struct HashB : Hashtable {
    HIter     Find(const unsigned int& key);                                          // 0x645ed0
    InsertRet DoInsertValue(const IdStrPair& v, InsertTag t);                         // 0x902290
};

struct BasicString16 {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
    int      mAllocator;  // +0x0c
    wchar_t* mpPoolBegin; // +0x10
    wchar_t  mBuf[256];   // +0x14

    BasicString16()
    {
        mpPoolBegin = mBuf;
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCapacity = mBuf + 256;
        mBuf[0] = 0;
    }
    ~BasicString16()
    {
        if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin != 0 && mpBegin != mpPoolBegin) {
            operator delete[](mpBegin);
        }
    }
    void resize(unsigned int n);                                      // 0x4c1c80
};

namespace EA {

namespace Allocator {

// Local LinearAllocator: EA/Allocator/StackAllocator.h declares AllocateNewBlock as void instead of bool.
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
public:
    unsigned mnDefaultBlockSize;       // +0x00
    void*    mpCurrentBlock;           // +0x04
    char*    mpCurrentBlockEnd;        // +0x08
    char*    mpCurrentObjectBegin;     // +0x0c
    char*    mpCurrentObjectEnd;       // +0x10
    void*    mpCoreAllocationFunction; // +0x14
    void*    mpCoreFreeFunction;       // +0x18
    void*    mpCoreFunctionContext;    // +0x1c
    void*    mpTopBookmark;            // +0x20

    LinearAllocator() {}
    LinearAllocator(void* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx); // 0x928cd0
    void Init(Block_s0092_8b00* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx); // 0x928b00
    bool AllocateNewBlock(unsigned int);  // 0x928ba0

    __forceinline void* Allocate(unsigned n) {
        n = (n + 7) & ~7u;
        if (mpCurrentBlockEnd - mpCurrentObjectBegin - (int)n < 0) {
            if (!AllocateNewBlock(n)) return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + n;
        mpCurrentObjectEnd = p + n;
        return p;
    }
};

}  // namespace Allocator

namespace XML {

struct TokenNode {
    TokenNode* mpNext;   // +0x00
    int        mToken;   // +0x04 (XmlNodeType)
    wchar_t*   msName;   // +0x08
    wchar_t*   msValue;  // +0x0c
    int        mnDepth;  // +0x10
    union {              // +0x14
        wchar_t** mpAttrs;
        int       mnValue;
        wchar_t*  msData;
        void*     mpChildren;
    };
    union {              // +0x18
        int       mnCount;
        wchar_t*  msExtra;
        void*     mpExtra;
    };
    TokenNode(int token) : mToken(token) {}
};

class TokenIOContext {
public:
    EA::Allocator::ContextCoreAllocator mAllocatorContext; // +0x00
    EA::Allocator::LinearAllocator      mAllocator;        // +0x08
    HashA*                              mStringsA;         // +0x2c
    HashB*                              mStringsB;         // +0x30
    int                                 mNextStringID;     // +0x34

    TokenIOContext(EA::Allocator::ICoreAllocator* alloc);  // 0x9030b0
    ~TokenIOContext();                                     // 0x903120

    unsigned AddString(const wchar_t* str, unsigned id);   // 0x902590
    int      GetString(const wchar_t* str);                // 0x902250
    void     ClearStrings();                               // 0x902460
};

class XmlTextReader {  // defined in UTFSpore_Win32/_at_00900000.cpp
public:
    unsigned mData[0x22];
    XmlTextReader(EA::Allocator::ICoreAllocator* alloc); // 0x900b30
    ~XmlTextReader();                                    // 0x900b70
    char       SetSource(EA::IO::IStream* s, int flags);     // 0x901440
};

class XmlReader {
public:
    virtual void vf0() {}
    virtual void vf1() {}
    uint32_t         mReaderState[12]; // +0x04..+0x33
    EA::IO::IStream* mpStream;         // +0x34
    TokenNode*       mpFirstToken;     // +0x38
    int              mTokenCursor;     // +0x3c
    int              mTokenState;      // +0x40
    uint32_t         mReaderTail[10];  // +0x44..+0x6b

    XmlReader(EA::Allocator::ICoreAllocator* alloc);
    ~XmlReader();
};

class XmlTokenReader : public XmlReader {
public:
    TokenIOContext mCtx; // +0x6c

    XmlTokenReader(EA::Allocator::ICoreAllocator* alloc);          // 0x9031a0
    ~XmlTokenReader();                                             // 0x9031d0

    bool Read(const wchar_t* a, const wchar_t* b);                 // 0x9031f0
    bool Read2(const wchar_t* a, const wchar_t* b, const wchar_t* c); // 0x903230
};

extern const unsigned short g_tokenListVersion; // 0x143a2bc

bool     IsWhiteSpace(const wchar_t* s);                                                       // 0x901e60
wchar_t* DuplicateTokenString(const wchar_t* str, TokenIOContext* ctx);                        // 0x902380
bool     WriteString(EA::IO::IStream* s, const wchar_t* str, TokenIOContext* ctx);             // 0x902640
bool     ReadString(EA::IO::IStream* s, BasicString16* out, TokenIOContext* ctx);               // 0x9027b0
bool     ReadToken(EA::IO::IStream* s, TokenNode** ppOut, TokenIOContext* ctx);                // 0x902950
bool     WriteToken(EA::IO::IStream* s, TokenNode* p, TokenIOContext* ctx);                    // 0x902c20
bool     ReadTokenList(EA::IO::IStream* s, TokenNode** ppOut, unsigned flags, TokenIOContext* ctx); // 0x902d40
bool     WriteTokenList(EA::IO::IStream* s, TokenNode* p, unsigned flags, TokenIOContext* ctx); // 0x902fc0

inline void ClearHashtable(Hashtable* h)
{
    if (h != 0) {
        ((WideHashtable*)h)->DoFreeNodes(h->mpBucket, h->mnBucketCount);
        h->mnElementCount = 0;
        if (h->mnBucketCount > 1)
            operator delete[](h->mpBucket);
    }
}

}  // namespace XML
}  // namespace EA

using namespace EA::XML;

// @ 0x00901e60
bool __cdecl EA::XML::IsWhiteSpace(const wchar_t* s)
{
    wint_t c;
    if (s == 0 || (c = *s) == 0)
        return true;
    do {
        if (!iswctype(c, 8) && !iswctype(c, 0x20))
            break;
        c = s[1];
        ++s;
    } while (c != 0);
    return *s == 0;
}

// @ 0x00901ec0
void HashA::DoRehash(unsigned int nBucketCount)
{
    size_t size = nBucketCount * 4;
    void* pDst = operator new[](size + 4, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    memset(pDst, 0, size);
    *(unsigned int*)((char*)pDst + size) = 0xffffffffu;
    for (unsigned int i = 0; i < mnBucketCount; ++i) {
        HashNode* n = (HashNode*)mpBucket[i];
        while (n != 0) {
            unsigned int h = (n->first != 0) ? EA::Hash::FNV1_String16(n->first, 0x811c9dc5u, 0) : 0;
            unsigned int idx2 = h % nBucketCount;
            mpBucket[i] = (void*)n->mpNext;
            n->mpNext = *(HashNode**)((char*)pDst + idx2 * 4);
            *(HashNode**)((char*)pDst + idx2 * 4) = n;
            n = (HashNode*)mpBucket[i];
        }
    }
    if (mnBucketCount > 1)
        operator delete[](mpBucket);
    mnBucketCount = nBucketCount;
    mpBucket = (void**)pDst;
}

#pragma intrinsic(wcscmp)
// @ 0x00901f90
HashNode* HashA::DoFindNode(HashNode* pHead, const wchar_t* const& key, unsigned int h)
{
    (void)h;
    if (pHead != 0) {
        const wchar_t* str = key;
        do {
            if (wcscmp(str, pHead->first) == 0)
                return pHead;
            pHead = pHead->mpNext;
        } while (pHead != 0);
    }
    return 0;
}

// @ 0x009020b0
HIter HashA::Find(const wchar_t* const& key)
{
    const wchar_t* const p = key;
    unsigned int hash = p ? EA::Hash::FNV1_String16(p, 0x811c9dc5u, 0) : 0;
    unsigned int nbuckets = mnBucketCount;
    void** buckets = mpBucket;
    void** slot = buckets + (hash % nbuckets);
    HashNode* found = DoFindNode((HashNode*)*slot, key, hash);
    return found ? HIter(found, slot) : HIter(buckets + nbuckets);
}

// @ 0x00902140
InsertRet HashA::DoInsertValue(const StrIdPair& value, InsertTag t)
{
    (void)t;
    int bucketSlot[2];   // the bucket found, then reused for the rehash answer (flag byte, new count)
    unsigned int h = (value.first != 0) ? EA::Hash::FNV1_String16(value.first, 0x811c9dc5u, 0) : 0;
    unsigned int cnt = mnBucketCount;
    unsigned int idx = h % cnt;
    bucketSlot[0] = (int)(mpBucket + idx);
    HashNode* pNode = DoFindNode(*(HashNode**)bucketSlot[0], value.first, h);
    if (pNode == 0) {
        mPolicy.GetBucketCount((RehashPolicy::Result*)bucketSlot, cnt, mnElementCount, 1);
        HashNode* pNew = (HashNode*)operator new[](0xc, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        if (pNew != 0) {
            pNew->first = value.first;
            pNew->second = value.second;
        }
        pNew->mpNext = 0;
        if ((unsigned char)bucketSlot[0] != 0) {
            unsigned int newCount = bucketSlot[1];
            idx = h % newCount;
            DoRehash(newCount);
        }
        pNew->mpNext = *(HashNode**)((char*)mpBucket + idx * 4);
        *(HashNode**)((char*)mpBucket + idx * 4) = pNew;
        ++mnElementCount;
        return InsertRet(pNew, mpBucket + idx, true);
    }
    return InsertRet(pNode, (void**)bucketSlot[0], false);
}

// @ 0x00902250
int TokenIOContext::GetString(const wchar_t* str)
{
    HashA* a = mStringsA;
    HIter it = a->Find(str);
    if (it.mpNode != a->mpBucket[a->mnBucketCount])
        return ((HashNode*)it.mpNode)->second;
    return 0;
}

// @ 0x00902380
wchar_t* EA::XML::DuplicateTokenString(const wchar_t* str, TokenIOContext* ctx)
{
    const wchar_t* key = str;
    HashA* a = ctx->mStringsA;
    HIter it = ctx->mStringsA->Find(key);
    if (it.mpNode != a->mpBucket[a->mnBucketCount]) {
        int id = ((HashNode*)it.mpNode)->second;
        if (id != 0) {
            HashB* b = ctx->mStringsB;
            HIter it2 = b->Find((const unsigned int&)id);
            if (it2.mpNode != b->mpBucket[b->mnBucketCount])
                return (wchar_t*)((IdStrPair*)it2.mpNode)->second;
            return 0;
        }
    }
    int len = (int)wcslen(str);
    wchar_t* p = (wchar_t*)ctx->mAllocator.Allocate(len * 2 + 2);
    const wchar_t* src = str;
    wchar_t* dst = p;
    wchar_t c;
    do {
        c = *src;
        *dst = c;
        ++src;
        ++dst;
    } while (c != 0);
    return p;
}
namespace EA { namespace XML { class TokenIOContext; } }
namespace EA { namespace XML { wchar_t * DuplicateTokenString(wchar_t const *, EA::XML::TokenIOContext *); } }

extern "C" unsigned char g_0154df28[];
struct il2c_m1_00902460 {
    __forceinline int f_s00902460(int t1003, int t1006, int t1018, int t1022) {
        int t1020;
        int t1021;
        int t1025;
        int t1026;
        float t1027;
        float t1028;
        int t1030;
        int t1033;
        int t1042;
        int t1044;
        t1020 = (int)(t1018 - (int)32);
        do {
            if (t1020 >= (int)0 || (t1021 = (int)((int)this), t1022 = (int)((EA::Allocator::LinearAllocator*)(t1021))->AllocateNewBlock(32), (unsigned char)(t1022) != (unsigned char)0)) {
                t1025 = (int)(*(int*)((char*)((int)this) + 12));
                t1026 = (int)(t1025 + (int)32);
                *(int*)((char*)((int)this) + 12) = (int)(t1026);
                *(int*)((char*)((int)this) + 16) = (int)(t1026);
                if (t1025 != t1006) {
                    t1027 = (float)((float)(1.0f));
                    *(float*)((char*)(t1025) + 16) = (float)(t1027);
                    t1028 = (float)((float)(2.0f));
                    *(float*)((char*)(t1025) + 20) = (float)(t1028);
                    *(int*)((char*)(t1025) + 8) = (int)((int)1);
                    *(int*)((char*)(t1025) + 4) = (int)((int)g_0154df28);
                    *(int*)((char*)(t1025) + 12) = (int)(t1006);
                    *(int*)((char*)(t1025) + 24) = (int)(t1006);
                    break;
                }
            }
            t1025 = (int)((int)0);
        } while (0);
        *(int*)((char*)(t1003) + 44) = (int)(t1025);
        char* op1 = (char*)(t1003) + 48;
        t1030 = (int)(*(int*)(op1));
        if (t1030 != t1006) {
            t1033 = (int)(t1030);
            ((WideHashtable*)(t1033))->DoFreeNodes((void **)(((int)(*(int*)((char*)(t1030) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1030) + 8)))));
            *(int*)((char*)(t1030) + 12) = (int)(t1006);
            if ((unsigned int)*(int*)((char*)(t1030) + 8) > (unsigned int)1) {
                operator delete[]((void *)(((int)(*(int*)((char*)(t1030) + 4)))));
            }
        }
        t1042 = (int)(((int)(*(int*)((char*)((int)this) + 8))) - (int)*(int*)((char*)((int)this) + 12));
        t1044 = (int)(t1042 - (int)32);
        return t1044;
    }
};
struct il2c_m2_00902460 {
    __forceinline int f_s00902460() {
        int t1005;
        int t1009;
        int t1006;
        t1005 = (int)(*(int*)((char*)this));
        t1006 = (int)((int)0);
        if (t1005 != t1006) {
            t1009 = (int)(t1005);
            ((WideHashtable*)(t1009))->DoFreeNodes((void **)(((int)(*(int*)((char*)(t1005) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 8)))));
            *(int*)((char*)(t1005) + 12) = (int)(t1006);
            if ((unsigned int)*(int*)((char*)(t1005) + 8) > (unsigned int)1) {
                operator delete[]((void *)(((int)(*(int*)((char*)(t1005) + 4)))));
            }
        }
        return t1006;
    }
};
// @ 0x00902460
void TokenIOContext::ClearStrings()
{
    int t1022, t1045, t1046;
    int t1006 = ((il2c_m2_00902460*)((int)((int)this + 44)))->f_s00902460();
    int t1019 = (int)this + 8;
    int t1044 = ((il2c_m1_00902460*)((int)((int)this + 8)))->f_s00902460((int)this, t1006, (((int)(*(int*)((char*)this + 16))) - *(int*)((char*)this + 20)), t1022);
    if (t1044 >= 0 || (t1045 = t1019, t1046 = (int)((EA::Allocator::LinearAllocator*)t1045)->AllocateNewBlock(32), (unsigned char)t1046 != (unsigned char)0)) {
        int t1049 = *(int*)((char*)t1019 + 12);
        int t1050 = t1049 + 32;
        *(int*)((char*)t1019 + 12) = t1050;
        *(int*)((char*)t1019 + 16) = t1050;
        if (t1049 != t1006) {
            *(float*)((char*)t1049 + 16) = (float)(float)(1.0f);
            char* op2 = (char*)t1049 + 20;
            *(float*)op2 = (float)(float)(2.0f);
            *(int*)((char*)t1049 + 12) = t1006;
            *(int*)((char*)t1049 + 24) = t1006;
            *(int*)((char*)t1049 + 8) = 1;
            *(int*)((char*)t1049 + 4) = (int)g_0154df28;
            *(int*)&mStringsB = t1049;
            return;
        }
    }
    *(int*)&mStringsB = t1006;
}

struct View_s00902590 {};
struct C_00902290_s00902590 { void FUN_00902290(unsigned int, unsigned int, unsigned int); };
// @ 0x00902590
unsigned TokenIOContext::AddString(const wchar_t* str, unsigned id)
{
    int x8;
    int v_l20[2];
    int v_l12[3];
    if ((*(int*)&id) < 1) {
        (*(int*)&id) = (int)mNextStringID;
        mNextStringID = (int)(((int)((*(int*)&id) + 1)));
    } else if ((int)mNextStringID <= (*(int*)&id)) {
        mNextStringID = (int)(((int)((*(int*)&id) + 1)));
    }
    int t1010 = (int)EA::XML::DuplicateTokenString((wchar_t const *)str, (EA::XML::TokenIOContext *)this);
    int t1013 = *(int*)&mStringsA;
    *(int*)&(x8) = t1010;
    (((View_s00902590*)t1013)->*reinterpret_cast<void (View_s00902590::*)(unsigned int, unsigned int)>(&HashA::Find))((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&x8))));
    *(unsigned char*)&(x8) = 0;
    (v_l20[0]) = t1010;
    (v_l20[1]) = (int)((*(int*)&id));
    (((View_s00902590*)t1013)->*reinterpret_cast<void (View_s00902590::*)(unsigned int, unsigned int, unsigned int)>(&HashA::DoInsertValue))((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), x8);
    *(unsigned char*)&(x8) = 0;
    (v_l20[0]) = (int)((*(int*)&id));
    (v_l20[1]) = t1010;
    ((C_00902290_s00902590*)(*(int*)&mStringsB))->FUN_00902290((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), x8);
    return (unsigned)((*(int*)&id));
}

// @ 0x00902640
bool EA::XML::WriteString(EA::IO::IStream* pStream, const wchar_t* sIn, TokenIOContext* ctx)
{
    const wchar_t* s = sIn;
    int len;
    unsigned id;
    int mode = 0;
    if (s != 0) {
        len = (int)wcslen(s);
        if (len > 0) {
            id = (unsigned)ctx->GetString(s);
            if (id != 0) {
                id |= 0x80000000u;
                EA::IO::WriteUint32(pStream, &id, 1, 0);
                mode = 1;
            } else {
                mode = 2;
            }
        }
    } else {
        len = 0;
    }
    if (mode == 2) {
        EA::IO::WriteUint32(pStream, (const uint32_t*)&len, 1, 0);
        id = ctx->AddString(s, 0);
        EA::IO::WriteUint32(pStream, &id, 1, 0);

        bool wide = false;
        const wchar_t* w = s;
        do {
            unsigned short c = *w;
            if (c == 0)
                break;
            wide = (c > 0xff);
            ++w;
        } while (!wide);
        {
            unsigned char wb = wide ? 1 : 0;
            EA::IO::StreamWrite(pStream, &wb, 1);
        }
        if (wide) {
            pStream->Write(s, len * 2);
        } else {
            const wchar_t* q = s;
            int bufs[8];
            char* buf = (char*)bufs;
            int chunk = 0x20;
            while (len > 0) {
                const int& n = (chunk < len) ? chunk : len;
                int cnt = n;
                for (int i = 0; i < cnt; ++i) {
                    buf[i] = (char)*q;
                    ++q;
                }
                pStream->Write(buf, cnt);
                len -= cnt;
            }
        }
    } else if (mode == 0) {
        EA::IO::WriteUint32(pStream, (const uint32_t*)&len, 1, 0);
    }
    return pStream->GetState() == 0;
}

static inline unsigned WideLength(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p != 0)
        ++p;
    return (unsigned)(p - s);
}

// @ 0x009027b0
bool EA::XML::ReadString(EA::IO::IStream* pStream, BasicString16* out, TokenIOContext* ctx)
{
    out->resize(0);
    int remaining = 0;
    EA::IO::ReadInt32(pStream, (int32_t*)&remaining, 1, 0);
    if (remaining & 0x80000000) {
        // High bit set: a reference to a string read earlier.
        HashB* t = ctx->mStringsB;
        unsigned key = remaining & 0x7fffffff;
        HIter it = t->Find(key);
        const wchar_t* str = it.mpNode != t->mpBucket[t->mnBucketCount] ? ((IdStrPair*)it.mpNode)->second : 0;
        ((WideFixedBuf*)out)->append(str, str + WideLength(str));
    } else if (remaining > 0) {
        unsigned id = 0;
        EA::IO::ReadInt32(pStream, (int32_t*)&id, 1, 0);
        bool isWide = false;
        EA::IO::ReadBool8(pStream, &isWide);
        int chunk = 0x20;
        unsigned unit = (isWide != 0) + 1;
        wchar_t wb[32];
        while (remaining > 0) {
            const int& n = (chunk < remaining) ? chunk : remaining;
            unsigned got = (unsigned)pStream->Read(wb, n * unit);
            if (got == 0xffffffffu)
                return false;
            got = got / unit;
            remaining -= got;
            if (!isWide) {
                // Widen the bytes to characters in place, back to front.
                wchar_t* d = wb + got;
                const char* sp = (const char*)wb + got;
                while (d > wb)
                    *--d = *--sp;
            }
            ((WideFixedBuf*)out)->append(wb, wb + got);
        }
        ctx->AddString(out->mpBegin, id);
    }
    return pStream->GetState() == 0;
}

// @ 0x00902950
bool EA::XML::ReadToken(EA::IO::IStream* pStream, TokenNode** ppOut, TokenIOContext* ctx)
{
    EA::Allocator::LinearAllocator* alloc = &ctx->mAllocator;
    unsigned char type = 0;
    EA::IO::ReadBytes(pStream, &type, 1);
    if (type == 0)
        return false;

    TokenNode* n;
    switch (type) {
    case 1:
        n = new (alloc->Allocate(0x20)) TokenNode(type);
        break;
    case 6:
        n = new (alloc->Allocate(0x20)) TokenNode(type);
        break;
    case 0:
    case 2:
    case 3:
    case 5:
        n = new (alloc->Allocate(0x18)) TokenNode(type);
        break;
    case 4:
        n = new (alloc->Allocate(0x18)) TokenNode(type);
        break;
    default:
        return false;
    }

    BasicString16 str;
    ReadString(pStream, &str, ctx);
    n->msName = DuplicateTokenString(str.mpBegin, ctx);
    ReadString(pStream, &str, ctx);
    n->msValue = DuplicateTokenString(str.mpBegin, ctx);
    EA::IO::ReadInt32(pStream, &n->mnDepth, 1, 0);

    switch (n->mToken) {
    case 0:
    case 2:
    case 3:
    case 5:
        break;
    case 1: {
        EA::IO::ReadInt32(pStream, &n->mnCount, 1, 0);
        const int cnt = n->mnCount * 2;
        n->mpAttrs = (wchar_t**)alloc->Allocate(cnt * sizeof(wchar_t*));
        for (int i = 0; i < cnt; ++i) {
            ReadString(pStream, &str, ctx);
            n->mpAttrs[i] = DuplicateTokenString(str.mpBegin, ctx);
        }
        break;
    }
    case 4:
        EA::IO::ReadInt32(pStream, &n->mnValue, 1, 0);
        break;
    case 6:
        ReadString(pStream, &str, ctx);
        n->msData = DuplicateTokenString(str.mpBegin, ctx);
        ReadString(pStream, &str, ctx);
        n->msExtra = DuplicateTokenString(str.mpBegin, ctx);
        break;
    default:
        return false;
    }
    n->mpNext = 0;
    if (ppOut)
        *ppOut = n;
    return pStream->GetState() == 0;
}

// @ 0x00902c20
bool EA::XML::WriteToken(EA::IO::IStream* pStream, TokenNode* p, TokenIOContext* ctx)
{
    unsigned char type = (unsigned char)p->mToken;
    EA::IO::StreamWrite(pStream, &type, 1);
    WriteString(pStream, p->msName, ctx);
    WriteString(pStream, p->msValue, ctx);
    EA::IO::WriteUint32(pStream, (const uint32_t*)&p->mnDepth, 1, 0);
    switch (p->mToken) {
    case 0:
    case 2:
    case 3:
    case 5:
        break;
    case 1: {
        EA::IO::WriteUint32(pStream, (const uint32_t*)&p->mnCount, 1, 0);
        const int count = p->mnCount * 2;
        for (int i = 0; i < count; ++i)
            WriteString(pStream, p->mpAttrs[i], ctx);
        break;
    }
    case 4:
        EA::IO::WriteUint32(pStream, (const uint32_t*)&p->mnValue, 1, 0);
        break;
    case 6:
        WriteString(pStream, p->msData, ctx);
        WriteString(pStream, p->msExtra, ctx);
        break;
    default:
        return false;
    }
    return pStream->GetState() == 0;
}

namespace EA { namespace IO { class MemoryStreamOps { public: void SetResize(int option, float value); }; } }  // 0x0093bb40

struct LocalMemoryStream : public EA::IO::IStream {
    EA::IO::SharedPointer* mpSharedPointer;
    int mnRefCount;
    unsigned int mnSize;
    unsigned int mnCapacity;
    unsigned int mnPosition;
    bool mbResizeEnabled;
    float mfResizeFactor;
    int mnResizeIncrement;

    LocalMemoryStream(void*, unsigned int, bool, bool, EA::Allocator::ICoreAllocator*, const char*); // 0x0093c2c0
    ~LocalMemoryStream();                                                                              // 0x0093bde0
    bool SetPosition(long, EA::IO::PositionType);                                                      // 0x0093c0c0
};

// @ 0x00902d40
bool EA::XML::ReadTokenList(EA::IO::IStream* pStream, TokenNode** ppOut, unsigned flags, TokenIOContext* ctx)
{
    long pos = pStream->GetPosition(EA::IO::kPositionTypeBegin);
    unsigned hdr1 = 0xffff;
    EA::IO::ReadUint16(pStream, (uint16_t*)&hdr1, 1, 0);
    unsigned hdr2 = 0;
    EA::IO::ReadUint16(pStream, (uint16_t*)&hdr2, 1, 0);
    unsigned hdr3;
    EA::IO::ReadUint16(pStream, (uint16_t*)&hdr3, 1, 0);
    TokenNode* head = 0;
    TokenNode* tail = 0;
    TokenNode* cur = 0;

    if ((unsigned short)hdr1 == 0 && (unsigned short)hdr2 == 0x5444) {
        while (ReadToken(pStream, &cur, ctx)) {
            if (head == 0) {
                head = cur;
                tail = cur;
            } else {
                tail->mpNext = cur;
                tail = cur;
            }
        }
    } else if ((unsigned short)hdr1 == 0 && (unsigned short)hdr2 == 0x5450) {
        unsigned __int64 v = 0;
        if (!EA::IO::ReadUint64(pStream, &v, 1, 0))
            return false;
        head = (TokenNode*)(unsigned)v;
    } else {
        // text XML fallback: parse with XmlTextReader and round-trip every token through a MemoryStream
        pStream->SetPosition(pos, EA::IO::kPositionTypeBegin);
        XmlTextReader tr(0);
        if (!tr.SetSource(pStream, 0))
            return false;
        unsigned int data[0x20];
        LocalMemoryStream ms(data, 0x80, true, false, 0, "XML/TokenReader");
        ((EA::IO::MemoryStreamOps*)&ms)->SetResize(EA::IO::MemoryStream::kOptionResizeEnabled, 1.0f);
        while (((::XmlTextReader*)&tr)->NextToken()) {
            TokenNode* t = cur = ((TokenNode*)((SP::cSPSimulatorSpaceGame*)&tr)->GetPlayerInventory());
            if ((flags & 8) && t->mToken == 4 && IsWhiteSpace(t->msName) && IsWhiteSpace(t->msValue))
                continue;
            ms.SetPosition(0, EA::IO::kPositionTypeBegin);
            WriteToken(&ms, t, ctx);
            ms.SetPosition(0, EA::IO::kPositionTypeBegin);
            ReadToken(&ms, &cur, ctx);
            if (head == 0) {
                head = cur;
                tail = cur;
            } else {
                tail->mpNext = cur;
                tail = cur;
            }
        }
    }

    if (ppOut)
        *ppOut = head;
    if ((int)hdr2 & 1)
        return pStream->GetState() == 0;
    else
        return pStream->GetState() == 0;
}

// @ 0x00902fc0
bool EA::XML::WriteTokenList(EA::IO::IStream* pStream, TokenNode* p, unsigned flags, TokenIOContext* ctx)
{
    TokenNode* node = p;
    unsigned zero = 0;
    unsigned& marker = *(unsigned*)&p;
    marker = 0x5444;
    if (flags & 2)
        marker = 0x5450;
    EA::IO::WriteUint16(pStream, (const uint16_t*)&zero, 1, 0);
    EA::IO::WriteUint16(pStream, (const uint16_t*)&marker, 1, 0);
    EA::IO::WriteUint16(pStream, &g_tokenListVersion, 1, 0);

    if ((unsigned short)marker == 0x5444) {
        while (node) {
            if (!((flags & 4) && node->mToken == 4 && IsWhiteSpace(node->msName) && IsWhiteSpace(node->msValue)))
                WriteToken(pStream, node, ctx);
            node = node->mpNext;
        }
    } else if ((unsigned short)marker == 0x5450) {
        unsigned long long v = (unsigned long long)(size_t)node;
        EA::IO::WriteUint64(pStream, &v, 1, 0);
    }
    return pStream->GetState() == 0;
}

// @ 0x009030b0
TokenIOContext::TokenIOContext(EA::Allocator::ICoreAllocator* alloc)
: mAllocatorContext("UTF/XmlTokenReader/TokenIOContext/mAllocator", alloc),
  mAllocator((void*)0, 0xffffffffu, (EA::Allocator::CoreAllocFn)0, (EA::Allocator::CoreFreeFn)0, (void*)0)
{
    mNextStringID = 1;
    mStringsA = 0;
    mStringsB = 0;
    mAllocator.mnDefaultBlockSize = 0x800;
    mAllocator.Init(0, 0, (EA::Allocator::CoreAllocFn)&EA::Allocator::ContextCoreAllocator::allocate2,
                    (EA::Allocator::CoreFreeFn)&EA::Trace::FUN_00925c20, this);
    ClearStrings();
}

// @ 0x00903120
TokenIOContext::~TokenIOContext()
{
    ClearHashtable(mStringsA);
    mStringsA = 0;
    _ReadWriteBarrier();
    ClearHashtable(mStringsB);
    mStringsB = 0;
    EA::Allocator::Reset(&mAllocator);
    EA::Allocator::Reset(&mAllocator);
}

// @ 0x009031a0
XmlTokenReader::XmlTokenReader(EA::Allocator::ICoreAllocator* alloc)
: XmlReader(alloc), mCtx(alloc)
{
}

// @ 0x009031d0
XmlTokenReader::~XmlTokenReader()
{
}

// @ 0x009031f0
bool XmlTokenReader::Read(const wchar_t* a, const wchar_t* b)
{
    if (((::XmlReader*)this)->InitAllocator((EA::IO::IStream *)a, (const unsigned short *)b)) {
        EA::IO::IStream* stream = mpStream;
        mTokenState = 0;
        mTokenCursor = 0;
        return ReadTokenList(stream, &mpFirstToken, 0, &mCtx);
    }
    return false;
}

// @ 0x00903230
bool XmlTokenReader::Read2(const wchar_t* a, const wchar_t* b, const wchar_t* c)
{
    if (((::XmlReader*)this)->FUN_00900610((void*)a, (void*)b, (void*)c)) {
        EA::IO::IStream* stream = mpStream;
        mTokenState = 0;
        mTokenCursor = 0;
        return ReadTokenList(stream, &mpFirstToken, 0, &mCtx);
    }
    return false;
}
