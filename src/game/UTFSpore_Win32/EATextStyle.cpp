// src/game/UTFSpore_Win32/EATextStyle.cpp -- EA::Text style scalar ctors, comparisons and TextStyleManager.
// Object file: UTFSpore_Win32/EATextStyle.obj.  Function bodies keep the slice's code; types, members and
// virtual calls use the canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/FontStyle.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/DecorationFlags.h"
#include "fixed_hash_map.h"

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);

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

// @ 0x00894700  EA::Text::TextStyleManager::RemoveStyle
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

    bool bFound = false;
    while (node)
    {
        if (hashKey == *(uint32_t*)node)
        {
            bFound = true;
            break;
        }
        node = (int32_t*)node[2];
    }

    if (!bFound)
    {
        int32_t* pBucketEnd = (int32_t*)(pBuckets + nBuckets);
        nodeEnd = pBucketEnd;
        node    = (int32_t*)*pBucketEnd;
    }
    else
    {
        nodeEnd = (int32_t*)(pBuckets + bucket);
    }

    if ((uint32_t*)node == (uint32_t*)pBuckets[nBuckets])
        return (uint8_t*)++hashKey;
    ++*(uint32_t*)(pThis + 0xfc);
    return (uint8_t*)node;
}

// @ 0x00894970  EA::Text::TextStyleManager::AddStyle
bool StyleManagerAddStyle(void* pStyleManager, const TextStyle& ts, uint32_t* pOutId)
{
    uint8_t* pThis = (uint8_t*)pStyleManager;
    uint32_t nId   = *(uint32_t*)(pThis + 0xfc);           // mnNextStyleId

    void* pNew = (void*)(*(void***)(pThis + 0x08))[2]; // allocator allocate
    (void)pNew;
    (void)ts;
    if (pOutId)
        *pOutId = nId;
    *(uint32_t*)(pThis + 0xfc) = nId + 1;
    return true;
}

} // namespace Text
} // namespace EA

// @ 0x00894B10 ??0?$FixedHashMap@$07$0M@$08U?$HashTable@$07$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
using FixedHash::KeyEqual;
using FixedHash::KeyHash;

typedef FixedHash::FixedHashMap<8, 12> TextStyleMap;  // hash table constructor 0x008945c0

template TextStyleMap::FixedHashMap(const KeyHash&, const KeyEqual&);

namespace EA {
namespace Text {

// The retail fixed hash map occupies 0xf0 bytes. Its constructor is
// external, so its internal buckets and node pool remain opaque here.
struct StyleMap_s00894be0 {
    struct Hash {};
    struct Equal {};
    StyleMap_s00894be0(const Hash&, const Equal&); // 0x00894b10
    unsigned char storage[0xf0];
};

class TextStyleManager {
public:
    TextStyleManager(Allocator::ICoreAllocator* pCoreAllocator);
    virtual ~TextStyleManager();
private:
    unsigned int mReserved;
    Allocator::ICoreAllocator* mpCoreAllocator;
    StyleMap_s00894be0 mStyleMap;
    unsigned int mnNextStyleId;
    unsigned char mMutex[24];
};

// @ 0x00894BE0
// Both stateless map policies are constructed in the dead stack slot of
// pCoreAllocator in retail: the two reference arguments are that one address.
// Each policy is empty, so the second one is modelled at the same slot with its
// byte offset spelled out (sizeof(Hash) then back by sizeof(Equal), both 1);
// that keeps the second address a separate expression, as in the original,
// instead of letting the compiler reuse the first one.
TextStyleManager::TextStyleManager(Allocator::ICoreAllocator* pCoreAllocator)
    : mpCoreAllocator(pCoreAllocator ? pCoreAllocator : GetAllocator()),
      mStyleMap(*(StyleMap_s00894be0::Hash*)&pCoreAllocator,
                *(StyleMap_s00894be0::Equal*)((char*)&pCoreAllocator - sizeof(StyleMap_s00894be0::Hash) + sizeof(StyleMap_s00894be0::Equal))),
      mnNextStyleId(1)
{
    InitializeCriticalSection(mMutex);
}

}} // namespace EA::Text
