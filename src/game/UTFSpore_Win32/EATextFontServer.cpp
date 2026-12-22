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
bool __cdecl LanguageEquals(const void* self, const wchar_t* key)
{
    // TODO(partial): fixed-hashtable node search by wchar_t* key.
    (void)self; (void)key;
    return false;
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
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, size_t n); // 0x011e0744

struct WText16_s0088c0d0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    void FUN_00429760(size_t n);   // 0x00429760 eastl::basic_string<wchar_t>::AllocateSelf
    static wchar_t* CopyText(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
    {
        FUN_011e0744(pDest, pFirst, (size_t)(pLast - pFirst) * sizeof(wchar_t));
        return pDest + (pLast - pFirst);
    }
    void RangeInitialize(const wchar_t* pFirst, const wchar_t* pLast)
    {
        const size_t n = (size_t)(pLast - pFirst);
        FUN_00429760(n + 1);
        mpEnd = CopyText(pFirst, pLast, mpBegin);
        *mpEnd = 0;
    }
    WText16_s0088c0d0(const WText16_s0088c0d0& o)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(o.mpBegin, o.mpEnd);
    }
};

struct WTextPair_s0088c0d0 {
    WText16_s0088c0d0 first;
    WText16_s0088c0d0 second;
    WTextPair_s0088c0d0(const WText16_s0088c0d0& a, const WText16_s0088c0d0& b);
};

// @ 0x0088c0d0
WTextPair_s0088c0d0::WTextPair_s0088c0d0(const WText16_s0088c0d0& a, const WText16_s0088c0d0& b)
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

// ============================================================================
// 0x0088bbb0 -- EA::Text::FontServer::Init (from s0088bbb0)
// ============================================================================
// Retail image references, use relocatable symbols rather than numeric addresses.
extern "C" unsigned char g_014281b8[];
extern "C" unsigned char g_0142e9fc[];

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
void* __cdecl AllocateFontStream(unsigned int, const char*, int, int, const char*, int);

