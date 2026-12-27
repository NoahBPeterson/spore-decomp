// src/game/UTFSpore_Win32/EATextOpenType.cpp -- OpenType (OTF) table readers and word vectors.
// Moved from match/slices/s0089e350, s0089ed90, s0089fd50, s008a0b50 and s008a1600.
#include "game/types.h"
#include "EA/IO/IStream.h"
#include <string.h>
#include <stdlib.h>
#include <new>
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
#pragma intrinsic(memset)

// ---------------------------------------------------------------------------
// EA::IO -- stream helpers the OTF readers use.
// ---------------------------------------------------------------------------
namespace EA { namespace IO {

typedef uint32_t size_type;
enum Endian { kEndianBig = 0, kEndianLittle = 1 };

// @ 0x0093a700
bool ReadUint16(EA::IO::IStream *pIS, unsigned short *pValue, unsigned int nCount, int endianSource);

// @ 0x00692720
bool ReadInt16(IStream* pIS, int16_t& value, Endian endianSource);

bool ReadInt32(EA::IO::IStream* pIS, int* pValue, unsigned int nCount, int endianSource);   // 0x0093a780

}}  // namespace EA::IO

// ---------------------------------------------------------------------------
// EA::Allocator -- the bump allocator the OTF readers carve from.
// ---------------------------------------------------------------------------
namespace EA { namespace Allocator {

struct Block_s0092_8b00;

class LinearAllocator
{
public:
    void Init(Block_s0092_8b00* pBlock, unsigned int blockSize,
              void* (__cdecl* alloc)(unsigned int, unsigned int*, void*),
              void (__cdecl* free)(void*, void*), void* ctx);    // 0x00928b00
    bool AllocateNewBlock(unsigned int nSize);                   // 0x00928ba0
};

class StackAllocator
{
public:
    size_t  mnDefaultBlockSize;     // +0x00
    void*   mpCurrentBlock;         // +0x04
    char*   mpCurrentBlockEnd;      // +0x08
    char*   mpCurrentObjectBegin;   // +0x0c
    char*   mpCurrentObjectEnd;     // +0x10

    // AllocateNewBlock @ 0x00928ba0
    __forceinline bool AllocateNewBlock(size_t nSize)
    {
        return reinterpret_cast<LinearAllocator*>(this)->AllocateNewBlock(nSize);
    }

    void* Malloc(size_t nSize, bool bBoundsCheck = true)
    {
        nSize = (nSize + 7) & ~7u;
        if (bBoundsCheck && (((intptr_t)mpCurrentBlockEnd
                              - ((intptr_t)mpCurrentObjectBegin + (intptr_t)nSize)) < 0)) {
            if (!AllocateNewBlock(nSize))
                return 0;
        }
        void* const pReturnValue = mpCurrentObjectBegin;
        mpCurrentObjectBegin += nSize;
        mpCurrentObjectEnd = mpCurrentObjectBegin;
        return pReturnValue;
    }
};

// StackAllocator::Malloc -- bump-allocates nSize bytes (already rounded).
inline uint32_t* MallocBlock(StackAllocator* pAllocator, size_t nSize)
{
    if ((intptr_t)pAllocator->mpCurrentBlockEnd
        - ((intptr_t)pAllocator->mpCurrentObjectBegin + (intptr_t)nSize) < 0)
    {
        if (!pAllocator->AllocateNewBlock(nSize))
            return (uint32_t*)0;
    }

    uint32_t* p = (uint32_t*)pAllocator->mpCurrentObjectBegin;
    pAllocator->mpCurrentObjectBegin = (char*)p + nSize;
    pAllocator->mpCurrentObjectEnd   = pAllocator->mpCurrentObjectBegin;
    return p;
}

// create_array<T>: reserves the count word plus T[nCount], no constructors.
template <typename T>
inline T* create_array(StackAllocator* pAllocator, uint32_t nCount)
{
    const size_t nSize = (sizeof(uint32_t) + sizeof(T) * nCount + 7) & ~(size_t)7;

    uint32_t* const p = MallocBlock(pAllocator, nSize);
    *p = nCount;
    return (T*)(p + 1);
}

}}  // namespace EA::Allocator

// ---------------------------------------------------------------------------
// EA::Text -- OpenType structures.
// ---------------------------------------------------------------------------
namespace EA { namespace Text {

typedef uint16_t OTFGlyphId;
typedef uint16_t OTFOffset;

// Storage-only tag for the create_array<OTFLangSysRecord> instantiation.
struct OTFLangSysRecord { uint16_t mValue; };

// A language system table with its feature-index array.
struct OTFLangSys
{
    uint16_t  mLookupOrder;           // +0x00
    uint16_t  mRequiredFeatureIndex;  // +0x02
    uint16_t  mFeatureIndexCount;     // +0x04
    uint16_t  mPad06;                 // +0x06
    uint16_t* mpFeatureIndexArray;    // +0x08
};

// 0x14-byte entry of a script's language-system record array.
struct OTFLangSysEntry
{
    uint32_t   mLangSysTag;   // +0x00
    uint16_t   mOffset;       // +0x04
    uint16_t   mPad06;        // +0x06
    OTFLangSys mLangSys;      // +0x08
};

// 0x1c-byte script entry.
struct OTFScript
{
    uint32_t         mScriptTag;            // +0x00
    uint16_t         mOffset;               // +0x04
    uint16_t         mDefaultLangSysOffset; // +0x06
    OTFLangSys       mDefaultLangSys;       // +0x08
    uint16_t         mLangSysRecordCount;   // +0x14
    uint16_t         mPad16;                // +0x16
    OTFLangSysEntry* mpLangSysRecordArray;  // +0x18
};

struct OTFScriptList
{
    uint16_t    mPad00;         // +0x00
    uint16_t    mScriptCount;   // +0x02
    OTFScript*  mpScriptArray;  // +0x04

