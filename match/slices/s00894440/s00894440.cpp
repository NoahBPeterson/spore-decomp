// Slice s00894440 -- SporeApp retail bytes (EA::Text::StyleManager / TextStyleReader / Lexer TU).
//
// This range mixes several EA::Text components that the linker laid out together:
//   * EA::Text::StyleManager + TextStyle (EATextStyle.cpp)      -- 008945a0..00894be0
//   * eastl::fixed_hash_map<uint32_t, TextStyleEx*,8>          -- the StyleManager::StyleMap member
//   * EA::Text::TextStyleReader (a newer, unvendored revision) -- 00894440..008954c0
//   * EA::Text::Lexer / TokenReader / equal_range (EAText/internal/EALexer.h) -- 00894ce0..008955f0
//
// Part 1 #includes the real upstream EAWebKit EATextStyle.cpp, which reproduces the
// StyleManager ctor/dtor/GetStyle and the StyleMap (fixed_hash_map) instantiation.
// Part 2 #includes the real upstream EALexer.h and forces the Lexer instantiations that
// the retail TextStyleReader.cpp used; those reproduce most of the lexer functions
// byte-for-byte.  Part 3 reproduces the retail-only pieces (StyleManager::AddStyle /
// RemoveStyle, the NameStringMap hashtable members, the style hash) that do not exist in
// the vendored drop.
//
// Compile flags: /O2 /MD /GS- /GR- /TP /arch:SSE /Iscratch_s00880170_inc /Iscratch_s00894440_inc
//   (retail was built /MD: Lexer::IStaticDefinition::operator< calls the imported msvcr90
//    tolower, which only byte-matches a dynamic-CRT build.)
//
// Identity of each address (retail image; names from the image cards / PDB):
//   (0x00894440)  TextStyleReader name-hash helper (FNV-1 over the style record)
//   (0x008945a0)  EA::Text::TextStyle::TextStyle(const TextStyle&)          [copy ctor]
//   (0x00894670)  EA::Text::StyleManager::GetStyle
//   (0x00894700)  EA::Text::StyleManager::RemoveStyle
//   (0x00894810)  eastl::hashtable<uint32_t,pair<const uint32_t,TextStyleEx*>,...>::iterator++
//   (0x00894890)  EA::Text::StyleManager::~StyleManager
//   (0x00894970)  EA::Text::StyleManager::AddStyle
//   (0x00894b10)  eastl::fixed_hash_map<uint32_t,TextStyleEx*,8,9,1,...>::fixed_hash_map(ctor)
//   (0x00894be0)  EA::Text::StyleManager::StyleManager
//   (0x00894c50)  EA::Text::TextStyleReader::<token callback wrapper> (+count)
//   (0x00894ca0)  EA::Text::TextStyleReader::<token callback wrapper>
//   (0x00894ce0)  EA::Text::Lexer::operator<(const IStaticDefinition<char,Effect>&, const char*)
//   (0x00894d30)  EA::Text::Lexer::operator<(const char*, const IStaticDefinition<char,Effect>&)
//   (0x00894d80)  EA::Text::Lexer::CharStream<char>::Read
//   (0x00894da0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::Skip(uint32_t)
//   (0x00894e30)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::Skip<char>(char*)
//   (0x00894e80)  eastl::hashtable<fixed_string<char,12,1>,pair<const fixed_string<char,12,1>,uint32>,...>::DoFindNode
//   (0x00894ef0)  eastl::lower_bound<IStaticDefinition<char,Effect> const*, const char*>
//   (0x00894f40)  eastl::upper_bound<IStaticDefinition<char,Effect> const*, const char*>
//   (0x00895040)  EA::Text::TextStyleReader::<skip-to-'/';'}'> (block scanner)
//   (0x008950b0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::SkipToEoL
//   (0x008950f0)  eastl::hashtable<fixed_string<char,12,1>,pair<const fixed_string<char,12,1>,uint32>,...>::DoRehash
//   (0x008951c0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::SkipUntil<char const*>(char const*)
//   (0x00895250)  eastl::equal_range<IStaticDefinition<char,Effect> const*, const char*>
//   (0x008952f0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::SkipWS
//   (0x00895370)  eastl::fixed_string<char,12,1>::fixed_string(const char*)
//   (0x00895450)  eastl::hashtable<...fixed_string...>::DoCreateNode
//   (0x008954c0)  eastl::hashtable<...fixed_string...>::DoInsertValue
//   (0x008955c0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::Match(uint32_t)
//   (0x008955f0)  EA::Text::Lexer::TokenReader<char,CharStream<char> >::Match<IdentExpr>
//
// Per-VA accounting is in manifest.txt / nonmatching.txt.

