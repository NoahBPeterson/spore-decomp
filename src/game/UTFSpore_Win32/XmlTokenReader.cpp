// src/game/UTFSpore_Win32/XmlTokenReader.cpp
// Object file: UTFSpore_Win32/XmlTokenReader.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/ContextCoreAllocator.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include <intrin.h>
#include <new>
#include <stdarg.h>
struct XmlTextReader {  // defined in SPGonzago/MemoryMan.cpp
    bool NextToken();  // 0x009013e0
};
struct cSPPlayerInventory;
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
namespace EA {
namespace Allocator {
struct StackAllocator_s0092_8b00 {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
void operator delete[](void*);  // 0x00f47380
struct WideFixedBuf {  // defined in SPBake/SPEditorBaker.cpp
    WideFixedBuf& append(wchar_t const*, wchar_t const*);  // 0x0042f9d0
};
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBytes(::EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint64(::EA::IO::IStream*, unsigned __int64 const*, unsigned int, int); } }  // 0x0093ab10
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint64(::EA::IO::IStream*, unsigned __int64*, unsigned int, int); } }  // 0x0093a800
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(::EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
#pragma intrinsic(wcslen)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" size_t wcslen(const wchar_t*);
extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned int c, int type);
extern "C" void* __cdecl MemSet(void* p, int nVal, unsigned int nSize);        // 0x11e073e

extern "C" int  io_ReadInt32(EA::IO::IStream* s, void* dst, int count, int flags);          // 0x93a780
extern "C" int  io_ReadUint16(EA::IO::IStream* s, void* dst, int count, int flags);         // 0x93a700
extern "C" int  io_ReadBool(EA::IO::IStream* s, void* dst);                                 // 0x93ac80
extern "C" int  io_WriteUint32(EA::IO::IStream* s, const void* src, int count, int flags);  // 0x93aa70
extern "C" int  io_WriteUint16(EA::IO::IStream* s, const void* src, int count, int flags);  // 0x93a9d0
void StackAllocCallback();                                                                  // 0x925bf0
void StackFreeCallback();                                                                   // 0x925c20

inline EA::Allocator::ContextCoreAllocator::ContextCoreAllocator(
    const char* name, EA::Allocator::ICoreAllocator* a)
{
    mpName = const_cast<char*>(name);
    if (a == 0)
        a = EA::Allocator::ICoreAllocator::GetDefaultAllocator();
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
};

struct InsertRet {
    HIter it;
    bool  inserted;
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

    void DoAllocateBuckets(void* bucket, unsigned count); // 0x693230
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

struct FixedWStr256 {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
    int      mAllocator;  // +0x0c
    wchar_t* mpPoolBegin; // +0x10
    wchar_t  mBuf[256];   // +0x14

    FixedWStr256()
    {
        mpBegin = mBuf;
        mpPoolBegin = mBuf;
        mpEnd = mBuf;
        mpCapacity = mBuf + 256;
        mBuf[0] = 0;
    }
    ~FixedWStr256()
    {
        if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin != 0 && mpBegin != mpPoolBegin) {
            operator delete[](mpBegin);
        }
    }
    void Reset(int n);                                      // 0x4c1c80
};

namespace EA {

namespace Allocator {

// Local StackAllocator: EA/Allocator/StackAllocator.h declares AllocateNewBlock as void instead of bool.
class StackAllocator {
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

    StackAllocator() {}
    StackAllocator(unsigned, unsigned, unsigned, unsigned, unsigned);

    void Init(unsigned defBlockSize, void* a, void* b, void* c, void* d); // 0x928b00
    void Reset();