    OTFLangSys* GetLangSys(uint32_t* pScriptTag, uint32_t* pLangSysTag, bool bDefault);
};

// 0x10-byte feature record: its tag, the offset of its table and that table's lookup indices.
struct OTFFeatureRecord
{
    uint32_t  mFeatureTag;         // +0x00
    uint16_t  mOffset;             // +0x04
    uint16_t  mFeatureParams;      // +0x06
    uint16_t  mLookupIndexCount;   // +0x08
    uint16_t  mPad0a;              // +0x0a
    uint16_t* mpLookupIndexArray;  // +0x0c
};

struct OTFFeatureList
{
    uint16_t          mPad00;          // +0x00
    uint16_t          mFeatureCount;   // +0x02
    OTFFeatureRecord* mpFeatureArray;  // +0x04
};

// Coverage table (format 1 = glyph array, format 2 = range records).
struct OTFCoverageElt  { uint16_t mStart; uint16_t mEnd; uint16_t mStartCoverageIndex; };
struct OTFCoverage
{
    uint16_t          mCoverageFormat;   // +0x00
    uint16_t          mCount;            // +0x02
    union {                              // +0x04
        uint16_t*        mpGlyphIdArray; // format 1
        OTFCoverageElt*  mpRangeArray;   // format 2
    };
};

struct OTFLookupRecord { uint16_t mSequenceIndex; uint16_t mLookupListIndex; };

// Class definition table (format 1 = one class per glyph, format 2 = range records
// of start glyph, end glyph and class, stored in OTFCoverageElt's three fields).
struct OTFClassDef
{
    uint16_t  mClassFormat;   // +0x00
    uint16_t  mPad02;         // +0x02
    union {                   // +0x04
        uint16_t mStartGlyph; // format 1
        uint16_t mRangeCount; // format 2
    };
    uint16_t  mGlyphCount;    // +0x06 (format 1)
    union {                   // +0x08
        uint16_t*        mpClassArray;   // format 1
        OTFCoverageElt*  mpRangeArray;   // format 2
    };
};

struct OTFSequence {
    OTFOffset   mOffset;
    uint16_t    mSubstitutionCount;
    OTFGlyphId* mpSubstitutionArray;
};
struct OTFLigature {
    OTFOffset   mOffset;
    OTFGlyphId  mGlyph;
    uint16_t    mComponentCount;
    OTFGlyphId* mpComponentArray;
};
struct OTFLigatureSet {
    OTFOffset    mOffset;
    uint16_t     mLigatureCount;
    OTFLigature* mpLigatureArray;
};
struct OTFClassRule {
    OTFOffset        mOffset;
    uint16_t         mGlyphCount;
    uint16_t*        mpClassArray;
    uint16_t         mSubstCount;
    OTFLookupRecord* mpLookupRecordArray;
};
struct OTFClassSet {
    OTFOffset     mOffset;
    uint16_t      mClassRuleCount;
    OTFClassRule* mpClassRuleArray;
};
struct OTFChainClassRule {
    OTFOffset        mOffset;
    uint16_t         mBacktrackGlyphCount;
    uint16_t*        mpBacktrackGlyphArray;
    uint16_t         mInputGlyphCount;
    uint16_t*        mpInputGlyphArray;
    uint16_t         mLookaheadGlyphCount;
    uint16_t*        mpLookaheadGlyphArray;
    uint16_t         mSubstCount;
    OTFLookupRecord* mpLookupRecordArray;
};
struct OTFChainClassSet {
    OTFOffset          mOffset;
    uint16_t           mChainClassRuleCount;
    OTFChainClassRule* mpChainClassRuleArray;
};

struct OTFSingleSubst1   { int16_t mDeltaGlyphId; };
struct OTFSingleSubst2   { uint16_t mSubstitutionCount; OTFGlyphId* mpSubstitutionArray; };
struct OTFMultipleSubst1 { uint16_t mSequenceCount; OTFSequence* mpSequenceArray; };
struct OTFAlternateSubst1 { uint16_t mAlternateSetCount; void* mpAlternateSetArray; };
struct OTFLigatureSubst1 { uint16_t mLigatureSetCount; OTFLigatureSet* mpLigatureSetArray; };
struct OTFContextSubst1  { uint16_t mRuleSetCount; void* mpRuleSetArray; };
struct OTFContextSubst2  { OTFClassDef mClassDef; uint16_t mClassSetCount; OTFClassSet* mpClassSetArray; };
struct OTFContextSubst3  { uint16_t mGlyphCount; uint16_t mSubstCount; void* mpCoverageArray; void* mpLookupRecordArray; uint32_t mReserved; };
struct OTFChainContextSubst1 { uint16_t mChainRuleSetCount; void* mpChainRuleSetArray; };
struct OTFChainContextSubst2 {
    OTFClassDef mBacktrackClassDef;
    OTFClassDef mInputClassDef;
    OTFClassDef mLookaheadClassDef;
    uint16_t    mChainClassSetCount;
    OTFChainClassSet* mpChainClassSetArray;
};
struct OTFChainContextSubst3 { uint32_t mData[8]; };
struct OTFExtensionSubst1   { uint16_t mFormat; uint16_t mType; uint32_t mOffset; uint32_t mReserved; };
struct OTFReverseChainSubst1 { uint32_t mData[6]; };

struct OTFLookupSubTableGsub {
    uint32_t mHeader[3];
    union {
        OTFSingleSubst1       mSingle1;
        OTFSingleSubst2       mSingle2;
        OTFMultipleSubst1     mMultiple1;
        OTFAlternateSubst1    mAlternate1;
        OTFLigatureSubst1     mLigature1;
        OTFContextSubst1      mContext1;
        OTFContextSubst2      mContext2;
        OTFContextSubst3      mContext3;
        OTFChainContextSubst1 mChainContext1;
        OTFChainContextSubst2 mChainContext2;
        OTFChainContextSubst3 mChainContext3;
        OTFExtensionSubst1    mExtension1;
        OTFReverseChainSubst1 mReverseChain1;
    } mLookup;
};

// A carved GSUB lookup sub-table: 0x38 bytes.
struct OTFLookupSubTable
{
    uint16_t    mFormat;          // +0x00
    uint16_t    mCoverageOffset;  // +0x02
    OTFCoverage mCoverage;        // +0x04
    uint8_t     mData[0x2c];      // +0x0c
};

// One lookup of a lookup list: 0x10 bytes.
struct OTFLookupEntry
{
    uint16_t  mOffset;            // +0x00
    uint16_t  mLookupType;        // +0x02
    uint16_t  mLookupFlag;        // +0x04
    uint16_t  mSubTableCount;     // +0x06
    uint16_t* mpSubTableOffsets;  // +0x08
    OTFLookupSubTable* mpSubTableArray;    // +0x0c
};

struct OTFLookupList
{
    uint16_t         mPad00;         // +0x00
    uint16_t         mCount;         // +0x02
    OTFLookupEntry*  mpLookupArray;  // +0x04
};

struct OTFAttachPoint
{
    uint16_t  mPointIndexCount;   // +0x00
    uint16_t  mPad02;             // +0x02
    uint16_t* mpPointIndexArray;  // +0x04
};

struct OTFAttachList
{
    uint16_t        mCoverageOffset;    // +0x00
    uint16_t        mPad02;             // +0x02
    OTFCoverage     mCoverage;          // +0x04
    uint16_t        mGlyphCount;        // +0x10
    uint16_t        mPad12;             // +0x12
    OTFAttachPoint* mpAttachPointArray; // +0x14
};

struct OTFLigCaretList
{
    uint32_t    mCleared[4];          // +0x00
};

struct OTFGdef
{
    uint32_t        mVersion;                  // +0x00
    uint16_t        mOffsetGlyphClassDef;      // +0x04
    uint16_t        mOffsetAttachList;         // +0x06
    uint16_t        mOffsetLigCaretList;       // +0x08
    uint16_t        mOffsetMarkAttachClassDef; // +0x0a
    OTFClassDef     mGlyphClassDef;            // +0x0c
    OTFAttachList   mAttachList;               // +0x18
    OTFLigCaretList mLigCaretList;             // +0x2c
    OTFClassDef     mMarkAttachClassDef;       // +0x3c
};

struct OTFTableDirectoryEntry
{
    uint32_t  mTag;        // +0x00
    uint32_t  mChecksum;   // +0x04
    uint32_t  mOffset;     // +0x08
    uint32_t  mLength;     // +0x0c
};

// The OpenType table reader.
class OTF
{
public:
    uint8_t mPad00[0x18];                          // +0x00
    void*   mPad18;                                // +0x18
    void*   mFeatureLookupVectors;                 // +0x1c
    void*   mAttachTablePtrs;                      // +0x20
    uint8_t mPad24[8];                             // +0x24
    OTFTableDirectoryEntry* mTableDirectory;       // +0x2c
    uint8_t mPad30[4];                             // +0x30
    uint32_t mGdefTableOffset;                     // +0x34
    uint8_t mPad38[0x68];                          // +0x38
    OTFGdef  mGdef;                                // +0xa0
    uint8_t mPadE8[0x4c];                          // +0xe8
    EA::IO::IStream* mpStream;                     // +0x134
    EA::Allocator::StackAllocator mStackAllocator; // +0x138