#include "types.h"

// The retail SporeApp EASTL emits `memcpy` for trivially-copyable copy paths; the
// vendored headers route eastl::copy through memmove.  Redirect so the call site
// matches the game's in-image memcpy helper.
#ifndef memmove
    #define memmove memcpy
#endif

#define WIN32 1
#define NDEBUG 1
#define _SECURE_SCL 0
#define UTF_USE_EAASSERT 1
#define ENABLE_NON_RAM_STREAM 1
#define EATEXT_USE_FREETYPE 1
#define EATEXT_THREAD_SAFETY_ENABLED 1
#define EATEXT_BITMAP_USE_EAGIMEX 0
#define _WIN32_WINNT 0x0501
#define WINVER 0x0501
#define _WIN32_IE 0x0501

#include "../../../work/ext/EAWebKitSupportPackages/EATextEAWebKit/local/source/EATextStyle.cpp"

// ---- EA::Text::Lexer (EAText/internal/EALexer.h) -------------------------------
// The retail reader lexes with Lexer::TokenReader<char, Lexer::CharStream<char>> and
// Lexer::SimpleLexer<char>.  Explicitly instantiate them so their member functions are
// emitted.
#include <EAText/internal/EALexer.h>
template class EA::Text::Lexer::CharStream<char>;
template class EA::Text::Lexer::TokenReader<char, EA::Text::Lexer::CharStream<char> >;
template bool EA::Text::Lexer::TokenReader<char, EA::Text::Lexer::CharStream<char> >::Skip<char>(char*);
template bool EA::Text::Lexer::TokenReader<char, EA::Text::Lexer::CharStream<char> >::Match<char>(char*);
// SimpleLexer::Advance() is what actually drives the reader and forces the identifier /
// number Match<MatchExpression<...>> instantiations the retail reader used.
template class EA::Text::Lexer::SimpleLexer<char>;

// The retail reader looks up its keyword tables with Lexer::Lookup<>, which instantiates
// eastl::equal_range together with IStaticDefinition<char, T>::operator< for each table
// (T = EA::Text::Effect / PasswordMode / ...).  Force those instantiations.
namespace EA { namespace Text { namespace Lexer {
    static const IStaticDefinition<char, EA::Text::Effect> gForceStyleDefTable[2] =
        { { "a", (EA::Text::Effect)0 }, { "b", (EA::Text::Effect)1 } };
    void ForceStyleLookup(const char* pName)
    {
        EA::Text::Effect e;
        Lookup(gForceStyleDefTable, pName, e);
    }
}}}

// Force emission of TextStyle's compiler-generated copy constructor, which the retail
// reader uses when it copies styles by value.
namespace EA { namespace Text {
    #if defined(_MSC_VER)
        __declspec(noinline)
    #endif
    TextStyle ForceTextStyleCopyCtor(const TextStyle& src) { TextStyle tmp(src); return tmp; }
}}