namespace EA { namespace IO {
// The retail constructor has an additional allocation-name argument.
class MemoryStream_s0088bbb0 : public IStream {
public:
    // Retail constructs it without an unwind frame: the ctor is declared nothrow.
    MemoryStream_s0088bbb0(void*, unsigned int, bool, bool, EA::Allocator::ICoreAllocator*, const char*) throw();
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
        void* memory = AllocateFontStream(0x24, name, 0, 0, 0, 0);
        EA::IO::MemoryStream_s0088bbb0* stream = memory ? new (memory) EA::IO::MemoryStream_s0088bbb0(
            reinterpret_cast<void*>(g_014281b8), 0x67c0, true, false,
            state->mpCoreAllocator, name) : 0;
        AddFace(stream, kFontTypeOutline);
    }
    LeaveCriticalSection(mutex);
    return true;
}

// ============================================================================
// 0x0088be70 / 0x0088bf40 -- FixedWideStringTable::DoRehash (from s0088be70)
// ============================================================================
namespace ns0088be70 {
void __cdecl FreeBlock(void* p);   // 0x00f47380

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
            FreeBlock(p);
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

// ============================================================================
// 0x0088c010 -- FindNode (from s0088c010)
// ============================================================================
namespace ns0088c010 {
extern bool __cdecl HasAttr_006ab760(void* node, int key);

// @ 0x0088c010
void* __stdcall FindNode_0088c010(void* node, int* key, int)
{
    if (node) {
        int k = *key;
        do {
            if (HasAttr_006ab760(node, k))
                return node;
            node = *(void**)((char*)node + 0x4cc);
        } while (node);
    }
    return 0;
}
}

// ============================================================================
// 0x0088c050 -- FontPtrList default constructor (from s0088c050)
// ============================================================================
namespace ns0088c050 {
typedef unsigned int size_t_c050;

struct fixed_pool_c050 {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_c050 mnNodeSize;
    void init(void* pMemory, size_t_c050 memorySize, size_t_c050 nodeSize, size_t_c050 alignment, size_t_c050 alignmentOffset);  // 0x00921260
};

template <size_t_c050 kSize, size_t_c050 kNode, size_t_c050 kAlign>
struct fixed_node_allocator_c050 {
    fixed_pool_c050 mPool;
    fixed_node_allocator_c050(void* buf) {
        mPool.mpHead = 0;
        mPool.init(buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_c050(const fixed_node_allocator_c050& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct ListNodeBase_s0088c050 { ListNodeBase_s0088c050* mpNext; ListNodeBase_s0088c050* mpPrev; };   // POD: value-initialized by ListBase
struct FontPtrListBase {
    ListNodeBase_s0088c050 mNode;
    fixed_node_allocator_c050<0x30, 0xc, 4> mAllocator;
    FontPtrListBase(const fixed_node_allocator_c050<0x30, 0xc, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    FontPtrList();
};

// @ 0x0088c050
FontPtrList::FontPtrList()
    : FontPtrListBase(fixed_node_allocator_c050<0x30, 0xc, 4>(mBuffer))
{
}
}

// ============================================================================
// 0x0088c170 -- FixedWideString::insert (from s0088c170)
// ============================================================================
namespace ns0088c170 {
void* __cdecl AllocateBlock(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void __cdecl FreeBlock(void* p);                          // 0x00f47380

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
        return (wchar_t*)AllocateBlock(n * sizeof(wchar_t), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void DoFree(wchar_t* p)
    {
        if (p && p != mpPoolBegin)
            FreeBlock(p);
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
    void insert(iterator p, const wchar_t* pBegin, const wchar_t* pEnd);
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
void* __cdecl operator_new(unsigned int size, const char* name, int flags,
                           int debugFlags, const char* file, int line);

// pair<const string16, string16>; its out-of-line copy constructor
// copies the two 16-byte EASTL strings (0x00614990). Declared nothrow:
// the retail build wraps no unwind frame around the construction below.
struct StrPair {
    unsigned int mFirstString[4];
    unsigned int mSecondString[4];
    StrPair(const StrPair& value) throw();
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
            operator_new(size, "EASTL", 0, 0, "allocator", 0xd1));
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
extern void __cdecl Free_00f47380(void*);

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

    // @ 0x0088c500
    ListIter_0088c500 erase(ListIter_0088c500 first, ListIter_0088c500 last);
};

// @ 0x0088c500
ListIter_0088c500 FixedList_0088c500::erase(ListIter_0088c500 first, ListIter_0088c500 last)
{
    while (first.mpNode != last.mpNode) {
        ListNode_0088c500* next = first.mpNode->mpNext;
        ListNode_0088c500* node = next->mpPrev;
        node->mpPrev->mpNext = node->mpNext;
        node->mpNext->mpPrev = node->mpPrev;
        if ((void*)node >= mpPoolBegin && (void*)node < mpPoolEnd) {
            node->mpNext = mpFree;
            mpFree = node;
        } else {
            Free_00f47380(node);
        }
        first.mpNode = next;
    }
    return last;
}
}

// ============================================================================
// 0x0088c600 -- FaceHashtable::find_as (from s0088c600)
// ============================================================================
namespace ns0088c600 {
// eastl::hashtable<basic_string<wchar_t>, pair<..., Face>, ...>::find_as(const wchar_t*)
struct HashNode;
struct EqualTo2 { int pad; };
struct HashIter { HashNode* mpNode; HashNode** mpBucket;
  HashIter() {}
  HashIter(HashNode* n, HashNode** b) : mpNode(n), mpBucket(b) {}
  HashIter(HashNode** b) : mpNode(*b), mpBucket(b) {}
  HashIter(const HashIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };

extern "C" HashNode* __stdcall FUN_0088c010(HashNode* node, const wchar_t* const* key, EqualTo2 pred);

static __forceinline HashIter CopyIter(const HashIter& s) { return HashIter(s.mpNode, s.mpBucket); }

struct FaceHashtable {
    int pad0;
    HashNode** mpBucketArray;
    unsigned mnBucketCount;
    HashIter find_as(const wchar_t* const& key, int hashFn, EqualTo2 pred);
    HashNode* DoFindNode(HashNode* pNode, const wchar_t* const& key, EqualTo2 pred) const;  // 0x0088c010 (this unused)
};

// @ 0x0088c600
HashIter FaceHashtable::find_as(const wchar_t* const& key, int, EqualTo2 pred)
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

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" int __cdecl FUN_00f473a0(...);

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
    t1002 = (int)(*(int*)((char*)((int)(self)) + 24));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)((int)(self)) + 24) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)((int)(self)) + 40));
        t1007 = (int)FUN_00f473a0((unsigned int)(t1004), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1002 = (int)(t1007);
    }
    t1008 = (int)(t1002 + (int)16);
    if (t1008 != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(*(int*)((char*)(t1009)));
        *(int*)((char*)(t1008)) = (int)(t1010);
        if (t1010 != (int)0) {
            ((il2c_vc0*)(t1010))->s2();
        }
    }
    t1016 = (int)(t1002);
    return (int)(t1016);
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

// @ 0x0088c720
AllocHeader* __stdcall FindCharsBlock(AllocHeader* head, const LocView* view, int unused)
{
    (void)unused;
    AllocHeader* p = head;
    if (p != 0) {
        do {
            if (LocViewEqual(view, &p->mView))
                return p;
            p = p->mpNext;
        } while (p != 0);
    }
    return 0;
}
}

// ============================================================================
// 0x0088c760 -- ListC760::splice (from s0088c760)
// ============================================================================
namespace ns0088c760 {
// Tagged allocator: (allocatorProxy, name, 0, 0, sourceFile, line); returns 0xc bytes.
extern "C" void* __cdecl EAAllocate(void* alloc, const char* name, int b, int c, const char* file, int line); // 0x00f473a0
extern char kAllocFile_13ebb38[];   // 0x013ebb38 ".../EASTL/allocator.h"
extern char kAllocName_13f2150[];   // 0x013f2150 allocation name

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

    void splice(NodeC760* position, IteratorC760 first, IteratorC760 last, int);  // @ 0x0088c760
};

// @ 0x0088c760
void ListC760::splice(NodeC760* position, IteratorC760 first, IteratorC760 last, int)
{
    if (first.node == last.node)
        return;

    do {
        ValC760* slot = &first.node->value;
        void* storage;
        if (pool) {
            storage = pool;
            pool = pool->next;
        } else {
            storage = alloc;
            storage = EAAllocate(storage, kAllocName_13f2150, 0, 0, kAllocFile_13ebb38, 0xd1);
        }
        NodeC760* n = static_cast<NodeC760*>(storage);
        ValC760* payload = &n->value;
        if (payload)
            *payload = *slot;
        n->next = position;
        n->owner = position->owner;
        position->owner->next = n;
        position->owner = n;
        first.node = first.node->next;
    } while (first.node != last.node);
}
}

// ============================================================================
// 0x0088c7e0 -- Obj0088c7e0 constructor (from s0088c7e0, non-matching)
// ============================================================================
namespace ns0088c7e0 {
extern float g_f_13f0e84;      // 0x13f0e84
extern float g_f_1485720;      // 0x1485720

struct Sub0088c7e0 {
    char  mData[8];            // +0x00
    void  Init();              // 0x88c050
};

struct Obj0088c7e0 {
    void* mp0;                 // +0x00
    void* mp4;                 // +0x04
    short m8;                  // +0x08
    char  pad_0a[0x48 - 0x0a];
    float mf48;                // +0x48
    int   m4c;                 // +0x4c
    float mf50;                // +0x50
    float mf54;                // +0x54
    int   m58;                 // +0x58
    int   m5c;                 // +0x5c
    int   m60;                 // +0x60
    int   m64;                 // +0x64
    float mf68;                // +0x68
    float mf6c;                // +0x6c
    int   m70;                 // +0x70
    int   m74;                 // +0x74
    int   m78;                 // +0x78
    char  m7c;                 // +0x7c
    char  pad_7d[0x80 - 0x7d];
    Sub0088c7e0 mSub80;        // +0x80