    __forceinline void* Allocate(unsigned n) {
        n = (n + 7) & ~7u;
        if (mpCurrentBlockEnd - mpCurrentObjectBegin - (int)n < 0) {
            if (!((EA::Allocator::StackAllocator_s0092_8b00*)this)->AllocateNewBlock(n)) return 0;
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
    EA::Allocator::StackAllocator       mAllocator;        // +0x08
    HashA*                              mStringsA;         // +0x2c
    HashB*                              mStringsB;         // +0x30
    int                                 mNextStringID;     // +0x34

    TokenIOContext(EA::Allocator::ICoreAllocator* alloc);  // 0x9030b0
    ~TokenIOContext();                                     // 0x903120

    unsigned AddString(const wchar_t* str, unsigned id);   // 0x902590
    int      GetString(const wchar_t* str);                // 0x902250
    void     ClearStrings();                               // 0x902460
};

class XmlTextReader {
public:
    unsigned mData[0x22];
    XmlTextReader(EA::Allocator::ICoreAllocator* alloc); // 0x900b30
    ~XmlTextReader();                                    // 0x900b70
    bool       Begin(EA::IO::IStream* s, int flags);     // 0x901440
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
    bool BeginRead(const void* a, const void* b);                  // 0x900a30
    bool BeginRead2(const void* a, const void* b, const void* c);  // 0x900610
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
bool     ReadString(EA::IO::IStream* s, FixedWStr256* out, TokenIOContext* ctx);               // 0x9027b0
bool     ReadToken(EA::IO::IStream* s, TokenNode** ppOut, TokenIOContext* ctx);                // 0x902950
int      WriteToken(EA::IO::IStream* s, TokenNode* p, TokenIOContext* ctx);                    // 0x902c20
extern "C" bool     ReadTokenList(EA::IO::IStream* s, TokenNode** ppOut, unsigned flags, TokenIOContext* ctx) throw(...); // 0x902d40
extern "C" bool     WriteTokenList(EA::IO::IStream* s, TokenNode* p, unsigned flags, TokenIOContext* ctx) throw(...); // 0x902fc0

inline void ClearHashtable(Hashtable* h)
{
    if (h != 0) {
        h->DoAllocateBuckets(h->mpBucket, h->mnBucketCount);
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
    MemSet(pDst, 0, size);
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

// @ 0x00901f90
HashNode* HashA::DoFindNode(HashNode* pHead, const wchar_t* const& key, unsigned int h)
{
    (void)h;
    while (pHead != 0) {
        if (CompareWideStrings(key, pHead->first) == 0)
            return pHead;
        pHead = pHead->mpNext;
    }
    return 0;
}

// @ 0x009020b0
HIter HashA::Find(const wchar_t* const& key)
{
    unsigned int h = (key != 0) ? EA::Hash::FNV1_String16(key, 0x811c9dc5u, 0) : 0;
    unsigned int cnt = mnBucketCount;
    void** pBucket = mpBucket + (h % cnt);
    HashNode* n = DoFindNode((HashNode*)*pBucket, key, h);
    HIter it;
    if (n != 0) {
        it.mpNode = n;
        it.mpBucket = pBucket;
    } else {
        it.mpNode = mpBucket[cnt];
        it.mpBucket = mpBucket + cnt;
    }
    return it;
}

// @ 0x00902140
InsertRet HashA::DoInsertValue(const StrIdPair& value, InsertTag t)
{
    (void)t;
    unsigned int h = (value.first != 0) ? EA::Hash::FNV1_String16(value.first, 0x811c9dc5u, 0) : 0;
    unsigned int cnt = mnBucketCount;
    unsigned int idx = h % cnt;
    void** pBucket = mpBucket + idx;
    HashNode* pNode = DoFindNode((HashNode*)*pBucket, value.first, h);
    InsertRet res;
    if (pNode != 0) {
        res.it.mpNode = pNode;
        res.it.mpBucket = pBucket;
        res.inserted = false;
        return res;
    }
    RehashPolicy::Result rr;
    mPolicy.GetBucketCount(&rr, cnt, mnElementCount, 1);
    HashNode* pNew = (HashNode*)operator new[](0xc, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    if (pNew != 0) {
        pNew->first = value.first;
        pNew->second = value.second;
    }
    pNew->mpNext = 0;
    if (rr.mbFlag) {
        idx = h % rr.mnNewBucketCount;
        DoRehash(rr.mnNewBucketCount);
    }
    void** slot = mpBucket + idx;
    pNew->mpNext = (HashNode*)*slot;
    *slot = pNew;
    ++mnElementCount;
    res.it.mpNode = pNew;
    res.it.mpBucket = mpBucket + idx;
    res.inserted = true;
    return res;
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
    HashA* a = ctx->mStringsA;
    HIter it = a->Find(str);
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
    if (p == 0)
        return 0;
    const wchar_t* q = str;
    do {
        wchar_t c = *q;
        *p = c;
        ++q;
        ++p;
        if (c == 0) break;
    } while (1);
    return p - (len + 1);
}

// @ 0x00902460
void TokenIOContext::ClearStrings()
{
    Hashtable* h = mStringsA;
    if (h != 0) {
        h->DoAllocateBuckets(h->mpBucket, h->mnBucketCount);
        h->mnElementCount = 0;
        if (h->mnBucketCount > 1)
            operator delete[](h->mpBucket);
    }
    {
        Hashtable* n = (Hashtable*)mAllocator.Allocate(0x20);
        if (n) n->InitEmpty();
        mStringsA = (HashA*)n;
    }

    h = mStringsB;
    if (h != 0) {
        h->DoAllocateBuckets(h->mpBucket, h->mnBucketCount);
        h->mnElementCount = 0;
        if (h->mnBucketCount > 1)
            operator delete[](h->mpBucket);
    }
    {
        Hashtable* n = (Hashtable*)mAllocator.Allocate(0x20);
        if (n) n->InitEmpty();
        mStringsB = (HashB*)n;
    }
}

// @ 0x00902590
unsigned TokenIOContext::AddString(const wchar_t* str, unsigned id)
{
    if ((int)id < 1) {
        id = (unsigned)mNextStringID;
        mNextStringID = (int)id + 1;
    } else if (mNextStringID <= (int)id) {
        mNextStringID = (int)id + 1;
    }
    const wchar_t* dup = DuplicateTokenString(str, this);
    HashA* a = mStringsA;
    a->Find(dup);
    StrIdPair p1;
    p1.first = dup;
    p1.second = (int)id;
    a->DoInsertValue(p1, InsertTag());
    IdStrPair p2;
    p2.first = (int)id;
    p2.second = dup;
    mStringsB->DoInsertValue(p2, InsertTag());
    return id;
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
                io_WriteUint32(pStream, &id, 1, 0);
                mode = 1;
            } else {
                mode = 2;
            }
        }
    } else {
        len = 0;
    }
    if (mode == 2) {
        io_WriteUint32(pStream, &len, 1, 0);
        id = ctx->AddString(s, 0);
        io_WriteUint32(pStream, &id, 1, 0);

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
        io_WriteUint32(pStream, &len, 1, 0);
    }
    return pStream->GetState() == 0;
}

// @ 0x009027b0
bool EA::XML::ReadString(EA::IO::IStream* pStream, FixedWStr256* out, TokenIOContext* ctx)
{
    out->Reset(0);
    unsigned remaining = 0;
    io_ReadInt32(pStream, &remaining, 1, 0);
    if ((int)remaining < 0) {
        HashB* t = ctx->mStringsB;
        unsigned key = remaining & 0x7fffffff;
        HIter it = t->Find(key);
        const wchar_t* str = 0;
        if (it.mpNode != t->mpBucket[t->mnBucketCount])
            str = ((IdStrPair*)it.mpNode)->second;
        const wchar_t* e = str;
        while (*e != 0)
            ++e;
        ((WideFixedBuf*)out)->append(str, e);
    } else if ((int)remaining > 0) {
        unsigned id = 0;
        io_ReadInt32(pStream, &id, 1, 0);
        char isWide = 0;
        io_ReadBool(pStream, &isWide);
        unsigned lim = 0x20;
        unsigned unit = (isWide != 0) + 1;
        wchar_t wb[32];
        while ((int)remaining > 0) {
            const unsigned* np = ((int)remaining <= 0x20) ? &remaining : &lim;
            unsigned got = (unsigned)pStream->Read(wb, (unsigned)(*np * unit));
            if (got == 0xffffffffu)
                return false;
            got = got / unit;
            remaining -= got;
            if (isWide == 0) {
                wchar_t* d = wb + got;
                const char* sp = (const char*)wb + got;
                if (wb < d) {
                    do {
                        char c = sp[-1];
                        --sp;
                        --d;
                        *d = (wchar_t)(short)c;
                    } while (wb < d);
                }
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
    EA::Allocator::StackAllocator* alloc = &ctx->mAllocator;
    unsigned char type = 0;
    EA::IO::ReadBytes(pStream, &type, 1);
    if (type == 0)
        return false;

    TokenNode* n;
    switch (type) {
    case 1:
    case 6:
        n = new (alloc->Allocate(0x20)) TokenNode(type);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        n = new (alloc->Allocate(0x18)) TokenNode(type);
        break;
    default:
        return false;
    }

    FixedWStr256 str;
    ReadString(pStream, &str, ctx);
    n->msName = DuplicateTokenString(str.mpBegin, ctx);
    ReadString(pStream, &str, ctx);
    n->msValue = DuplicateTokenString(str.mpBegin, ctx);
    io_ReadInt32(pStream, &n->mnDepth, 1, 0);

    switch (n->mToken) {
    case 0:
    case 2:
    case 3:
    case 5:
        break;
    case 1: {
        io_ReadInt32(pStream, &n->mnCount, 1, 0);
        int cnt = n->mnCount;
        n->mpAttrs = (wchar_t**)alloc->Allocate((unsigned)(cnt * 2 * 4));
        for (int i = 0; i < cnt * 2; ++i) {
            ReadString(pStream, &str, ctx);
            n->mpAttrs[i] = DuplicateTokenString(str.mpBegin, ctx);
        }
        break;
    }
    case 4:
        io_ReadInt32(pStream, &n->mnValue, 1, 0);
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
int EA::XML::WriteToken(EA::IO::IStream* pStream, TokenNode* p, TokenIOContext* ctx)
{
    unsigned char type = (unsigned char)p->mToken;
    EA::IO::StreamWrite(pStream, &type, 1);
    WriteString(pStream, p->msName, ctx);
    WriteString(pStream, p->msValue, ctx);
    io_WriteUint32(pStream, &p->mnDepth, 1, 0);
    switch (p->mToken) {
    case 1: {
        io_WriteUint32(pStream, &p->mnCount, 1, 0);
        int n = p->mnCount * 2;
        for (int i = 0; i < n; ++i)
            WriteString(pStream, p->mpAttrs[i], ctx);
        break;
    }
    case 4:
        io_WriteUint32(pStream, &p->mnValue, 1, 0);
        break;
    case 6:
        WriteString(pStream, p->msData, ctx);
        WriteString(pStream, p->msExtra, ctx);
        break;
    default:
        break;
    }
    pStream->GetState();
    return 0;
}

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
    void SetOption(EA::IO::MemoryStream::Options, float);                                              // 0x0093bb40
    bool SetPosition(long, EA::IO::PositionType);                                                      // 0x0093c0c0
};

// @ 0x00902d40
bool EA::XML::ReadTokenList(EA::IO::IStream* pStream, TokenNode** ppOut, unsigned flags, TokenIOContext* ctx)
{
    long pos = pStream->GetPosition(EA::IO::kPositionTypeBegin);
    unsigned hdr1 = 0xffff;
    io_ReadUint16(pStream, &hdr1, 1, 0);
    unsigned hdr2 = 0;
    io_ReadUint16(pStream, &hdr2, 1, 0);
    unsigned hdr3;
    io_ReadUint16(pStream, &hdr3, 1, 0);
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
        if (!tr.Begin(pStream, 0))
            return false;
        unsigned int data[0x20];
        LocalMemoryStream ms(data, 0x80, true, false, 0, "XML/TokenReader");
        ms.SetOption(EA::IO::MemoryStream::kOptionResizeEnabled, 1.0f);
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
    unsigned zero = 0;
    unsigned marker = (flags & 2) ? 0x5450 : 0x5444;
    io_WriteUint16(pStream, &zero, 1, 0);
    io_WriteUint16(pStream, &marker, 1, 0);
    io_WriteUint16(pStream, &g_tokenListVersion, 1, 0);

    if ((unsigned short)marker == 0x5444) {
        while (p) {
            if (!((flags & 4) && p->mToken == 4 && IsWhiteSpace(p->msName) && IsWhiteSpace(p->msValue)))
                WriteToken(pStream, p, ctx);
            p = p->mpNext;
        }
    } else if ((unsigned short)marker == 0x5450) {
        unsigned long long v = (unsigned long long)(size_t)p;
        EA::IO::WriteUint64(pStream, &v, 1, 0);
    }
    return pStream->GetState() == 0;
}

// @ 0x009030b0
TokenIOContext::TokenIOContext(EA::Allocator::ICoreAllocator* alloc)
: mAllocatorContext("UTF/XmlTokenReader/TokenIOContext/mAllocator", alloc),
  mAllocator(0, 0xffffffffu, 0, 0, 0)
{
    mNextStringID = 1;
    mStringsA = 0;
    mStringsB = 0;
    mAllocator.mnDefaultBlockSize = 0x800;
    mAllocator.Init(0, 0, (void*)&StackAllocCallback, (void*)&StackFreeCallback, this);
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
    mAllocator.Reset();
    mAllocator.Reset();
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
    if (BeginRead(a, b)) {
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
    if (BeginRead2(a, b, c)) {
        EA::IO::IStream* stream = mpStream;
        mTokenState = 0;
        mTokenCursor = 0;
        return ReadTokenList(stream, &mpFirstToken, 0, &mCtx);
    }
    return false;
}