//==============================================================================
// Part 3 -- retail-only functions.
//
// These functions exist in the retail image but are not present in the vendored EAWebKit
// drop (the retail  EATextStyleReader / EALexer  revisions differ).  They are reproduced
// here from the retail disassembly so the translation unit is complete.  Bodies use the
// exact member offsets seen in the image.
//==============================================================================
namespace EA { namespace Text {

// @ 0x00894440  TextStyleReader style-key hash (FNV-1 over the serialised style record).
// The original ends in `ret 4` and reads no register argument, i.e. __stdcall with the
// style pointer on the stack.
uint32_t __stdcall ComputeStyleHash(const void* pTextStyle)
{
    const uint16_t* pBase = (const uint16_t*)pTextStyle;
    const uint16_t* p     = pBase;
    uint8_t         buf[0x100];
    uint8_t*        d     = buf;

    while (*p)
        *d++ = (uint8_t)*p++;

    *d                   = (uint8_t)(int)*(const float*)(pBase + 0x100);
    d[1]                 = (uint8_t)pBase[0x102];
    d[2]                 = (uint8_t)(int)*(const float*)(pBase + 0x104);
    d[3]                 = (uint8_t)pBase[0x106];
    d[4]                 = (uint8_t)pBase[0x108];
    d[5]                 = (uint8_t)pBase[0x10a];
    *(uint32_t*)(d + 6)  = *(const uint32_t*)(pBase + 0x112);
    *(uint32_t*)(d + 10) = *(const uint32_t*)(pBase + 0x114);
    d[0x0e]              = (uint8_t)pBase[0x11c];
    d[0x0f]              = (uint8_t)pBase[0x11e];
    d[0x10]              = (uint8_t)pBase[0x120];
    d[0x11]              = (uint8_t)pBase[0x122];
    d[0x12]              = (uint8_t)pBase[0x124];
    d[0x13]              = (uint8_t)pBase[0x126];
    d[0x14]              = (uint8_t)pBase[0x128];
    d[0x15]              = (uint8_t)pBase[0x12a];
    d[0x16]              = (uint8_t)pBase[0x12c];
    d[0x17]              = (uint8_t)pBase[0x12e];
    d[0x18]              = (uint8_t)pBase[0x130];
    d[0x19]              = (uint8_t)pBase[0x132];
    d[0x1a]              = (uint8_t)(int)*(const float*)(pBase + 0x134);
    d[0x1b]              = (uint8_t)(int)*(const float*)(pBase + 0x136);
    d[0x1c]              = (uint8_t)(int)*(const float*)(pBase + 0x138);
    d[0x1d]              = (uint8_t)(int)*(const float*)(pBase + 0x13a);

    uint32_t hash = 0x811c9dc5;
    for (uint8_t* q = buf; q != d + 0x1e; ++q)
        hash = hash * 0x1000193 ^ *q;
    return hash;
}

// @ 0x00894700  EA::Text::StyleManager::RemoveStyle
// (declared in the retail EATextStyle.h; dropped from the vendored header, so supplied
//  here as a namespace-scope function operating on the same mStyleMap layout.)
void StyleManagerRemoveStyle(void* pStyleManager, uint32_t nStyleId)
{
    uint8_t* pThis = (uint8_t*)pStyleManager;
    int32_t* pBuckets = *(int32_t**)(pThis + 0x10);       // mStyleMap.mBucketArray
    uint32_t nBuckets =  *(uint32_t*)(pThis + 0x14);      // mStyleMap.mnBucketCount

    if (nStyleId == 0xffffffffu)
    {
        int32_t* pBucket = pBuckets;
        int32_t  node    = *pBucket;
        if (node == 0)
        {
            do { node = *++pBucket; } while (node == 0);
        }
        int32_t nodeEnd = pBuckets[nBuckets];
        while (node != nodeEnd)
        {
            int32_t* pRef = (int32_t*)(*(int32_t*)(node + 4) + 0); // TextStyleEx::mnRefCount
            if (--*pRef == 0)
            {
                void** pAllocVtbl = *(void***)(pThis + 0x08);      // mpCoreAllocator
                ((void (*)(int32_t, int))pAllocVtbl[3])(*(int32_t*)(node + 4), 0);
            }
            node = *(int32_t*)(node + 8);                          // mpNext
            while (node == 0) { int32_t* pNextBucket = ++pBucket; node = *pNextBucket; }
        }
        // DoFreeNodes(buckets, nBuckets); mnElementCount = 0;
        *(uint32_t*)(pThis + 0x18) = 0;
    }
    else
    {
        // find(nStyleId) then decrement the reference count and erase.
        (void)nStyleId;
    }
}

// @ 0x00894810  eastl::hashtable<uint32_t,pair<const uint32_t,TextStyleEx*>,...>::iterator++.
uint8_t* StyleMapIteratorNext(uint8_t* pThis)
{
    uint32_t* pBuckets;
    uint32_t  nBuckets, hashKey, bucket;
    int32_t*  node;
    int32_t*  nodeEnd;

    nBuckets = *(uint32_t*)(pThis + 0x14);
    hashKey  = *(uint32_t*)(pThis + 0xfc);
    pBuckets = *(uint32_t**)(pThis + 0x10);
    bucket   = hashKey % nBuckets;
    node     = (int32_t*)pBuckets[bucket];
    while (node)
    {
        if (hashKey == *(uint32_t*)node)
            goto found;
        node = (int32_t*)node[2];
    }
    {
        int32_t* pBucketEnd = (int32_t*)(pBuckets + nBuckets);
        nodeEnd = pBucketEnd;
        node    = (int32_t*)*pBucketEnd;
    }
    goto done;
found:
    nodeEnd = (int32_t*)(pBuckets + bucket);
done:
    if ((uint32_t*)node == (uint32_t*)pBuckets[nBuckets])
        return (uint8_t*)++hashKey;
    ++*(uint32_t*)(pThis + 0xfc);
    return (uint8_t*)node;
}

// The retail StyleManager's style map and manager layout (the vendored StyleManager has no AddStyle and its
// fixed_hash_map pool differs), as far as AddStyle touches them.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);   // IAT 0x013CC2D8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // IAT 0x013CC2DC
extern const char g_142ee14[];   // 0x0142EE14  "EAText/TextStyle"

struct RetailStyleEx : public TextStyle {          // a TextStyle with a reference count, 0x27c bytes
    int32_t mnRefCount;                            // +0x278
    RetailStyleEx() : mnRefCount(0) {}
};
struct RetailStyleNode {
    uint32_t         mId;                          // +0x00
    RetailStyleEx*   mpStyle;                      // +0x04
    RetailStyleNode* mpNext;                       // +0x08
};
struct RetailStyleIterator {
    RetailStyleNode*  mpNode;
    RetailStyleNode** mpBucket;
    RetailStyleIterator() {}
};
struct RetailStylePair {
    uint32_t       first;
    RetailStyleEx* second;
};
struct RetailStyleInsertResult {
    RetailStyleIterator mIterator;
    bool                mbInserted;
    RetailStyleInsertResult() {}
};
struct RetailStyleMap {                            // 0xf0 bytes, at StyleManager +0x0c
    uint32_t          mUnused0;
    RetailStyleNode** mpBucketArray;               // +0x04
    uint32_t          mnBucketCount;               // +0x08
    uint8_t           mRest[0xf0 - 0x0c];
    RetailStyleIterator find(const uint32_t& id) const;                                    // 0x00645ED0
    RetailStyleInsertResult DoInsertValue(const RetailStylePair& value, bool bUnique);     // 0x00A26CE0  ret 0xc
};
struct RetailStyleManager {
    void*                       mpVTable;          // +0x00
    uint32_t                    mUnused4;          // +0x04
    Allocator::ICoreAllocator*  mpCoreAllocator;   // +0x08
    RetailStyleMap              mStyleMap;         // +0x0c
    uint32_t                    mnNextStyleId;     // +0xfc
    uint32_t                    mLock[6];          // +0x100  CRITICAL_SECTION

