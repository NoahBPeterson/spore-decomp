// src/game/UTFSpore_Win32/EATextStyle.cpp -- EA::Text style scalar ctors, comparisons and TextStyleManager.
// Object file: UTFSpore_Win32/EATextStyle.obj.  Function bodies keep the slice's code; types, members and
// virtual calls use the canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/FontStyle.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/DecorationFlags.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "fixed_hash_map.h"
#include <new>

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);        // IAT 0x013cc2d8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);        // IAT 0x013cc2dc

struct IterS;
struct NodeS;
struct TblS {  // eastl::hashtable of pairs of 8 bytes, defined in SPGonzago/_at_00b50000.cpp; the first parameter is the result
    __declspec(noalias) IterS* erase(IterS* out, NodeS* node, NodeS** bucket);  // 0x00b51640
};
struct HashBase {  // defined in SPAudio/AudioSound.cpp
    void DoFreeNodes(void* ppBuckets, unsigned int nCount);  // 0x00a1b6c0
};

namespace EA {
namespace Allocator { class ICoreAllocator; }
namespace Text {
Allocator::ICoreAllocator* GetAllocator(); // 0x008859d0

// Constants from the vendored EATextStyle.h that the generated headers do not provide.
static const uint32_t kFamilyNameArrayCapacity = 8;
static const int kWeightDefault = 400;

bool operator==(const FontStyle& a, const FontStyle& b);
bool operator==(const TextStyle& a, const TextStyle& b);

// @ 0x00894030
FontStyle::FontStyle()
  : mfSize(12.f), mStyle(kStyleDefault), mfWeight(kWeightDefault),
    mVariant(kVariantDefault), mPitch(kPitchDefault), mSmooth(kSmoothDefault),
    mEffect(kEffectNone), mfEffectX(1.f), mfEffectY(1.f)
{
    for(uint32_t i = 0; i < kFamilyNameArrayCapacity; i++)
        mFamilyNameArray[i][0] = 0;
}

// @ 0x008940B0
bool operator==(const FontStyle& a, const FontStyle& b)
{
    // Compare built-in types.
    if((a.mfSize     == b.mfSize)    &&
       (a.mStyle     == b.mStyle)    &&
       (a.mfWeight   == b.mfWeight)  &&
       (a.mVariant   == b.mVariant)  &&
       (a.mPitch     == b.mPitch)    &&
       (a.mSmooth    == b.mSmooth)   &&
       (a.mEffect    == b.mEffect)   &&
       (a.mfEffectX  == b.mfEffectX) &&
       (a.mfEffectY  == b.mfEffectY))
    {
        // Compare family name.
        for(uint32_t i = 0; i < kFamilyNameArrayCapacity; i++)
        {
            if(wcscmp(a.mFamilyNameArray[i], b.mFamilyNameArray[i]) != 0)
                return false;
        }

        return true;
    }

    return false;
}

// @ 0x008941D0
TextStyle::TextStyle()
  : mColor(0xffffffff), mColorBackground(0x00000000), mEffectBaseColor(0xffffffff), mEffectColor(0xffffffff),
    mHighLightColor(0x00000000), mnDecorationFlags(kDFDefault), mDirection(kDirectionDefault),
    mOrientation(kOrientationDefault), mHAlignment(kHADefault), mVAlignment(kVADefault),
    mJustify(kJustifyDefault), mTextWrap(kTWDefault), mTextOverflow(kTODefault),
    mEmphasisStyle(kESDefault), mEmphasisPosition(kEPDefault), mDigitSubstitution(kDSDefault),
    mPasswordMode(kPMDefault), mfStretch(1.f), mfLetterSpacing(0.f), mfWordSpacing(0.f),
    mfLineSpace(0.f)
{
}

// @ 0x00894280
// Lifted from retail's machine code: a raw 0x278-byte trivia copy.  The destination arrives in ecx,
// the source on the stack (the fastcall signature keeps the unused edx register argument).
extern "C" int __fastcall FUN_00894280(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    (void)edx_unused;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004);
    memcpy((void*)(t1006), (const void*)(t1001), (unsigned int)((int)632));
    return (int)(t1004);
}

// @ 0x008942A0
bool operator==(const TextStyle& a, const TextStyle& b)
{
    if(operator==((FontStyle&)a, (const FontStyle&)b)) // If the base class compares as equal...
    {
        return ((a.mColor             == b.mColor) &&
                (a.mColorBackground   == b.mColorBackground) &&
                (a.mnDecorationFlags  == b.mnDecorationFlags) &&
                (a.mDirection         == b.mDirection) &&
                (a.mOrientation       == b.mOrientation) &&
                (a.mHAlignment        == b.mHAlignment) &&
                (a.mVAlignment        == b.mVAlignment) &&
                (a.mJustify           == b.mJustify) &&
                (a.mTextWrap          == b.mTextWrap) &&
                (a.mTextOverflow      == b.mTextOverflow) &&
                (a.mEmphasisStyle     == b.mEmphasisStyle) &&
                (a.mEmphasisPosition  == b.mEmphasisPosition) &&
                (a.mDigitSubstitution == b.mDigitSubstitution) &&
                (a.mPasswordMode      == b.mPasswordMode) &&
                (a.mfStretch          == b.mfStretch) &&
                (a.mfLetterSpacing    == b.mfLetterSpacing) &&
                (a.mfWordSpacing      == b.mfWordSpacing) &&
                (a.mfLineSpace        == b.mfLineSpace) &&
                (a.mEffectColor       == b.mEffectColor) &&
                (a.mHighLightColor    == b.mHighLightColor));
    }

    return false;
}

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

// @ 0x008945A0
TextStyle::TextStyle(const TextStyle& other)
    : FontStyle()
{
    memcpy(this, &other, sizeof(TextStyle));
}


} // namespace Text
} // namespace EA