    bool ReadUint16(uint16_t* pValue);                              // 0x0089ed70
    bool ReadUint16(uint16_t& value);                               // 0x0089ed90
    bool ReadUint16(uint16_t* pValueArray, EA::IO::size_type count); // 0x0089ed90
    bool ReadClassDef(OTFClassDef& classDef, uint32_t fileOffset);  // 0x0089f4b0
    bool ReadCoverage(OTFCoverage& coverage, uint32_t fileOffset);
    bool ReadGsubArrayEntry(uint32_t substitutionTableOffset, uint32_t nType, uint32_t nFormat,
                            OTFLookupSubTable& subTable);
    bool ReadLookupList(OTFLookupList* pList, uint32_t nOffset, uint32_t nLookupType);
    bool ReadGdef();
    bool ReadFeatureList(OTFFeatureList* pList, uint32_t nOffset);  // 0x0089fb80
    bool ReadScriptList(OTFScriptList* pList, uint32_t nOffset);    // 0x0089f720
};

// A four-character OpenType tag. Comparing two takes both by value, as retail does.
struct OTFTagStruct
{
    uint32_t mOTFTag;   // +0x00

    OTFTagStruct(uint32_t nTag = 0) : mOTFTag(nTag) {}
    OTFTagStruct(const OTFTagStruct& tag) : mOTFTag(tag.mOTFTag) {}
};
__forceinline bool operator==(OTFTagStruct a, OTFTagStruct b) { return a.mOTFTag == b.mOTFTag; }

struct OTFLookupPtrVector
{
    const OTFLookupEntry** mpBegin;     // +0x00
    const OTFLookupEntry** mpEnd;       // +0x04
    const OTFLookupEntry** mpCapacity;  // +0x08

    void DoInsertValue(const OTFLookupEntry** pPosition, const OTFLookupEntry* const& value);   // 0x00899480

    const OTFLookupEntry** erase(const OTFLookupEntry** pFirst, const OTFLookupEntry** pLast)
    {
        memcpy(pFirst, pLast, (size_t)((char*)mpEnd - (char*)pLast));
        mpEnd -= (pLast - pFirst);
        return pFirst;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const OTFLookupEntry* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) const OTFLookupEntry*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// A requested feature and the lookups found for it.
struct OTFFeatureLookup
{
    OTFTagStruct       mFeatureTag;    // +0x00
    uint32_t           mPad04;         // +0x04
    OTFLookupPtrVector mLookupArray;   // +0x08
    uint8_t            mPad14[0x4c];   // +0x14
};

struct OTFFeatureLookupVector
{
    OTFFeatureLookup* mpBegin;     // +0x00
    OTFFeatureLookup* mpEnd;       // +0x04
    OTFFeatureLookup* mpCapacity;  // +0x08

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    OTFFeatureLookup& operator[](uint32_t i) { return mpBegin[i]; }
};

class OTFGsubGpos
{
public:
    uint8_t         mPad00[0x0c];    // +0x00
    OTFScriptList   mScriptList;     // +0x0c
    OTFFeatureList  mFeatureList;    // +0x14
    OTFLookupList   mLookupList;     // +0x1c
    uint8_t         mPad24[0x10];    // +0x24
    uint32_t        mTableBase;      // +0x34

    void BuildFeatureLookup(uint32_t* pScriptTag, uint32_t* pLangSysTag,
                            OTFFeatureLookupVector* pVector);   // 0x008a11c0
};

}}  // namespace EA::Text

// ---------------------------------------------------------------------------
// create_array variant used by the ReadGsubArrayEntry port (with constructors).
// ---------------------------------------------------------------------------
namespace EA { namespace Text {

template <typename T>
inline T* create_array_s0089fd50(Allocator::StackAllocator* pAllocator, size_t count)
{
    uint32_t* p = (uint32_t*)pAllocator->Malloc(sizeof(uint32_t) + (sizeof(T) * count));
    *p++ = (uint32_t)count;
    for (T* pObject = (T*)(void*)p, *pObjectEnd = pObject + count; pObject != pObjectEnd; ++pObject)
        new (pObject) T;
    return (T*)(void*)p;
}
#define EATEXT_SA_NEW_ARRAY(Class, pAllocator, nCount) EA::Text::create_array_s0089fd50<Class>(pAllocator, nCount)

}}  // namespace EA::Text

// ---------------------------------------------------------------------------
// Host<->big-endian word swaps for fields overwritten in place.
// ---------------------------------------------------------------------------
static inline uint16_t FromBigEndian(uint16_t n) { return _byteswap_ushort(n); }
static inline uint16_t ToBigEndian(uint16_t n) { return _byteswap_ushort(n); }

// ---------------------------------------------------------------------------
// Fixed-buffer word vector used by the OTF attach list and features.
// ---------------------------------------------------------------------------
struct OTFWordVector
{
    uint16_t* mpBegin;         // +0x00
    uint16_t* mpEnd;           // +0x04
    uint16_t* mpCapacity;      // +0x08
    uint8_t   mPad0c[4];       // +0x0c
    uint16_t* mpInlineBegin;   // +0x10
    uint8_t   mPad14[4];       // +0x14
    uint16_t  mInlineBuffer[0x400];   // +0x18

    OTFWordVector() {}

    __declspec(noinline) void Insert(uint16_t* pPosition, uint32_t nCount, const uint16_t& value);   // 0x008a0fc0
    __declspec(noinline) OTFWordVector* Reset(uint32_t n, const uint16_t* pValue);   // 0x008a12f0
};


template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && self->mpBegin != self->mpInlineBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

static inline uint16_t* CopyTrivial_8a12f0(const uint16_t* first, const uint16_t* last, uint16_t* result)
{
    return (uint16_t*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first))
           + (last - first);
}

static inline uint16_t* EraseRange_8a12f0(OTFWordVector* self, uint16_t* first, uint16_t* last)
{
    const uint16_t* const pEnd = self->mpEnd;
    CopyTrivial_8a12f0(last, pEnd, first);
    self->mpEnd -= (last - first);
    return first;
}