    Obj0088c7e0();
};

}

// Declarations the functions below use (from s0088c7e0.cpp).
// compile with /O2 /MD /Gy /TP /arch:SSE /fp:fast

extern float g_f_13f0e84;

extern float g_f_1485720;

struct Sub0088c7e0 {
    char  mData[8];            // +0x00
    void  Init();              // 0x88c050
};

struct Obj0088c7e0 {
    void* mp0;                 // +0x00
    void* mp4;                 // +0x04
    short m8;                  // +0x08
    char  pad_0a[0x48 - 0x0a];
    float mf48;                // +0x48
    int   m4c;                 // +0x4c
    float mf50;                // +0x50
    float mf54;                // +0x54
    int   m58;                 // +0x58
    int   m5c;                 // +0x5c
    int   m60;                 // +0x60
    int   m64;                 // +0x64
    float mf68;                // +0x68
    float mf6c;                // +0x6c
    int   m70;                 // +0x70
    int   m74;                 // +0x74
    int   m78;                 // +0x78
    char  m7c;                 // +0x7c
    char  pad_7d[0x80 - 0x7d];
    Sub0088c7e0 mSub80;        // +0x80

    Obj0088c7e0();
};

namespace ns0088c7e0 {
// @ 0x0088c7e0
Obj0088c7e0::Obj0088c7e0()
{
    mp0 = 0;
    mp4 = 0;
    mf48 = 0.0f;
    mf50 = g_f_13f0e84;
    m70 = -1;
    m78 = -1;
    float one = g_f_1485720;
    m8 = 0;
    m4c = 0;
    mf54 = one;
    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    mf68 = one;
    mf6c = one;
    m74 = 0xff000000;
    m7c = 0;
    mSub80.Init();
}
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

extern "C" void* __stdcall FUN_0088c720(void* bucketHead, const Str16& keyRef, unsigned hash);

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
    void* DoFindNode(void* bucketHead, const Str16& keyRef, unsigned hash) const;  // 0x0088c720 (this unused)
};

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
    FontIter erase(FontIter first, FontIter last);                                               // 0x0088c500
    void DoInsert(ListNodeBase_s0088d230* pNode, FontConstIter first, FontConstIter last, false_type);     // 0x0088c760
    void DoAssign(FontConstIter first, FontConstIter last, false_type);
};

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
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags,
                          const char* pFile, int line)
{
    return operator new[](size, pName, flags, debugFlags, pFile, line);
}

namespace RT
{
    typedef uint16_t Char;

    void  FreeRawBlock(void* p);   // 0x00f47380  (EASTL operator delete)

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
    struct FontList
    {
        ListNode  mNode;              // +0x00 list anchor
        FixedPool mPool;              // +0x08
        char      mBuffer[0x3c];      // +0x1c inline node buffer

        bool empty() const { return mNode.mpNext == &mNode; }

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

        void FreeNodes();             // 0x00a222c0 (eastl::PoolList::FreeNodes)
        ~FontList() { FreeNodes(); }
    };

    // eastl::fixed_list<FaceSource,4,1> -- Face::mFaceSourceList (+0x40),
    // size 0x47c (4 nodes of 0xe0 bytes and the extra slack of the retail build).
    struct FaceSourceNode;

    struct FaceSourceList
    {
        ListNode  mNode;              // +0x00 list anchor
        FixedPool mPool;              // +0x08
        char      mBuffer[0x460];     // +0x1c inline node buffer

        bool empty() const { return mNode.mpNext == &mNode; }
        void DoClear();               // 0x0088def0
        ~FaceSourceList() { DoClear(); }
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

        void RangeInitialize(const wchar_t* p);  // 0x00579a90
        void make_lower();                       // 0x005e8e80
        uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }

        void insert(wchar_t* pPosition, const wchar_t* pFirst, const wchar_t* pLast); // 0x0088c170

        ~Str16()
        {
            int nSize = (int)((uint32_t)mpCapacity - (uint32_t)mpBegin) & ~1;
            if (nSize > 2 && mpBegin)
                FreeRawBlock(mpBegin);
        }
    };

    // eastl::pair<const string16, string16> (also the substitution hash node value).
    struct StrPair
    {
        Str16 first;   // +0x00
        Str16 second;  // +0x10

        StrPair(const Str16& a, const Str16& b);  // 0x0088c0d0
        ~StrPair();                               // 0x00614c00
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
        void insert(wchar_t* pPosition, const wchar_t* pFirst, const wchar_t* pLast); // 0x0088c170

        ~PathString16()
        {
            int nSize = (int)((uint32_t)mpCapacity - (uint32_t)mpBegin) & ~1;
            if (nSize > 2 && mpBegin && mpBegin != mpPoolBegin)
                FreeRawBlock(mpBegin);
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

    // EA::IO::FileStream (retail size used by CreateNewFont's allocation).
    class FileStream_s0088d2a0 : public IStream_s0088d2a0
    {
    public:
        FileStream_s0088d2a0(const wchar_t* pPath16);  // 0x00931e10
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

        FaceSource();                       // 0x0088c7e0
    };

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
                    FreeRawBlock(pFontTemp);
                else
                {
                    *(void**)pFontTemp = pFontList->mPool.mpHead;
                    pFontList->mPool.mpHead = pFontTemp;
                }
            }
            if ((char*)pTemp < (char*)mPool.mpPoolBegin ||
                (char*)pTemp >= (char*)mPool.mpPoolEnd)
                FreeRawBlock(pTemp);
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

        HashIter<FaceNode> find_as(const wchar_t* const& key, EmptyFunctor, EmptyPred); // 0x0088c600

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

        HashIter<SubstNode> find(const Str16& key);                       // 0x0088cf80
        HashIter<SubstNode> find_as(const wchar_t* const& key, EmptyFunctor, EmptyPred); // 0x0088cf00
        SubstInsertResult DoInsertValue(const StrPair& value, IntegralTrue); // 0x0088d020
        SubstNode* endNode() const { return mpBucketArray[mnBucketCount]; }

        void DoFreeNodes(SubstNode** pBucketArray, uint32_t nBucketCount); // 0x0088df70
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
                        FreeRawBlock(pCurrent);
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

    class BmpFont : public Font
    {
    public:
        BmpFont(void* pCoreAllocator);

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

    const wchar_t* GetFileName(const wchar_t* pPath); // 0x0088b870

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
                wchar_t* const pFamily = familyNameArray[n];
                HashIter<SubstNode> it = mFamilySubstitutionMap.find_as(pFamily, EmptyFunctor(), EmptyPred());
                if (it.mpNode != mFamilySubstitutionMap.endNode())
                {
                    wcsncpy(pFamily, it.mpNode->second.mpBegin, 32);
                    pFamily[31] = 0;
                }
            }
        }