using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<8, 12> TextStyleMap;  // hash table constructor 0x008945c0

namespace EA {
namespace Text {

// A style as the manager stores it.
struct TextStyleEx : public TextStyle {
    int mnRefCount;                         // +0x278

    TextStyleEx(const TextStyle& style) : mnRefCount(0) { memcpy(static_cast<TextStyle*>(this), &style, sizeof(TextStyle)); }
};

// The manager's map from style id to style: the retail layout of eastl::fixed_hash_map<uint32_t, TextStyleEx*, 8>.
struct StyleIdMap : TextStyleMap {
    struct Value {
        uint32_t     mnStyleId;
        TextStyleEx* mpStyle;
        Value(const uint32_t& nStyleId, TextStyleEx* const& pStyle) : mnStyleId(nStyleId), mpStyle(pStyle) {}
    };
    struct Node { Value mValue; Node* mpNext; };
    struct IteratorBase {
        Node*  mpNode;
        Node** mpBucket;
        IteratorBase(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
        void IncrementBucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        void Increment()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
        }
    };
    struct Iterator : IteratorBase {
        Iterator(Node* pNode, Node** pBucket) : IteratorBase(pNode, pBucket) {}
        // At the first node of the first bucket that has one.
        explicit Iterator(Node** pBuckets) : IteratorBase(*pBuckets, pBuckets)
        {
            if (mpNode == 0)
                IncrementBucket();
        }
        Iterator(const Iterator& other) : IteratorBase(other.mpNode, other.mpBucket) {}
        Value& operator*() const { return mpNode->mValue; }
        Value* operator->() const { return &mpNode->mValue; }
        Iterator& operator++() { Increment(); return *this; }
        bool operator==(const Iterator& other) const { return mpNode == other.mpNode; }
        bool operator!=(const Iterator& other) const { return mpNode != other.mpNode; }
    };
    struct InsertResult { Iterator first; bool second; };
    struct UniqueKeysTag {};

    StyleIdMap(const KeyHash& hash, const KeyEqual& equal) : TextStyleMap(hash, equal) {}   // 0x00894b10