static inline void Resize_8a12f0(OTFWordVector* self, uint32_t n, const uint16_t& value)
{
    if (n > (uint32_t)(self->mpEnd - self->mpBegin))
        self->Insert(self->mpEnd, n - (uint32_t)(self->mpEnd - self->mpBegin), value);
    else
        EraseRange_8a12f0(self, self->mpBegin + n, self->mpEnd);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Lifted helper declarations (FUN_008a1600).
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
extern "C" void __cdecl FUN_0089ed20(int a4, int a8, int a12);    // 0x0089ed20
namespace EA { namespace Text { void StackAllocatorCoreFree(void* p, void* pAllocator); } }  // 0x0089ed40
struct C_0089edb0 { int FUN_0089edb0(); };
struct C_0089eed0 { void FUN_0089eed0(); };
struct C_008a0ef0 { int FUN_008a0ef0(); };
using ::EA::Allocator::LinearAllocator;

// @ 0x0089ed70
bool EA::Text::OTF::ReadUint16(uint16_t* pValue)
{
    return EA::IO::ReadUint16(mpStream, pValue, 1, EA::IO::kEndianBig);
}

// @ 0x0089ed90
__declspec(noinline) bool EA::Text::OTF::ReadUint16(uint16_t* pValueArray, EA::IO::size_type count)
{
    return EA::IO::ReadUint16(mpStream, pValueArray, count, EA::IO::kEndianBig);
}

// @ 0x0089f000
EA::Text::OTFLangSys* EA::Text::OTFScriptList::GetLangSys(uint32_t* pScriptTag, uint32_t* pLangSysTag, bool bDefault)
{
    const uint32_t kScriptTagDefault = 0x44464c54;   // 'TLFD' as stored in memory

    OTFScript* pDefaultScript = 0;
    uint32_t   i              = 0;

    for (; i < mScriptCount; ++i)
    {
        OTFScript* const pScript = &mpScriptArray[i];

        if (mpScriptArray[i].mScriptTag == kScriptTagDefault)
            pDefaultScript = pScript;

        if (mpScriptArray[i].mScriptTag != *pScriptTag)
            continue;

        if (*pLangSysTag != 0)
        {
            for (uint32_t j = 0; j < pScript->mLangSysRecordCount; ++j)
            {
                if (pScript->mpLangSysRecordArray[j].mLangSysTag == *pLangSysTag)
                    return &pScript->mpLangSysRecordArray[j].mLangSys;
            }
        }
        return &pScript->mDefaultLangSys;
    }

    if (!bDefault)
    {
        if (pDefaultScript == 0)
            pDefaultScript = mpScriptArray;

        if (*pLangSysTag != 0)
        {
            for (i = 0; i < pDefaultScript->mLangSysRecordCount; ++i)
            {
                if (pDefaultScript->mpLangSysRecordArray[i].mLangSysTag == *pLangSysTag)
                    return &pDefaultScript->mpLangSysRecordArray[i].mLangSys;
            }
        }
        return &pDefaultScript->mDefaultLangSys;
    }
    return 0;
}

// @ 0x0089f0d0
template EA::Text::OTFLangSysRecord* EA::Allocator::create_array<EA::Text::OTFLangSysRecord>(EA::Allocator::StackAllocator*, uint32_t);

// @ 0x0089f120
template EA::Text::OTFCoverageElt* EA::Allocator::create_array<EA::Text::OTFCoverageElt>(EA::Allocator::StackAllocator*, uint32_t);
// @ 0x0089f170
template EA::Text::OTFScript* EA::Allocator::create_array<EA::Text::OTFScript>(EA::Allocator::StackAllocator*, uint32_t);
// @ 0x0089f1d0
template EA::Text::OTFSequence* EA::Allocator::create_array<EA::Text::OTFSequence>(EA::Allocator::StackAllocator*, uint32_t);
// @ 0x0089f220
template EA::Text::OTFClassRule* EA::Allocator::create_array<EA::Text::OTFClassRule>(EA::Allocator::StackAllocator*, uint32_t);
// @ 0x0089f270
template EA::Text::OTFChainClassRule* EA::Allocator::create_array<EA::Text::OTFChainClassRule>(EA::Allocator::StackAllocator*, uint32_t);

bool EA::Text::OTF::ReadUint16(uint16_t& value)
{
    return EA::IO::ReadUint16(mpStream, &value, 1, EA::IO::kEndianBig);
}

// @ 0x0089f4b0
bool EA::Text::OTF::ReadClassDef(OTFClassDef& classDef, uint32_t fileOffset)
{
    mpStream->SetPosition((long)fileOffset, EA::IO::kPositionTypeBegin);
    EA::IO::ReadUint16(mpStream, &classDef.mClassFormat, 1, EA::IO::kEndianBig);

    if (classDef.mClassFormat == 1) {
        EA::IO::ReadUint16(mpStream, &classDef.mStartGlyph, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &classDef.mGlyphCount, 1, EA::IO::kEndianBig);
        classDef.mpClassArray = (uint16_t*)EA::Allocator::create_array<OTFLangSysRecord>(&mStackAllocator, classDef.mGlyphCount);
        EA::IO::ReadUint16(mpStream, classDef.mpClassArray, classDef.mGlyphCount, EA::IO::kEndianBig);
    }
    else if (classDef.mClassFormat == 2) {
        EA::IO::ReadUint16(mpStream, &classDef.mRangeCount, 1, EA::IO::kEndianBig);
        classDef.mpRangeArray = EA::Allocator::create_array<OTFCoverageElt>(&mStackAllocator, classDef.mRangeCount);
        for (uint32_t i = 0; i < classDef.mRangeCount; ++i) {
            EA::IO::ReadUint16(mpStream, &classDef.mpRangeArray[i].mStart, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &classDef.mpRangeArray[i].mEnd, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &classDef.mpRangeArray[i].mStartCoverageIndex, 1, EA::IO::kEndianBig);
        }
    }
    return true;
}

// @ 0x0089f600
bool EA::Text::OTF::ReadCoverage(OTFCoverage& coverage, uint32_t fileOffset)
{
    mpStream->SetPosition((long)fileOffset, EA::IO::kPositionTypeBegin);
    EA::IO::ReadUint16(mpStream, &coverage.mCoverageFormat, 1, EA::IO::kEndianBig);
    EA::IO::ReadUint16(mpStream, &coverage.mCount, 1, EA::IO::kEndianBig);

    if (coverage.mCoverageFormat == 1) {
        coverage.mpGlyphIdArray = (uint16_t*)EA::Allocator::create_array<OTFLangSysRecord>(&mStackAllocator, coverage.mCount);
        EA::IO::ReadUint16(mpStream, coverage.mpGlyphIdArray, coverage.mCount, EA::IO::kEndianBig);
    }
    else if (coverage.mCoverageFormat == 2) {
        coverage.mpRangeArray = EA::Allocator::create_array<OTFCoverageElt>(&mStackAllocator, coverage.mCount);
        for (uint32_t i = 0; i < coverage.mCount; ++i) {
            EA::IO::ReadUint16(mpStream, &coverage.mpRangeArray[i].mStart, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &coverage.mpRangeArray[i].mEnd, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &coverage.mpRangeArray[i].mStartCoverageIndex, 1, EA::IO::kEndianBig);
        }
    }
    return true;
}

// @ 0x0089f720
bool EA::Text::OTF::ReadScriptList(OTFScriptList* pList, uint32_t nOffset)
{
    uint32_t i, j;

    mpStream->SetPosition((long)nOffset, EA::IO::kPositionTypeBegin);
    EA::IO::ReadUint16(mpStream, &pList->mScriptCount, 1, EA::IO::kEndianBig);

    pList->mpScriptArray = EA::Allocator::create_array<OTFScript>(&mStackAllocator, pList->mScriptCount);

    for (i = 0; i < pList->mScriptCount; ++i)
    {
        EA::IO::ReadInt32(mpStream, (int*)&pList->mpScriptArray[i].mScriptTag, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mOffset, 1, EA::IO::kEndianBig);
    }

    for (i = 0; i < pList->mScriptCount; ++i)
    {
        mpStream->SetPosition((long)(nOffset + pList->mpScriptArray[i].mOffset), EA::IO::kPositionTypeBegin);
        EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mDefaultLangSysOffset, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mLangSysRecordCount, 1, EA::IO::kEndianBig);

        pList->mpScriptArray[i].mpLangSysRecordArray =
            EA::Allocator::create_array<OTFLangSysEntry>(&mStackAllocator, pList->mpScriptArray[i].mLangSysRecordCount);

        for (j = 0; j < pList->mpScriptArray[i].mLangSysRecordCount; ++j)
        {
            EA::IO::ReadInt32(mpStream, (int*)&pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSysTag, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mpLangSysRecordArray[j].mOffset, 1, EA::IO::kEndianBig);
        }

        for (j = 0; j < pList->mpScriptArray[i].mLangSysRecordCount; ++j)
        {
            mpStream->SetPosition((long)(nOffset + pList->mpScriptArray[i].mOffset
                                         + pList->mpScriptArray[i].mpLangSysRecordArray[j].mOffset), EA::IO::kPositionTypeBegin);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mLookupOrder, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mRequiredFeatureIndex, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mFeatureIndexCount, 1, EA::IO::kEndianBig);

            pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mpFeatureIndexArray =
                EA::Allocator::create_array<uint16_t>(&mStackAllocator, pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mFeatureIndexCount);
            EA::IO::ReadUint16(mpStream, pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mpFeatureIndexArray,
                               pList->mpScriptArray[i].mpLangSysRecordArray[j].mLangSys.mFeatureIndexCount, EA::IO::kEndianBig);
        }

        if (pList->mpScriptArray[i].mDefaultLangSysOffset)
        {
            mpStream->SetPosition((long)(nOffset + pList->mpScriptArray[i].mOffset
                                         + pList->mpScriptArray[i].mDefaultLangSysOffset), EA::IO::kPositionTypeBegin);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mDefaultLangSys.mLookupOrder, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mDefaultLangSys.mRequiredFeatureIndex, 1, EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpScriptArray[i].mDefaultLangSys.mFeatureIndexCount, 1, EA::IO::kEndianBig);

            pList->mpScriptArray[i].mDefaultLangSys.mpFeatureIndexArray =
                EA::Allocator::create_array<uint16_t>(&mStackAllocator, pList->mpScriptArray[i].mDefaultLangSys.mFeatureIndexCount);
            EA::IO::ReadUint16(mpStream, pList->mpScriptArray[i].mDefaultLangSys.mpFeatureIndexArray,
                               pList->mpScriptArray[i].mDefaultLangSys.mFeatureIndexCount, EA::IO::kEndianBig);
        }
        else
            memset(&pList->mpScriptArray[i].mDefaultLangSys, 0, sizeof(OTFLangSys));
    }

    return true;
}