        for (i = 0; i < nFamilyNameCount; i++)
        {
            const wchar_t* key = familyNameArray[i];
            HashIter<FaceNode> it = mFaceMap.find_as(key, EmptyFunctor(), EmptyPred());
            if (it.mpNode != mFaceMap.endNode())
            {
                Face* face = &it.mpNode->mFace;
                mFaceArray.push_back(face);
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
                    Font* const pFont = ((FontList*)&faceSource.mFontList)->mNode.mpNext ?
                                        *(Font**)((char*)faceSource.mFontList.mNode.mpNext + sizeof(ListNode)) : NULL;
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
            BmpFont* const pBmpFont =
                new ("EAText/BmpFont", 0, 0, 0, 0) BmpFont(NULL);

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
                    const wchar_t* pFileName = GetFileName(pPathBegin);
                    path.resize((uint32_t)(pFileName - pPathBegin));

                    const unsigned nTextureCount = pBmpFont->GetTextureCount();
                    for (unsigned i = 0; i < nTextureCount; i++)
                    {
                        BmpTextureInfo* pTextureInfo = pBmpFont->GetBitmapTextureInfo(i);
                        pTextureInfo->mTextureFilePath.insert(pTextureInfo->mTextureFilePath.mpBegin,
                                                              path.mpBegin, path.mpEnd);

                        FileStream_s0088d2a0* pStream =
                            new ("EAText/BmpFont", 0, 0, 0, 0) FileStream_s0088d2a0(pTextureInfo->mTextureFilePath.mpBegin);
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

// @ 0x0088e020
    Font* FontServer_s0088d2a0::GetFont(const TextStyle_s0088d2a0* pTextStyle, FontSet& fontSelection,
                               uint32_t nMaxFonts, Char c, int script, bool bManaged)
    {
        Font*          pPrimaryFont;
        const uint32_t kFontArraySize = 32;
        Font*          pFontArray[kFontArraySize];
        const uint32_t nFontArrayCapacity =
            (nMaxFonts < kFontArraySize ? nMaxFonts : kFontArraySize);

        pPrimaryFont = GetFont(pTextStyle, pFontArray, nFontArrayCapacity,
                               c, script, bManaged);

        for (uint32_t i = 0; i < nFontArrayCapacity; i++)
        {
            Font* const pFont = pFontArray[i];
            if (!pFont)
                break;

            fontSelection.insert(pFont);
            pFontArray[i]->Release();
        }

        return pPrimaryFont;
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
                const HashIter<SubstNode> it =
                    mFamilySubstitutionMap.find(familyName);
                if (it.mpNode == mFamilySubstitutionMap.endNode())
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
// 0x0088e210 -- FontPtrList copy constructor (from s0088e980, non-matching)
// ============================================================================
namespace ns0088e980 {
typedef unsigned int size_t_e980;

struct fixed_pool_e980 {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_e980 mnNodeSize;
    void init(void* pMemory, size_t_e980 memorySize, size_t_e980 nodeSize, size_t_e980 alignment, size_t_e980 alignmentOffset);  // 0x00921260
};

template <size_t_e980 kSize, size_t_e980 kNode, size_t_e980 kAlign>
struct fixed_node_allocator_e980 {
    fixed_pool_e980 mPool;
    fixed_node_allocator_e980(void* buf) {
        mPool.mpHead = 0;
        mPool.init(buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_e980(const fixed_node_allocator_e980& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p; mPool.mpCapacity = p + kSize; mPool.mnNodeSize = kNode;
    }
};

struct false_type { false_type() {} };

struct ListNodeBase_s0088e980 { ListNodeBase_s0088e980* mpNext; ListNodeBase_s0088e980* mpPrev; };   // POD: value-initialized by ListBase
struct FaceSourceListBase {
    ListNodeBase_s0088e980 mNode;
    fixed_node_allocator_e980<0x380, 0xe0, 4> mAllocator;
    FaceSourceListBase(const fixed_node_allocator_e980<0x380, 0xe0, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase_s0088e980* first, const ListNodeBase_s0088e980* last, false_type);   // 0x0088e740
    void assign(const ListNodeBase_s0088e980* first, const ListNodeBase_s0088e980* last) { DoAssign(first, last, false_type()); }
};
struct FaceSourceList : FaceSourceListBase {
    char mBuffer[0x380];
    FaceSourceList(const FaceSourceList& x);
};

// @ 0x0088e980
// Nonmatching (proved equivalent in the slice): retail loads the uninitialized tag word and x from
// the same argument slot as two loads; ours loads once, pushes, then reloads (6 instructions).
FaceSourceList::FaceSourceList(const FaceSourceList& x)
    : FaceSourceListBase(fixed_node_allocator_e980<0x380, 0xe0, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}

// eastl::fixed_list<EA::Text::Font*,4,true> copy constructor (FontList): the same form over
// 0xc-byte nodes {next, prev, Font*}; its DoAssign is 0x0088d230.
struct FontPtrListBase {
    ListNodeBase_s0088e980 mNode;
    fixed_node_allocator_e980<0x30, 0xc, 4> mAllocator;
    FontPtrListBase(const fixed_node_allocator_e980<0x30, 0xc, 4>& a) : mNode(), mAllocator(a) { DoInit(); }
    void DoInit() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase_s0088e980* first, const ListNodeBase_s0088e980* last, false_type);   // 0x0088d230
    void assign(const ListNodeBase_s0088e980* first, const ListNodeBase_s0088e980* last) { DoAssign(first, last, false_type()); }
};
struct FontPtrList : FontPtrListBase {
    char mBuffer[0x30];
    FontPtrList(const FontPtrList& x);
};

// @ 0x0088e210
FontPtrList::FontPtrList(const FontPtrList& x)
    : FontPtrListBase(fixed_node_allocator_e980<0x30, 0xc, 4>(mBuffer))
{
    assign(x.mNode.mpNext, &x.mNode);
}
}

// ============================================================================
// 0x0088e510 -- FaceSourceList default constructor (from s0088e510)
// ============================================================================
namespace ns0088e510 {
typedef unsigned int size_t_e510;

struct fixed_pool_e510 {
    void* mpHead; void* mpReserved; void* mpNext; void* mpCapacity; size_t_e510 mnNodeSize;
    void init(void* pMemory, size_t_e510 memorySize, size_t_e510 nodeSize, size_t_e510 alignment, size_t_e510 alignmentOffset);  // 0x00921260
};

template <size_t_e510 kSize, size_t_e510 kNode, size_t_e510 kAlign>
struct fixed_node_allocator_e510 {
    fixed_pool_e510 mPool;
    fixed_node_allocator_e510(void* buf) {
        mPool.mpHead = 0;
        mPool.init(buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf; mPool.mpCapacity = (char*)buf + kSize; mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_e510(const fixed_node_allocator_e510& x) {
        char* p = (char*)x.mPool.mpHead;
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
extern "C" unsigned char g_013ebb38[];

extern "C" void* __cdecl AllocateFaceSourceNode(unsigned int size,
    const char* name, int flags, int debugFlags, const char* file, int line);
// AllocateFaceSourceNode: 0x00f473a0.

// The embedded eastl::fixed_list<Font*, 4, 1> of a FaceSource.  It holds
// pointers and counters, so it is 0x58 bytes with word alignment and sits at
// 0x80 of the FaceSource -- FontServer.h's `unsigned char mFontList[0x58]` has
// alignment 1 and would put it at 0x7d.  Retail proves 0x80.
struct FontListCopy {
    unsigned int mStorage[0x16];
    FontListCopy(const FontListCopy&) throw(); // 0x0088e210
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
    return AllocateFaceSourceNode(mnNodeSize, "EASTL", 0, 0,
        reinterpret_cast<const char*>(g_013ebb38), 0xd1);
}

// eastl::list<FaceSource, fixed_node_allocator<...>>: the sentinel node and the
// embedded allocator.  DoCreateNode is the node builder at 0x0088e5a0.
struct FaceSourceList {
    FaceSourceNode* mpNext;                 // 0x00
    FaceSourceNode* mpPrev;                 // 0x04
    FixedNodeAllocator mAllocator;          // 0x08

    FaceSourceNode* DoAllocateNode();
    FaceSourceNode* DoCreateNode(const EA::Text::FontServer::FaceSource& value);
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

    FaceSourceNode* DoCreateNode(const EA::Text::FontServer::FaceSource& value); // 0x0088e5a0
    void DoInsert(FaceSourceNode* position, iterator first, iterator last,
                  int integerTag);
};

// @ 0x0088e620
void FaceSourceList::DoInsert(FaceSourceNode* position, iterator first,
                              iterator last, int integerTag) {
    for (; first != last; ++first) {
        FaceSourceNode* node = DoCreateNode(*first);
        node->mpNext = position;
        node->mpPrev = position->mpPrev;
        position->mpPrev->mpNext = node;
        position->mpPrev = node;
    }
}
}

// ============================================================================
// 0x0088e670 -- FixedHashMap constructor (from s0088e670)
// ============================================================================
using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<4, 0x24> FamilySubstitutionMap;

// @ 0x0088e670 ??0?$FixedHashMap@$03$0CE@$04U?$HashTable@$03$0CE@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FamilySubstitutionMap::FixedHashMap(const KeyHash&, const KeyEqual&);

// ============================================================================
// 0x0088e740 -- FaceSourceListBase::DoAssign (from s0088e740)
// ============================================================================
namespace ns0088e740 {
struct ListNodeBase_s0088e740 { ListNodeBase_s0088e740* mpNext; ListNodeBase_s0088e740* mpPrev; };
struct false_type {};

struct AssignTag { AssignTag() {} };                      // the tag assign() passes on

struct FontPtrList {                                      // eastl::list<EA::Text::Font*>
    ListNodeBase_s0088e740 mNode;                                   // +0x00
    void DoClear();                                       // 0x00a222c0
    void clear() { DoClear(); mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase_s0088e740* first, const ListNodeBase_s0088e740* last, AssignTag);   // 0x0088d230
    void assign(const ListNodeBase_s0088e740* first, const ListNodeBase_s0088e740* last) { DoAssign(first, last, AssignTag()); }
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
    void DoInsert(ListNodeBase_s0088e740* pNode, FaceConstIter first, FaceConstIter last, false_type);     // 0x0088e620
    void DoAssign(FaceConstIter first, FaceConstIter last, false_type);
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
// 0x0088e800 -- HashTable::FreeNode (from s0088e800)
// ============================================================================
namespace ns0088e800 {
extern void __cdecl Free_00f47380(void*);

struct Member50_0088e800 {
    uint8_t pad[4];
    ~Member50_0088e800(); // 0x0088def0
};

struct Node_0088e800 {
    uint16_t* mpBegin;      // +0x00
    uint16_t* mpEnd;        // +0x04
    uint16_t* mpCapacity;   // +0x08
    uint8_t pad0c[0x44];
    Member50_0088e800 m50;  // +0x50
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
    node->m50.~Member50_0088e800();
    if (((int)((char*)node->mpCapacity - (char*)node->mpBegin) & ~1) > 2) {
        if (node->mpBegin) {
            Free_00f47380(node->mpBegin);
        }
    }
    if (node != mpSentinel) {
        if ((void*)node >= mpPoolBegin && (void*)node < mpPoolEnd) {
            node->mpBegin = (uint16_t*)mpFree;
            mpFree = node;
        } else {
            Free_00f47380(node);
        }
    }
}
}

// ============================================================================
// 0x0088ed20 / 0x0088ed90 -- face-map value constructors (from s0088ed20 / s0088ed90)
// ============================================================================
namespace ns0088ed20 {
struct FaceMapString_s0088ed20 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;

    typedef unsigned int size_type;

    void AllocateSelf(size_type count); // 0x00429760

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
struct FaceSourceListCopy_s0088ed20 {
    unsigned char mStorage[0x47c];
    FaceSourceListCopy_s0088ed20(const FaceSourceListCopy_s0088ed20&); // 0x0088e980
};

// Stand-in for EA::Text::FontServer::Face (0x4bc bytes): the family array, then the list.
struct FaceMapFace_s0088ed20 {
    wchar_t mFamily[32];
    FaceSourceListCopy_s0088ed20 mFaceSourceList;
};

struct FaceMapValue_s0088ed20 {
    const FaceMapString_s0088ed20 first;
    FaceMapFace_s0088ed20 second;
    FaceMapValue_s0088ed20(const FaceMapValue_s0088ed20& source);
    FaceMapValue_s0088ed20(const eastl::string16& key, const EA::Text::FontServer::Face& face);
};

// @ 0x0088ed20
FaceMapValue_s0088ed20::FaceMapValue_s0088ed20(const FaceMapValue_s0088ed20& source)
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
extern "C" unsigned char g_013ebb38[];
extern "C" void* __cdecl AllocateFaceNode(unsigned int size, const char* name,
    int flags, int debugFlags, const char* file, int line); // 0x00f473a0

struct FaceMapValue_s0088ee00 {
    const eastl::string16 first;
    EA::Text::FontServer::Face second;
    FaceMapValue_s0088ee00(const FaceMapValue_s0088ee00&) throw(); // 0x0088ed20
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

    FaceMapNode_s0088ee00* DoCreateNode(const FaceMapValue_s0088ee00& value);
};

// @ 0x0088ee00
FaceMapNode_s0088ee00* FaceMapTable_s0088ee00::DoCreateNode(const FaceMapValue_s0088ee00& value) {
    FaceMapNode_s0088ee00* node = mpHead;
    if (node)
        mpHead = *reinterpret_cast<FaceMapNode_s0088ee00**>(node);
    else {
        unsigned int size = mnNodeSize;
        node = static_cast<FaceMapNode_s0088ee00*>(AllocateFaceNode(
            size, "EASTL", 0, 0, reinterpret_cast<const char*>(g_013ebb38), 0xd1));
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
void __cdecl EASTL_deallocate(void* p);                                            // 0x00f47380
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
                EASTL_deallocate(p);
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
struct CacheVector_s0088ee50 {
    void *mpBegin, *mpEnd, *mpCapacity;
    void* mPad0c;
    void* mpPoolBegin;         // +0x10
    ~CacheVector_s0088ee50() { if (mpBegin && mpBegin != mpPoolBegin) EASTL_deallocate(mpBegin); }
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
    unsigned mnHashCode;
};

extern "C" {
void* __cdecl DoAllocateNode_s0088f000(void* value);       // 0x0088ed90
void  __cdecl DoRehash_s0088f000(void* self, unsigned n);
void  __cdecl DoFreeNode_s0088f000(void* self, void* node);
int   __cdecl GetRehashRequired_s0088f000(void* policy, unsigned bucketCount, unsigned elementCount, unsigned increment, unsigned* newCount);
unsigned __cdecl HashCode_s0088f000(const eastl::string16& key);
unsigned __cdecl BucketIndex_s0088f000(unsigned hash, unsigned bucketCount);
}

class Hashtable_s0088f000 {
public:
    uint32_t mFunctors[3];
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    uint32_t mRehashPolicy[12];
    void*    mAllocator;

    Node_s0088f000* DoFindNode(Node_s0088f000* pNode, const eastl::string16& k, unsigned c) const
    {
        for (; pNode; pNode = pNode->mpNext)
            if (pNode->mnHashCode == c)
                return pNode;
        return 0;
    }

    Node_s0088f000* DoInsertValue(const Value_s0088f000& value, FalseType_s0088f000);
};

// @ 0x0088f000 -- eastl::hashtable::DoInsertValue(value, false_type)
Node_s0088f000* Hashtable_s0088f000::DoInsertValue(const Value_s0088f000& value, FalseType_s0088f000)
{
    unsigned newCount = 0;
    const bool bRehash = GetRehashRequired_s0088f000(mRehashPolicy, mnBucketCount, mnElementCount, 1, &newCount) != 0;

    if (bRehash)
        DoRehash_s0088f000(this, newCount);

    const eastl::string16& k = value.first;
    const unsigned c = HashCode_s0088f000(k);
    const unsigned n = BucketIndex_s0088f000(c, mnBucketCount);

    Node_s0088f000* const pNodeNew = static_cast<Node_s0088f000*>(DoAllocateNode_s0088f000((void*)&value));

    Node_s0088f000* const pNodePrev = DoFindNode(mpBucketArray[n] ? (Node_s0088f000*)mpBucketArray[n] : 0, k, c);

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

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* pCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* pCriticalSection);
void  FreeRawBlock(void* p);                                   // 0x00f47380
}

struct FaceSourceNode_s0088f1b0 {
    void* mpNext;
    void* mpPrev;
    EA::Text::FontServer::FaceSource mFontDescription;
};

struct FaceList_s0088f1b0 {
    void* mpNext;
    void* mpPrev;
    void* mpAnchor;
    FaceSourceNode_s0088f1b0* DoCreateNode(const EA::Text::FontDescription* pFontDescription); // 0x0088e5a0
};

struct FaceValue_s0088f1b0 {
    Char     mName[0x20];
    FaceList_s0088f1b0 mSourceList;
};

struct WString16_s0088f1b0 {
    Char*    mpBegin;
    Char*    mpEnd;
    Char*    mpCapacity;
    uint32_t mAllocator;
    void RangeInitialize(const Char* pBegin);   // 0x00579a90
    void Free()
    {
        if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin)
            FreeRawBlock(mpBegin);
    }
};

struct Face_s0088f1b0 {
    WString16_s0088f1b0 mKey;
    FaceValue_s0088f1b0 mValue;
    void DoAllocateNode(const WString16_s0088f1b0* pKey, const FaceValue_s0088f1b0* pValue);   // 0x0088ed90
};

struct FaceIter_s0088f1b0 {
    Face_s0088f1b0* mpNode;
    void* mpBucket;
};

class FaceMap_s0088f1b0 {
public:
    uint32_t mPad00;
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    char     mBuffer[0x100];

    FaceIter_s0088f1b0* find_as(FaceIter_s0088f1b0* pOut, const Char* const* ppKey, int hash, int equal);  // 0x0088c600
    FaceIter_s0088f1b0* DoInsertValue(FaceIter_s0088f1b0* pOut, Face_s0088f1b0* pFace, int bUnique);      // 0x0088f000
    FaceIter_s0088f1b0* find(FaceIter_s0088f1b0* pOut, const WString16_s0088f1b0* pKey);                  // 0x0088cef0
};

class WString_s0088f1b0 {
public:
    Char*    mpBegin;
    Char*    mpEnd;
    Char*    mpCapacity;
    uint32_t mPad0c;
    Char*    mpFixed;
    Char     mBuffer[0x30];

    void Assign(const Char* pBegin, const Char* pEnd);  // 0x0088c3d0
    void MakeLower();                                   // 0x005e8e80
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

struct CriticalSection_s0088f1b0 {
    uint32_t mData[6];
};

class FontServer_s0088f1b0 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual bool GetFont(const void* pTextStyle, void* fontSelection, uint32_t maxCount, uint32_t a4, uint32_t a5, uint32_t a6);

    char          mPad004[0x284];
    FaceMap_s0088f1b0 mFaceMap;
    char          mPad288[0x2fb0 - 0x288 - sizeof(FaceMap_s0088f1b0)];
    CriticalSection_s0088f1b0 mMutex;

    bool AddFaceSource(const EA::Text::FontDescription* pFontDescription);
};
}

// @ 0x0088f1b0
bool ns0088f1b0::FontServer_s0088f1b0::AddFaceSource(const EA::Text::FontDescription* pFontDescription)
{
    bool bResult = false;

    EnterCriticalSection(&mMutex);

    const uint16_t* const pFamilyName = (const uint16_t*)pFontDescription->mFamily;

    WString_s0088f1b0 familyName;
    familyName.mpFixed = familyName.mBuffer;
    familyName.mpEnd = familyName.mBuffer;
    familyName.mpCapacity = familyName.mBuffer + 0x30;
    familyName.mpBegin = familyName.mBuffer;
    familyName.mBuffer[0] = 0;

    const uint16_t* pFamilyNameEnd = pFamilyName;
    while (*pFamilyNameEnd != 0)
        ++pFamilyNameEnd;
    familyName.Assign(pFamilyName, pFamilyNameEnd);

    if (familyName.size() < 0x20)
    {
        familyName.MakeLower();

        const uint16_t* pKey = familyName.mpBegin;
        FaceIter_s0088f1b0 found;
        mFaceMap.find_as(&found, &pKey, 0, 0);
        Face_s0088f1b0* pFace = found.mpNode;

        if (pFace == (Face_s0088f1b0*)mFaceMap.mpBucketArray[mFaceMap.mnBucketCount])
        {
            FaceValue_s0088f1b0 value;
            memset(&value, 0, sizeof(value));
            const uint16_t* pSrc = familyName.mpBegin;
            uint16_t* pDst = value.mName;
            uint16_t c;
            do {
                c = *pSrc++;
                *pDst++ = c;
            } while (c != 0);

            WString16_s0088f1b0 key;
            key.mpBegin = 0;
            key.mpEnd = 0;
            key.mpCapacity = 0;
            key.RangeInitialize(value.mName);

            Face_s0088f1b0 temp;
            temp.DoAllocateNode(&key, &value);
            key.Free();

            FaceIter_s0088f1b0 inserted;
            mFaceMap.DoInsertValue(&inserted, &temp, 0);
            FaceIter_s0088f1b0 again;
            pFace = mFaceMap.find(&again, &temp.mKey)->mpNode;
        }

        FaceList_s0088f1b0* const pList = &pFace->mValue.mSourceList;
        bool bFound = false;

        for (FaceSourceNode_s0088f1b0* pSource = (FaceSourceNode_s0088f1b0*)pList->mpNext;
             (void*)pSource != (void*)pList;
             pSource = (FaceSourceNode_s0088f1b0*)pSource->mpNext)
        {
            if (pSource->mFontDescription.mFontDescription.mFamily && pFamilyName &&
                wcscmp(pSource->mFontDescription.mFontDescription.mFamily, pFontDescription->mFamily) == 0)
                bFound = true;
            if (bFound)
                break;
        }

        if (!bFound)
        {
            FaceSourceNode_s0088f1b0* const pNewSource = pList->DoCreateNode(pFontDescription);
            *(void**)pNewSource = (void*)pList;
            *((void**)pNewSource + 1) = pList->mpPrev;
            *((void**)pList->mpPrev) = (void*)pNewSource;
            pList->mpPrev = (void*)pNewSource;
        }

        bResult = true;
    }

    if ((((int)familyName.mpCapacity - (int)familyName.mpBegin) & ~1) > 2 && familyName.mpBegin
        && familyName.mpBegin != familyName.mpFixed)
        FreeRawBlock(familyName.mpBegin);

    LeaveCriticalSection(&mMutex);

    return bResult;
}
