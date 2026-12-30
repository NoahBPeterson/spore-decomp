// src/game/UTFSpore_Win32/EATextFontServer.cpp -- migrated from slice(s) s006ab3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFontServer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include <math.h>
#include <new>
#include "types.h"
#include "EA/Text/FontServer.h"
#include "EA/IO/IStream.h"
#include "eastl/string.h"
#include "fixed_hash_map.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags,
                          const char* pFile, int line)
{
    return operator new[](size, pName, flags, debugFlags, pFile, line);
}
#include "EA/IO/FileStream.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Text/FontDescriptionRetail.h"
#include "SP/DequeStandIns.h"

extern "C" char const kEastlAllocFile[];   // 0x013ebb38
extern "C" char const kEastlTag[];         // 0x013f2150

// Definitions that live in other files.
struct FixedPool {
    void init(unsigned char* pMemory, unsigned int memorySize, unsigned int nodeSize,
              unsigned int alignment, unsigned int alignmentOffset);   // 0x00921260
};
struct PoolList { void FreeNodes(); };                                  // 0x00a222c0
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };  // 0x00921440
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };          // 0x00429760
namespace eastl {
template <typename T> class basic_string_s005e_8e80 { public: __declspec(noalias) void make_lower(); };   // 0x005e8e80
}
namespace EA { namespace IO { namespace Path {
wchar_t* GetFileName(const wchar_t* pFirst);     // 0x0088b870
} } }
struct StrPair {   // eastl::pair<const string16, string16>
    unsigned int mFirstString[4];
    unsigned int mSecondString[4];
    StrPair(const StrPair& value) throw();   // 0x00614990
    ~StrPair();                              // 0x00614c00
};

// ---- stand-ins used by callers of 0x006ab760 (the fixed-string == wchar_t literal helper) ----
namespace eastl {
struct allocator_s0063_ba50 {
    void deallocate(void*) {}
};
template <typename T, typename Allocator = allocator_s0063_ba50>
class basic_string_s0063_ba50 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    const T* c_str() const { return mpBegin; }
};
}
struct MemberStr16 {
    wchar_t* b;
    wchar_t* e;
    wchar_t* c;
};

// @ 0x006ab760
__declspec(noinline) bool __cdecl LanguageEquals(const void* self, const wchar_t* key)
{
    // TODO(partial): fixed-hashtable node search by wchar_t* key.
    const MemberStr16& str = *static_cast<const MemberStr16*>(self);
    const size_t n = wcslen(key);
    return (size_t)(str.e - str.b) == n && memcmp(str.b, key, n * sizeof(wchar_t)) == 0;
}

// The same retail helper is spelled differently by its other callers; keep an
// alias for each spelling so every call site resolves to this definition.
bool __cdecl StrEq(const eastl::basic_string_s0063_ba50<wchar_t, eastl::allocator_s0063_ba50>& self, const wchar_t* key)
{
    return LanguageEquals(&self, key);
}

bool __cdecl StrEqual(const MemberStr16& self, const wchar_t* key)
{
    return LanguageEquals(&self, key);
}

// ---- local stand-ins for the pair<const wstring, wstring> constructor at 0x0088c0d0 ----
// The retail helper is the memmove thunk; keep the address name other TUs use for it.

struct ComparatorStr : WStr_s0042_92a0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    static wchar_t* CopyText(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
    {
        memcpy(pDest, pFirst, (size_t)(pLast - pFirst) * sizeof(wchar_t));
        return pDest + (pLast - pFirst);
    }
    void RangeInitialize(const wchar_t* pFirst, const wchar_t* pLast)
    {
        const size_t n = (size_t)(pLast - pFirst);
        AllocateSelf(n + 1);
        mpEnd = CopyText(pFirst, pLast, mpBegin);
        *mpEnd = 0;
    }
    ComparatorStr(const ComparatorStr& o)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(o.mpBegin, o.mpEnd);
    }
};

struct WTextPair_s0088c0d0 {
    ComparatorStr first;
    ComparatorStr second;
    __declspec(noinline) WTextPair_s0088c0d0(const ComparatorStr& a, const ComparatorStr& b);
};

// @ 0x0088c0d0
WTextPair_s0088c0d0::WTextPair_s0088c0d0(const ComparatorStr& a, const ComparatorStr& b)
    : first(a), second(b)
{
}

// ============================================================================
// 0x0088b9a0 -- SetFlag (from s0088b9a0)
// ============================================================================
namespace ns0088b9a0 {
struct Obj_0088b9a0 {
    uint8_t pad00[9];
    bool mFlag9; // +0x09
    bool mFlagA; // +0x0a

    // @ 0x0088b9a0
    void SetFlag(int which, int val);
};

// @ 0x0088b9a0
void Obj_0088b9a0::SetFlag(int which, int val)
{
    if (which == 1) {
        mFlag9 = (val != 0);
    } else if (which == 2) {
        mFlagA = (val != 0);
    }
}
}

extern "C" char const g_142e9b8[];   // 0x0142e9b8  allocation name for the font file stream
namespace EA { namespace Text { FontType GetFontTypeFromFilePath(const wchar_t* pPath); } }   // 0x0088b930

// @ 0x0088bb20
unsigned int EA::Text::FontServer::AddFace(const wchar_t* pPath, FontType fontType)
{
    unsigned int result = 0;

    if (fontType != kFontTypeUnknown ||
        (fontType = GetFontTypeFromFilePath(pPath), fontType != kFontTypeUnknown))
    {
        EA::IO::FileStream* pStream = new (g_142e9b8, 0, 0, 0, 0) EA::IO::FileStream(pPath);

        pStream->AddRef();
        if (pStream->Open(1, 6, 1, 0))
            result = AddFace(pStream, fontType);
        pStream->Release();
    }
    return result;
}

// ============================================================================
// 0x0088bbb0 -- EA::Text::FontServer::Init (from s0088bbb0)
// ============================================================================
// Retail image references, use relocatable symbols rather than numeric addresses.
extern "C" unsigned char g_014281b8[];
extern "C" unsigned char g_0142e9fc[];

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

namespace EA { namespace IO {
// The retail constructor has an additional allocation-name argument.
class MemoryStream_s0093_b9e0 : public IStream {
public:
    // Retail constructs it without an unwind frame: the ctor is declared nothrow.
    MemoryStream_s0093_b9e0(void*, unsigned int, unsigned char, int, void*, int) throw();
    unsigned char mStreamState[0x20];
};
} }

// @ 0x0088bbb0
bool EA::Text::FontServer::Init()
{
    // Retail has an extra word after the vptr, absent from the generated header.
    struct RetailPrefix {
        void* vtable;
        unsigned int reserved;
        bool mbInitialized;
        bool mbOTFEnabled;
        bool mbSmartFallbackEnabled;
        EA::Allocator::ICoreAllocator* mpCoreAllocator;
    };
    RetailPrefix* state = reinterpret_cast<RetailPrefix*>(this);
    void* mutex = reinterpret_cast<unsigned char*>(this) + 0x2fb0;
    EnterCriticalSection(mutex);
    if (!state->mbInitialized) {
        state->mbInitialized = true;
        const char* name = reinterpret_cast<const char*>(g_0142e9fc);
        void* memory = operator new[](0x24, name, 0, 0, 0, 0);
        EA::IO::MemoryStream_s0093_b9e0* stream = memory ? new (memory) EA::IO::MemoryStream_s0093_b9e0(
            reinterpret_cast<void*>(g_014281b8), 0x67c0, 1, 0,
            state->mpCoreAllocator, reinterpret_cast<int>(name)) : 0;
        AddFace(stream, kFontTypeOutline);
    }
    LeaveCriticalSection(mutex);
    return true;
}