// @ 0x0089fb80
bool EA::Text::OTF::ReadFeatureList(OTFFeatureList* pList, uint32_t nOffset)
{
    mpStream->SetPosition((long)nOffset, EA::IO::kPositionTypeBegin);
    EA::IO::ReadUint16(mpStream, &pList->mFeatureCount, 1, EA::IO::kEndianBig);

    pList->mpFeatureArray =
        EA::Allocator::create_array<OTFFeatureRecord>(&mStackAllocator, pList->mFeatureCount);

    for (uint32_t i = 0; i < pList->mFeatureCount; i++)
    {
        EA::IO::ReadInt32(mpStream, (int*)&pList->mpFeatureArray[i].mFeatureTag, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpFeatureArray[i].mOffset, 1, EA::IO::kEndianBig);
    }

    for (uint32_t i = 0; i < pList->mFeatureCount; i++)
    {
        mpStream->SetPosition((long)(nOffset + pList->mpFeatureArray[i].mOffset), EA::IO::kPositionTypeBegin);
        EA::IO::ReadUint16(mpStream, &pList->mpFeatureArray[i].mFeatureParams, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpFeatureArray[i].mLookupIndexCount, 1, EA::IO::kEndianBig);

        pList->mpFeatureArray[i].mpLookupIndexArray =
            EA::Allocator::create_array<uint16_t>(&mStackAllocator, pList->mpFeatureArray[i].mLookupIndexCount);
        EA::IO::ReadUint16(mpStream, pList->mpFeatureArray[i].mpLookupIndexArray,
                           pList->mpFeatureArray[i].mLookupIndexCount, EA::IO::kEndianBig);
    }

    return true;
}