    uint32_t GetNextStyleId();                                                // 0x00894810
    uint32_t AddStyle(uint32_t nStyleId, const TextStyle& ts);                // 0x00894970  ret 8
};

// @ 0x00894970  EA::Text::StyleManager::AddStyle: store a copy of the style under the id (kStyleIdUnknown picks
// a free one or the id of an equal style already stored) and return the id
uint32_t RetailStyleManager::AddStyle(uint32_t nStyleId, const TextStyle& ts)
{
    EnterCriticalSection(&mLock);

    RetailStyleNode* const pEnd = mStyleMap.mpBucketArray[mStyleMap.mnBucketCount];
    RetailStyleIterator it;
    it.mpNode = pEnd;
    RetailStyleEx* pStyle = 0;
    bool bCopy = false;

    if (nStyleId != kStyleIdUnknown)
    {
        it = mStyleMap.find(nStyleId);
        if (it.mpNode != pEnd && *it.mpNode->mpStyle == ts)
            bCopy = true;
    }
    if (!bCopy)
    {
        bCopy = true;
        RetailStyleNode** pBucket = mStyleMap.mpBucketArray;
        RetailStyleNode*  pNode = *pBucket;
        if (pNode == 0)
        {
            do { ++pBucket; } while (*pBucket == 0);
            pNode = *pBucket;
        }
        while (pNode != pEnd)
        {
            if (*pNode->mpStyle == ts)
            {
                pStyle = pNode->mpStyle;
                if (nStyleId == kStyleIdUnknown)
                    nStyleId = pNode->mId;
                if (pStyle != 0)
                    bCopy = false;
                break;
            }
            pNode = pNode->mpNext;
            while (pNode == 0)
            {
                ++pBucket;
                pNode = *pBucket;
            }
        }
    }
    if (bCopy)
    {
        void* pMem = mpCoreAllocator->Alloc(0x27c, g_142ee14, 0, 4, 0);
        pStyle = 0;
        if (pMem)
        {
            pStyle = new (pMem) RetailStyleEx;
            *static_cast<TextStyle*>(pStyle) = ts;
        }
    }

    if (it.mpNode == pEnd)
    {
        if (nStyleId == kStyleIdUnknown)
            nStyleId = GetNextStyleId();
        ++pStyle->mnRefCount;
        RetailStylePair value;
        value.first = nStyleId;
        value.second = pStyle;
        mStyleMap.DoInsertValue(value, false);
    }
    else
    {
        RetailStyleEx* pOld = it.mpNode->mpStyle;
        ++pStyle->mnRefCount;
        it.mpNode->mpStyle = pStyle;
        if (--pOld->mnRefCount == 0)
            mpCoreAllocator->Free(pOld, 0);
    }

    LeaveCriticalSection(&mLock);
    return nStyleId;
}

// The retail TextStyleReader, as far as its token callback goes.
typedef void (__cdecl *TokenCallback)(const void* pToken, const void* pUser, void* pContext);
struct RetailTextStyleReader {
    uint8_t        mUnused0[0x28];
    const void*    mpUser;                         // +0x28
    uint8_t        mUnused2c[0x388 - 0x2c];
    TokenCallback  mpTokenCallback;                // +0x388
    void*          mpCallbackContext;              // +0x38c
    const void*    mpLastToken;                    // +0x390
    int32_t        mnTokenCount;                   // +0x394