    Node** Buckets() { return reinterpret_cast<Node**>(mpBucketArray); }
    Iterator end() { return Iterator(Buckets()[mnBucketCount], Buckets() + mnBucketCount); }
    Iterator begin() { return Iterator(Buckets()); }
    __declspec(noalias) Iterator find(const uint32_t& nStyleId);                               // 0x00645ed0
    __forceinline Iterator erase(Iterator position) { return (this->*(Iterator (StyleIdMap::*)(Iterator))&TblS::erase)(position); }
    void clear()
    {
        reinterpret_cast<HashBase*>(this)->DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    __forceinline Node* DoFindNode(Node* pNode, const uint32_t& nStyleId) const
    {
        for (; pNode; pNode = pNode->mpNext)
            if (nStyleId == pNode->mValue.mnStyleId)
                return pNode;
        return 0;
    }
    __forceinline Iterator FindInline(const uint32_t& nStyleId)            // find(), inlined
    {
        const unsigned int nCount = mnBucketCount;
        const unsigned int nBucket = nStyleId % nCount;
        Node** const pBuckets = Buckets();
        Node* const pNode = DoFindNode(pBuckets[nBucket], nStyleId);
        return pNode ? Iterator(pNode, pBuckets + nBucket) : Iterator(pBuckets[nCount], pBuckets + nCount);
    }
    InsertResult DoInsertValue(const Value& value, UniqueKeysTag);         // 0x00a26ce0
    InsertResult insert(const Value& value) { return DoInsertValue(value, UniqueKeysTag()); }
};

// Holds a critical section for the length of a scope.
struct AutoMutex {
    void* mpMutex;
    AutoMutex(void* pMutex) : mpMutex(pMutex) { EnterCriticalSection(mpMutex); }
    ~AutoMutex() { LeaveCriticalSection(mpMutex); }
};

class TextStyleManager {
public:
    TextStyleManager(Allocator::ICoreAllocator* pCoreAllocator);
    virtual ~TextStyleManager();
    const TextStyle* GetStyle(uint32_t nStyleId, TextStyle* pStyle) const;
    uint32_t AddStyle(uint32_t nStyleId, const TextStyle* pStyle);
    void RemoveStyle(uint32_t nStyleId);    // 0x00894700
    uint32_t GetUnusedStyleId();            // 0x00894810
private:
    unsigned int mReserved;
    Allocator::ICoreAllocator* mpCoreAllocator;
    mutable StyleIdMap mStyles;             // +0x0c, 0xf0 bytes
    unsigned int mnNextStyleId;
    mutable unsigned char mMutex[24];
};

static const uint32_t kStyleIdAuto = 0xfffffffeu;
static const uint32_t kStyleIdAll = 0xffffffffu;

// @ 0x00894700
void TextStyleManager::RemoveStyle(uint32_t nStyleId)
{
    EnterCriticalSection(mMutex);

    if (nStyleId == kStyleIdAll) {
        for (StyleIdMap::Iterator it(mStyles.Buckets()); it != mStyles.end(); ++it) {
            TextStyleEx* const pStyle = it->mpStyle;
            if (--pStyle->mnRefCount == 0)
                mpCoreAllocator->Free(pStyle, 0);
        }
        mStyles.clear();
    } else {
        const StyleIdMap::Iterator it = mStyles.find(nStyleId);
        if (it != mStyles.end()) {
            TextStyleEx* const pStyle = it->mpStyle;
            if (--pStyle->mnRefCount == 0)
                mpCoreAllocator->Free(pStyle, 0);
            mStyles.erase(it);
        }
    }

    LeaveCriticalSection(mMutex);
}

// @ 0x00894670
// Copies the style to pStyle when there is one, else returns the manager's own; null for an unknown id.
const TextStyle* TextStyleManager::GetStyle(uint32_t nStyleId, TextStyle* pStyle) const
{
    AutoMutex lock(mMutex);

    StyleIdMap::Iterator it(mStyles.find(nStyleId));
    if (it == mStyles.end())
        pStyle = 0;
    else {
        TextStyle* const pFound = it->mpStyle;
        if (pStyle)
            memcpy(pStyle, pFound, sizeof(TextStyle));
        else
            pStyle = pFound;
    }
    return pStyle;
}

// @ 0x00894810
uint32_t TextStyleManager::GetUnusedStyleId()
{
    while (mStyles.FindInline(mnNextStyleId) != mStyles.end())
        ++mnNextStyleId;
    return mnNextStyleId++;
}

// @ 0x00894970
uint32_t TextStyleManager::AddStyle(uint32_t nStyleId, const TextStyle* pStyle)
{
    EnterCriticalSection(mMutex);

    StyleIdMap::Iterator end = mStyles.end();
    StyleIdMap::Iterator position = end;
    TextStyleEx* pStyleEx = 0;

    if (nStyleId != kStyleIdAuto)
        position = mStyles.find(nStyleId);

    if (position == end || !(*position->mpStyle == *pStyle)) {
        // Share the style of another id that has the same one.
        for (StyleIdMap::Iterator it(mStyles.Buckets()); it != end; ++it) {
            TextStyleEx* const pOther = it->mpStyle;
            if (*pOther == *pStyle) {
                pStyleEx = pOther;
                if (nStyleId == kStyleIdAuto)
                    nStyleId = it->mnStyleId;
                break;
            }
        }
    }

    if (pStyleEx == 0)
        pStyleEx = new (mpCoreAllocator->Alloc(sizeof(TextStyleEx), "EAText/TextStyle", 0, 4, 0)) TextStyleEx(*pStyle);

    if (position == end) {
        if (nStyleId == kStyleIdAuto)
            nStyleId = GetUnusedStyleId();
        const StyleIdMap::Value value(nStyleId, pStyleEx);
        ++pStyleEx->mnRefCount;
        mStyles.insert(value);
    } else {
        TextStyleEx* const pOld = position->mpStyle;
        ++pStyleEx->mnRefCount;
        position->mpStyle = pStyleEx;
        if (--pOld->mnRefCount == 0)
            mpCoreAllocator->Free(pOld, 0);
    }

    LeaveCriticalSection(mMutex);
    return nStyleId;
}

} // namespace Text
} // namespace EA

// @ 0x00894B10 ??0?$FixedHashMap@$07$0M@$08U?$HashTable@$07$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template TextStyleMap::FixedHashMap(const KeyHash&, const KeyEqual&);

namespace EA {
namespace Text {

// @ 0x00894BE0
// Both stateless map policies are constructed in the dead stack slot of
// pCoreAllocator in retail: the two reference arguments are that one address.
// Each policy is empty, so the second one is modelled at the same slot with its
// byte offset spelled out (sizeof(Hash) then back by sizeof(Equal), both 1);
// that keeps the second address a separate expression, as in the original,
// instead of letting the compiler reuse the first one.
TextStyleManager::TextStyleManager(Allocator::ICoreAllocator* pCoreAllocator)
    : mpCoreAllocator(pCoreAllocator ? pCoreAllocator : GetAllocator()),
      mStyles(*(KeyHash*)&pCoreAllocator,
                *(KeyEqual*)((char*)&pCoreAllocator - sizeof(KeyHash) + sizeof(KeyEqual))),
      mnNextStyleId(1)
{
    InitializeCriticalSection(mMutex);
}

}} // namespace EA::Text

// 0x00894890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_013cc2d4[];
extern "C" unsigned char g_0142ee10[];

// @ 0x00894890
extern "C" void __fastcall FUN_00894890(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1004)) = (int)((int)g_0142ee10);
    t1007 = (int)(*(int*)((char*)(t1006)));
    if (t1007 == (int)0) {
        t1006 = (int)(t1006 + (int)4);
        if ((int)*(int*)((char*)(t1006)) == t1007) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1007 = (int)(*(volatile int*)((char*)(t1006)));
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 20));
    t1009 = (int)(*(volatile int*)((char*)(t1004) + 16));
    t1010 = (int)(t1004 + (int)12);
    if (t1007 != (int)*(int*)((char*)(t1009) + (t1008)*4)) {
        do {
            t1011 = (int)(*(int*)((char*)(t1007) + 4));
            *(int*)((char*)(t1011) + 632) += (int)(-1);
            if ((int)*(int*)((char*)(t1011) + 632) == (int)0) {
                t1012 = (int)(*(int*)((char*)(t1004) + 8));
                ((il2c_vc0*)(t1012))->s3((int)(t1011), (int)((int)0));
            }
            *(int*)((char*)(t1007) + 4) = (int)((int)0);
            t1007 = (int)(*(int*)((char*)(t1007) + 8));
            if (t1007 == (int)0) {
                do {
                    t1007 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1007 == (int)0);
            }
            t1009 = (int)(*(int*)((char*)(t1010) + 8));
            t1018 = (int)(*(int*)((char*)(t1010) + 4));
        } while (t1007 != (int)*(int*)((char*)(t1018) + (t1009)*4));
    }
    t1019 = (int)(t1004 + (int)256);
    (((il2c_gm1*)(t1009))->*(*(il2c_gp1*)g_013cc2d4))((unsigned int)(t1019));
    t1023 = (int)(*(int*)((char*)(t1010) + 8));
    t1024 = (int)(*(int*)((char*)(t1010) + 4));
    t1025 = (int)(t1010);
    ((HashBase*)(t1025))->DoFreeNodes((void *)(t1024), (unsigned int)(t1023));
    t1029 = (int)(*(int*)((char*)(t1010) + 4));
    *(int*)((char*)(t1010) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1010) + 8) > (unsigned int)1) {
        if (t1029 != (int)*(int*)((char*)(t1010) + 48)) {
            if ((unsigned int)(t1029) >= (unsigned int)*(int*)((char*)(t1010) + 36)) {
                if ((unsigned int)(t1029) < (unsigned int)*(int*)((char*)(t1010) + 40)) {
                    t1030 = (int)(*(int*)((char*)(t1010) + 28));
                    *(int*)((char*)(t1029)) = (int)(t1030);
                    *(int*)((char*)(t1010) + 28) = (int)(t1029);
                    return;
                }
            }
            operator delete[]((void *)(t1029));
        }
    }
    return;
}