// @ 0x0089fd50
bool EA::Text::OTF::ReadGsubArrayEntry(uint32_t substitutionTableOffset, uint32_t nType, uint32_t nFormat,
                                       OTFLookupSubTable& subTable)
{
    OTFLookupSubTableGsub& gsubEntry = *(OTFLookupSubTableGsub*)&subTable;
    uint32_t i, j;

    switch (nType)
    {
        case 1:
        {
            if (nFormat == 1)
                EA::IO::ReadInt16(mpStream, gsubEntry.mLookup.mSingle1.mDeltaGlyphId, EA::IO::kEndianBig);
            else
            {
                ReadUint16(gsubEntry.mLookup.mSingle2.mSubstitutionCount);
                gsubEntry.mLookup.mSingle2.mpSubstitutionArray =
                        EATEXT_SA_NEW_ARRAY(OTFGlyphId, &mStackAllocator, gsubEntry.mLookup.mSingle2.mSubstitutionCount);
                ReadUint16(gsubEntry.mLookup.mSingle2.mpSubstitutionArray,
                           gsubEntry.mLookup.mSingle2.mSubstitutionCount);
            }
            break;
        }

        case 2:
        {
            ReadUint16(gsubEntry.mLookup.mMultiple1.mSequenceCount);

            gsubEntry.mLookup.mMultiple1.mpSequenceArray =
                    EATEXT_SA_NEW_ARRAY(OTFSequence, &mStackAllocator, gsubEntry.mLookup.mMultiple1.mSequenceCount);

            for (i = 0; i < gsubEntry.mLookup.mMultiple1.mSequenceCount; i++)
                ReadUint16(gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mOffset);

            for (i = 0; i < gsubEntry.mLookup.mMultiple1.mSequenceCount; i++)
            {
                mpStream->SetPosition((long)(substitutionTableOffset + gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mOffset), EA::IO::kPositionTypeBegin);

                ReadUint16(gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mSubstitutionCount);

                gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mpSubstitutionArray =
                        EATEXT_SA_NEW_ARRAY(OTFGlyphId, &mStackAllocator, gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mSubstitutionCount);

                ReadUint16(gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mpSubstitutionArray,
                           gsubEntry.mLookup.mMultiple1.mpSequenceArray[i].mSubstitutionCount);
            }
            break;
        }

        case 3:
        {
            gsubEntry.mLookup.mAlternate1.mAlternateSetCount = 0;
            gsubEntry.mLookup.mAlternate1.mpAlternateSetArray = 0;
            break;
        }

        case 4:
        {
            ReadUint16(gsubEntry.mLookup.mLigature1.mLigatureSetCount);

            gsubEntry.mLookup.mLigature1.mpLigatureSetArray =
                    EATEXT_SA_NEW_ARRAY(OTFLigatureSet, &mStackAllocator, gsubEntry.mLookup.mLigature1.mLigatureSetCount);

            for (i = 0; i < gsubEntry.mLookup.mLigature1.mLigatureSetCount; i++)
                ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mOffset);

            for (i = 0; i < gsubEntry.mLookup.mLigature1.mLigatureSetCount; i++)
            {
                mpStream->SetPosition((long)(substitutionTableOffset + gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mOffset), EA::IO::kPositionTypeBegin);

                ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mLigatureCount);

                gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray =
                        EATEXT_SA_NEW_ARRAY(OTFLigature, &mStackAllocator, gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mLigatureCount);

                for (j = 0; j < gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mLigatureCount; j++)
                    ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mOffset);

                for (j = 0; j < gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mLigatureCount; j++)
                {
                    const uint32_t ligatureOffset = substitutionTableOffset + gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mOffset +
                                                    gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mOffset;
                    mpStream->SetPosition((long)ligatureOffset, EA::IO::kPositionTypeBegin);

                    ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mGlyph);
                    ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mComponentCount);

                    const uint32_t arraySize = gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mComponentCount - 1;

                    gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mpComponentArray =
                            EATEXT_SA_NEW_ARRAY(OTFGlyphId, &mStackAllocator, arraySize);

                    ReadUint16(gsubEntry.mLookup.mLigature1.mpLigatureSetArray[i].mpLigatureArray[j].mpComponentArray, arraySize);
                }
            }
            break;
        }

        case 5:
        {
            if (nFormat == 1)
                memset(&gsubEntry.mLookup.mContext1, 0, sizeof(gsubEntry.mLookup.mContext1));
            else if (nFormat == 2)
            {
                OTFOffset offsetClassDef;
                ReadUint16(offsetClassDef);

                ReadUint16(gsubEntry.mLookup.mContext2.mClassSetCount);

                gsubEntry.mLookup.mContext2.mpClassSetArray =
                        EATEXT_SA_NEW_ARRAY(OTFClassSet, &mStackAllocator, gsubEntry.mLookup.mContext2.mClassSetCount);

                for (i = 0; i < gsubEntry.mLookup.mContext2.mClassSetCount; i++)
                    ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mOffset);

                for (i = 0; i < gsubEntry.mLookup.mContext2.mClassSetCount; i++)
                {
                    if (gsubEntry.mLookup.mContext2.mpClassSetArray[i].mOffset)
                    {
                        mpStream->SetPosition((long)(substitutionTableOffset + gsubEntry.mLookup.mContext2.mpClassSetArray[i].mOffset), EA::IO::kPositionTypeBegin);

                        ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mClassRuleCount);

                        gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray =
                                EATEXT_SA_NEW_ARRAY(OTFClassRule, &mStackAllocator, gsubEntry.mLookup.mContext2.mpClassSetArray[i].mClassRuleCount);

                        for (j = 0; j < gsubEntry.mLookup.mContext2.mpClassSetArray[i].mClassRuleCount; j++)
                            ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mOffset);

                        for (j = 0; j < gsubEntry.mLookup.mContext2.mpClassSetArray[i].mClassRuleCount; j++)
                        {
                            const uint32_t classRuleOffset = substitutionTableOffset + gsubEntry.mLookup.mContext2.mpClassSetArray[i].mOffset +
                                                             gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mOffset;

                            mpStream->SetPosition((long)classRuleOffset, EA::IO::kPositionTypeBegin);

                            ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mGlyphCount);

                            gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mpClassArray =
                                    EATEXT_SA_NEW_ARRAY(uint16_t, &mStackAllocator, gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mGlyphCount - 1);

                            ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mSubstCount);

                            gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mpLookupRecordArray =
                                    EATEXT_SA_NEW_ARRAY(OTFLookupRecord, &mStackAllocator, gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mSubstCount);

                            ReadUint16(gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mpClassArray,
                                       gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mGlyphCount - 1);

                            ReadUint16((uint16_t*)(void*)&gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mpLookupRecordArray[0],
                                       gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray[j].mSubstCount * 2);
                        }
                    }
                    else
                    {
                        gsubEntry.mLookup.mContext2.mpClassSetArray[i].mClassRuleCount  = 0;
                        gsubEntry.mLookup.mContext2.mpClassSetArray[i].mpClassRuleArray = 0;
                    }
                }

                ReadClassDef(gsubEntry.mLookup.mContext2.mClassDef, substitutionTableOffset + offsetClassDef);
            }
            else
                memset(&gsubEntry.mLookup.mContext3, 0, sizeof(gsubEntry.mLookup.mContext3));
            break;
        }

        case 6:
        {
            if (nFormat == 1)
                memset(&gsubEntry.mLookup.mChainContext1, 0, sizeof(gsubEntry.mLookup.mChainContext1));
            else if (nFormat == 2)
            {
                OTFOffset offsetBacktrackClassDef;
                ReadUint16(offsetBacktrackClassDef);

                OTFOffset inputClassDef;
                ReadUint16(inputClassDef);

                OTFOffset lookaheadClassDef;
                ReadUint16(lookaheadClassDef);

                ReadUint16(gsubEntry.mLookup.mChainContext2.mChainClassSetCount);

                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray =
                        EATEXT_SA_NEW_ARRAY(OTFChainClassSet, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mChainClassSetCount);

                for (i = 0; i < gsubEntry.mLookup.mChainContext2.mChainClassSetCount; i++)
                    ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mOffset);

                for (i = 0; i < gsubEntry.mLookup.mChainContext2.mChainClassSetCount; i++)
                {
                    if (gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mOffset)
                    {
                        mpStream->SetPosition((long)(substitutionTableOffset + gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mOffset), EA::IO::kPositionTypeBegin);

                        ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mChainClassRuleCount);

                        gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray =
                                EATEXT_SA_NEW_ARRAY(OTFChainClassRule, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mChainClassRuleCount);

                        for (j = 0; j < gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mChainClassRuleCount; j++)
                            ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mOffset);

                        for (j = 0; j < gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mChainClassRuleCount; j++)
                        {
                            const uint32_t chainClassRuleOffset = substitutionTableOffset + gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mOffset +
                                                                  gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mOffset;

                            mpStream->SetPosition((long)chainClassRuleOffset, EA::IO::kPositionTypeBegin);

                            ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mBacktrackGlyphCount);

                            if (gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mBacktrackGlyphCount)
                            {
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpBacktrackGlyphArray =
                                        EATEXT_SA_NEW_ARRAY(uint16_t, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mBacktrackGlyphCount);

                                ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpBacktrackGlyphArray,
                                           gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mBacktrackGlyphCount);
                            }
                            else
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpBacktrackGlyphArray = 0;

                            ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mInputGlyphCount);

                            if (gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mInputGlyphCount > 1)
                            {
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpInputGlyphArray =
                                        EATEXT_SA_NEW_ARRAY(uint16_t, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mInputGlyphCount - 1);

                                ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpInputGlyphArray,
                                           gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mInputGlyphCount - 1);
                            }
                            else
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpInputGlyphArray = 0;

                            ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mLookaheadGlyphCount);

                            if (gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mLookaheadGlyphCount)
                            {
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpLookaheadGlyphArray =
                                        EATEXT_SA_NEW_ARRAY(uint16_t, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mLookaheadGlyphCount);

                                ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpLookaheadGlyphArray,
                                           gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mLookaheadGlyphCount);
                            }
                            else
                                gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpLookaheadGlyphArray = 0;

                            ReadUint16(gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mSubstCount);

                            gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpLookupRecordArray =
                                    EATEXT_SA_NEW_ARRAY(OTFLookupRecord, &mStackAllocator, gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mSubstCount);

                            ReadUint16((uint16_t*)(void*)&gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mpLookupRecordArray[0],
                                       gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray[j].mSubstCount * 2);
                        }
                    }
                    else
                    {
                        gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mChainClassRuleCount = 0;
                        gsubEntry.mLookup.mChainContext2.mpChainClassSetArray[i].mpChainClassRuleArray = 0;
                    }
                }

                if (offsetBacktrackClassDef)
                    ReadClassDef(gsubEntry.mLookup.mChainContext2.mBacktrackClassDef, substitutionTableOffset + offsetBacktrackClassDef);
                else
                    memset(&gsubEntry.mLookup.mChainContext2.mBacktrackClassDef, 0, sizeof(gsubEntry.mLookup.mChainContext2.mBacktrackClassDef));

                if (inputClassDef)
                    ReadClassDef(gsubEntry.mLookup.mChainContext2.mInputClassDef, substitutionTableOffset + inputClassDef);
                else
                    memset(&gsubEntry.mLookup.mChainContext2.mInputClassDef, 0, sizeof(gsubEntry.mLookup.mChainContext2.mInputClassDef));

                if (lookaheadClassDef)
                    ReadClassDef(gsubEntry.mLookup.mChainContext2.mLookaheadClassDef, substitutionTableOffset + lookaheadClassDef);
                else
                    memset(&gsubEntry.mLookup.mChainContext2.mLookaheadClassDef, 0, sizeof(gsubEntry.mLookup.mChainContext2.mLookaheadClassDef));
            }
            else
                memset(&gsubEntry.mLookup.mChainContext3, 0, sizeof(gsubEntry.mLookup.mChainContext3));
            break;
        }

        case 7:
            memset(&gsubEntry.mLookup.mExtension1, 0, sizeof(gsubEntry.mLookup.mExtension1));
            break;

        case 8:
            memset(&gsubEntry.mLookup.mReverseChain1, 0, sizeof(gsubEntry.mLookup.mReverseChain1));
            break;
    }

    return true;
}