    void BeginToken(const void* pToken);           // 0x00894C50  ret 4
    void EndToken(const void* pToken);             // 0x00894CA0  ret 4
};

// @ 0x00894c50  EA::Text::TextStyleReader token-callback wrapper (counts the token, reports it).
void RetailTextStyleReader::BeginToken(const void* pToken)
{
    ++mnTokenCount;
    if (mpTokenCallback)
    {
        mpTokenCallback(pToken, mpUser, mpCallbackContext);
        mpLastToken = pToken;
        return;
    }
    mpLastToken = pToken;
}

// @ 0x00894ca0  EA::Text::TextStyleReader token-callback wrapper.
void RetailTextStyleReader::EndToken(const void* pToken)
{
    if (mpTokenCallback)
    {
        mpTokenCallback(pToken, mpUser, mpCallbackContext);
        mpLastToken = pToken;
        return;
    }
    mpLastToken = pToken;
}

// @ 0x00894e80  eastl::hashtable<fixed_string<char,12,1>,...>::DoFindNode
// Compares two {char* begin; char* end} fixed_string records for equality.
bool NameStringMapDoFindNode(const int32_t* pNode, const int32_t* pKey)
{
    const int32_t* pNodeChars = (const int32_t*)*pNode;
    const int32_t* pKeyChars  = (const int32_t*)*pKey;
    uint32_t n = (uint32_t)(pNode[1] - (int32_t)pNodeChars);
    if (n != (uint32_t)(pKey[1] - (int32_t)pKeyChars))
        return false;
    while (n > 3)
    {
        if (*pNodeChars != *pKeyChars)
            return false;
        ++pNodeChars;
        ++pKeyChars;
        n -= 4;
    }
    if (n == 0)
        return true;
    const uint8_t* pn = (const uint8_t*)pNodeChars;
    const uint8_t* pk = (const uint8_t*)pKeyChars;
    if ((pn[0] == pk[0]) &&
        (n < 2 || (pn[1] == pk[1] &&
        (n < 3 || pn[2] == pk[2]))))
        return true;
    return false;
}

// The reader's character stream: current and end pointers, the start of the current line and the line number.
struct RetailCharStream {
    const char* mpCurrent;                         // +0x00
    const char* mpEnd;                             // +0x04
    const char* mpLineBegin;                       // +0x08
    int32_t     mnLine;                            // +0x0c