// ============================================================================
// 0x0088be70 / 0x0088bf40 -- FixedWideStringTable::DoRehash (from s0088be70)
// ============================================================================
namespace ns0088be70 {

static inline uint32_t HashWideString(const wchar_t* p)   // FNV-1, as eastl's string hash
{
    uint32_t c, result = 2166136261U;
    while ((c = (uint16_t)*p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}

struct PoolLink { PoolLink* mpNext; };
struct Pool {                                         // eastl::fixed_pool_with_overflow
    PoolLink* mpHead;                                 // free list
    PoolLink* mpNext;
    PoolLink* mpBegin;
    PoolLink* mpEnd;
    uint32_t  m10;
    void deallocate(void* p)
    {
        if (p >= mpBegin && p < mpEnd) {
            ((PoolLink*)p)->mpNext = mpHead;
            mpHead = (PoolLink*)p;
        } else
            operator delete[](p);
    }
};

template <unsigned kNextOffset>
struct FixedWideStringTable {
    struct Node {
        const wchar_t* mpKey;                         // +0x00, the string's begin
        char mData[kNextOffset - 4];
        Node* mpNext;
    };

    uint32_t m00;
    Node**   mpBucketArray;                           // +0x04
    uint32_t mnBucketCount;                           // +0x08
    uint32_t mnElementCount;                          // +0x0c
    float    mfMaxLoadFactor, mfGrowthFactor;         // +0x10
    uint32_t mnNextResize;                            // +0x18
    Pool     mPool;                                   // +0x1c
    void*    mpBucketBuffer;                          // +0x30, the buckets held in the object

    Node** DoAllocateBuckets(uint32_t n);             // 0x0088bc20, 0x0088bc90
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer)
            mPool.deallocate(p);
    }
    void DoFreeBuckets(Node** p, uint32_t n)
    {
        if (n > 1)
            deallocate(p);
    }
    void DoRehash(uint32_t nNewBucketCount);
};

// @ 0x0088be70
template <>
void FixedWideStringTable<0x4cc>::DoRehash(uint32_t nNewBucketCount)
{
    Node** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    Node* pNode;

    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = HashWideString(pNode->mpKey) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// @ 0x0088bf40
template <>
void FixedWideStringTable<0x20>::DoRehash(uint32_t nNewBucketCount)
{
    Node** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    Node* pNode;

    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = HashWideString(pNode->mpKey) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
}

// ---- eastl::fixed_node_allocator, used by the FontList constructor (0x0088c050) ----
namespace ns0088c050 {
typedef unsigned int size_t_c050;

struct fixed_pool_c050 : ::FixedPool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_c050 mnNodeSize;
};

template <size_t_c050 kSize, size_t_c050 kNode, size_t_c050 kAlign>
struct fixed_node_allocator_c050 {
    fixed_pool_c050 mPool;
    fixed_node_allocator_c050(void* buf) {
        mPool.mpHead = 0;
        mPool.init(static_cast<unsigned char*>(buf), kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_c050(const fixed_node_allocator_c050& x) {
        unsigned char* p = (unsigned char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct ListNodeBase_s0088c050 { ListNodeBase_s0088c050* mpNext; ListNodeBase_s0088c050* mpPrev; };   // POD: value-initialized by ListBase
struct FontPtrListBase {
    ListNodeBase_s0088c050 mNode;
    fixed_node_allocator_c050<0x30, 0xc, 4> mAllocator;
    __forceinline FontPtrListBase(const fixed_node_allocator_c050<0x30, 0xc, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    __forceinline FontPtrList() : FontPtrListBase(fixed_node_allocator_c050<0x30, 0xc, 4>(mBuffer)) {}
};
}

// ============================================================================
// 0x0088c170 -- FixedWideString::insert (from s0088c170)
// ============================================================================
namespace ns0088c170 {

template <typename T>
static inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

struct FixedWideString {
    typedef wchar_t* iterator;
    typedef unsigned size_type;

    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    const char* mpAllocatorName;
    wchar_t* mpPoolBegin;                                 // the characters held in the object

    static wchar_t* DoAllocate(size_type n)
    {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void DoFree(wchar_t* p)
    {
        if (p && p != mpPoolBegin)
            operator delete[](p);
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    static size_type GetNewCapacity(size_type n) { return (n > 8) ? (2 * n) : 8; }
    static wchar_t* UninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
    {
        memcpy(pDest, pFirst, (size_t)(pLast - pFirst) * sizeof(wchar_t));
        return pDest + (pLast - pFirst);
    }
    __declspec(noinline) void insert(iterator p, const wchar_t* pBegin, const wchar_t* pEnd);
};

// @ 0x0088c170
void FixedWideString::insert(iterator p, const wchar_t* pBegin, const wchar_t* pEnd)
{
    const ptrdiff_t n = pEnd - pBegin;
    if (n) {
        const bool bCapacityIsSufficient = ((mpCapacity - mpEnd) >= (n + 1));
        const bool bSourceIsFromSelf = ((pEnd >= mpBegin) && (pBegin <= mpEnd));

        if (bCapacityIsSufficient && !bSourceIsFromSelf) {
            const ptrdiff_t nElementsAfter = (mpEnd - p);
            iterator pOldEnd = mpEnd;

            if (nElementsAfter >= n) {
                memmove(mpEnd + 1, mpEnd - n + 1, (size_t)n * sizeof(wchar_t));
                mpEnd += n;
                memmove(p + n, p, (size_t)((nElementsAfter - n) + 1) * sizeof(wchar_t));
                memcpy(p, pBegin, (size_t)(pEnd - pBegin) * sizeof(wchar_t));
            } else {
                const wchar_t* const pMid = pBegin + (nElementsAfter + 1);
                memmove(mpEnd + 1, pMid, (size_t)(pEnd - pMid) * sizeof(wchar_t));
                mpEnd += n - nElementsAfter;
                memmove(mpEnd, p, (size_t)(pOldEnd - p + 1) * sizeof(wchar_t));
                mpEnd += nElementsAfter;
                memcpy(p, pBegin, (size_t)(pMid - pBegin) * sizeof(wchar_t));
            }
        } else {
            const size_type nOldSize = (size_type)(mpEnd - mpBegin);
            const size_type nOldCap = (size_type)((mpCapacity - mpBegin) - 1);
            size_type nLength;

            if (bCapacityIsSufficient)
                nLength = nOldSize + (size_type)n + 1;
            else
                nLength = Larger((size_type)GetNewCapacity(nOldCap), (size_type)(nOldSize + n)) + 1;

            wchar_t* pNewBegin = DoAllocate(nLength);
            wchar_t* pNewEnd = UninitializedCopy(mpBegin, p, pNewBegin);
            pNewEnd = UninitializedCopy(pBegin, pEnd, pNewEnd);
            pNewEnd = UninitializedCopy(p, mpEnd, pNewEnd);
            *pNewEnd = 0;

            DeallocateSelf();
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        }
    }
}
}

// ============================================================================
// 0x0088c380 -- FamilySubstitutionTable::DoAllocateNode (from s0088c380)
// ============================================================================
namespace ns0088c380 {

// pair<const string16, string16>; its out-of-line copy constructor
// copies the two 16-byte EASTL strings (0x00614990). Declared nothrow:
// the retail build wraps no unwind frame around the construction below.
struct StrPair : ::StrPair {
    StrPair(const StrPair& value) throw() : ::StrPair(value) {}
};

struct SubstitutionNode {
    StrPair mValue;
    SubstitutionNode* mpNext;
};

struct FamilySubstitutionTable {
    unsigned char mTableState[0x1c];
    SubstitutionNode* mpHead;
    unsigned char mPoolState[0xc];
    unsigned int mnNodeSize;

    SubstitutionNode* DoAllocateNode(const StrPair& value);
};

// @ 0x0088c380
SubstitutionNode* FamilySubstitutionTable::DoAllocateNode(const StrPair& value) {
    SubstitutionNode* node = mpHead;
    if (node)
        mpHead = *reinterpret_cast<SubstitutionNode**>(node);
    else {
        unsigned int size = mnNodeSize;
        node = static_cast<SubstitutionNode*>(
            operator new[](size, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
    }
    new (node) StrPair(value);
    node->mpNext = 0;
    return node;
}
}

// ============================================================================
// 0x0088c500 -- FixedList::erase (from s0088c500)
// ============================================================================
namespace ns0088c500 {

struct ListNode_0088c500 {
    ListNode_0088c500* mpNext;
    ListNode_0088c500* mpPrev;
};

struct ListIter_0088c500 {
    ListNode_0088c500* mpNode;
};

struct FixedList_0088c500 {
    ListNode_0088c500 mAnchor;   // +0x00
    ListNode_0088c500* mpFree;   // +0x08
    uint32_t mUnk0c;             // +0x0c
    void* mpPoolBegin;           // +0x10
    void* mpPoolEnd;             // +0x14


};

}

// ============================================================================
// 0x0088c600 -- FaceHashtable::find_as (from s0088c600)
// ============================================================================
namespace ns0088c600 {
// eastl::hashtable<basic_string<wchar_t>, pair<..., Face>, ...>::find_as(const wchar_t*)
struct HashNode;
struct Hash {};                                 // eastl::hash<>: value-initialized by the caller
struct EqualTo2 { EqualTo2() {} };              // eastl::equal_to_2<>: passed uninitialized
struct HashIter { HashNode* mpNode; HashNode** mpBucket;
  HashIter() {}
  HashIter(HashNode* n, HashNode** b) : mpNode(n), mpBucket(b) {}
  HashIter(HashNode** b) : mpNode(*b), mpBucket(b) {}
  HashIter(const HashIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };

static __forceinline HashIter CopyIter(const HashIter& s) { return HashIter(s.mpNode, s.mpBucket); }

struct FaceHashtable {
    int pad0;
    HashNode** mpBucketArray;
    unsigned mnBucketCount;
    HashIter find_as(const wchar_t* const& key, Hash hashFn, EqualTo2 pred);
    __declspec(noinline) HashNode* DoFindNode(HashNode* pNode, const wchar_t* const& key, EqualTo2 pred) const;  // 0x0088c010 (this unused)
};

// @ 0x0088c010
HashNode* FaceHashtable::DoFindNode(HashNode* pNode, const wchar_t* const& key, EqualTo2) const
{
    void* node = pNode;
    if (node) {
        const wchar_t* k = key;
        do {
            if (LanguageEquals(node, k))
                return static_cast<HashNode*>(node);
            node = *(void**)((char*)node + 0x4cc);
        } while (node);
    }
    return 0;
}

// @ 0x0088c600
HashIter FaceHashtable::find_as(const wchar_t* const& key, Hash, EqualTo2 pred)
{
    unsigned h = 0x811c9dc5u;
    const wchar_t* p = key;
    unsigned c = *p;
    if (c) {
        do {
            h = h * 16777619u;
            p++;
            h ^= c;
            c = *p;
        } while (c);
    }
    unsigned cnt = mnBucketCount;
    unsigned n = h % cnt;
    HashNode** arr = mpBucketArray;
    HashNode** bucket = arr + n;
    HashNode* node = DoFindNode(*bucket, key, pred);
    return node ? HashIter(node, bucket) : HashIter(arr + cnt);
}
}

// ============================================================================
// 0x0088c690 -- lifted DoCreateNode (from s0088c690_lifted)
// ============================================================================
namespace ns0088c690 {
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};


// @ 0x0088c690
extern "C" int __fastcall FUN_0088c690(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    t1002 = *(int*)(self + 24);
    if (t1002 != 0) {
        t1003 = *(int*)t1002;
        *(int*)(self + 24) = t1003;
    } else {
        t1004 = *(int*)(self + 40);
        t1007 = (int)operator new[](t1004, kEastlTag, 0, 0, kEastlAllocFile, 209);
        t1002 = t1007;
    }
    t1008 = t1002 + 16;
    if (t1008 != 0) {
        t1009 = a4;
        t1010 = *(int*)t1009;
        *(int*)t1008 = t1010;
        if (t1010 != 0) {
            ((il2c_vc0*)(t1010))->s2();
        }
    }
    t1016 = t1002;
    return t1016;
}
}

// ============================================================================
// 0x0088c720 -- FindCharsBlock (from s0088c720)
// ============================================================================
namespace ns0088c720 {
// string view: begin/end of the wchar_t data (see 0x0087d9a0)
struct LocView {
    wchar_t* mpBegin;               // +0x00
    wchar_t* mpEnd;                 // +0x04
};

// 0x0087d9a0: 1 when both views hold the same characters
bool LocViewEqual(const LocView* a, const LocView* b);

struct AllocHeader {
    LocView mView;                  // +0x00  the block's character buffer, if it holds text
    char    mPad[0x4cc - 0x08];     // +0x08
    AllocHeader* mpNext;            // +0x4cc  next allocation header in the list
};
}


// ============================================================================
// 0x0088c760 -- ListC760::splice (from s0088c760)
// ============================================================================
namespace ns0088c760 {
struct ValC760 { int x; };              // 4-byte payload

struct NodeC760 {
    NodeC760* next;     // +0x0
    NodeC760* owner;    // +0x4
    ValC760   value;    // +0x8  payload copied from the source node
    int       padc;     // +0xc
};

// The sentinel the new nodes are linked in front of has its own (2-pointer) type.
struct ListNode {
    ListNode* next;     // +0x0
    ListNode* owner;    // +0x4
};

struct IteratorC760 { NodeC760* node; };

struct ListC760 {
    ListNode  head;      // +0x0 sentinel
    NodeC760* pool;      // +0x8 free-list head
    char      pad0c[0xc];
    void*     alloc;     // +0x18 allocator proxy passed to EAAllocate

};

}

// ============================================================================
// 0x0088cef0 -- StringKeyMap::find_as (from s0088cef0)
// ============================================================================
namespace ns0088cef0 {
struct Str16 {
    const uint16_t* mpBegin;
    const uint16_t* mpEnd;
    const uint16_t* mpCapacity;
    const uint16_t* mpAlloc;
};

struct HashIter {
    void*  mpNode;
    void** mpBucket;

    HashIter() : mpNode(0), mpBucket(0) {}
    HashIter(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit HashIter(void** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    HashIter(const HashIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};

struct StringKeyMap {
    char      pad0[4];
    void**    mpBucketArray;      // +0x04
    unsigned  mnBucketCount;      // +0x08

    HashIter find_as(const Str16& key) const;
    __declspec(noinline) void* DoFindNode(void* bucketHead, const Str16& keyRef, unsigned hash) const;  // 0x0088c720 (this unused)
};

// @ 0x0088c720
void* StringKeyMap::DoFindNode(void* bucketHead, const Str16& keyRef, unsigned) const
{
    ns0088c720::AllocHeader* p = static_cast<ns0088c720::AllocHeader*>(bucketHead);
    if (p != 0) {
        do {
            if (ns0088c720::LocViewEqual(reinterpret_cast<const ns0088c720::LocView*>(&keyRef), &p->mView))
                return p;
            p = p->mpNext;
        } while (p != 0);
    }
    return 0;
}

// @ 0x0088cef0
HashIter StringKeyMap::find_as(const Str16& key) const
{
    unsigned hash = 0x811c9dc5;
    const uint16_t* p = key.mpBegin;
    unsigned c = *p;
    while (c) {
        hash *= 0x1000193;
        ++p;
        hash ^= c;
        c = *p;
    }

    unsigned count = mnBucketCount;
    void** array = mpBucketArray;
    unsigned bucket = hash % count;
    void** slot = &array[bucket];
    void* node = DoFindNode(array[bucket], key, hash);
    return node ? HashIter(node, slot) : HashIter(array + count);
}
}

// ============================================================================
// 0x0088d230 -- FontPtrListBase::DoAssign (from s0088d230)
// ============================================================================
namespace ns0088d230 {
struct ListNodeBase_s0088d230 { ListNodeBase_s0088d230* mpNext; ListNodeBase_s0088d230* mpPrev; };
struct false_type {};

// eastl::list iterators: only the non-const one has a user-written copy constructor (its "from iterator" one).
struct FontNode : ListNodeBase_s0088d230 { void* mValue; };
struct FontIter {
    FontNode* mpNode;
    explicit FontIter(const ListNodeBase_s0088d230* p) : mpNode((FontNode*)p) {}
    FontIter(const FontIter& x) : mpNode(x.mpNode) {}
};
struct FontConstIter {
    const FontNode* mpNode;
    explicit FontConstIter(const ListNodeBase_s0088d230* p) : mpNode((const FontNode*)p) {}
};

struct FontPtrListBase {
    ListNodeBase_s0088d230 mNode;                                                                          // +0x00
    __declspec(noinline) FontIter erase(FontIter first, FontIter last);                                               // 0x0088c500
    __declspec(noinline) void DoInsert(ListNodeBase_s0088d230* pNode, FontConstIter first, FontConstIter last, false_type);     // 0x0088c760
    __declspec(noinline) void DoAssign(FontConstIter first, FontConstIter last, false_type);
};

// @ 0x0088c500
FontIter FontPtrListBase::erase(FontIter first, FontIter last)
{
    typedef ns0088c500::ListNode_0088c500 Node;
    ns0088c500::FixedList_0088c500* const list = reinterpret_cast<ns0088c500::FixedList_0088c500*>(this);
    while (first.mpNode != last.mpNode) {
        Node* next = reinterpret_cast<Node*>(first.mpNode)->mpNext;
        Node* node = next->mpPrev;
        node->mpPrev->mpNext = node->mpNext;
        node->mpNext->mpPrev = node->mpPrev;
        if ((void*)node >= list->mpPoolBegin && (void*)node < list->mpPoolEnd) {
            node->mpNext = list->mpFree;
            list->mpFree = node;
        } else {
            operator delete[](node);
        }
        first.mpNode = reinterpret_cast<FontNode*>(next);
    }
    return last;
}

// @ 0x0088c760
void FontPtrListBase::DoInsert(ListNodeBase_s0088d230* pNode, FontConstIter first, FontConstIter last, false_type)
{
    typedef ns0088c760::NodeC760 Node;
    ns0088c760::ListC760* const list = reinterpret_cast<ns0088c760::ListC760*>(this);
    Node* const position = (Node*)pNode;
    if (first.mpNode == last.mpNode)
        return;

    do {
        ns0088c760::ValC760* slot = &((Node*)first.mpNode)->value;
        void* storage;
        if (list->pool) {
            storage = list->pool;
            list->pool = list->pool->next;
        } else {
            storage = list->alloc;
            storage = operator new[](reinterpret_cast<unsigned int>(storage), kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
        }
        Node* n = static_cast<Node*>(storage);
        ns0088c760::ValC760* payload = &n->value;
        if (payload)
            *payload = *slot;
        n->next = position;
        n->owner = position->owner;
        position->owner->next = n;
        position->owner = n;
        first.mpNode = (const FontNode*)((Node*)first.mpNode)->next;
    } while (first.mpNode != last.mpNode);
}

// @ 0x0088d230
void FontPtrListBase::DoAssign(FontConstIter first, FontConstIter last, false_type)
{
    FontNode* pNode = (FontNode*)mNode.mpNext;
    for (; pNode != &mNode && first.mpNode != last.mpNode; first.mpNode = (const FontNode*)first.mpNode->mpNext) {
        pNode->mValue = first.mpNode->mValue;
        pNode = (FontNode*)pNode->mpNext;
    }
    if (first.mpNode == last.mpNode)
        erase(FontIter(pNode), FontIter(&mNode));
    else
        DoInsert(&mNode, first, last, false_type());
}
}

// ============================================================================
// EA::Text::FontServer (retail RT layout, from s0088d2a0)
// ============================================================================
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags,
                     const char* pFile, int line);          // 0x00f473a0  (EASTL operator new)

namespace RT
{
    typedef uint16_t Char;


    struct AutoMutex
    {
        void* mpMutex;
        AutoMutex(void* p) : mpMutex(p) { EnterCriticalSection(mpMutex); }
        ~AutoMutex() { LeaveCriticalSection(mpMutex); }
    };

    struct ListNode
    {
        ListNode* mpNext;
        ListNode* mpPrev;
    };

    struct Allocator { };                  // eastl::allocator: empty

    // eastl::fixed_pool_with_overflow: free-list head, the (empty) overflow allocator and the
    // inline pool bounds.  Retail keeps the node size in the pool block.
    struct FixedPool
    {
        void*      mpHead;              // +0x00
        Allocator  mOverflowAllocator;  // +0x04
        void*      mpPoolBegin;         // +0x08
        void*      mpPoolEnd;           // +0x0c
        uint32_t   mnNodeSize;          // +0x10
    };

    struct Font;
    struct FaceSource;

    // eastl::fixed_list<Font*,4,1> -- FaceSource::mFontList (+0x80), size 0x58.
    struct FontList : ::PoolList
    {
        ListNode  mNode;              // +0x00 list anchor
        FixedPool mPool;              // +0x08
        char      mBuffer[0x3c];      // +0x1c inline node buffer

        bool empty() const { return mNode.mpNext == &mNode; }

        __declspec(noinline) FontList();   // 0x0088c050

        __forceinline void push_back(Font* pFont)
        {
            ListNode* pNode;
            if (mPool.mpHead)
            {
                pNode = (ListNode*)mPool.mpHead;
                mPool.mpHead = *(void**)mPool.mpHead;
            }
            else
                pNode = (ListNode*)operator new(mPool.mnNodeSize, "EASTL", 0, 0,
                                 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                 0xd1);

            Font** pValue = (Font**)((char*)pNode + sizeof(ListNode));
            ::new (pValue) Font*(pFont);

            pNode->mpNext = &mNode;
            pNode->mpPrev = mNode.mpPrev;
            mNode.mpPrev->mpNext = pNode;
            mNode.mpPrev = pNode;
        }

        ~FontList() { FreeNodes(); }
    };

// @ 0x0088c050
    FontList::FontList()
    {
        reinterpret_cast<ns0088c050::FontPtrList*>(this)->ns0088c050::FontPtrList::FontPtrList();
    }

    // eastl::fixed_list<FaceSource,4,1> -- Face::mFaceSourceList (+0x40),
    // size 0x47c (4 nodes of 0xe0 bytes and the extra slack of the retail build).
    struct FaceSourceNode;

    struct FaceSourceList
    {
        ListNode  mNode;              // +0x00 list anchor
        FixedPool mPool;              // +0x08
        char      mBuffer[0x460];     // +0x1c inline node buffer

        bool empty() const { return mNode.mpNext == &mNode; }
        __declspec(noinline) void DoClear();               // 0x0088def0
        ~FaceSourceList() { DoClear(); }
        void clear()
        {
            DoClear();
            mNode.mpNext = &mNode;
            mNode.mpPrev = &mNode;
        }
    };

    // eastl::basic_string<wchar_t, eastl::allocator> (string16): 0x10 bytes.
    // SSO strings keep mpCapacity - mpBegin <= 2 bytes and are not freed.
    struct Str16
    {
        wchar_t* mpBegin;      // +0x00
        wchar_t* mpEnd;        // +0x04
        wchar_t* mpCapacity;   // +0x08
        Allocator mAllocator;  // +0x0c

        Str16() : mpBegin(NULL), mpEnd(NULL), mpCapacity(NULL) {}

        __declspec(noalias) void RangeInitialize(const wchar_t* p);   // 0x00579a90 cWString::RangeInitialize, touches only this string
        __declspec(noalias) void make_lower();                        // 0x005e8e80
        uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }

        ~Str16()
        {
            int nSize = (int)((uint32_t)mpCapacity - (uint32_t)mpBegin) & ~1;
            if (nSize > 2 && mpBegin)
                ::operator delete[](mpBegin);
        }
    };

    // eastl::pair<const string16, string16> (also the substitution hash node value).
    struct StrPair : WTextPair_s0088c0d0
    {
        StrPair(const Str16& a, const Str16& b)
            : WTextPair_s0088c0d0(reinterpret_cast<const ComparatorStr&>(a), reinterpret_cast<const ComparatorStr&>(b)) {}
        ~StrPair() { reinterpret_cast< ::StrPair*>(this)->~StrPair(); }
    };

    // eastl::fixed_string<wchar_t,129,true>, size 0x118.
    struct PathString16
    {
        wchar_t* mpBegin;       // +0x00
        wchar_t* mpEnd;         // +0x04
        wchar_t* mpCapacity;    // +0x08
        char     mAllocator;    // +0x0c
        char     mAllocatorPad[3]; // +0x0d
        wchar_t* mpPoolBegin;   // +0x10
        wchar_t  mBuffer[0x82]; // +0x14

        PathString16(uint32_t n, const wchar_t& value); // 0x0088c6e0
        void resize(uint32_t n);                        // 0x009310a0
        void insert(wchar_t* pPosition, const wchar_t* pFirst, const wchar_t* pLast)
        {
            reinterpret_cast<ns0088c170::FixedWideString*>(this)->insert(pPosition, pFirst, pLast);
        }

        ~PathString16()
        {
            int nSize = (int)((uint32_t)mpCapacity - (uint32_t)mpBegin) & ~1;
            if (nSize > 2 && mpBegin && mpBegin != mpPoolBegin)
                ::operator delete[](mpBegin);
        }
    };

    // EA::IO::IStream (retail EAIO version): the slots used by EAText.
    class IStream_s0088d2a0
    {
    public:
        virtual ~IStream_s0088d2a0();                                      // 0 (+0x00)
        virtual int AddRef();                                    // 1 (+0x04)
        virtual int Release();                                   // 2 (+0x08)
        virtual uint32_t GetType() const;                        // 3 (+0x0c)
        virtual void v04(); virtual void v05(); virtual void v06();
        virtual void v07(); virtual void v08(); virtual void v09();
        virtual void v10(); virtual void v11(); virtual void v12();
        virtual void v13(); virtual void v14(); virtual void v15();
        virtual void v16();                                      // 16 (+0x40)
        virtual uint32_t GetPath(wchar_t* pPath, uint32_t nPathCapacity); // 17 (+0x44)
        virtual void v18();                                      // 18 (+0x48)
        virtual bool Open(int nAccess, int nSharing, int nCD, int nUsageHints); // 19 (+0x4c)
    };

    // EA::IO::FileStream seen through the retail vtable order above.
    class FileStream_s0088d2a0 : public IStream_s0088d2a0
    {
    public:
        char mData[0x22c - sizeof(IStream_s0088d2a0)];
    };

    struct BitmapTextureInfo;
    struct BmpTextureInfo;

    // EA::Text::BmpTextureInfo: only the texture path at +0x1a0 is used here.
    struct BmpTextureInfo
    {
        char         mPrefix[0x1a0];
        PathString16 mTextureFilePath;  // +0x1a0
        char         mSuffix[0x2d8 - 0x1a0 - sizeof(PathString16)];
    };

    // EA::Text::FontDescription, size 0x74.
    struct FontDescription_s0088d2a0
    {
        wchar_t  mFamily[32];   // +0x00
        float    mfSize;        // +0x40
        int      mStyle;        // +0x44
        float    mfWeight;      // +0x48
        float    mfStretch;     // +0x4c
        int      mPitch;        // +0x50
        int      mVariant;      // +0x54
        int      mSmooth;       // +0x58
        unsigned mEffect;       // +0x5c
        float    mfEffectX;     // +0x60
        float    mfEffectY;     // +0x64
        unsigned mEffectBaseColor; // +0x68
        unsigned mEffectColor;     // +0x6c
        unsigned mHighLightColor;  // +0x70

        FontDescription_s0088d2a0()
          : mfSize(0.f), mStyle(0), mfWeight(400.f), mfStretch(1.f),
            mPitch(0), mVariant(0), mSmooth(0), mEffect(0),
            mfEffectX(1.f), mfEffectY(1.f), mEffectBaseColor(0xffffffff),
            mEffectColor(0xff000000), mHighLightColor(0xffffffff) { mFamily[0] = 0; }
    };

    struct TextStyle_s0088d2a0
    {
        wchar_t  mFamilyNameArray[8][32];   // +0x00
        float    mfSize;                    // +0x200
        char     pad204[0x214 - 0x204];
        int      mSmooth;                   // +0x214
        unsigned mEffect;                   // +0x218
        float    mfEffectX;                 // +0x21c
        float    mfEffectY;                 // +0x220
        char     pad224[0x22c - 0x224];
        unsigned mEffectBaseColor;          // +0x22c
        unsigned mEffectColor;              // +0x230
        unsigned mHighLightColor;           // +0x234
        char     pad238[0x278 - 0x238];
    };

    // EA::Text::FontServer::FaceSource, size 0xd8.
    struct FaceSource
    {
        IStream_s0088d2a0*        mpStream;           // +0x00
        int             mFontType;          // +0x04
        FontDescription_s0088d2a0 mFontDescription;   // +0x08
        uint8_t         mnFontIndex;        // +0x7c
        char            pad7d[3];
        FontList        mFontList;          // +0x80

        __declspec(noinline) FaceSource();  // 0x0088c7e0
    };

// @ 0x0088c7e0
    FaceSource::FaceSource() : mpStream(0), mFontType(0), mnFontIndex(0)
    {
    }

    // eastl list node for FaceSource values: links + value (node size 0xe0).
    struct FaceSourceNode
    {
        ListNode   links;   // +0x00
        FaceSource value;   // +0x08
    };

    // Font node of FaceSource::mFontList: links then the value.
    struct FontNode
    {
        ListNode links;   // +0x00
        Font*    value;   // +0x08
    };

    // eastl::fixed_list<FaceSource,4,1>::DoClear.
// @ 0x0088def0
    void FaceSourceList::DoClear()
    {
        ListNode* p = mNode.mpNext;
        while (p != &mNode)
        {
            ListNode* const pTemp = p;
            p = p->mpNext;
            FaceSourceNode* const pNode = (FaceSourceNode*)pTemp;
            FontList* const pFontList = &pNode->value.mFontList;
            ListNode* pFont = pFontList->mNode.mpNext;
            ListNode* const pFontEnd = &pFontList->mNode;
            while (pFont != pFontEnd)
            {
                ListNode* const pFontTemp = pFont;
                pFont = pFont->mpNext;
                if ((char*)pFontTemp < (char*)pFontList->mPool.mpPoolBegin ||
                    (char*)pFontTemp >= (char*)pFontList->mPool.mpPoolEnd)
                    ::operator delete[](pFontTemp);
                else
                {
                    *(void**)pFontTemp = pFontList->mPool.mpHead;
                    pFontList->mPool.mpHead = pFontTemp;
                }
            }
            if ((char*)pTemp < (char*)mPool.mpPoolBegin ||
                (char*)pTemp >= (char*)mPool.mpPoolEnd)
                ::operator delete[](pTemp);
            else
            {
                *(void**)pTemp = mPool.mpHead;
                mPool.mpHead = pTemp;
            }
        }
    }

    // EA::Text::FontServer::Face, size 0x4bc.
    struct Face
    {
        wchar_t        mFamily[32];       // +0x00
        FaceSourceList mFaceSourceList;   // +0x40
    };

    // Hash node of the face map: key string (0x10), Face, next pointer at +0x4cc.
    struct FaceNode
    {
        char      mKey[0x10];
        Face      mFace;     // +0x10
        FaceNode* mpNext;    // +0x4cc
    };

    // Substitution hash node: key at +0x00, value at +0x10, next at +0x20.
    struct SubstNode
    {
        Str16      first;    // +0x00
        Str16      second;   // +0x10
        SubstNode* mpNext;   // +0x20
    };

    // eastl::hashtable_iterator (8 bytes; the user constructor makes MSVC return it via sret).
    template<class NodeT> struct HashIter
    {
        NodeT*  mpNode;
        NodeT** mpBucket;

        HashIter() : mpNode(NULL), mpBucket(NULL) {}

        void increment_bucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        void increment()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
    };

    struct EmptyFunctor { };                       // hash<>: plain empty struct
    struct EmptyPred { EmptyPred() {} };           // equal_to_2<>: user ctor, so no zeroing store
    struct IntegralTrue { };                       // eastl::integral_constant<bool,true>

    // eastl::fixed_hash_map<string16, Face, 8, 9, 1>, size 0x2bd4.
    struct FaceMapRT
    {
        char        pad0[4];            // +0x00
        FaceNode**  mpBucketArray;      // +0x04
        uint32_t    mnBucketCount;      // +0x08
        uint32_t    mnElementCount;     // +0x0c
        char        mRest[0x2bd4 - 0x10];

        __forceinline HashIter<FaceNode> find_as(const wchar_t* const& key, EmptyFunctor, EmptyPred)
        {
            const ns0088c600::HashIter it = reinterpret_cast<ns0088c600::FaceHashtable*>(this)->find_as(key, ns0088c600::Hash(), ns0088c600::EqualTo2());
            HashIter<FaceNode> result;
            result.mpNode = reinterpret_cast<FaceNode*>(it.mpNode);
            result.mpBucket = reinterpret_cast<FaceNode**>(it.mpBucket);
            return result;
        }

        HashIter<FaceNode> begin() const
        {
            HashIter<FaceNode> it;
            it.mpBucket = mpBucketArray;
            it.mpNode   = *mpBucketArray;
            if (!it.mpNode)
                it.increment_bucket();
            return it;
        }
        FaceNode* endNode() const { return mpBucketArray[mnBucketCount]; }
    };

    // eastl::operator==(const string16&, const string16&).  Its body and find()'s are here because the caller relies on
    // neither of them keeping or changing the key.
    __declspec(noinline) bool operator==(const Str16& a, const Str16& b)   // 0x0087d9a0
    {
        return (a.length() == b.length()) && (memcmp(a.mpBegin, b.mpBegin, a.length() * sizeof(wchar_t)) == 0);
    }

    // eastl::fixed_hash_map<string16, string16, 4, 5, 1>, size 0x118.
    struct SubstInsertResult
    {
        HashIter<SubstNode> first;
        bool                second;
    };

    struct SubstMapRT
    {
        char        pad0[4];            // +0x00
        SubstNode** mpBucketArray;      // +0x04
        uint32_t    mnBucketCount;      // +0x08
        uint32_t    mnElementCount;     // +0x0c
        char        mRehashPolicy[0x0c];// +0x10
        FixedPool   mPool;              // +0x1c
        void*       mpBucketBuffer;     // +0x30
        char        mRest[0x118 - 0x34];

        // 0x0088cf80.  Its body is here so that cl sees that the key is only read.
        __declspec(noinline) HashIter<SubstNode> find(const Str16& key)
        {
            uint32_t hash = 0x811c9dc5u;
            for (const wchar_t* p = key.mpBegin; *p; ++p)
                hash = (hash * 16777619u) ^ *p;

            HashIter<SubstNode> it;
            it.mpBucket = mpBucketArray + hash % mnBucketCount;
            for (it.mpNode = *it.mpBucket; it.mpNode; it.mpNode = it.mpNode->mpNext)
            {
                if (LanguageEquals(&it.mpNode->first, key.mpBegin))
                    return it;
            }
            it.mpBucket = mpBucketArray + mnBucketCount;
            it.mpNode = *it.mpBucket;
            return it;
        }
        HashIter<SubstNode> find_as(const wchar_t* const& key, EmptyFunctor, EmptyPred); // 0x0088cf00
        SubstInsertResult DoInsertValue(const StrPair& value, IntegralTrue); // 0x0088d020
        SubstNode* endNode() const { return mpBucketArray[mnBucketCount]; }

        __declspec(noinline) void DoFreeNodes(SubstNode** pBucketArray, uint32_t nBucketCount); // 0x0088df70
    };

// @ 0x0088df70
    void SubstMapRT::DoFreeNodes(SubstNode** pBucketArray, uint32_t nBucketCount)
    {
        for (uint32_t i = 0; i < nBucketCount; ++i)
        {
            SubstNode* pNode = pBucketArray[i];
            while (pNode)
            {
                SubstNode* pCurrent = pNode;
                pNode = pNode->mpNext;
                pCurrent->second.~Str16();
                pCurrent->first.~Str16();

                if (pCurrent != mpBucketBuffer)
                {
                    if ((char*)pCurrent < (char*)mPool.mpPoolBegin ||
                        (char*)pCurrent >= (char*)mPool.mpPoolEnd)
                        ::operator delete[](pCurrent);
                    else
                    {
                        *(void**)pCurrent = mPool.mpHead;
                        mPool.mpHead = pCurrent;
                    }
                }
            }
            pBucketArray[i] = 0;
        }
    }

    // eastl::fixed_vector<Face*,8,1>, size 0x38 (only the first three members are used).
    struct FaceVector
    {
        Face**   mpBegin;               // +0x00
        Face**   mpEnd;                 // +0x04
        Face**   mpCapacity;            // +0x08
        char     mBuffer[0x38 - 0x0c];  // +0x0c

        void DoInsertValue(Face** position, Face* const& value);   // 0x00899480

        void clear()
        {
            Face** first = mpBegin;
            Face** last  = mpEnd;
            memcpy(first, last, (char*)mpEnd - (char*)last);
            mpEnd -= (last - first);
        }
        void push_back(Face* const& value)
        {
            if (mpEnd < mpCapacity)
            {
                ::new(mpEnd++) Face*(value);
            }
            else
                DoInsertValue(mpEnd, value);
        }
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    };

    // EA::Text::Font (retail virtual order; size 0x48).
    class Font
    {
    public:
        virtual ~Font();                                         // 0 (+0x00)
        virtual void SetAllocator(void* pCoreAllocator);         // 1 (+0x04)
        virtual int  AddRef();                                   // 2 (+0x08)
        virtual int  Release();                                  // 3 (+0x0c)
        virtual void v04();                                      // 4 (+0x10)
        virtual void v05();                                      // 5 (+0x14)
        virtual IStream_s0088d2a0* GetStream();                            // 6 (+0x18)
        virtual void v07();                                      // 7 (+0x1c)
        virtual void SetOption(int option, int value);           // 8 (+0x20)
        virtual void v09();                                      // 9 (+0x24)
        virtual int  GetFontType();                              // 10 (+0x28)
        virtual bool GetFontDescription(FontDescription_s0088d2a0& fd);    // 11 (+0x2c)
        virtual void v12();                                      // 12 (+0x30)
        virtual void v13();                                      // 13 (+0x34)
        virtual void v14();                                      // 14 (+0x38)
        virtual bool IsCharSupported(Char c, int script);        // 15 (+0x3c)
        virtual void v16();                                      // 16 (+0x40)
        virtual void v17();                                      // 17 (+0x44)
        virtual void SetTransform(float fSize, float fAngle, float fSkew); // 18 (+0x48)
        virtual void v19();                                      // 19 (+0x4c)
        virtual void v20();                                      // 20 (+0x50)
        virtual void v21();                                      // 21 (+0x54)
        virtual void* GetOTF();                                  // 22 (+0x58)
    };

    // eastl::AutoRefCount<Font>: holds one reference on the Font.
    class AutoRefCount
    {
    public:
        Font* mpObject;   // +0x00

        AutoRefCount(Font* p) : mpObject(p) { p->AddRef(); }
        AutoRefCount(const AutoRefCount& rhs) : mpObject(rhs.mpObject) { mpObject->AddRef(); }
        ~AutoRefCount() { mpObject->Release(); }
    };

    // FontSelection: eastl::fixed_set<AutoRefCount<Font>,8,1>.
    struct RbIter { void* mpNode; };

    struct SetInsertResult
    {
        RbIter first;
        bool   second;
    };

    struct FontSet
    {
        SetInsertResult DoInsertValue(const AutoRefCount& value, IntegralTrue);  // 0x0088d120
        void insert(const AutoRefCount& value)
        {
            DoInsertValue(value, IntegralTrue());
        }
    };

    class OutlineFont : public Font
    {
    public:
        OutlineFont(void* pCoreAllocator);

        virtual bool v23();                                      // 23 (+0x5c)
        virtual bool Open(IStream_s0088d2a0* pStream, int nFaceIndex);      // 24 (+0x60)
        virtual bool SetSmoothing(int nSmooth);                  // 25 (+0x64)
        virtual bool SetEffect(unsigned effect, float fEffectX, float fEffectY,
                               unsigned effectBaseColor, unsigned effectColor,
                               unsigned highLightColor);         // 26 (+0x68)
        char mData[0x2d0 - sizeof(Font)];
    };

    // The bitmap font's constructor is defined as BmpFontRT (0x00886b70).
    }
class BmpFontRT { public: BmpFontRT(void* pAllocator); char mData[0x1e0]; };
namespace RT {
    class BmpFont : public Font
    {
    public:
        virtual bool Open(FaceSource* pFaceSource, int nArg);    // 23 (+0x5c)
        virtual void* GetGlyphCache();                           // 24 (+0x60)
        virtual void SetGlyphCache(void* pGlyphCache);           // 25 (+0x64)
        virtual unsigned GetTextureCount();                      // 26 (+0x68)
        virtual BmpTextureInfo* GetBitmapTextureInfo(unsigned index); // 27 (+0x6c)
        virtual void ReadBmpTexture(IStream_s0088d2a0* pStream, unsigned index);   // 28 (+0x70)
        char mData[0x1e0 - sizeof(Font)];
    };

    class PolygonFont : public Font
    {
    public:
        PolygonFont(void* pCoreAllocator);

        virtual bool v23();                                      // 23 (+0x5c)
        virtual bool Open(IStream_s0088d2a0* pStream);                     // 24 (+0x60)
        char mData[0x198 - sizeof(Font)];
    };

    class FontServer_s0088d2a0
    {
    public:
        virtual ~FontServer_s0088d2a0();                                   // 0
        virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
        virtual Font* CreateNewFont(FaceSource* pFaceSource, const TextStyle_s0088d2a0& ssCSS, bool bManaged); // 5 (+0x14)
        virtual Font* GetFont(const TextStyle_s0088d2a0* pTextStyle, Font* pFontArray[],
                              uint32_t nFontArrayCapacity, Char c, int script, bool bManaged); // 6 (+0x1c)
        virtual Font* GetFont(const TextStyle_s0088d2a0* pTextStyle, FontSet& fontSelection,
                              uint32_t nMaxFonts, Char c, int script, bool bManaged); // 7 (+0x18)
        virtual bool AddFont(Font* pFont);                       // 8 (+0x20)
        virtual void v09(); virtual void v10(); virtual void v11();
        virtual void v12(); virtual void v13();
        virtual bool AddSubstitution(const wchar_t* pFamilyName, const wchar_t* pSubstituteName); // 14 (+0x38)
        virtual int GetFontDescriptionScore(const FontDescription_s0088d2a0& fd, const TextStyle_s0088d2a0& ssCSS);    // 15 (+0x3c)
        virtual void AddFaceSource(const FaceSource& faceSource);                                  // 16 (+0x40)

        char   mPad04[4];              // +0x04 (unused, keeps PDB offsets)
        bool   mbInitialized;           // +0x08
        bool   mbOTFEnabled;            // +0x09
        bool   mbSmartFallbackEnabled;  // +0x0a
        char   pad0b[1];
        void*  mpCoreAllocator;         // +0x0c
        TextStyle_s0088d2a0 mTextStyleDefault;    // +0x10
        FaceMapRT mFaceMap;             // +0x288
        void*  mpGlyphCacheDefault;     // +0x2e5c
        FaceVector mFaceArray;          // +0x2e60
        SubstMapRT mFamilySubstitutionMap; // +0x2e98
        char   mMutex[0x20];            // +0x2fb0 (EA::Thread::Futex)
    };


// @ 0x0088d2a0
    Font* FontServer_s0088d2a0::GetFont(const TextStyle_s0088d2a0* pTextStyle, Font* pFontArray[], uint32_t nFontArrayCapacity,
                               Char c, int script, bool bManaged)
    {
        AutoMutex autoMutex(mMutex);

        Font*           pPrimaryFont = NULL;
        wchar_t         familyNameArray[8][32];
        uint32_t        nFamilyNameCount = 0;
        FaceSource*     pFaceSourceArray[32];
        uint32_t        nFaceSourceArraySize = 0;
        uint32_t        nMaxFaceSourceArraySize = 32;
        uint32_t        i, iEnd;
        bool            bSmartFallbackEnabled = mbSmartFallbackEnabled;

        if (nFontArrayCapacity > 32)
            nFontArrayCapacity = 32;

        if (!pTextStyle)
            pTextStyle = &mTextStyleDefault;

        if (nFontArrayCapacity)
            memset(pFontArray, 0, sizeof(Font*) * nFontArrayCapacity);

        mFaceArray.clear();

        // Copy the family names, lower-cased.
        for (i = 0; (i < 8) && pTextStyle->mFamilyNameArray[i][0]; i++)
        {
            wcscpy(familyNameArray[i], pTextStyle->mFamilyNameArray[i]);
            _wcslwr(familyNameArray[i]);
            ++nFamilyNameCount;
        }

        if (mFamilySubstitutionMap.mnElementCount != 0)
        {
            for (int n = (int)nFamilyNameCount - 1; n >= 0; --n)
            {
                HashIter<SubstNode> it = mFamilySubstitutionMap.find_as((const wchar_t*)familyNameArray[n], EmptyFunctor(), EmptyPred());
                if (it.mpNode != mFamilySubstitutionMap.endNode())
                {
                    wcsncpy(familyNameArray[n], it.mpNode->second.mpBegin, 32);
                    familyNameArray[n][31] = 0;
                }
            }
        }

        for (i = 0; i < nFamilyNameCount; i++)
        {
            HashIter<FaceNode> it = mFaceMap.find_as((const wchar_t*)familyNameArray[i], EmptyFunctor(), EmptyPred());
            if (it.mpNode != mFaceMap.endNode())
            {
                mFaceArray.push_back(&it.mpNode->mFace);
            }
        }

        bool bRetryFaceArray;
        do {
        bRetryFaceArray = false;
        for (i = 0, iEnd = mFaceArray.size(); (i < iEnd) && (nFaceSourceArraySize < nMaxFaceSourceArraySize); i++)
        {
            Face* const pFace = mFaceArray.mpBegin[i];
            FaceSource* pFaceSourceBestMatch = NULL;
            int         nScoreBestMatch = -1;
            int         nCharSupported = -1;

            for (ListNode* node = pFace->mFaceSourceList.mNode.mpNext;
                 (node != &pFace->mFaceSourceList.mNode) && (nCharSupported != 0); node = node->mpNext)
            {
                FaceSource& faceSource = ((FaceSourceNode*)node)->value;

                if ((nCharSupported == -1) && !faceSource.mFontList.empty())
                {
                    Font* const pFont = ((FontNode*)faceSource.mFontList.mNode.mpNext)->value;
                    nCharSupported = (pFont->IsCharSupported(c, script) ? 1 : 0);
                }

                if (nCharSupported != 0)
                {
                    const int nScore = GetFontDescriptionScore(faceSource.mFontDescription, *pTextStyle);
                    if (nScore > nScoreBestMatch)
                    {
                        pFaceSourceBestMatch = &faceSource;
                        nScoreBestMatch = nScore;
                    }
                }
            }

            if (pFaceSourceBestMatch)
            {
                if (nCharSupported == -1)
                {
                    if ((c < 0x80) || ((c == 0xffff) && (script == -1)))
                        nCharSupported = 1;
                    else
                    {
                        Font* const pFont = CreateNewFont(pFaceSourceBestMatch, *pTextStyle, true);
                        if (pFont)
                        {
                            nCharSupported = (pFont->IsCharSupported(c, script) ? 1 : 0);
                            pFont->Release();
                        }
                    }
                }

                if (nCharSupported == 1)
                {
                    pFaceSourceArray[nFaceSourceArraySize] = pFaceSourceBestMatch;
                    ++nFaceSourceArraySize;
                }
            }
        }

        if (!nFaceSourceArraySize)
        {
            if (bSmartFallbackEnabled)
            {
                bSmartFallbackEnabled = false;
                nMaxFaceSourceArraySize = 1;
                mFaceArray.clear();

                for (HashIter<FaceNode> it = mFaceMap.begin(); it.mpNode != mFaceMap.endNode(); )
                {
                    Face* face = &it.mpNode->mFace;
                    mFaceArray.push_back(face);
                    it.increment();
                }

                bRetryFaceArray = true;
            }
            else
            {
                for (HashIter<FaceNode> it = mFaceMap.begin(); it.mpNode != mFaceMap.endNode(); )
                {
                    FaceSourceList* list = &it.mpNode->mFace.mFaceSourceList;
                    if (!list->empty())
                    {
                        pFaceSourceArray[nFaceSourceArraySize] = &((FaceSourceNode*)list->mNode.mpNext)->value;
                        nFaceSourceArraySize++;
                        break;
                    }
                    it.increment();
                }
            }
        }
        } while (bRetryFaceArray);

        FontDescription_s0088d2a0 fontDescription;

        for (uint32_t k = 0; k < nFaceSourceArraySize; k++)
        {
            Font* pFontCurrent = NULL;

            if (bManaged)
            {
                for (ListNode* node = pFaceSourceArray[k]->mFontList.mNode.mpNext;
                     node != &pFaceSourceArray[k]->mFontList.mNode; node = node->mpNext)
                {
                    pFontCurrent = ((FontNode*)node)->value;
                    pFontCurrent->GetFontDescription(fontDescription);

                    if ((fabsf(fontDescription.mfSize - pTextStyle->mfSize) < 0.05f) &&
                        (fontDescription.mSmooth == pTextStyle->mSmooth) &&
                        (fontDescription.mEffect == pTextStyle->mEffect))
                    {
                        pFontCurrent->AddRef();
                        break;
                    }
                    else
                        pFontCurrent = NULL;
                }
            }

            if (!pFontCurrent)
            {
                if (!pPrimaryFont || (k < nFontArrayCapacity))
                    pFontCurrent = CreateNewFont(pFaceSourceArray[k], *pTextStyle, bManaged);
            }

            if (pFontCurrent)
            {
                if (!pPrimaryFont)
                    pPrimaryFont = pFontCurrent;

                if (k < nFontArrayCapacity)
                    pFontArray[k] = pFontCurrent;
            }
        }

        return pPrimaryFont;
    }

// @ 0x0088d940
    bool FontServer_s0088d2a0::AddFont(Font* pFont)
    {
        AutoMutex autoMutex(mMutex);

        FontDescription_s0088d2a0 fd;

        if (pFont && pFont->GetFontDescription(fd))
        {
            FaceSource faceSource;

            faceSource.mpStream = pFont->GetStream();
            faceSource.mpStream->AddRef();
            faceSource.mFontType = pFont->GetFontType();
            faceSource.mFontDescription = fd;
            faceSource.mnFontIndex = 0;
            pFont->AddRef();
            faceSource.mFontList.push_back(pFont);
            AddFaceSource(faceSource);
        }

        return false;
    }

// @ 0x0088daf0
    Font* FontServer_s0088d2a0::CreateNewFont(FaceSource* pFaceSource, const TextStyle_s0088d2a0& ssCSS, bool bManaged)
    {
        bool  bResult = false;
        Font* pFont   = NULL;

        if (pFaceSource->mFontType == 2) // kFontTypeOutline
        {
            OutlineFont* const pOutlineFont =
                new ("EAText/Font", 0, 0, 0, 0) OutlineFont(NULL);

            if (pOutlineFont)
            {
                pOutlineFont->AddRef();
                pOutlineFont->SetAllocator(mpCoreAllocator);
                pOutlineFont->SetOption(1, mbOTFEnabled ? 1 : 0);
                bResult = pOutlineFont->Open(pFaceSource->mpStream, pFaceSource->mnFontIndex);

                if (bResult)
                {
                    pOutlineFont->SetTransform(ssCSS.mfSize, 0.f, 0.f);
                    pOutlineFont->SetSmoothing(ssCSS.mSmooth);
                    if (ssCSS.mEffect)
                    {
                        pOutlineFont->SetEffect(ssCSS.mEffect, ssCSS.mfEffectX, ssCSS.mfEffectY,
                                                ssCSS.mEffectBaseColor, ssCSS.mEffectColor,
                                                ssCSS.mHighLightColor);
                    }
                }
                pFont = pOutlineFont;
            }
        }
        else if (pFaceSource->mFontType == 1) // kFontTypeBitmap
        {
            BmpFont* const pBmpFont = reinterpret_cast<BmpFont*>(
                new ("EAText/BmpFont", 0, 0, 0, 0) BmpFontRT(NULL));

            if (pBmpFont)
            {
                pBmpFont->AddRef();
                pBmpFont->SetAllocator(mpCoreAllocator);
                pBmpFont->SetOption(1, mbOTFEnabled ? 1 : 0);

                if (!pBmpFont->GetGlyphCache())
                    pBmpFont->SetGlyphCache(mpGlyphCacheDefault);

                bResult = pBmpFont->Open(pFaceSource, 1);

                if (bResult && (pFaceSource->mpStream->GetType() == 0x34722300))
                {
                    FileStream_s0088d2a0* const pFileStream =
                        static_cast<FileStream_s0088d2a0*>(pFaceSource->mpStream);

                    PathString16 path(0x100, 0);
                    pFileStream->GetPath(path.mpBegin, 0x100);

                    const wchar_t* const pPathBegin = path.mpBegin;
                    const wchar_t* pFileName = EA::IO::Path::GetFileName(pPathBegin);
                    path.resize((uint32_t)(pFileName - pPathBegin));

                    const unsigned nTextureCount = pBmpFont->GetTextureCount();
                    for (unsigned i = 0; i < nTextureCount; i++)
                    {
                        BmpTextureInfo* pTextureInfo = pBmpFont->GetBitmapTextureInfo(i);
                        pTextureInfo->mTextureFilePath.insert(pTextureInfo->mTextureFilePath.mpBegin,
                                                              path.mpBegin, path.mpEnd);

                        const wchar_t* texturePath;
                        FileStream_s0088d2a0* pStream = reinterpret_cast<FileStream_s0088d2a0*>(
                            new ("EAText/BmpFont", 0, 0, 0, 0) EA::IO::FileStream(texturePath = pTextureInfo->mTextureFilePath.mpBegin));
                        pStream->AddRef();
                        if (pStream->Open(1, 6, 1, 0))
                            pBmpFont->ReadBmpTexture(pStream, i);
                        pStream->Release();
                    }
                }
                pFont = pBmpFont;
            }
        }
        else if (pFaceSource->mFontType == 4) // kFontTypePolygon
        {
            PolygonFont* const pPolygonFont =
                new ("EAText/PolygonFont", 0, 0, 0, 0) PolygonFont(NULL);

            if (pPolygonFont)
            {
                pPolygonFont->AddRef();
                pPolygonFont->SetAllocator(mpCoreAllocator);
                pPolygonFont->SetOption(1, mbOTFEnabled ? 1 : 0);
                bResult = pPolygonFont->Open(pFaceSource->mpStream);
                if (bResult)
                    pFont = pPolygonFont;
            }
        }

        if (bResult)
        {
            pFont->AddRef();
            if (bManaged)
            {
                pFont->AddRef();
                pFaceSource->mFontList.push_back(pFont);
            }
        }

        if (pFont)
            pFont->Release();

        return pFont;
    }

struct il2c_fr0_s0088e020 {
    int v_l144[2];
    int v_l136[2];
    int v_l128[32];
};
struct il2c_vc0_s0088e020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int, int, int, int, int);
};
struct il2c_vc1_s0088e020 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s0088e020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc3_s0088e020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct C_0088d120_s0088e020 { void FUN_0088d120(unsigned int, unsigned int, unsigned int); };
// @ 0x0088e020
    Font* FontServer_s0088d2a0::GetFont(const TextStyle_s0088d2a0* pTextStyle, FontSet& fontSelection,
                               uint32_t nMaxFonts, Char c, int script, bool bManaged)
    {
    il2c_fr0_s0088e020 fr0;
    int t22 = (int)nMaxFonts;
    if ((unsigned int)t22 >= 32) {
        t22 = 32;
    }
    int t1009 = (int)&fr0.v_l128;
    int t21 = (int)((il2c_vc0_s0088e020*)this)->s7((int)pTextStyle, t1009, t22, (int)((int)((*(int*)&c))), (int)script, (int)((int)((*(int*)&bManaged))));
    int t1014 = 0;
    if ((unsigned int)t22 > 0) {
        for (;;) {
            int t1018 = *(int*)((char*)((int)&fr0.v_l128) + t1014*4);
            if (t1018 != 0) {
                int t1021 = t1018;
                il2c_vc1_s0088e020* __restrict rq1 = (il2c_vc1_s0088e020*)t1018;
                (fr0.v_l144[0]) = t1018;
                rq1->s2();
                *(unsigned char*)&fr0.v_l144[1] = 0;
                int t1028 = (int)((int)&fontSelection);
                ((C_0088d120_s0088e020*)t1028)->FUN_0088d120((unsigned int)((int)&fr0.v_l136), (unsigned int)((int)&fr0.v_l144), (unsigned int)(fr0.v_l144[1]));
                ((il2c_vc2_s0088e020*)t1018)->s3();
                ((il2c_vc3_s0088e020*)*(int*)((char*)((int)&fr0.v_l128) + t1014*4))->s3();
                t1014 = t1014 + 1;
                if ((unsigned int)t1014 < t22) {
                    continue;
                }
            }
            break;
        }
    }
    return (Font*)t21;
}

// @ 0x0088e0e0
    bool FontServer_s0088d2a0::AddSubstitution(const wchar_t* pFamilyName, const wchar_t* pSubstituteName)
    {
        AutoMutex autoMutex(mMutex);

        Str16 familyName;
        familyName.RangeInitialize(pFamilyName);
        familyName.make_lower();

        if (familyName.length() <= 0x1f)
        {
            Str16 substituteName;
            substituteName.RangeInitialize(pSubstituteName);
            substituteName.make_lower();

            if (substituteName.length() <= 0x1f)
            {
                SubstNode* const pNode = mFamilySubstitutionMap.find(familyName).mpNode;
                if (pNode == mFamilySubstitutionMap.endNode())
                {
                    StrPair entry(familyName, substituteName);
                    mFamilySubstitutionMap.DoInsertValue(entry, IntegralTrue());
                }
            }
        }

        return false;
    }
}

// ============================================================================
// 0x0088e740 -- FaceSourceListBase::DoAssign (from s0088e740)
// ============================================================================
namespace ns0088e740 {
struct ListNodeBase_s0088e740 { ListNodeBase_s0088e740* mpNext; ListNodeBase_s0088e740* mpPrev; };
struct false_type {};

struct FontPtrList : ns0088d230::FontPtrListBase {        // eastl::list<EA::Text::Font*>
    void DoClear() { reinterpret_cast<PoolList*>(this)->FreeNodes(); }
    void clear() { DoClear(); mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void assign(const ns0088d230::ListNodeBase_s0088d230* first, const ns0088d230::ListNodeBase_s0088d230* last)
    { ns0088d230::false_type tag; DoAssign(ns0088d230::FontConstIter(first), ns0088d230::FontConstIter(last), tag); }
    FontPtrList& operator=(const FontPtrList& x)
    {
        if (this != &x) {
            clear();
            assign(x.mNode.mpNext, &x.mNode);
        }
        return *this;
    }
};

struct FaceName { unsigned short mText[0x3a]; };
struct FaceSource {
    unsigned int  mField00;                               // +0x00
    unsigned int  mField04;                               // +0x04
    FaceName      mName08;                                // +0x08
    unsigned char mField7c;                               // +0x7c
    FontPtrList   mFontList;                              // +0x80
    FaceSource& operator=(const FaceSource& x)
    {
        mField00 = x.mField00;
        mField04 = x.mField04;
        mName08 = x.mName08;
        mField7c = x.mField7c;
        mFontList = x.mFontList;
        return *this;
    }
};

// Only the non-const iterator has a user-written copy constructor (its "from iterator" one).
struct FaceNode : ListNodeBase_s0088e740 { FaceSource mValue; };
struct FaceIter {
    FaceNode* mpNode;
    explicit FaceIter(const ListNodeBase_s0088e740* p) : mpNode((FaceNode*)p) {}
    FaceIter(const FaceIter& x) : mpNode(x.mpNode) {}
};
struct FaceConstIter {
    const FaceNode* mpNode;
    explicit FaceConstIter(const ListNodeBase_s0088e740* p) : mpNode((const FaceNode*)p) {}
};

struct FaceSourceListBase {
    ListNodeBase_s0088e740 mNode;                                                                          // +0x00
    FaceIter erase(FaceIter first, FaceIter last);                                               // 0x0088e2a0
    __declspec(noinline) void DoInsert(ListNodeBase_s0088e740* pNode, FaceConstIter first, FaceConstIter last, false_type);     // 0x0088e620
    __declspec(noinline) void DoAssign(FaceConstIter first, FaceConstIter last, false_type);
};

// @ 0x0088e740
void FaceSourceListBase::DoAssign(FaceConstIter first, FaceConstIter last, false_type)
{
    FaceNode* pNode = (FaceNode*)mNode.mpNext;
    for (; pNode != &mNode && first.mpNode != last.mpNode; first.mpNode = (const FaceNode*)first.mpNode->mpNext) {
        pNode->mValue = first.mpNode->mValue;
        pNode = (FaceNode*)pNode->mpNext;
    }
    if (first.mpNode == last.mpNode)
        erase(FaceIter(pNode), FaceIter(&mNode));
    else
        DoInsert(&mNode, first, last, false_type());
}
}

// ============================================================================
// 0x0088e210 -- FontPtrList copy constructor (from s0088e980)
// ============================================================================
namespace ns0088e980 {
typedef unsigned int size_t_e980;

struct fixed_pool_e980 : ::FixedPool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_e980 mnNodeSize;
};

template <size_t_e980 kSize, size_t_e980 kNode, size_t_e980 kAlign>
struct fixed_node_allocator_e980 {
    fixed_pool_e980 mPool;
    fixed_node_allocator_e980(void* buf) {
        mPool.mpHead = 0;
        mPool.init(static_cast<unsigned char*>(buf), kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_e980(const fixed_node_allocator_e980& x) {
        unsigned char* p = (unsigned char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct FaceSourceListBase : ns0088e740::FaceSourceListBase {
    fixed_node_allocator_e980<0x380, 0xe0, 4> mAllocator;
    FaceSourceListBase(const fixed_node_allocator_e980<0x380, 0xe0, 4>& a) : ns0088e740::FaceSourceListBase(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void assign(const ns0088e740::ListNodeBase_s0088e740* first, const ns0088e740::ListNodeBase_s0088e740* last)
    {
        ns0088e740::false_type tag;
        DoAssign(ns0088e740::FaceConstIter(first), ns0088e740::FaceConstIter(last), tag);
    }
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    __declspec(noinline) FaceSourceList(const FaceSourceList& x);
};

// @ 0x0088e980 ??0FaceSourceList@ns0088e980@@QAE@ABU01@@Z
FaceSourceList::FaceSourceList(const FaceSourceList& x)
    : FaceSourceListBase(fixed_node_allocator_e980<0x380, 0xe0, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}

// eastl::fixed_list<EA::Text::Font*,4,true> copy constructor (FontList): the same form over
// 0xc-byte nodes {next, prev, Font*}; its DoAssign is 0x0088d230.
struct FontPtrListBase : ns0088d230::FontPtrListBase {
    fixed_node_allocator_e980<0x30, 0xc, 4> mAllocator;
    FontPtrListBase(const fixed_node_allocator_e980<0x30, 0xc, 4>& a) : ns0088d230::FontPtrListBase(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void assign(const ns0088d230::ListNodeBase_s0088d230* first, const ns0088d230::ListNodeBase_s0088d230* last)
    { ns0088d230::false_type tag; DoAssign(ns0088d230::FontConstIter(first), ns0088d230::FontConstIter(last), tag); }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    __declspec(noinline) FontPtrList(const FontPtrList& x) throw();
};

// @ 0x0088e210 ??0FontPtrList@ns0088e980@@QAE@ABU01@@Z
FontPtrList::FontPtrList(const FontPtrList& x) throw()
    : FontPtrListBase(fixed_node_allocator_e980<0x30, 0xc, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}
}

// ============================================================================
// EA::Text::FontServer::EnumerateFonts
// ============================================================================
namespace RT
{
    // A FaceSource held by value: copying one copies its font list, which frees its nodes again.
    struct FontListCopy : ns0088e980::FontPtrList   // copy constructor: 0x0088e210
    {
        uint32_t mSlack[3];

        FontListCopy(const FontListCopy& x) throw() : ns0088e980::FontPtrList(x) {}
        __forceinline ~FontListCopy() { DoClear(); }
        __forceinline void clear()
        {
            DoClear();
            mNode.mpNext = &mNode;
            mNode.mpPrev = &mNode;
        }
        __forceinline void DoClear()
        {
            ns0088d230::ListNodeBase_s0088d230* p = mNode.mpNext;
            while (p != &mNode)
            {
                void* const pTemp = p;
                p = p->mpNext;
                if (pTemp < mAllocator.mPool.mpNext || pTemp >= mAllocator.mPool.mpCapacity)
                    ::operator delete[](pTemp);
                else
                {
                    *(void**)pTemp = mAllocator.mPool.mpHead;
                    mAllocator.mPool.mpHead = pTemp;
                }
            }
        }
    };
    struct FaceSourceCopy
    {
        IStream_s0088d2a0*        mpStream;           // +0x00
        EA::Text::FontType        mFontType;          // +0x04
        EA::Text::FontDescription mFontDescription;   // +0x08
        uint8_t                   mnFontIndex;        // +0x7c
        FontListCopy              mFontList;          // +0x80
    };

    // eastl::hashtable's iterators over the face map.  begin() const finds the first bucket before it builds the
    // iterator; begin() builds it on the first bucket and moves it on.
    struct FaceMapIterBase
    {
        FaceNode*  mpNode;
        FaceNode** mpBucket;

        __forceinline FaceMapIterBase(FaceNode* pNode, FaceNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
        void increment_bucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        void increment()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
    };
    struct FaceMapIter : FaceMapIterBase
    {
        FaceMapIter(FaceNode** pBucket) : FaceMapIterBase(*pBucket, pBucket) {}
        __forceinline FaceMapIter(FaceNode* pNode, FaceNode** pBucket) : FaceMapIterBase(pNode, pBucket) {}
        FaceMapIter& operator++() { increment(); return *this; }
        bool operator!=(const FaceMapIter& x) const { return mpNode != x.mpNode; }
    };
    struct FaceMapCopy : FaceMapRT
    {
        FaceMapIter begin() const
        {
            FaceNode** pBucket = mpBucketArray;
            FaceNode*  pNode   = *pBucket;
            if (!pNode)
            {
                ++pBucket;
                while (*pBucket == 0)
                    ++pBucket;
                pNode = *pBucket;
            }
            return FaceMapIter(pNode, pBucket);
        }
        FaceMapIter end() const
        {
            return FaceMapIter(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
        }
        FaceMapIter begin()
        {
            FaceMapIter it(mpBucketArray);
            if (!it.mpNode)
                it.increment_bucket();
            return it;
        }
        FaceMapIter end() { return FaceMapIter(mpBucketArray + mnBucketCount); }
        void DoFreeNodes(FaceNode** pBucketArray, uint32_t nBucketCount);   // 0x0088e860
        __forceinline void clear()
        {
            DoFreeNodes(mpBucketArray, mnBucketCount);
            mnElementCount = 0;
        }
    };
}

// @ 0x0088e350
uint32_t EA::Text::FontServer::EnumerateFonts(FontDescription* pFontDescriptionArray, uint32_t nCapacity)
{
    RT::AutoMutex autoMutex(&mMutex);
    const RT::FaceMapCopy& faceMap = reinterpret_cast<const RT::FaceMapCopy&>(mFaceMap);
    uint32_t nCount = 0;
    uint32_t nWritten = 0;

    for (RT::FaceMapIter it = faceMap.begin(); it != faceMap.end(); ++it)
    {
        for (RT::ListNode* p = it.mpNode->mFace.mFaceSourceList.mNode.mpNext;
             p != &it.mpNode->mFace.mFaceSourceList.mNode; p = p->mpNext)
        {
            const RT::FaceSourceCopy faceSource(*(const RT::FaceSourceCopy*)(p + 1));

            if (nWritten < nCapacity)
            {
                pFontDescriptionArray[nWritten] = faceSource.mFontDescription;
                ++nWritten;
            }
            ++nCount;
        }
    }
    return nCount;
}

// @ 0x0088ea20
bool EA::Text::FontServer::Shutdown()
{
    RT::AutoMutex autoMutex(&mMutex);

    for (RT::FaceMapIter it = reinterpret_cast<RT::FaceMapCopy&>(mFaceMap).begin(); it != reinterpret_cast<RT::FaceMapCopy&>(mFaceMap).end(); ++it)
    {
        for (RT::ListNode* p = it.mpNode->mFace.mFaceSourceList.mNode.mpNext;
             p != &it.mpNode->mFace.mFaceSourceList.mNode; p = p->mpNext)
        {
            RT::FaceSourceCopy faceSource(*(const RT::FaceSourceCopy*)(p + 1));

            for (ns0088d230::ListNodeBase_s0088d230* pFont = faceSource.mFontList.mNode.mpNext;
                 pFont != &faceSource.mFontList.mNode; pFont = pFont->mpNext)
                ((RT::FontNode*)pFont)->value->Release();
            faceSource.mFontList.clear();

            if (faceSource.mpStream)
                faceSource.mpStream->Release();
        }
        it.mpNode->mFace.mFaceSourceList.clear();
    }

    reinterpret_cast<RT::FaceMapCopy&>(mFaceMap).clear();
    mbInitialized = false;
    return true;
}

// @ 0x0088ec60
// The face map iterator as eastl::hashtable::erase takes it (by value, with a user copy constructor).
struct FaceMapPos_s0088ec60 {
    RT::FaceNode*  mpNode;
    RT::FaceNode** mpBucket;
    __forceinline FaceMapPos_s0088ec60(RT::FaceNode* pNode, RT::FaceNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    FaceMapPos_s0088ec60(const FaceMapPos_s0088ec60&);
};
// eastl::hashtable::erase(iterator) of the face map (_at_0088e8f0.cpp): the next position is written to pResult.
extern "C" int __fastcall FUN_0088e8f0(char* self, int edx_unused, int pResult, FaceMapPos_s0088ec60 position);

// Its callers treat it as a member of the map (same registers; edx is not read).
typedef int (__thiscall *FaceMapErase_s0088ec60)(void* pMap, void* pResult, FaceMapPos_s0088ec60 position);

uint32_t EA::Text::FontServer::RemoveFace(const wchar_t* pFamilyName)
{
    EnterCriticalSection(&mMutex);
    RT::FaceNode** pBucket = reinterpret_cast<RT::FaceMapRT&>(mFaceMap).mpBucketArray;
    RT::FaceNode*  pNode = *pBucket;
    uint32_t nCount = 0;
    if (!pNode) {
        ++pBucket;
        while (*pBucket == 0)
            ++pBucket;
        pNode = *pBucket;
    }
    RT::FaceMapRT& faceMap = reinterpret_cast<RT::FaceMapRT&>(mFaceMap);
    while (pNode != faceMap.mpBucketArray[faceMap.mnBucketCount]) {
        if (_wcsicmp(pNode->mFace.mFamily, pFamilyName) == 0) {
            int next[2];
            int* pNext = (int*)((FaceMapErase_s0088ec60)&FUN_0088e8f0)(&faceMap, next, FaceMapPos_s0088ec60(pNode, pBucket));
            pNode = (RT::FaceNode*)pNext[0];
            pBucket = (RT::FaceNode**)pNext[1];
            ++nCount;
        } else {
            pNode = pNode->mpNext;
            while (pNode == 0)
                pNode = *++pBucket;
        }
    }
    LeaveCriticalSection(&mMutex);
    return nCount;
}

// @ 0x0088c850
// The font objects AddFace opens on its stack, under the names their definitions have.
struct RBmpFont_s00885d60 { void SetAllocator(void* pAllocator); };                  // 0x00885d60
namespace EA { namespace IO { class IStream_s00887f80; } }
struct BmpFont_s00887f80 { bool Open(EA::IO::IStream_s00887f80* pStreamArray[], uint32_t nStreamCount); }; // 0x00887f80
struct C_00885cb0 { bool FUN_00885cb0(void* pFontDescription); };
struct C_0088b630 { void FUN_0088b630(); };
extern "C" void __fastcall FUN_00887160(void* pThis, int edx_unused);                 // BmpFont::~BmpFont
extern "C" void __fastcall FUN_008919c0(void* pThis, int edx_unused, int nArg);       // Font::Font
typedef void (__thiscall *FontDtor_s0088c850)(void* pThis);
typedef void (__thiscall *FontCtor_s0088c850)(void* pThis, int nArg);
// BmpFont::SetOption: the linker merged it with the empty two-argument function of SPGonzago/SmallFunctions.cpp.
extern "C" void __stdcall FUN_00b267f0(int, int);
typedef void (__thiscall *FontSetOption_s0088c850)(void* pThis, int nOption, int nValue);
namespace EA { namespace Text {
class OutlineFont { public: void SetOption(int, int); };                             // 0x00890fa0
class PolygonFont { public: virtual bool GetFontDescription(FontDescription&); };     // 0x008924d0
}}
struct FontHolder_s008911f0 { void SetValue(unsigned int); };                         // 0x008911f0
struct Doc_s00892030;
struct Panel_s00892030 { bool Attach(Doc_s00892030* pStream, int nFaceIndex); };      // 0x00892030, OutlineFont::Open
struct Rec8912D0;
struct S8912D0 { bool serialize(Rec8912D0* pRecord); };                               // 0x008912d0
struct Obj_00891950 { ~Obj_00891950(); };                                             // OutlineFont::~OutlineFont
struct PolygonFont_00892f60 { PolygonFont_00892f60(void* pAllocator); };              // 0x00892f60
struct PolygonFont_s00892540 { void SetAllocator(void* pAllocator); };                // 0x00892540
struct Widget_s008924b0 { void Set(int a, int b); };                                  // 0x008924b0
namespace mig_s008934e0 { namespace EA {
namespace IO { struct IStream_s008934e0; }
namespace Text { class PolygonFont { public: bool Open(IO::IStream_s008934e0* pStream); }; }  // 0x008934e0
}}
struct PolygonFont_s008930c0 { virtual ~PolygonFont_s008930c0(); };                   // 0x008930c0
struct FontFaceData_s0088c850 { char pad[0xf4]; int mnFaceCount; };

unsigned int EA::Text::FontServer::AddFace(EA::IO::IStream* pStream, EA::Text::FontType fontType)
{
    EnterCriticalSection(&mMutex);
    unsigned int nCount = 0;
    pStream->AddRef();

    int faceSourceStorage[sizeof(RT::FaceSource) / sizeof(int)];
    RT::FaceSource& faceSource = *reinterpret_cast<RT::FaceSource*>(faceSourceStorage);
    faceSource.RT::FaceSource::FaceSource();
    faceSource.mpStream = reinterpret_cast<RT::IStream_s0088d2a0*>(pStream);
    faceSource.mFontType = fontType;
    faceSource.mnFontIndex = 0;

    int font[180];
    if (fontType == 2) {
        int nFaces = nCount + 32;
        int i = 0;
        for (;;) {
            ((FontCtor_s0088c850)&FUN_008919c0)(font, 0);
            ((C_0088b630*)font)->FUN_0088b630();
            ((FontHolder_s008911f0*)font)->SetValue((unsigned int)mpCoreAllocator);
            ((EA::Text::OutlineFont*)font)->SetOption(1, mbOTFEnabled != 0);
            if (((Panel_s00892030*)font)->Attach((Doc_s00892030*)pStream, i)) {
                if (((S8912D0*)font)->serialize((Rec8912D0*)&faceSource.mFontDescription)) {
                    faceSource.mnFontIndex = (uint8_t)i;
                    ++nCount;
                    pStream->AddRef();
                    AddFaceSource(*reinterpret_cast<FaceSource*>(&faceSource));
                    if (i == 0)
                        nFaces = (*reinterpret_cast<FontFaceData_s0088c850**>(font + 86))->mnFaceCount;
                }
                ((Obj_00891950*)font)->~Obj_00891950();
                if (++i < nFaces)
                    continue;
            } else {
                ((Obj_00891950*)font)->~Obj_00891950();
            }
            break;
        }
    } else if (fontType == 1) {
        ((BmpFontRT*)font)->BmpFontRT::BmpFontRT(0);
        ((C_0088b630*)font)->FUN_0088b630();
        ((RBmpFont_s00885d60*)font)->SetAllocator(mpCoreAllocator);
        ((FontSetOption_s0088c850)&FUN_00b267f0)(font, 1, mbOTFEnabled != 0);
        if (((BmpFont_s00887f80*)font)->Open((EA::IO::IStream_s00887f80**)&pStream, 1)) {
            if (((C_00885cb0*)font)->FUN_00885cb0(&faceSource.mFontDescription)) {
                nCount = 1;
                pStream->AddRef();
                AddFaceSource(*reinterpret_cast<FaceSource*>(&faceSource));
            }
        }
        ((FontDtor_s0088c850)&FUN_00887160)(font);
    } else if (fontType == 4) {
        ((PolygonFont_00892f60*)font)->PolygonFont_00892f60::PolygonFont_00892f60(0);
        ((C_0088b630*)font)->FUN_0088b630();
        ((PolygonFont_s00892540*)font)->SetAllocator(mpCoreAllocator);
        ((Widget_s008924b0*)font)->Set(1, mbOTFEnabled != 0);
        if (((mig_s008934e0::EA::Text::PolygonFont*)font)->Open((mig_s008934e0::EA::IO::IStream_s008934e0*)pStream)) {
            if (((EA::Text::PolygonFont*)font)->EA::Text::PolygonFont::GetFontDescription(*(EA::Text::FontDescription*)&faceSource.mFontDescription)) {
                nCount = 1;
                pStream->AddRef();
                AddFaceSource(*reinterpret_cast<FaceSource*>(&faceSource));
            }
        }
        ((PolygonFont_s008930c0*)font)->PolygonFont_s008930c0::~PolygonFont_s008930c0();
    }
    pStream->Release();

    RT::ListNode* pNode = faceSource.mFontList.mNode.mpNext;
    while (pNode != &faceSource.mFontList.mNode) {
        RT::ListNode* pCurrent = pNode;
        pNode = pNode->mpNext;
        if ((void*)pCurrent >= faceSource.mFontList.mPool.mpPoolBegin && (void*)pCurrent < faceSource.mFontList.mPool.mpPoolEnd) {
            *(void**)pCurrent = faceSource.mFontList.mPool.mpHead;
            faceSource.mFontList.mPool.mpHead = pCurrent;
        } else {
            operator delete[](pCurrent);
        }
    }
    LeaveCriticalSection(&mMutex);
    return nCount;
}

// ============================================================================
// 0x0088e510 -- FaceSourceList default constructor (from s0088e510)
// ============================================================================
namespace ns0088e510 {
typedef unsigned int size_t_e510;

struct fixed_pool_e510 : ::FixedPool {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_e510 mnNodeSize;
};

template <size_t_e510 kSize, size_t_e510 kNode, size_t_e510 kAlign>
struct fixed_node_allocator_e510 {
    fixed_pool_e510 mPool;
    fixed_node_allocator_e510(void* buf) {
        mPool.mpHead = 0;
        mPool.init(static_cast<unsigned char*>(buf), kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_e510(const fixed_node_allocator_e510& x) {
        unsigned char* p = (unsigned char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct ListNodeBase_s0088e510 { ListNodeBase_s0088e510* mpNext; ListNodeBase_s0088e510* mpPrev; };   // POD: value-initialized by ListBase
struct FaceSourceListBase {
    ListNodeBase_s0088e510 mNode;
    fixed_node_allocator_e510<0x380, 0xe0, 4> mAllocator;
    FaceSourceListBase(const fixed_node_allocator_e510<0x380, 0xe0, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    FaceSourceList();
};

// @ 0x0088e510
FaceSourceList::FaceSourceList()
    : FaceSourceListBase(fixed_node_allocator_e510<0x380, 0xe0, 4>(mBuffer))
{
}
}

// ============================================================================
// 0x0088e5a0 -- FaceSourceList::DoCreateNode (from s0088e5a0)
// ============================================================================
namespace ns0088e5a0 {
// AllocateFaceSourceNode: 0x00f473a0.

// The embedded eastl::fixed_list<Font*, 4, 1> of a FaceSource.  It holds
// pointers and counters, so it is 0x58 bytes with word alignment and sits at
// 0x80 of the FaceSource -- FontServer.h's `unsigned char mFontList[0x58]` has
// alignment 1 and would put it at 0x7d.  Retail proves 0x80.
struct FontListCopy : ns0088e980::FontPtrList {   // copy constructor: 0x0088e210
    unsigned int mSlack[3];
    FontListCopy(const FontListCopy& x) throw() : ns0088e980::FontPtrList(x) {}
};

// Same layout as EA::Text::FontServer::FaceSource with the list member typed,
// so that its implicit copy constructor copies the fixed list by calling the
// list's copy constructor (0x0088e210) -- which is what retail's inlined copy
// of `value_type(value)` does.
struct FaceSourceCopy {
    EA::IO::IStream* mpStream;              // 0x00
    EA::Text::FontType mFontType;           // 0x04
    EA::Text::FontDescription mFontDescription; // 0x08, 0x74 bytes
    unsigned char mnFontIndex;              // 0x7c
    FontListCopy mFontList;                 // 0x80
};

// eastl::ListNode<FaceSource>: two links, then the value.  sizeof is 0xe0.
struct FaceSourceNode {
    FaceSourceNode* mpNext;                 // 0x00
    FaceSourceNode* mpPrev;                 // 0x04
    FaceSourceCopy mValue;                  // 0x08
};

// The node pool embedded in the list (eastl::fixed_node_allocator).
struct FixedNodeAllocator {
    FaceSourceNode* mpFreeList;             // 0x00
    void* mpBegin;                          // 0x04
    void* mpEnd;                            // 0x08
    void* mpCapacity;                       // 0x0c
    unsigned int mnNodeSize;                // 0x10
    unsigned int mnUnknown;                 // 0x14

    void* allocate();
};

// Reuse a node popped from the pool, otherwise ask the tagged operator new for
// one.  Keeping this a separate inline member matters for retail's register use.
inline void* FixedNodeAllocator::allocate() {
    if (mpFreeList) {
        FaceSourceNode* node = mpFreeList;
        mpFreeList = node->mpNext;
        return node;
    }
    return operator new[](mnNodeSize, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
}

// eastl::list<FaceSource, fixed_node_allocator<...>>: the sentinel node and the
// embedded allocator.  DoCreateNode is the node builder at 0x0088e5a0.
struct FaceSourceList {
    FaceSourceNode* mpNext;                 // 0x00
    FaceSourceNode* mpPrev;                 // 0x04
    FixedNodeAllocator mAllocator;          // 0x08

    FaceSourceNode* DoAllocateNode();
    __declspec(noinline) FaceSourceNode* DoCreateNode(const EA::Text::FontServer::FaceSource& value);
};

inline FaceSourceNode* FaceSourceList::DoAllocateNode() {
    return static_cast<FaceSourceNode*>(mAllocator.allocate());
}

// @ 0x0088e5a0
FaceSourceNode* FaceSourceList::DoCreateNode(
    const EA::Text::FontServer::FaceSource& value) {
    FaceSourceNode* const node = DoAllocateNode();
    ::new (static_cast<void*>(&node->mValue))
        FaceSourceCopy(reinterpret_cast<const FaceSourceCopy&>(value));
    return node;
}
}

// ============================================================================
// 0x0088e620 -- FaceSourceList::DoInsert (from s0088e620)
// ============================================================================
namespace ns0088e620 {
// Only the links and the beginning of the value are used here; the external
// node builder owns allocation and the complete FaceSource copy.
struct FaceSourceNode {
    FaceSourceNode* mpNext;
    FaceSourceNode* mpPrev;
    EA::Text::FontServer::FaceSource mValue;
};

// The cursor the caller hands in (eastl::ListIterator): one node pointer, and the
// operators take the iterator itself by reference.
template <typename T>
struct ListIterator {
    T* mpNode;

    ListIterator() : mpNode(0) {}
    explicit ListIterator(T* pNode) : mpNode(pNode) {}

    ListIterator& operator++() {
        mpNode = (T*)mpNode->mpNext;
        return *this;
    }

    ListIterator operator++(int) {
        ListIterator saved(*this);
        mpNode = (T*)mpNode->mpNext;
        return saved;
    }

    bool operator==(const ListIterator& rhs) const { return mpNode == rhs.mpNode; }
    bool operator!=(const ListIterator& rhs) const { return mpNode != rhs.mpNode; }

    EA::Text::FontServer::FaceSource& operator*() const { return mpNode->mValue; }
    EA::Text::FontServer::FaceSource* operator->() const { return &mpNode->mValue; }
};

struct FaceSourceList {
    typedef ListIterator<FaceSourceNode> iterator;


};

}

// ============================================================================
// 0x0088e670 -- FixedHashMap constructor (from s0088e670)
// ============================================================================
using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<4, 0x24> FamilySubstitutionMap;

// @ 0x0088e670 ??0?$FixedHashMap@$03$0CE@$04U?$HashTable@$03$0CE@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FamilySubstitutionMap::FixedHashMap(const KeyHash&, const KeyEqual&);

namespace ns0088e740 {
// @ 0x0088e620
void FaceSourceListBase::DoInsert(ListNodeBase_s0088e740* pNode, FaceConstIter first, FaceConstIter last, false_type)
{
    typedef ns0088e620::FaceSourceNode Node;
    Node* const position = (Node*)pNode;
    for (; first.mpNode != last.mpNode; first.mpNode = (const FaceNode*)first.mpNode->mpNext) {
        Node* node = reinterpret_cast<Node*>(reinterpret_cast<ns0088e5a0::FaceSourceList*>(this)->DoCreateNode(
            ((const Node*)first.mpNode)->mValue));
        node->mpNext = position;
        node->mpPrev = position->mpPrev;
        position->mpPrev->mpNext = node;
        position->mpPrev = node;
    }
}
}

// ============================================================================
// 0x0088e800 -- HashTable::FreeNode (from s0088e800)
// ============================================================================
namespace ns0088e800 {

struct Node_0088e800 {
    uint16_t* mpBegin;      // +0x00
    uint16_t* mpEnd;        // +0x04
    uint16_t* mpCapacity;   // +0x08
    uint8_t pad0c[0x44];
    RT::FaceSourceList m50;  // +0x50
};

struct HashTable_0088e800 {
    uint8_t pad00[0x1c];
    Node_0088e800* mpFree;  // +0x1c
    uint32_t mUnk20;        // +0x20
    void* mpPoolBegin;      // +0x24
    void* mpPoolEnd;        // +0x28
    uint32_t mUnk2c;        // +0x2c
    Node_0088e800* mpSentinel; // +0x30

    // @ 0x0088e800
    void FreeNode(Node_0088e800* node);
};

// @ 0x0088e800
void HashTable_0088e800::FreeNode(Node_0088e800* node)
{
    node->m50.DoClear();
    if (((int)((char*)node->mpCapacity - (char*)node->mpBegin) & ~1) > 2) {
        if (node->mpBegin) {
            operator delete[](node->mpBegin);
        }
    }
    if (node != mpSentinel) {
        if ((void*)node >= mpPoolBegin && (void*)node < mpPoolEnd) {
            node->mpBegin = (uint16_t*)mpFree;
            mpFree = node;
        } else {
            operator delete[](node);
        }
    }
}
}

// ============================================================================
// 0x0088ed20 / 0x0088ed90 -- face-map value constructors (from s0088ed20 / s0088ed90)
// ============================================================================
namespace ns0088ed20 {
struct FaceMapString_s0088ed20 : WStr_s0042_92a0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;

    typedef unsigned int size_type;

    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd,
                                                wchar_t* pDestination) {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
        return pDestination + (pSourceEnd - pSource);
    }

    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
        const size_type n = (size_type)(pEnd - pBegin);
        AllocateSelf((size_type)(n + 1));
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }

    FaceMapString_s0088ed20(const eastl::string16& source)
        : mpBegin(0), mpEnd(0), mpCapacity(0) {
        RangeInitialize(source.mpBegin, source.mpEnd);
    }
};

// The list copy constructor manages its embedded node pool and overflow nodes.
struct FaceSourceListCopy_s0088ed20 : ns0088e980::FaceSourceList {   // copy constructor: 0x0088e980
    unsigned char mSlack[0x47c - sizeof(ns0088e980::FaceSourceList)];
    FaceSourceListCopy_s0088ed20(const FaceSourceListCopy_s0088ed20& x) : ns0088e980::FaceSourceList(x) {}
};

// Stand-in for EA::Text::FontServer::Face (0x4bc bytes): the family array, then the list.
struct FaceMapFace_s0088ed20 {
    wchar_t mFamily[32];
    FaceSourceListCopy_s0088ed20 mFaceSourceList;
};

struct FaceMapValue_s0088ed20 {
    const FaceMapString_s0088ed20 first;
    FaceMapFace_s0088ed20 second;
    __declspec(noinline) FaceMapValue_s0088ed20(const FaceMapValue_s0088ed20& source) throw();
    __declspec(noinline) FaceMapValue_s0088ed20(const eastl::string16& key, const EA::Text::FontServer::Face& face);
};

// @ 0x0088ed20
FaceMapValue_s0088ed20::FaceMapValue_s0088ed20(const FaceMapValue_s0088ed20& source) throw()
    : first(*reinterpret_cast<const eastl::string16*>(&source.first)),
      second(source.second) {
}

// @ 0x0088ed90
FaceMapValue_s0088ed20::FaceMapValue_s0088ed20(const eastl::string16& key, const EA::Text::FontServer::Face& face)
    : first(key), second(*reinterpret_cast<const FaceMapFace_s0088ed20*>(&face)) {
}
}

// ============================================================================
// 0x0088ee00 -- FaceMapTable::DoCreateNode (from s0088ee00)
// ============================================================================
namespace ns0088ee00 {
struct FaceMapValue_s0088ee00 : ns0088ed20::FaceMapValue_s0088ed20 {   // copy constructor: 0x0088ed20
    FaceMapValue_s0088ee00(const FaceMapValue_s0088ee00& v) throw() : ns0088ed20::FaceMapValue_s0088ed20(v) {}
};
struct FaceMapNode_s0088ee00 {
    FaceMapValue_s0088ee00 mValue;
    FaceMapNode_s0088ee00* mpNext;
};

struct FaceMapTable_s0088ee00 {
    unsigned char mTableState[0x1c];
    FaceMapNode_s0088ee00* mpHead;
    unsigned char mPoolState[0xc];
    unsigned int mnNodeSize;

    __declspec(noinline) FaceMapNode_s0088ee00* DoCreateNode(const FaceMapValue_s0088ee00& value);
};

// @ 0x0088ee00
FaceMapNode_s0088ee00* FaceMapTable_s0088ee00::DoCreateNode(const FaceMapValue_s0088ee00& value) {
    FaceMapNode_s0088ee00* node = mpHead;
    if (node)
        mpHead = *reinterpret_cast<FaceMapNode_s0088ee00**>(node);
    else {
        unsigned int size = mnNodeSize;
        node = static_cast<FaceMapNode_s0088ee00*>(operator new[](
            size, "EASTL", 0, 0, kEastlAllocFile, 0xd1));
    }
    new (node) FaceMapValue_s0088ee00(value);
    node->mpNext = 0;
    return node;
}
}

// ============================================================================
// 0x0088ee50 -- GlyphCache destructor (from s0088ee50)
// ============================================================================
namespace ns0088ee50 {
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* pCriticalSection);

struct CacheMutex_s0088ee50 {
    uint32_t mData[8];
    ~CacheMutex_s0088ee50() { DeleteCriticalSection(this); }
};

struct PoolLink_s0088ee50 { PoolLink_s0088ee50* mpNext; };
struct NodePool_s0088ee50 {
    PoolLink_s0088ee50* mpHead;          // +0x00
    void*     mpNext;          // +0x04
    void*     mpPoolBegin;     // +0x08
    void*     mpPoolEnd;       // +0x0c
    uint32_t  mnNodeSize;      // +0x10
    void*     mpBucketBuffer;  // +0x14
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                ((PoolLink_s0088ee50*)p)->mpNext = mpHead;
                mpHead = (PoolLink_s0088ee50*)p;
            } else
                ::operator delete[](p);
        }
    }
};
template <int kTable>
struct CacheTable_s0088ee50 {
    uint32_t mFunctors;        // +0x00
    void**   mpBucketArray;    // +0x04
    uint32_t mnBucketCount;    // +0x08
    uint32_t mnElementCount;   // +0x0c
    uint32_t mRehashPolicy[3]; // +0x10
    NodePool_s0088ee50 mAllocator;       // +0x1c
    void DoFreeNodes(void** pBucketArray, uint32_t n);   // 0x0088e860 / 0x0088df70
    void DoFreeBuckets(void** pBucketArray, uint32_t n) { if (n > 1) mAllocator.deallocate(pBucketArray); }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~CacheTable_s0088ee50()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
template <>
inline void CacheTable_s0088ee50<1>::DoFreeNodes(void** pBucketArray, uint32_t n)
{
    reinterpret_cast<RT::SubstMapRT*>(this)->DoFreeNodes(reinterpret_cast<RT::SubstNode**>(pBucketArray), n);
}
struct CacheVector_s0088ee50 {
    void *mpBegin, *mpEnd, *mpCapacity;
    void* mPad0c;
    void* mpPoolBegin;         // +0x10
    ~CacheVector_s0088ee50() { if (mpBegin && mpBegin != mpPoolBegin) ::operator delete[](mpBegin); }
};

class GlyphCache_s0088ee50 {
public:
    virtual ~GlyphCache_s0088ee50();
    void Shutdown();           // 0x0088ea20
private:
    uint8_t       mPad004[0x284];
    CacheTable_s0088ee50<0> mGlyphs;     // +0x0288
    uint8_t       mPad2bc[0x2e60 - 0x288 - sizeof(CacheTable_s0088ee50<0>)];
    CacheVector_s0088ee50   mTextures;   // +0x2e60
    uint8_t       mPad2e74[0x2e98 - 0x2e60 - sizeof(CacheVector_s0088ee50)];
    CacheTable_s0088ee50<1> mFonts;      // +0x2e98
    uint8_t       mPad2ecc[0x2fb0 - 0x2e98 - sizeof(CacheTable_s0088ee50<1>)];
    CacheMutex_s0088ee50    mMutex;      // +0x2fb0
};

// @ 0x0088ee50
GlyphCache_s0088ee50::~GlyphCache_s0088ee50()
{
    Shutdown();
}
}

// ============================================================================
// 0x0088ef30 -- FaceMap FixedHashMap constructor (from s0088ef30)
// ============================================================================
// @ 0x0088ef30
template FixedHash::FixedHashMap<8, 0x4d0>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

// ============================================================================
// 0x0088f0f0 -- FontServer constructor
// ============================================================================
extern "C" unsigned int FUN_008859d0() throw(...);   // EA::Text::GetAllocator
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* pCriticalSection);

inline EA::Thread::Futex::Futex() { InitializeCriticalSection(this); }

typedef eastl::fixed_vector<EA::Text::FontServer::Face*, 8, 1> FaceArray;

// Empty, with the storage inside the object: what the vector's own constructor does.
static inline void ConstructFaceArray(FaceArray& array)
{
    array.mpPoolBegin = array.mBuffer;
    array.mpBegin = array.mpEnd = (EA::Text::FontServer::Face**)array.mpPoolBegin;
    array.mpCapacity = array.mpBegin + 8;
}

// @ 0x0088f0f0
// As in TextStyleManager's constructor (0x00894be0), retail builds the empty map policies in the dead stack slot of
// pCoreAllocator, and both reference arguments are that one address. mFaceArray is a member between the two maps, and
// eastl/fixed_vector.h declares no constructor for it, so it is set up on the way to the second map.
EA::Text::FontServer::FontServer(EA::Allocator::ICoreAllocator* pCoreAllocator)
    : mbInitialized(false), mbOTFEnabled(true), mbSmartFallbackEnabled(false),
      mpCoreAllocator(pCoreAllocator ? pCoreAllocator : (EA::Allocator::ICoreAllocator*)FUN_008859d0()),
      mFaceMap(*(KeyHash*)&pCoreAllocator,
               *(KeyEqual*)((char*)&pCoreAllocator - sizeof(KeyHash) + sizeof(KeyEqual))),
      mpGlyphCacheDefault(0),
      mFamilySubstitutionMap(*(KeyHash*)&pCoreAllocator,
                             (ConstructFaceArray(mFaceArray),
                              *(KeyEqual*)((char*)&pCoreAllocator - sizeof(KeyHash) + sizeof(KeyEqual))))
{
}

// ============================================================================
// 0x0088f000 -- eastl::hashtable::DoInsertValue (from s0088e210)
// ============================================================================
namespace ns0088f000 {
struct FalseType_s0088f000 { FalseType_s0088f000() {} };

struct Value_s0088f000 {
    eastl::string16 first;
    EA::Text::FontServer::Face second;
};
struct Node_s0088f000 {
    Value_s0088f000 mValue;
    Node_s0088f000* mpNext;
};

class Hashtable_s0088f000 {
public:
    uint32_t mFunctors;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PoolRehashPolicy mRehashPolicy;

    Node_s0088f000* DoInsertValue(const Value_s0088f000& value, FalseType_s0088f000);
};

// @ 0x0088f000 -- eastl::hashtable::DoInsertValue(value, false_type)
Node_s0088f000* Hashtable_s0088f000::DoInsertValue(const Value_s0088f000& value, FalseType_s0088f000)
{
    struct { bool mbRehash; uint32_t mnNewCount; } rehash;
    mRehashPolicy.GetRehashRequired(reinterpret_cast<unsigned char*>(&rehash), mnBucketCount, mnElementCount, 1);

    if (rehash.mbRehash)
        reinterpret_cast<ns0088be70::FixedWideStringTable<0x4cc>*>(this)->DoRehash(rehash.mnNewCount);

    const eastl::string16& k = value.first;
    const unsigned c = ns0088be70::HashWideString(k.mpBegin);
    const unsigned n = c % mnBucketCount;

    Node_s0088f000* const pNodeNew = reinterpret_cast<Node_s0088f000*>(
        reinterpret_cast<ns0088ee00::FaceMapTable_s0088ee00*>(this)->DoCreateNode(
            reinterpret_cast<const ns0088ee00::FaceMapValue_s0088ee00&>(value)));

    Node_s0088f000* const pNodePrev = static_cast<Node_s0088f000*>(
        reinterpret_cast<const ns0088cef0::StringKeyMap*>(this)->DoFindNode(
            mpBucketArray[n], reinterpret_cast<const ns0088cef0::Str16&>(k), c));

    if (pNodePrev == 0)
        pNodeNew->mpNext = (Node_s0088f000*)mpBucketArray[n];
    else {
        pNodeNew->mpNext = pNodePrev->mpNext;
        pNodePrev->mpNext = pNodeNew;
    }

    ++mnElementCount;
    return pNodeNew;
}
}

// ============================================================================
// 0x0088f1b0 -- FontServer::AddFaceSource (from s0088f1b0, partial)
// ============================================================================
namespace ns0088f1b0 {
typedef uint16_t Char;

using ns0088c600::HashIter;

inline size_t CharStrlen(const wchar_t* pString)
{
    const wchar_t* pEnd = pString;
    while (*pEnd)
        ++pEnd;
    return pEnd - pString;
}

// eastl::fixed_string<wchar_t, 48>
struct FamilyName : eastl::basic_string_s005e_8e80<wchar_t> {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* mpFixedBegin;
    wchar_t  mBuffer[48];

    FamilyName()
    {
        mpFixedBegin = mBuffer;
        mpBegin = mpEnd = mpFixedBegin;
        mpCapacity = mpBegin + 48;
        *mpBegin = 0;
    }
    ~FamilyName()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpFixedBegin)
            operator delete[](mpBegin);
    }
    void assign(const wchar_t* pBegin, const wchar_t* pEnd);    // 0x0088c3d0
    size_t size() const { return mpEnd - mpBegin; }
    const wchar_t* c_str() const { return mpBegin; }
};

// eastl::basic_string<wchar_t>
struct String16 : cWString {
    __forceinline String16(const wchar_t* pString)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(pString);
    }
    __forceinline ~String16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct FaceSource {
    void*                                        mpStream;          // +0x00
    int                                          mFontType;         // +0x04
    RT::FontDescription_s0088b500 mFontDescription;                 // +0x08
};
struct FaceSourceNode {
    FaceSourceNode* mpNext;
    FaceSourceNode* mpPrev;
    FaceSource      mValue;
};

// eastl::fixed_list<FaceSource, 4, 1>
struct FaceSourceList {
    FaceSourceNode* mpNext;
    FaceSourceNode* mpPrev;
    char            mPool[0x47c - 8];

    FaceSourceList() { ::new (this) ns0088e510::FaceSourceList; }
    ~FaceSourceList() { reinterpret_cast<RT::FaceSourceList*>(this)->DoClear(); }
    __forceinline void push_back(const FaceSource& value)
    {
        FaceSourceNode* const pNode = reinterpret_cast<FaceSourceNode*>(
            reinterpret_cast<ns0088e5a0::FaceSourceList*>(this)->DoCreateNode(reinterpret_cast<const EA::Text::FontServer::FaceSource&>(value)));
        pNode->mpNext = reinterpret_cast<FaceSourceNode*>(this);
        pNode->mpPrev = mpPrev;
        mpPrev->mpNext = pNode;
        mpPrev = pNode;
    }
};

struct Face {
    wchar_t        mFamily[32];
    FaceSourceList mFaceSourceList;                                 // +0x40
    Face() { memset(mFamily, 0, sizeof(mFamily)); }
};

// eastl::pair<const string16, Face>
struct FaceMapValue {
    String16 first;
    Face     second;                                                // +0x10
    FaceMapValue(const String16& key, const Face& face);            // 0x0088ed90
};

// eastl::fixed_hash_map<string16, Face, 8, 9, 1>
struct FaceMap : ns0088c600::FaceHashtable {
    struct UniqueKeys {};
    char mRest[0x2bd4 - sizeof(ns0088c600::FaceHashtable)];

    HashIter DoInsertValue(const FaceMapValue& value, UniqueKeys);  // 0x0088f000
    ns0088c600::HashNode* end() const { return mpBucketArray[mnBucketCount]; }
};

class FontServer_s0088f1b0 {
public:
    virtual void Slot00();

    char               mPad004[0x284];
    FaceMap            mFaceMap;                                    // +0x288
    char               mPad2e5c[0x2fb0 - 0x288 - sizeof(FaceMap)];
    uint32_t           mMutex[6];                                   // +0x2fb0

    bool AddFaceSource(const FaceSource* pFaceSource);
};
}

// @ 0x0088f1b0
// EA::Text::FontServer::AddFaceSource: files the source under its family, making a new face for a family not seen before.
bool ns0088f1b0::FontServer_s0088f1b0::AddFaceSource(const FaceSource* pFaceSource)
{
    RT::AutoMutex lock(&mMutex);
    bool bResult = false;

    const wchar_t* const pFamily = pFaceSource->mFontDescription.mFamily;
    FamilyName familyName;
    familyName.assign(pFamily, pFamily + CharStrlen(pFamily));

    if (familyName.size() < 32) {
        familyName.make_lower();

        HashIter it = mFaceMap.find_as(familyName.c_str(), ns0088c600::Hash(), ns0088c600::EqualTo2());
        if (it.mpNode == mFaceMap.end()) {
            Face face;
            wcscpy(face.mFamily, familyName.c_str());

            const FaceMapValue value(face.mFamily, face);
            mFaceMap.DoInsertValue(value, FaceMap::UniqueKeys());
            it = reinterpret_cast<const HashIter&>(static_cast<const ns0088cef0::HashIter&>(
                reinterpret_cast<const ns0088cef0::StringKeyMap&>(mFaceMap).find_as(reinterpret_cast<const ns0088cef0::Str16&>(value.first))));
        }

        bool bFound = false;
        FaceSourceList& sourceList = reinterpret_cast<FaceMapValue*>(it.mpNode)->second.mFaceSourceList;
        for (FaceSourceNode* pNode = sourceList.mpNext; !bFound && pNode != reinterpret_cast<FaceSourceNode*>(&sourceList); pNode = pNode->mpNext) {
            if (pFaceSource->mFontDescription == pNode->mValue.mFontDescription)
                bFound = true;
        }
        if (!bFound)
            sourceList.push_back(*pFaceSource);
        bResult = true;
    }
    return bResult;
}

// 0x0088e2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_w1 { int x; };

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_0088e2a0 { il2c_R FUN_0088e2a0(il2c_w1 a8, il2c_w1 a12); };
// @ 0x0088e2a0
il2c_R D_0088e2a0::FUN_0088e2a0(il2c_w1 a8, il2c_w1 a12)
{
    int t11;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    t11 = (int)((int)(this));
    if (a8.x != (int)(a12.x)) {
        do {
            t1008 = (int)(*(int*)((char*)(a8.x)));
            t1009 = (int)(*(int*)((char*)(t1008) + 4));
            *(int*)((char*)(((int)(*(int*)((char*)(t1009) + 4))))) = (int)(((int)(*(int*)((char*)(t1009)))));
            t1014 = (int)(t1009 + (int)136);
            *(int*)((char*)(((int)(*(int*)((char*)(t1009))))) + 4) = (int)(((int)(*(int*)((char*)(t1009) + 4))));
            t1015 = (int)(*(int*)((char*)(t1014)));
            if (t1015 != t1014) {
                do {
                    t1016 = (int)(t1015);
                    t1015 = (int)(*(int*)((char*)(t1015)));
                    if ((unsigned int)(t1016) >= (unsigned int)*(int*)((char*)(t1014) + 16)) {
                        if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1014) + 20)) {
                            *(int*)((char*)(t1016)) = (int)(((int)(*(int*)((char*)(t1014) + 8))));
                            *(int*)((char*)(t1014) + 8) = (int)(t1016);
                            continue;
                        }
                    }
                    operator delete[]((void *)(t1016));
                } while (t1015 != t1014);
            }
            if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)(t11) + 16) && (unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t11) + 20)) {
                *(int*)((char*)(t1009)) = (int)(((int)(*(int*)((char*)(t11) + 8))));
                *(int*)((char*)(t11) + 8) = (int)(t1009);
            } else {
                operator delete[]((void *)(t1009));
            }
            a8.x = (int)(t1008);
        } while (t1008 != (int)(a12.x));
    }
    return il2c_R(((int)(a12.x)));
}

// ---- FontServer::AddDirectory
namespace EA { namespace Text {
unsigned int GetSystemFontDirectory(wchar_t* pDirectory, unsigned int nCapacity);     // 0x0088b8a0
bool SplitTokenDelimited(const wchar_t* pSource, unsigned int nSourceLength, wchar_t cDelimiter, wchar_t* pToken,
                         unsigned int nTokenLength, const wchar_t** ppNewSource);     // 0x0093d320
}}  // namespace EA::Text
extern "C" void* GetDefaultAllocatorX();                                             // 0x00925cb0
struct Deque;                                                                       // DirectoryIterator's entry list
namespace EA { namespace IO {
class DirectoryIterator {
public:
    uint32_t       mnListSize;                  // +0x00
    int            mnRecursionIndex;            // +0x04
    const wchar_t* mpBaseDirectory;             // +0x08
    uint32_t       mBaseDirectoryLength;        // +0x0c

    DirectoryIterator() : mnListSize(0), mnRecursionIndex(0), mpBaseDirectory(0), mBaseDirectoryLength(0) {}
    uint32_t ReadRecursive(const wchar_t* pDir, ::Deque* pList, const wchar_t* pFilter, uint32_t flags,
                           bool bIncludeBaseDirectory, bool bFullPaths, uint32_t nMaxCount, bool bReadTimes);   // 0x0092f220
};
}}  // namespace EA::IO

struct DirectoryEntry_s0088cb50 {
    int             mType;                      // +0x00
    eastl::string16 mName;                      // +0x04
    int             mPad;                       // +0x14
    int64_t         mTimes[3];                  // +0x18
};
struct DirectoryIt_s0088cb50 {
    DirectoryEntry_s0088cb50*  mpCurrent;
    DirectoryEntry_s0088cb50*  mpBegin;
    DirectoryEntry_s0088cb50*  mpEnd;
    DirectoryEntry_s0088cb50** mpCurrentArrayPtr;

    DirectoryIt_s0088cb50() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
    DirectoryIt_s0088cb50(const DirectoryIt_s0088cb50& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DirectoryIt_s0088cb50& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
};
struct DirectoryList_s0088cb50 {                // eastl::deque<DirectoryIterator::Entry, EASTLCoreAllocator, 4>
    DirectoryEntry_s0088cb50** mpPtrArray;      // +0x00
    uint32_t                   mnPtrArraySize;  // +0x04
    DirectoryIt_s0088cb50      mItBegin;        // +0x08
    DirectoryIt_s0088cb50      mItEnd;          // +0x18
    void*                      mpAllocator;     // +0x28
    int                        mnAllocatorFlags;// +0x2c

    DirectoryList_s0088cb50(void* pAllocator = GetDefaultAllocatorX())
        : mpPtrArray(0), mnPtrArraySize(0), mpAllocator(pAllocator), mnAllocatorFlags(0)
    {
        ((eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*)this)->DoInit(0);
    }
    ~DirectoryList_s0088cb50();                 // 0x005f96c0
};
struct AutoFutex_s0088cb50 {
    EA::Thread::Futex& mFutex;
    AutoFutex_s0088cb50(EA::Thread::Futex& futex) : mFutex(futex) { EnterCriticalSection(&mFutex); }
    ~AutoFutex_s0088cb50() { LeaveCriticalSection(&mFutex); }
};
static inline bool IsPathSeparator_s0088cb50(int c) { return c == '\\' || c == '/' || c == ':'; }

// Adds every font file of a directory (the system's font directory when none is given) that matches a comma-separated filter.
// @ 0x0088cb50
unsigned int EA::Text::FontServer::AddDirectory(const wchar_t* pFaceDirectory, const wchar_t* pFilter)
{
    AutoFutex_s0088cb50 lock(mMutex);

    unsigned int nFaceCount = 0;
    wchar_t systemDirectory[512];
    uint32_t nLength;
    if (pFaceDirectory)
        nLength = wcslen(pFaceDirectory);
    else {
        pFaceDirectory = systemDirectory;
        nLength = GetSystemFontDirectory(systemDirectory, 512);
    }
    if (nLength) {
        EA::IO::DirectoryIterator reader;
        DirectoryList_s0088cb50 files;
        wchar_t filter[512] = { 0 };
        const wchar_t defaultFilter[] = { '*', '.', 't', 't', '?', ',', '*', '.', 'o', 't', 'f', ',',
                                          '*', '.', 'b', 'm', 'p', 'F', 'o', 'n', 't', ',', '*', '.', 'f', 'f', 's', 0 };
        if (!pFilter)
            pFilter = defaultFilter;
        files.mpAllocator = mpCoreAllocator;
        while (SplitTokenDelimited(pFilter, 0xffffffff, ',', filter, 512, &pFilter))
            reader.ReadRecursive(pFaceDirectory, (::Deque*)&files, filter, 2, true, false, 0x100000, false);

        if (files.mItBegin.mpCurrent != files.mItEnd.mpCurrent) {
            wchar_t path[512];
            wcscpy(path, pFaceDirectory);
            if (!IsPathSeparator_s0088cb50(path[nLength - 1]))
                path[nLength++] = '\\';
            for (DirectoryIt_s0088cb50 it(files.mItBegin); it.mpCurrent != files.mItEnd.mpCurrent; ++it) {
                wcsncpy(path + nLength, it.mpCurrent->mName.c_str(), 512 - nLength);
                path[511] = 0;
                nFaceCount += AddFace(path, EA::Text::kFontTypeUnknown);
            }
        }
    }
    return nFaceCount;
}