// @ 0x008a0b50
bool EA::Text::OTF::ReadLookupList(OTFLookupList* pList, uint32_t nOffset, uint32_t nLookupType)
{
    uint32_t i;

    mpStream->SetPosition((long)nOffset, EA::IO::kPositionTypeBegin);
    EA::IO::ReadUint16(mpStream, &pList->mCount, 1, EA::IO::kEndianBig);

    pList->mpLookupArray =
        EA::Allocator::create_array<OTFLookupEntry>(&mStackAllocator, pList->mCount);

    for (i = 0; i < pList->mCount; ++i)
        EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mOffset, 1, EA::IO::kEndianBig);

    for (i = 0; i < pList->mCount; ++i)
    {
        mpStream->SetPosition((long)(nOffset + pList->mpLookupArray[i].mOffset), EA::IO::kPositionTypeBegin);
        EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mLookupType, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mLookupFlag, 1, EA::IO::kEndianBig);
        EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mSubTableCount, 1, EA::IO::kEndianBig);

        pList->mpLookupArray[i].mpSubTableOffsets =
            EA::Allocator::create_array<uint16_t>(&mStackAllocator, pList->mpLookupArray[i].mSubTableCount);
        EA::IO::ReadUint16(mpStream, pList->mpLookupArray[i].mpSubTableOffsets,
                           pList->mpLookupArray[i].mSubTableCount, EA::IO::kEndianBig);
    }

    for (i = 0; i < pList->mCount; ++i)
    {
        if (nLookupType != 4)
            continue;

        pList->mpLookupArray[i].mpSubTableArray =
            EA::Allocator::create_array<OTFLookupSubTable>(&mStackAllocator, pList->mpLookupArray[i].mSubTableCount);

        for (uint32_t j = 0; j < pList->mpLookupArray[i].mSubTableCount; ++j)
        {
            const uint32_t nSubTable = nOffset + pList->mpLookupArray[i].mOffset
                                       + pList->mpLookupArray[i].mpSubTableOffsets[j];
            mpStream->SetPosition((long)nSubTable, EA::IO::kPositionTypeBegin);

            EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mpSubTableArray[j].mFormat, 1,
                               EA::IO::kEndianBig);
            EA::IO::ReadUint16(mpStream, &pList->mpLookupArray[i].mpSubTableArray[j].mCoverageOffset, 1,
                               EA::IO::kEndianBig);

            ReadGsubArrayEntry(nSubTable, pList->mpLookupArray[i].mLookupType,
                               pList->mpLookupArray[i].mpSubTableArray[j].mFormat, pList->mpLookupArray[i].mpSubTableArray[j]);
        }

        for (uint32_t j = 0; j < pList->mpLookupArray[i].mSubTableCount; ++j)
        {
            ReadCoverage(pList->mpLookupArray[i].mpSubTableArray[j].mCoverage,
                         nOffset + pList->mpLookupArray[i].mOffset
                             + pList->mpLookupArray[i].mpSubTableArray[j].mCoverageOffset
                             + pList->mpLookupArray[i].mpSubTableOffsets[j]);
        }
    }

    return true;
}

// @ 0x008a0fc0
void OTFWordVector::Insert(uint16_t* pPosition, uint32_t nCount, const uint16_t& value)
{
  InsertWords(this, pPosition, nCount, value);
}