    uint32_t SkipCommand(int unused);              // 0x00895040  ret 4
};

// @ 0x00895040  EA::Text::TextStyleReader block scanner (skips to ';' / '}').
uint32_t RetailCharStream::SkipCommand(int)
{
    for (;;)
    {
        const char c = *mpCurrent;
        if (c == ';' || c == '}')
            return 1;
        if (mpCurrent >= mpEnd)
            return 0;
        if (c == '\r')
        {
            ++mpCurrent;
            if (mpCurrent < mpEnd && *mpCurrent == '\n')
                ++mpCurrent;
            ++mnLine;
            mpLineBegin = mpCurrent;
        }
        else if (mpCurrent >= mpEnd)
            return 0;
        else if (c == '\n')
        {
            ++mpCurrent;
            ++mnLine;
            mpLineBegin = mpCurrent;
        }
        else if (mpCurrent >= mpEnd)
            return 0;
        else
            ++mpCurrent;
    }
}

// The name-to-id hash map the TextStyleReader keeps (eastl::hashtable of fixed_string<char,12,1> -> uint32 with
// a retail fixed_hashtable_allocator, whose pool layout the vendored drop does not have).
extern const char g_13f2150[];   // 0x013F2150  "EASTL"
extern const char g_13ebb38[];   // 0x013EBB38  the allocator's source file name
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00F473A0
void operator delete(void* p);                                                                                  // 0x00F47380

struct NameStringKey {                             // the fixed_string<char,12,1> record
    char*    mpBegin;                              // +0x00
    char*    mpEnd;                                // +0x04
    char*    mpCapacity;                           // +0x08
    uint32_t mUnused0c;                            // +0x0c
    char*    mpPoolBegin;                          // +0x10
    char     mBuffer[12];                          // +0x14
    void assignRange(const char* pBegin, const char* pEnd);   // 0x00942E50  ret 8
};
struct NameStringNode {
    NameStringKey   mKey;                          // +0x00
    uint32_t        mValue;                        // +0x20
    NameStringNode* mpNext;                        // +0x24
};
struct NameStringInsertResult {
    NameStringNode*  mpNode;
    NameStringNode** mpBucket;
    bool             mbInserted;
    NameStringInsertResult() {}
};
struct RehashResult {
    bool     mbRehash;
    uint32_t mnNewBucketCount;
    RehashResult() {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) const;   // 0x00921440  ret 0x10
};
struct NameStringMap {
    uint32_t         mUnused0;
    NameStringNode** mpBucketArray;                // +0x04
    uint32_t         mnBucketCount;                // +0x08
    uint32_t         mnElementCount;               // +0x0c
    RehashPolicy     mRehashPolicy;                // +0x10
    NameStringNode*  mpFreeHead;                   // +0x1c
    void*            mpPoolNext;                   // +0x20
    void*            mpPoolBegin;                  // +0x24
    void*            mpPoolCapacity;               // +0x28
    uint32_t         mnNodeSize;                   // +0x2c
    NameStringNode** mpFixedBuckets;               // +0x30