// @ 0x008a11c0
void EA::Text::OTFGsubGpos::BuildFeatureLookup(uint32_t* pScriptTag, uint32_t* pLangSysTag,
                                               OTFFeatureLookupVector* pVector)
{
    const OTFLangSys* const pLangSys = mScriptList.GetLangSys(pScriptTag, pLangSysTag, false);

    for (uint32_t i = 0, iEnd = pVector->size(); i < iEnd; ++i)
    {
        OTFFeatureLookup& request = (*pVector)[i];

        for (uint32_t j = 0; j < pLangSys->mFeatureIndexCount; ++j)
        {
            const OTFFeatureRecord& feature = mFeatureList.mpFeatureArray[pLangSys->mpFeatureIndexArray[j]];

            if (OTFTagStruct(feature.mFeatureTag) == request.mFeatureTag)
            {
                request.mLookupArray.clear();
                for (uint32_t k = 0; k < feature.mLookupIndexCount; ++k)
                    request.mLookupArray.push_back(&mLookupList.mpLookupArray[feature.mpLookupIndexArray[k]]);
                break;
            }
        }
    }
}

// @ 0x008a12f0
OTFWordVector* OTFWordVector::Reset(uint32_t n, const uint16_t* pValue)
{
  mpInlineBegin = mInlineBuffer;
  _ReadWriteBarrier();
  mpBegin       = 0;
  mpEnd         = 0;
  mpCapacity    = 0;

  mpBegin = mpEnd = mInlineBuffer;
  mpCapacity      = mpBegin + 0x400;

  Resize_8a12f0(this, n, *pValue);
  return this;
}

// @ 0x008a1350
__declspec(noinline) bool EA::Text::OTF::ReadGdef()
{
  if (mGdefTableOffset != 0)
  {
  mpStream->SetPosition((long)mGdefTableOffset, EA::IO::kPositionTypeBegin);
  mpStream->Read(&mGdef, 0x48);

  if (mGdef.mOffsetGlyphClassDef != 0)
  {
    mGdef.mOffsetGlyphClassDef = FromBigEndian(mGdef.mOffsetGlyphClassDef);
    ReadClassDef(mGdef.mGlyphClassDef, (uint32_t)mGdef.mOffsetGlyphClassDef + mGdefTableOffset);
  }

  if (mGdef.mOffsetAttachList != 0)
  {
    mGdef.mOffsetAttachList = FromBigEndian(mGdef.mOffsetAttachList);
    mpStream->SetPosition((long)((uint32_t)mGdef.mOffsetAttachList + mGdefTableOffset), EA::IO::kPositionTypeBegin);

    EA::IO::ReadUint16(mpStream, &mGdef.mAttachList.mCoverageOffset, 1, EA::IO::kEndianBig);
    EA::IO::ReadUint16(mpStream, &mGdef.mAttachList.mGlyphCount, 1, EA::IO::kEndianBig);

    uint16_t      nZero = 0;
    OTFWordVector attachGlyphs;
    attachGlyphs.Reset(mGdef.mAttachList.mGlyphCount, &nZero);
    EA::IO::ReadUint16(mpStream, attachGlyphs.mpBegin, mGdef.mAttachList.mGlyphCount,
                       EA::IO::kEndianBig);

    mGdef.mAttachList.mpAttachPointArray =
        EA::Allocator::create_array<OTFAttachPoint>(&mStackAllocator,
                                                    mGdef.mAttachList.mGlyphCount);

    for (uint32_t i = 0; i < mGdef.mAttachList.mGlyphCount; ++i)
    {
      mpStream->SetPosition((long)((uint32_t)mGdef.mOffsetAttachList + mGdefTableOffset
                                 + attachGlyphs.mpBegin[i]),
                            EA::IO::kPositionTypeBegin);
      EA::IO::ReadUint16(mpStream, &mGdef.mAttachList.mpAttachPointArray[i].mPointIndexCount,
                         1, EA::IO::kEndianBig);

      mGdef.mAttachList.mpAttachPointArray[i].mpPointIndexArray =
          EA::Allocator::create_array<uint16_t>(
              &mStackAllocator, mGdef.mAttachList.mpAttachPointArray[i].mPointIndexCount);
      EA::IO::ReadUint16(mpStream, mGdef.mAttachList.mpAttachPointArray[i].mpPointIndexArray,
                         mGdef.mAttachList.mpAttachPointArray[i].mPointIndexCount,
                         EA::IO::kEndianBig);
    }

    ReadCoverage(mGdef.mAttachList.mCoverage,
                 (uint32_t)mGdef.mAttachList.mCoverageOffset
                     + (uint32_t)mGdef.mOffsetAttachList + mGdefTableOffset);

    if (attachGlyphs.mpBegin != 0 && attachGlyphs.mpBegin != attachGlyphs.mpInlineBegin)
      operator delete[](attachGlyphs.mpBegin);
  }

  if (mGdef.mOffsetLigCaretList != 0)
  {
    mGdef.mLigCaretList.mCleared[0] = 0;
    mGdef.mLigCaretList.mCleared[1] = 0;
    mGdef.mLigCaretList.mCleared[2] = 0;
    mGdef.mLigCaretList.mCleared[3] = 0;
  }

  if (mGdef.mOffsetMarkAttachClassDef != 0)
  {
    mGdef.mOffsetMarkAttachClassDef = FromBigEndian(mGdef.mOffsetMarkAttachClassDef);
    ReadClassDef(mGdef.mMarkAttachClassDef,
                 (uint32_t)mGdef.mOffsetMarkAttachClassDef + mGdefTableOffset);
  }

  return true;
  }

  return false;
}

// @ 0x008a1600
extern "C" bool __fastcall FUN_008a1600(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    bool t1030;
    bool t1032;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 304) == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 348));
        t1004 = (int)(t1002 + (int)312);
        *(unsigned char*)((char*)(t1002) + 304) = (unsigned char)((int)1);
        ((LinearAllocator*)(t1004))->Init(0, 512, (void* (__cdecl*)(unsigned int, unsigned int*, void*))FUN_0089ed20, EA::Text::StackAllocatorCoreFree, (void*)(t1003));
        t1008 = (int)((int)(a4));
        *(int*)((char*)(t1002) + 308) = (int)(t1008);
        ((il2c_vc0*)(t1008))->s1();
        t1014 = (int)(t1002);
        t1017 = (int)((C_0089edb0*)(t1014))->FUN_0089edb0();
        if ((unsigned char)(t1017) != (unsigned char)0) {
            t1018 = (int)(t1002);
            ((C_0089eed0*)(t1018))->FUN_0089eed0();
            t1022 = (int)(t1002);
            ((EA::Text::OTF*)(t1022))->ReadGdef();
            t1026 = (int)(t1002);
            ((C_008a0ef0*)(t1026))->FUN_008a0ef0();
            t1030 = true;
            return (bool)(t1030);
        }
    }
    t1032 = false;
    return (bool)(t1032);
}