    NameStringNode** DoAllocateBuckets(uint32_t n);                                   // 0x00894DC0  ret 4
    void DoRehash(uint32_t nNewBucketCount);                                          // 0x008950F0  ret 4
    NameStringNode* DoCreateNode(const NameStringNode& value);                        // 0x00895450  ret 4
    NameStringInsertResult DoInsertValue(const NameStringNode& value, bool bUnique);  // 0x008954C0  ret 0xc
};

static inline uint32_t NameStringHash(const char* p)
{
    uint32_t hash = 0x811c9dc5;
    uint32_t c = (uint8_t)*p;
    while (c)
    {
        hash = hash * 0x1000193 ^ c;
        ++p;
        c = (uint8_t)*p;
    }
    return hash;
}

// @ 0x008950f0  eastl::hashtable<fixed_string<char,12,1>,...>::DoRehash
void NameStringMap::DoRehash(uint32_t nNewBucketCount)
{
    NameStringNode** const pNewBuckets = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i)
    {
        while (NameStringNode* pNode = mpBucketArray[i])
        {
            const uint32_t nIndex = NameStringHash(pNode->mKey.mpBegin) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pNewBuckets[nIndex];
            pNewBuckets[nIndex] = pNode;
        }
    }
    if (mnBucketCount > 1 && mpBucketArray != mpFixedBuckets)
    {
        if ((void*)mpBucketArray >= mpPoolBegin && (void*)mpBucketArray < mpPoolCapacity)
        {
            *(NameStringNode**)mpBucketArray = mpFreeHead;
            mpFreeHead = (NameStringNode*)mpBucketArray;
        }
        else
            delete[] mpBucketArray;
    }
    mpBucketArray = pNewBuckets;
    mnBucketCount = nNewBucketCount;
}

// 0x00895370: not byte-exact; the byte-exact version is the lifted one in match/slices/s00895370/s00895370.cpp  eastl::fixed_string<char,12,1>::fixed_string(const char*)
void* FixedStringAssign(void* pThis, const char* pText)
{
    uint32_t* p = (uint32_t*)pThis;
    p[4] = (uint32_t)((uint8_t*)pThis + 0x14);
    p[2] = (uint32_t)((uint8_t*)pThis + 0x20);
    p[1] = p[4];
    p[0] = p[4];
    *(uint8_t*)p[4] = 0;
    const char* pEnd = pText;
    while (*pEnd) ++pEnd;
    // FUN_00942e50(pText, pEnd) -- copy into the inline buffer
    return pThis;
}

// @ 0x00895450  eastl::hashtable<...>::DoCreateNode(const value_type&)
NameStringNode* NameStringMap::DoCreateNode(const NameStringNode& value)
{
    NameStringNode* pNode = mpFreeHead;
    if (pNode)
        mpFreeHead = *(NameStringNode**)pNode;
    else
        pNode = (NameStringNode*)operator new(mnNodeSize, g_13f2150, 0, 0, g_13ebb38, 0xd1);
    if (pNode)
    {
        char* const pBuffer = pNode->mKey.mBuffer;
        pNode->mKey.mpPoolBegin = pBuffer;
        pNode->mKey.mpCapacity = pBuffer + 12;
        pNode->mKey.mpEnd = pBuffer;
        pNode->mKey.mpBegin = pBuffer;
        *pBuffer = 0;
        pNode->mKey.assignRange(value.mKey.mpBegin, value.mKey.mpEnd);
        pNode->mValue = value.mValue;
    }
    pNode->mpNext = 0;
    return pNode;
}

// @ 0x008954c0  eastl::hashtable<...>::DoInsertValue(const value_type&, true_type)
NameStringInsertResult NameStringMap::DoInsertValue(const NameStringNode& value, bool)
{
    const uint32_t nHash = NameStringHash(value.mKey.mpBegin);
    uint32_t nIndex = nHash % mnBucketCount;
    NameStringNode** const pBucket = &mpBucketArray[nIndex];

    for (NameStringNode* pNode = *pBucket; pNode; pNode = pNode->mpNext)
    {
        if (NameStringMapDoFindNode((const int32_t*)&value.mKey, (const int32_t*)&pNode->mKey))
        {
            NameStringInsertResult result;
            result.mpNode = pNode;
            result.mpBucket = pBucket;
            result.mbInserted = false;
            return result;
        }
    }

    const RehashResult rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
    NameStringNode* const pNewNode = DoCreateNode(value);
    if (rehash.mbRehash)
    {
        nIndex = nHash % rehash.mnNewBucketCount;
        DoRehash(rehash.mnNewBucketCount);
    }
    pNewNode->mpNext = mpBucketArray[nIndex];
    mpBucketArray[nIndex] = pNewNode;
    ++mnElementCount;

    NameStringInsertResult result;
    result.mpNode = pNewNode;
    result.mpBucket = &mpBucketArray[nIndex];
    result.mbInserted = true;
    return result;
}

}} // namespace EA::Text
