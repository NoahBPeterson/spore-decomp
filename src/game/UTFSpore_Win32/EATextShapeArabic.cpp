// src/game/UTFSpore_Win32/EATextShapeArabic.cpp -- migrated from slice(s) s008a2a00, s008a1a10, s008a0b50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextShapeArabic.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include <stdlib.h>
#include <new>
#include "EA/Text/Typesetter.h"
#include "EA/Text/GlyphInfo.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/TextStyle.h"
void operator delete[](void*);  // 0x00f47380

#define EASTL_ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// ---- items of slice s008a0b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
class IVectorAllocator {
 public:
  virtual void vf00();
  virtual void vf04();
  virtual void* Allocate(uint32_t nBytes, int nFlags, void* pName);   // +0x08
  virtual void Deallocate(void* pBlock, uint32_t nBytes);             // +0x0c
};
inline uint16_t* CopyBackwardTrivial(const uint16_t* first, const uint16_t* last, uint16_t* result)
{
  return (uint16_t*)memmove(result - (last - first), first,
                            (size_t)((uintptr_t)last - (uintptr_t)first));
}
inline uint16_t* UninitializedCopyTrivial(const uint16_t* first, const uint16_t* last, uint16_t* result)
{
  return (uint16_t*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first))
         + (last - first);
}
class CWordVector {
 public:
  uint16_t* mpBegin;             // +0x00
  uint16_t* mpEnd;               // +0x04
  uint16_t* mpCapacity;          // +0x08
  IVectorAllocator* mpAllocator; // +0x0c
  void* mpAllocatorName;         // +0x10

  void Insert(uint16_t* position, const uint16_t& value);   // 0x008a1900
};
// ---- items of slice s008a0b50 end

// ---- items of slice s008a1a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memcpy(void* pDest, const void* pSrc, uint32_t nBytes);
namespace SP {
extern "C" void* FUN_0099efa0(void* pFirst, void* pLast, void* pDest) throw(...);      // 0x0099efa0
}
namespace SP {
struct CVectorEntry {
  uint32_t mFlags;         // +0x00
  uint8_t  mnPad04;        // +0x04
  uint8_t  mnGlyphClass;   // +0x05
  uint16_t mnPad06;        // +0x06
};
}
namespace SP {
class IVectorAllocator_s008a_1a10 {
 public:
  virtual void vf00();
  virtual void vf04();
  virtual void* Allocate(uint32_t nBytes, int nFlags, void* pName);   // +0x08
  virtual void Deallocate(void* pBlock, uint32_t nBytes);             // +0x0c
};
}
namespace SP {
class CVectorEntryArray {
 public:
  CVectorEntry* mpBegin;         // +0x00
  CVectorEntry* mpEnd;           // +0x04
  CVectorEntry* mpCap;           // +0x08
  IVectorAllocator_s008a_1a10* mpAlloc;     // +0x0c
  void* mpAllocName;             // +0x10

  void Insert(CVectorEntry* pPos, const CVectorEntry& value);   // 0x008a1a10
};
}
namespace SP {
struct CInlineBuffer {
  char mPad00[8];
  void* mpData;          // +0x08
  char mPad0c[0x18 - 0x0c];
  void* mpInlineData;    // +0x18
  char mPad1c[0x60 - 0x1c];
};
CInlineBuffer* DestroyInlineBuffers(CInlineBuffer* pFirst, CInlineBuffer* pLast,
                                    CInlineBuffer* pDest);   // 0x008a1b30
}
namespace EA {
namespace Text {
class OTFClassDef;
}
}
namespace EA {
namespace Text {
class OTFClassDef {
 public:
  uint16_t GetGlyphClass(uint16_t glyphId) const;   // 0x0089ef10
};
}
}
namespace EA {
namespace Text {
class OTF {
 public:
  char mPad00[0xac];
  OTFClassDef mClassDef;     // +0xac
};
}
}
namespace EA {
namespace Text {
struct LineLayout_s008a_1a10 {
  char mPad00[0x2c];
  uint16_t* mpCodes;                     // +0x2c
  uint16_t* mpCodesEnd;                  // +0x30
  char mPad34[0x40 - 0x34];
  SP::CVectorEntryArray mShapedGlyphs;   // +0x40
};
}
}
namespace EA {
namespace Text {
void EraseShapedGlyphs(LineLayout_s008a_1a10* pLineLayout, SP::CVectorEntry* pFirst,
                       SP::CVectorEntry* pLast);                      // 0x00d018d0
}
}
// ---- items of slice s008a1a10 end (FeatureLookup primitives follow below)

// ---- items of slice s008a2a00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Text {
typedef unsigned short GlyphId;
}
}
namespace EA {
namespace Text {
typedef wchar_t Char;
}
}
namespace EA {
namespace Text {
struct TextStyle_s008a_2a00 {
    unsigned char mPad00[0x264];
    int mPasswordMode;                      // +0x264 (LayoutSettings mTextStyleDefault)
    unsigned char mPad01[0x26c - 0x268];
    float mfLetterSpacing;                  // +0x26c
    unsigned char mPad02[0x278 - 0x270];
};
}
}
namespace EA {
namespace Text {
struct LayoutSettings_s008a_2a00 {
    unsigned char mPad00[0xf8];
    TextStyle_s008a_2a00 mTextStyleDefault;            // +0xf8
    bool mbEnableAutoHyphenation;           // +0x370
    bool mbCellTopPosition;                 // +0x371
    unsigned char mPad01[2];
    float mfYScale;                         // +0x374
    bool mbEnableLigatures;                 // +0x378
    bool mbHideControlCharacters;           // +0x379
    bool mbDisplayZWG;                      // +0x37a
    unsigned char mPad02[1];
};
}
}
namespace EA {
namespace Text {
struct GlyphMetrics_s008a_2a00 {
    float mfSizeX;                          // +0x00
    float mfSizeY;                          // +0x04
    float mfHBearingX;                      // +0x08
    float mfHBearingY;                      // +0x0c
    float mfHAdvanceX;                      // +0x10
};
}
}
namespace EA {
namespace Text {
struct Kerning {
    float mfX;                              // +0x00
    float mfY;                              // +0x04
};
}
}
namespace EA {
namespace Text {
struct GlyphInfo_s008a_2a00 {
    union {
        uint32_t mBits;                     // +0x00
        struct {
            uint32_t mGJC : 4;
            uint32_t mbGlyphIsObject : 1;
            uint32_t mClusterPosition : 3;
            uint32_t mClusterSize : 3;
            uint32_t mClusterBreakable : 1;
            uint32_t mCharCount : 2;
            uint32_t mDirection : 1;
        };
    };
    uint8_t  mScriptFlags;                  // +0x04
    uint8_t  mOpenTypeLookupFlags;          // +0x05
    uint16_t mPad06;                        // +0x06
};
}
}
namespace EA {
namespace Text {
struct GlyphLayoutInfo_s008a_2a00 {
    union {
        struct Font_s008a_2a00* mpFont;                // +0x00
        void* mpObject;
    };
    float mfPenX;                           // +0x04
    float mfPenY;                           // +0x08
    float mfAdvance;                        // +0x0c
    float mfX1;                             // +0x10
    float mfY1;                             // +0x14
    float mfX2;                             // +0x18
    float mfY2;                             // +0x1c
};
}
}
namespace EA {
namespace Text {
struct AnalysisInfo_s008a_2a00 {
    TextStyle_s008a_2a00* mpTextStyle;                 // +0x00
    struct Font_s008a_2a00* mpFont;                    // +0x04
    uint32_t mScript : 7;                   // +0x08
    uint32_t mBidiClass : 5;
    int      mnBidiLevel : 4;
    uint32_t mbJoinBefore : 1;
    uint32_t mbJoinAfter : 1;
};
}
}
namespace EA {
namespace Text {
struct OTFGsubGpos;
}
}
namespace EA {
namespace Text {
class Font_s008a_2a00 {
public:
    virtual void v00();                     // slot 0
    virtual void v01();                     // slot 1
    virtual void v02();                     // slot 2
    virtual void v03();                     // slot 3
    virtual void v04();                     // slot 4
    virtual void v05();                     // slot 5
    virtual void v06();                     // slot 6
    virtual void v07();                     // slot 7
    virtual void v08();                     // slot 8
    virtual void v09();                     // slot 9
    virtual void v10();                     // slot 10
    virtual void v11();                     // slot 11
    virtual void v12();                     // slot 12
    virtual bool GetGlyphMetrics(GlyphId glyph, GlyphMetrics_s008a_2a00& metrics);   // +0x34, slot 13
    virtual void v14();                     // slot 14
    virtual void v15();                     // slot 15
    virtual bool GetKerning(GlyphId prev, GlyphId cur, Kerning& kerning, int direction, bool flag); // +0x40, slot 16
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual struct OTF_s008a_2a00* GetOTF();           // +0x58, slot 22
};
}
}
namespace EA {
namespace Text {
class ICoreAllocator {
public:
    virtual void v00();
    virtual void v01();
    virtual void* Allocate(size_t n, int flags, unsigned debugFlags);   // vtable +0x08
    virtual void Deallocate(void* p, size_t n);                         // vtable +0x0c
};
}
}
namespace EA {
namespace Text {
template <class Derived, class T>
struct VectorBase {
    T* mpBegin;                             // +0x00
    T* mpEnd;                               // +0x04
    T* mpCapacity;                          // +0x08
    ICoreAllocator* mpAllocator;            // +0x0c
    uint32_t mFlags;                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    const T& operator[](uint32_t i) const { return mpBegin[i]; }
    T& back() { return mpEnd[-1]; }

    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            static_cast<Derived*>(this)->DoInsertValue(mpEnd, value);
    }

    void push_back() {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T();
        else {
            T value = T();
            static_cast<Derived*>(this)->DoInsertValue(mpEnd, value);
        }
    }
};
}
}
namespace EA {
namespace Text {
struct AnalysisInfoVector : VectorBase<AnalysisInfoVector, AnalysisInfo_s008a_2a00> {
};
}
}
namespace EA {
namespace Text {
struct GlyphIdVector : VectorBase<GlyphIdVector, GlyphId> {
    void DoInsertValue(GlyphId* position, const GlyphId& value);        // 0x008a1900
};
}
}
namespace EA {
namespace Text {
struct GlyphInfoVector : VectorBase<GlyphInfoVector, GlyphInfo_s008a_2a00> {
    void DoInsertValue(GlyphInfo_s008a_2a00* position, const GlyphInfo_s008a_2a00& value);    // 0x008a1a10
};
}
}
namespace EA {
namespace Text {
struct GlyphLayoutVector : VectorBase<GlyphLayoutVector, GlyphLayoutInfo_s008a_2a00> {
    uint32_t GetNewCapacity(uint32_t currentCapacity) {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    GlyphLayoutInfo_s008a_2a00* DoAllocate(uint32_t n) {
        return n ? (GlyphLayoutInfo_s008a_2a00*)mpAllocator->Allocate(n * sizeof(GlyphLayoutInfo_s008a_2a00), 0, mFlags) : 0;
    }
    void DoFree(GlyphLayoutInfo_s008a_2a00* p, uint32_t n) {
        if (p)
            mpAllocator->Deallocate(p, n * sizeof(GlyphLayoutInfo_s008a_2a00));
    }
    void DoInsertValue(GlyphLayoutInfo_s008a_2a00* position, const GlyphLayoutInfo_s008a_2a00& value); // @ 0x008a2fe0
};
}
}
namespace EA {
namespace Text {
struct UIntVector : VectorBase<UIntVector, uint32_t> {
    void DoInsertValue(uint32_t* position, const uint32_t& value);      // 0x008891f0
};
}
}
namespace EA {
namespace Text {
struct WString {
    wchar_t* mpBegin;                       // +0x00
    wchar_t* mpEnd;                         // +0x04
    wchar_t* mpCapacity;                    // +0x08
    void* mpAllocator;                      // +0x0c
    uint32_t mFlags;                        // +0x10

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Char& operator[](uint32_t i) { return mpBegin[i]; }
    const Char& operator[](uint32_t i) const { return mpBegin[i]; }
};
}
}
namespace EA {
namespace Text {
class LineLayout_s008a_2a00 {
public:
    void GetGlyphRangeFromCharRange(unsigned a, unsigned b, unsigned& g0, unsigned& g1) const;   // 0x00897ae0
    unsigned GetGlyphIndexFromCharIndex(unsigned charIndex) const;                              // 0x00897ab0

    void* mpCoreAllocator;                  // +0x00
    WString mCharArray;                     // +0x04 (Typesetter +0x41c)
    AnalysisInfoVector mAnalysisInfoArray;  // +0x18 (Typesetter +0x430)
    GlyphIdVector mGlyphArray;              // +0x2c (Typesetter +0x444)
    GlyphInfoVector mGlyphInfoArray;        // +0x40 (Typesetter +0x458)
    GlyphLayoutVector mGlyphLayoutInfoArray; // +0x54 (Typesetter +0x46c)
    UIntVector mGlyphIndexArray;            // +0x68 (Typesetter +0x480)
    UIntVector mCharIndexArray;             // +0x7c (Typesetter +0x494)
    unsigned char mPad00[0xb0 - 0x90];
};
}
}
namespace EA {
namespace Text {
enum {
    kOTFTag_ccmp = 0x63636d70,
    kOTFTag_isol = 0x69736f6c,
    kOTFTag_fina = 0x66696e61,
    kOTFTag_medi = 0x6d656469,
    kOTFTag_init = 0x696e6974,
    kOTFTag_rlig = 0x726c6967,
    kOTFTag_calt = 0x63616c74,
    kOTFTag_liga = 0x6c696761,
    kOTFTag_cswh = 0x63737768,
    kOTFTag_mset = 0x6d736574,
    kOTFTag_arab = 0x61726162,
};
}
}
namespace EA {
namespace Text {
class OTFLookup;
struct LookupPtrVector {
    OTFLookup** mpBegin;                    // +0x00
    OTFLookup** mpEnd;                      // +0x04
    OTFLookup** mpCapacity;                 // +0x08
    void* mpAllocName;                      // +0x0c
    OTFLookup** mpPoolBegin;                // +0x10
    int mnPad14;                            // +0x14
    OTFLookup* mpBuffer[16];                // +0x18 (inline pool, 0x40 bytes)

    // eastl::vector<OTFLookup*>::DoAssignFromIterator (0x008a1db0).  The third argument is the
    // iterator-category tag, passed by value.
    void AssignRange(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, uint32_t nContext);

    LookupPtrVector& operator=(const LookupPtrVector& other);
    OTFLookup** erase(OTFLookup** ppFirst, OTFLookup** ppLast);
    void clear() { erase(mpBegin, mpEnd); }
    void DoDestroyValues(OTFLookup** ppFirst, OTFLookup** ppLast);
};
}
}
namespace EA {
namespace Text {
struct FeatureLookup {
    uint32_t mFeatureTag;                   // +0x00
    uint32_t mGlyphFlags;                   // +0x04
    LookupPtrVector mLookupPtrArray;        // +0x08 (retail OTFLookupPtrArray16)

    FeatureLookup() {}                      // inline default construction in resize
    FeatureLookup(const FeatureLookup& other);   // 0x008a24c0
};
}
}
namespace EA {
namespace Text {
struct FeatureLookupVector {
    FeatureLookup* mpBegin;      // +0x00
    FeatureLookup* mpEnd;        // +0x04
    FeatureLookup* mpCapacity;   // +0x08
    void* mpAllocName;           // +0x0c
    FeatureLookup* mpPoolBegin;  // +0x10
    char mBuffer[0x60 * 10];     // +0x14 inline pool

    void DoDestroyValues(FeatureLookup* pFirst, FeatureLookup* pLast);          // 0x008a1c20
    FeatureLookup* erase(FeatureLookup* pFirst, FeatureLookup* pLast);          // 0x008a26d0
    void insert(FeatureLookup* pPosition, uint32_t nCount, const FeatureLookup& value); // 0x008a2720
    void resize(uint32_t nSize);                                                // 0x008a2950
};
struct FeatureLookupArray {
    FeatureLookup* mpBegin;                 // +0x00
    FeatureLookup* mpEnd;                   // +0x04
    FeatureLookup* mpCapacity;              // +0x08
    uint32_t mAllocator;                    // +0x0c
    FeatureLookup* mpFixedBuffer;           // +0x10
    uint32_t mPad14;                        // +0x14
    FeatureLookup mBuffer[10];              // +0x18

    FeatureLookupArray() : mpFixedBuffer(mBuffer) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 10;
    }
    ~FeatureLookupArray() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && (mpBegin != mpFixedBuffer))
            operator delete[](mpBegin);
    }

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    FeatureLookup& operator[](uint32_t i) { return mpBegin[i]; }

    __forceinline void resize(uint32_t n)                       // 0x008a2950
    { ((FeatureLookupVector*)this)->resize(n); }
    __forceinline void DoDestroyValues(FeatureLookup* begin, FeatureLookup* end) // 0x008a1c20
    { ((FeatureLookupVector*)this)->DoDestroyValues(begin, end); }
};
}
}
// ---- s008a1a10 stand-ins: eastl::vector<EA::Text::FeatureLookup> primitives ----
namespace EA {
namespace Text {
struct FeatureLookupRange {
    FeatureLookup* mpBegin;   // +0x00
    FeatureLookup* mpEnd;     // +0x04
};

// ---- s008a1a10 stand-ins: the FeatureLookup (copy/fill/move) primitives ----
inline OTFLookup** MoveLookups(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, OTFLookup** ppDest);
inline void ClearLookups(LookupPtrVector& arr)
{
  OTFLookup** const pLast = arr.mpEnd;
  OTFLookup** const pFirst = arr.mpBegin;
  MoveLookups(pLast, arr.mpEnd, pFirst);
  arr.mpEnd = pFirst + (arr.mpEnd - pLast);
}
FeatureLookup* CopyFeatureLookups(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                  FeatureLookup* pDest);                 // 0x008a2380
FeatureLookup* CopyFeatureLookupsBackward(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                          FeatureLookup* pDest);         // 0x008a2420

struct LookupIterator {
  FeatureLookup* mpCurrent;    // +0x00
};
struct ConstLookupIterator {
  const FeatureLookup* mpCurrent; // +0x00
  ConstLookupIterator() {}
  explicit ConstLookupIterator(const FeatureLookup* p) : mpCurrent(p) {}
};
LookupIterator* UninitializedCopyLookups(LookupIterator* pOut, ConstLookupIterator pFirst,
                                         ConstLookupIterator pLast, FeatureLookup* pDest);  // 0x008a2500
void FillFeatureLookups(FeatureLookup* pFirst, FeatureLookup* pLast,
                        const FeatureLookup* pValue);                    // 0x008a2570

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct GenericIter_008a2600 {
  FeatureLookup* mpIterator;
  explicit GenericIter_008a2600(FeatureLookup* p) : mpIterator(p) {}
  FeatureLookup& operator*() const { return *mpIterator; }
  GenericIter_008a2600& operator++() { ++mpIterator; return *this; }
};
void UninitializedFillLookups(FeatureLookup* pDest, uint32_t nCount,
                              const FeatureLookup* pValue);              // 0x008a2600
FeatureLookup* UninitializedMoveLookups(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                        FeatureLookup* pDest);           // 0x008a2660

struct LookupFalseTag_8a2660 { LookupFalseTag_8a2660() {} };
struct LookupFixedVecV_8a2660 {
  OTFLookup** mpBegin;
  OTFLookup** mpEnd;
  OTFLookup** mpCapacity;
  struct Alloc {             // fixed_vector_allocator: constructed on the inline pool
    void*       mpAllocName;
    OTFLookup** mpPoolBegin;
    int         mnPad14;
    explicit Alloc(OTFLookup** pool) : mpPoolBegin(pool) {}
  } mAllocator;
  OTFLookup*  mpBuffer[16];
  void DoAssignFromIterator(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, LookupFalseTag_8a2660);  // 0x008a1db0
  LookupFixedVecV_8a2660(const LookupFixedVecV_8a2660& x) : mAllocator(mpBuffer)
  {
    mpEnd = mpBuffer;
    mpBegin = mpBuffer;
    mpCapacity = mpBuffer + 16;
    DoAssignFromIterator(x.mpBegin, x.mpEnd, LookupFalseTag_8a2660());
  }
};
struct FeatureLookupMoveV_8a2660 {
  uint32_t mFeatureTag;
  uint32_t mGlyphFlags;
  LookupFixedVecV_8a2660 mLookupPtrArray;
};
inline void* operator new(size_t, FeatureLookupMoveV_8a2660* p) { return p; }
inline OTFLookup** MoveLookups(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, OTFLookup** ppDest)
{
  return (OTFLookup**)memcpy(ppDest, ppFirst, (uint32_t)(ppLast - ppFirst) * sizeof(OTFLookup*));
}
inline FeatureLookup* ConstructLookup(FeatureLookup* pDest, const FeatureLookup& other)
{
  return ::new ((void*)pDest) FeatureLookup(other);
}
void* AllocateFeatureLookups(uint32_t nCount);

struct LookupTag {};
struct LookupResult { FeatureLookup* mpCurrent; LookupResult() : mpCurrent(0) {} };
LookupResult LookupUninitCopy(const FeatureLookup* pFirst, const FeatureLookup* pLast, FeatureLookup* pDest, LookupTag);   // 0x008a2500
void LookupUninitFillN(FeatureLookup* pDest, uint32_t nCount, const FeatureLookup* pValue, LookupTag);   // 0x008a2600
static __forceinline void AppendLookups(const FeatureLookup* pFirst, const FeatureLookup* pLast, FeatureLookup* pDest)
{
  LookupTag tag;
  const LookupResult result(LookupUninitCopy(pFirst, pLast, pDest, tag));
}
static __forceinline void AppendLookupValues(FeatureLookup* pDest, uint32_t nCount, const FeatureLookup* pValue)
{
  LookupTag tag;
  LookupUninitFillN(pDest, nCount, pValue, tag);
}
static __forceinline FeatureLookup* RelocateLookups(FeatureLookup* pFirst, FeatureLookup* pLast, FeatureLookup* pDest)
{
  FeatureLookup* const pEnd = UninitializedMoveLookups(pFirst, pLast, pDest);
  SP::DestroyInlineBuffers((SP::CInlineBuffer*)pFirst, (SP::CInlineBuffer*)pLast, (SP::CInlineBuffer*)pDest);
  return pEnd;
}
}
}
namespace EA {
namespace Text {
struct OTFTagStruct {
    uint32_t mOTFTag;                       // +0x00
    OTFTagStruct(uint32_t tag = 0) : mOTFTag(tag) {}
};
}
}
namespace EA {
namespace Text {
struct OTFFeatureLookupVector;
struct OTFGsubGpos {
    void BuildFeatureLookup(unsigned int* pScriptTag, unsigned int* pLangSysTag,
                            OTFFeatureLookupVector* pVector);    // 0x008a11c0
    __forceinline void BuildFeatureLookup(const OTFTagStruct& script, const OTFTagStruct& language,
                                          FeatureLookupArray& array) const {
        ((OTFGsubGpos*)this)->BuildFeatureLookup((unsigned int*)&script, (unsigned int*)&language,
                                                 (OTFFeatureLookupVector*)&array);
    }
};
}
}
namespace EA {
namespace Text {
struct OTF_s008a_2a00 {
    unsigned char mPad00[0xe8];
    OTFGsubGpos mGsub;                      // +0xe8
    bool IsScriptSupported(const char* pScript, const char* pLanguage) const; // 0x0089f400
};
}
}
namespace EA {
namespace Text {
struct Item_s008a_2a00 {
    int mType;                              // +0x00
    unsigned mIndex;                        // +0x04
    unsigned mCount;                        // +0x08
    TextStyle_s008a_2a00* mpStyle;                     // +0x0c
    union {
        struct {
            void* mpObjectPtr;              // +0x10
            GlyphMetrics_s008a_2a00 mGlyphMetrics;     // +0x14
            bool mbBindPrev;                // +0x28
            bool mbBindNext;                // +0x29
        } mObject;
    };
};
}
}
namespace EA {
namespace Text {
void AssignArabicCharProperties(const Char* pText, unsigned nTextLength,
                                GlyphInfo_s008a_2a00* pGlyphInfo);             // 0x008a1680
}
}
namespace EA {
namespace Text {
struct FeatureLookupRange;
void DoGlyphSubstitutionsInLine(LineLayout_s008a_1a10* pLineLayout, uint32_t nPosition,
                                const FeatureLookupRange* pLookups, const OTF* pOTF);   // 0x008a2120
}
}
namespace EA {
namespace Text {
uint32_t DoGlyphSubstitution(LineLayout_s008a_1a10& lineLayout, uint32_t nPosition,
                             const FeatureLookup& lookup, const OTFLookup& otfLookup,
                             const OTF* pOTF);                                 // 0x008a1f60
}
}
namespace EA {
namespace Text {
class Typesetter_s008a_2a00 {
public:
    void PlaceGeneralGlyphCluster(unsigned charIndex, unsigned charCount);
    void GetObjectMetrics(unsigned index, GlyphMetrics_s008a_2a00& metrics);                          // 0x00898300
                              
                              
    Item_s008a_2a00* GetScheduleItemFromCharIndex(unsigned charIndex, bool lineRelative);             // 0x008982c0
    void ShapeGeneral(unsigned iCharBegin, unsigned iCharEnd);                             // 0x008a3430
    void CompleteLineLayoutArrays(unsigned iCharBegin, unsigned iCharEnd,
                                  unsigned iGlyphBegin);                                   // 0x008a21e0
    void ShapeArabic(unsigned iCharBegin, unsigned iCharEnd);                             // 0x008a2b10
    void AppendGeneralGlyphCluster(unsigned iCharBegin, unsigned charCount,
                                   const Char* pCharCluster, unsigned charClusterSize,
                                   const GlyphId* pGlyphCluster, unsigned glyphClusterSize,
                                   int embeddingLevel);                                    // 0x008a3110
    unsigned AppendHangulCharCluster(unsigned iCharBegin, unsigned charCount,
                                     const Char* pCharCluster, unsigned clusterSize,
                                     int clusterType);                                     // 0x008a3480

    void* mpCoreAllocator;                  // +0x000
    LayoutSettings_s008a_2a00 mLayoutSettings;         // +0x004
    unsigned char mPad00[0x3cc - 0x380];
    bool mbEllipsize;                       // +0x3cc
    unsigned char mPad01[1];
    Char mPasswordChar;                     // +0x3ce
    unsigned char mPad02[0x418 - 0x3d0];
    LineLayout_s008a_2a00 mLineLayout;                 // +0x418
    unsigned char mPad03[0x528 - 0x418 - 0xb0];
    float mfPenX;                           // +0x528
    float mfPenXMax;                        // +0x52c
};
}
}
// ---- items of slice s008a2a00 end

// @ 0x008a1900
void CWordVector::Insert(uint16_t* position, const uint16_t& value)
{
  if (mpEnd != mpCapacity) {
    const uint16_t* pValue = &value;
    // A value that already lives at or after the insertion point moves up with the tail.
    if ((pValue >= position) && (pValue < mpEnd))
      ++pValue;
    // The shift is a move_backward with its first copy peeled off.
    ::new (mpEnd) uint16_t(*(mpEnd - 1));
    CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
    return;
  }

  const size_t nPosSize = (size_t)(position - mpBegin);
  const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
  const size_t nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
  uint16_t* const pNewData =
      nNewSize ? (uint16_t*)mpAllocator->Allocate((uint32_t)(nNewSize * sizeof(uint16_t)), 0,
                                                  mpAllocatorName)
               : 0;
  (void)nPosSize;
  uint16_t* pNewEnd = UninitializedCopyTrivial(mpBegin, position, pNewData);
  ::new (pNewEnd) uint16_t(value);
  pNewEnd = UninitializedCopyTrivial(position, mpEnd, ++pNewEnd);

  if (mpBegin != 0)
    mpAllocator->Deallocate(mpBegin, (uint32_t)((mpCapacity - mpBegin) * sizeof(uint16_t)));

  mpBegin = pNewData;
  mpEnd = pNewEnd;
  mpCapacity = pNewData + nNewSize;
}

// @ 0x008a1a10
namespace SP {
void CVectorEntryArray::Insert(CVectorEntry* pPos, const CVectorEntry& value)
{
  if (mpEnd != mpCap) {
    const CVectorEntry* pValue = &value;
    // An entry that already lives at or after the insertion point moves up with the tail.
    if (pValue >= pPos && pValue < mpEnd)
      ++pValue;
    // The shift is a move_backward with its first copy peeled off.
    if (mpEnd != 0)
      *mpEnd = mpEnd[-1];
    CVectorEntry* pSrc = mpEnd - 1;
    CVectorEntry* pDst = mpEnd;
    while (pSrc != pPos) {
      --pSrc;
      --pDst;
      *pDst = *pSrc;
    }
    *pPos = *pValue;
    ++mpEnd;
    return;
  }

  int nDiff = (int)(mpEnd - mpBegin);
  unsigned nCount = (unsigned)nDiff;
  int nNewCap = (nCount > 0u) ? (int)(nCount * 2) : 1;
  CVectorEntry* pNew;
  if (nNewCap != 0)
    pNew = (CVectorEntry*)mpAlloc->Allocate((uint32_t)(nNewCap * (int)sizeof(CVectorEntry)), 0,
                                            mpAllocName);
  else
    pNew = 0;

  void* pNewEnd = FUN_0099efa0(mpBegin, pPos, pNew);
  if (pNewEnd != 0)
    *(CVectorEntry*)pNewEnd = value;
  pNewEnd = FUN_0099efa0(pPos, mpEnd, (char*)pNewEnd + sizeof(CVectorEntry));

  if (mpBegin != 0) {
    int nOldCap = (int)(mpCap - mpBegin);
    mpAlloc->Deallocate(mpBegin, (uint32_t)(nOldCap * (int)sizeof(CVectorEntry)));
  }
  mpBegin = pNew;
  mpEnd = (CVectorEntry*)pNewEnd;
  mpCap = pNew + nNewCap;
}
}  // namespace SP

// @ 0x008a1b30
// Releases the heap block of every 0x60-byte record in [pFirst, pLast) and returns the advanced
// destination cursor.
namespace SP {
CInlineBuffer* DestroyInlineBuffers(CInlineBuffer* pFirst, CInlineBuffer* pLast,
                                    CInlineBuffer* pDest)
{
  while (pFirst != pLast) {
    if (pFirst->mpData != 0 && pFirst->mpData != pFirst->mpInlineData)
      operator delete[](pFirst->mpData);
    ++pFirst;
    ++pDest;
  }
  return pDest;
}
}  // namespace SP

template <>
inline uint16_t* eastl::vector<uint16_t, EA::Allocator::EASTLCoreAllocator>::erase(uint16_t* first, uint16_t* last)
{
  uint16_t* destroyBegin = UninitializedCopyTrivial(last, mpEnd, first);
  for (; destroyBegin != mpEnd; ++destroyBegin)
    ;
  mpEnd -= (last - first);
  return first;
}
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);   // 0x00d018d0, erase for 8-byte elements
template <>
inline EA::Text::GlyphInfo* eastl::vector<EA::Text::GlyphInfo, EA::Allocator::EASTLCoreAllocator>::erase(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last)
{
  return ((EA::Text::GlyphInfo* (__thiscall*)(void*, EA::Text::GlyphInfo*, EA::Text::GlyphInfo*))Fd018d0)(this, first, last);
}

// @ 0x008a1b70
namespace EA { namespace Text {
void SubstituteGlyphs2(LineLayout_s008a_1a10* pLineLayout, uint32_t nPosition, uint32_t nCount, uint16_t glyph)
{
  LineLayout& lineLayout = *(LineLayout*)pLineLayout;

  lineLayout.mGlyphArray.erase(lineLayout.mGlyphArray.begin() + nPosition + 1,
                               lineLayout.mGlyphArray.begin() + nPosition + nCount);
  lineLayout.mGlyphInfoArray.erase(lineLayout.mGlyphInfoArray.begin() + nPosition + 1,
                                   lineLayout.mGlyphInfoArray.begin() + nPosition + nCount);

  lineLayout.mGlyphArray[nPosition] = glyph;
  lineLayout.mGlyphInfoArray[nPosition].mClusterSize = 1;
  lineLayout.mGlyphInfoArray[nPosition].mClusterPosition = 0;
  lineLayout.mGlyphInfoArray[nPosition].mCharCount = nCount;
  lineLayout.mGlyphInfoArray[nPosition].mClusterBreakable = 1;
}
}}  // namespace EA::Text

// @ 0x008a1c20
namespace EA { namespace Text {
__declspec(noinline) void FeatureLookupVector::DoDestroyValues(FeatureLookup* pFirst, FeatureLookup* pLast)
{
  while (pFirst < pLast) {
    OTFLookup** const ppBegin = pFirst->mLookupPtrArray.mpBegin;
    if (ppBegin != 0 && ppBegin != pFirst->mLookupPtrArray.mpPoolBegin)
      operator delete[](ppBegin);
    ++pFirst;
  }
}
}}  // namespace EA::Text

// The eastl::vector members of LineLayout: the header's vector is layout-only (no push_back), so this
// stand-in overlays its head.
template <typename T>
struct GlyphVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    T& back() { return *(mpEnd - 1); }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T();
        else
            DoInsertValue(mpEnd, (const T&)T());
    }
};
template <> inline void GlyphVector<uint16_t>::DoInsertValue(uint16_t* position, const uint16_t& value)
{
    ((CWordVector*)this)->Insert(position, value);
}
template <> inline void GlyphVector<EA::Text::GlyphInfo>::DoInsertValue(EA::Text::GlyphInfo* position, const EA::Text::GlyphInfo& value)
{
    ((SP::CVectorEntryArray*)this)->Insert((SP::CVectorEntry*)position, (const SP::CVectorEntry&)value);
}

// @ 0x008a1c60
void EA::Text::Typesetter::AppendArabicGlyphCluster(unsigned iCharBegin, unsigned charCount,
                                                    const wchar_t* pCharCluster, unsigned charClusterSize,
                                                    const uint16_t* pGlyphCluster, unsigned glyphClusterSize,
                                                    int embeddingLevel, const OTF* pOTF)
{
    (void)iCharBegin;
    (void)charClusterSize;

    for (unsigned g = 0; g < glyphClusterSize; ++g) {
        const uint16_t glyphId = pGlyphCluster[g];

        ((GlyphVector<uint16_t>&)mLineLayout.mGlyphArray).push_back(glyphId);

        ((GlyphVector<GlyphInfo>&)mLineLayout.mGlyphInfoArray).push_back();
        GlyphInfo& gi = ((GlyphVector<GlyphInfo>&)mLineLayout.mGlyphInfoArray).back();

        gi.mGJC = (GlyphJustificationClass)0;
        gi.mClusterPosition = g;
        gi.mClusterSize = glyphClusterSize;
        gi.mClusterBreakable = 0;
        gi.mCharCount = charCount;
        gi.mDirection = embeddingLevel;
        gi.mbGlyphIsObject = *pCharCluster != 0xfffc;
        gi.mOpenTypeLookupFlags = (unsigned char)pOTF->mClassDef.GetGlyphClass(glyphId);
    }
}

extern "C" int __cdecl FUN_008a1f60(...);
struct il2c_vr_s008a2120 { __forceinline int d4_s008a2120() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s008a2120() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x008a2120
namespace EA { namespace Text {
__declspec(noinline) void DoGlyphSubstitutionsInLine(LineLayout_s008a_1a10* pLineLayout, uint32_t nPosition,
                                const FeatureLookupRange* pLookups, const OTF* pOTF)
{
    int t1002;
    int t1017;
    int t1020;
    int t1028;
    int t1010 = (((il2c_vr_s008a2120*)(char*)pLookups)->d4_s008a2120()) / 96;
    if (t1010 != 0) {
        int t1013 = (int)pLineLayout;
        int v_l12 = 0;
        int v_l8 = t1010;
        do {
            int t1016 = *(int*)(char*)pLookups + v_l12;
            t1010 = *(int*)((char*)t1016 + 8);
            if (t1010 != *(int*)((char*)t1016 + 12)) {
                int t1019 = 0;
                t1010 = (((il2c_vr_s008a2120*)((char*)t1016 + 8))->d4_s008a2120()) >> 2;
                int v_l4 = t1010;
                if ((unsigned int)t1010 > 0) {
                    do {
                        t1010 = (int)nPosition;
                        int t1023 = *(int*)((char*)*(int*)((char*)t1016 + 8) + t1019*4);
                        if ((unsigned int)t1010 < (unsigned int)((((il2c_vr_s008a2120*)((char*)t1013 + 44))->d4_s008a2120()) >> 1)) {
                            do {
                                t1010 = (int)FUN_008a1f60(t1013, t1010, t1016, t1023, pOTF);
                            } while ((unsigned int)t1010 < (unsigned int)((((il2c_vr_s008a2120*)((char*)t1013 + 44))->d4_s008a2120()) >> 1));
                        }
                        t1019 = t1019 + 1;
                    } while ((unsigned int)t1019 < v_l4);
                }
            }
            v_l12 = (int)(v_l12 + 96);
            v_l8 = (int)(v_l8 - 1);
        } while (v_l8 != 0);
    }
}
}}  // namespace EA::Text

namespace EA { namespace Text {
// The empty iterator tag that the range assign takes by value.
struct ForwardTag { ForwardTag() {} };
struct LookupPtrVectorView { void AssignRange(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, ForwardTag tag); };   // 0x008a1db0

// eastl::copy for trivially copyable elements: returns the end of the copied range.
inline OTFLookup** CopyLookupPtrs(OTFLookup* const* ppFirst, OTFLookup* const* ppLast, OTFLookup** ppDest)
{
  return (OTFLookup**)memcpy(ppDest, ppFirst, (size_t)((uintptr_t)ppLast - (uintptr_t)ppFirst)) + (ppLast - ppFirst);
}
// A pointer element has no destructor to run, so the loop is empty.
inline void LookupPtrVector::DoDestroyValues(OTFLookup** ppFirst, OTFLookup** ppLast)
{
  for (; ppFirst < ppLast; ++ppFirst) {
  }
}
inline OTFLookup** LookupPtrVector::erase(OTFLookup** ppFirst, OTFLookup** ppLast)
{
  OTFLookup** const ppPosition = CopyLookupPtrs(ppLast, mpEnd, ppFirst);
  DoDestroyValues(ppPosition, mpEnd);
  mpEnd -= (ppLast - ppFirst);
  return ppFirst;
}
inline LookupPtrVector& LookupPtrVector::operator=(const LookupPtrVector& other)
{
  if (this != &other) {
    clear();
    ((LookupPtrVectorView*)this)->AssignRange(other.mpBegin, other.mpEnd, ForwardTag());
  }
  return *this;
}
}}  // namespace EA::Text

// @ 0x008a2380
// eastl::copy of [pFirst, pLast) to pDest, one FeatureLookup assignment each.
namespace EA { namespace Text {
FeatureLookup* CopyFeatureLookups(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                  FeatureLookup* pDest)
{
  for (; pFirst != pLast; ++pDest, ++pFirst)
    *pDest = *pFirst;

  return pDest;
}
}}  // namespace EA::Text

// @ 0x008a2420
// The same forward copy run backwards over [pFirst, pLast) onto pDest.
namespace EA { namespace Text {
inline OTFLookup** MoveLookups_008a2420(OTFLookup* const* ppFirst, OTFLookup* const* ppLast,
                                        OTFLookup** ppDest)
{
  return (OTFLookup**)memcpy(ppDest, ppFirst, (uint32_t)((const char*)ppLast - (const char*)ppFirst));
}
inline void ClearLookups_008a2420(LookupPtrVector& arr)
{
  OTFLookup** const pLast = arr.mpEnd;
  OTFLookup** const pFirst = arr.mpBegin;
  MoveLookups_008a2420(pLast, arr.mpEnd, pFirst);
  arr.mpEnd -= (pLast - pFirst);
}
FeatureLookup* CopyFeatureLookupsBackward(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                          FeatureLookup* pDest)
{
  while (pLast != pFirst) {
    --pLast;
    --pDest;
    pDest->mFeatureTag = pLast->mFeatureTag;
    pDest->mGlyphFlags = pLast->mGlyphFlags;
    if (&pDest->mLookupPtrArray != &pLast->mLookupPtrArray) {
      ClearLookups_008a2420(pDest->mLookupPtrArray);
      pDest->mLookupPtrArray.AssignRange(pLast->mLookupPtrArray.mpBegin,
                                         pLast->mLookupPtrArray.mpEnd, (uint32_t)pDest);
    }
  }

  return pDest;
}
}}  // namespace EA::Text

// @ 0x008a24c0
// Copy constructor: the lookup array starts on its own inline pool and takes a copy of
// other's lookups through the assign helper.
namespace EA { namespace Text {
FeatureLookup::FeatureLookup(const FeatureLookup& other)
{
  mFeatureTag = other.mFeatureTag;
  mGlyphFlags = other.mGlyphFlags;
  LookupPtrVector& lookupArray = mLookupPtrArray;
  lookupArray.mpPoolBegin = lookupArray.mpBuffer;
  lookupArray.mpEnd = lookupArray.mpBuffer;
  lookupArray.mpBegin = lookupArray.mpBuffer;
  lookupArray.mpCapacity = lookupArray.mpBegin + 16;
  // The assign helper takes an empty iterator-category object by value, so the argument slot is
  // an uninitialised temporary that the frame overlays on the dead `other` parameter slot.
  uint32_t nContext;
  mLookupPtrArray.AssignRange(other.mLookupPtrArray.mpBegin, other.mLookupPtrArray.mpEnd, nContext);
}
}}  // namespace EA::Text

// @ 0x008a2500
// uninitialized_copy of [pFirst, pLast) onto pDest, handing the advanced cursor back through pOut.
namespace EA { namespace Text {
LookupIterator* UninitializedCopyLookups(LookupIterator* pOut, ConstLookupIterator pFirst,
                                         ConstLookupIterator pLast, FeatureLookup* pDest)
{  pOut->mpCurrent = pDest;

  while (pFirst.mpCurrent != pLast.mpCurrent) {
    if (pOut->mpCurrent != 0) {
      const FeatureLookup* pSrc = pFirst.mpCurrent;
      ConstructLookup(pOut->mpCurrent, *pSrc);
    }
    ++pOut->mpCurrent;
    ++pFirst.mpCurrent;
  }

  return pOut;}
}}  // namespace EA::Text

// @ 0x008a2570
// Assigns a FeatureLookup value to every record in [pFirst, pLast).
namespace EA { namespace Text {
void FillFeatureLookups(FeatureLookup* pFirst, FeatureLookup* pLast,
                        const FeatureLookup* pValue)
{
  for (; pFirst != pLast; ++pFirst)
    *pFirst = *pValue;
}
}}  // namespace EA::Text

// @ 0x008a2600
// uninitialized_fill_n: nCount FeatureLookups constructed from pValue at pDest.
namespace EA { namespace Text {
void UninitializedFillLookups(FeatureLookup* pDest, uint32_t nCount,
                              const FeatureLookup* pValue)
{
  uint32_t nTag;
  GenericIter_008a2600 currentDest(pDest);
  for (; nCount > 0; --nCount, ++currentDest) {
    FeatureLookup* p = &*currentDest;
    if (p != 0) {
      p->mFeatureTag = pValue->mFeatureTag;
      p->mGlyphFlags = pValue->mGlyphFlags;
      LookupPtrVector& lookupArray = p->mLookupPtrArray;
      lookupArray.mpPoolBegin = lookupArray.mpBuffer;
      _ReadWriteBarrier();
      lookupArray.mpEnd = lookupArray.mpBuffer;
      lookupArray.mpBegin = lookupArray.mpBuffer;
      lookupArray.mpCapacity = lookupArray.mpBegin + 16;
      lookupArray.AssignRange(pValue->mLookupPtrArray.mpBegin, pValue->mLookupPtrArray.mpEnd, nTag);
    }
  }
}
}}  // namespace EA::Text

// @ 0x008a2660
// uninitialized_move of [pFirst, pLast) onto pDest; returns the advanced destination.
namespace EA { namespace Text {
FeatureLookup* UninitializedMoveLookups(const FeatureLookup* pFirst, const FeatureLookup* pLast,
                                        FeatureLookup* pDest)
{
  for (; pFirst != pLast; ++pFirst, ++pDest)
    ::new ((FeatureLookupMoveV_8a2660*)pDest) FeatureLookupMoveV_8a2660(*(const FeatureLookupMoveV_8a2660*)pFirst);
  return pDest;
}
}}  // namespace EA::Text

// @ 0x008a26d0
// Erases [pFirst, pLast): the tail is copied down, the vacated records destroyed and the end
// pointer pulled back.  Returns pFirst (the new logical end of the erased range).
namespace EA { namespace Text {
FeatureLookup* FeatureLookupVector::erase(FeatureLookup* pFirst, FeatureLookup* pLast)
{
  FeatureLookup* const pNewEnd = CopyFeatureLookups(pLast, mpEnd, pFirst);
  DoDestroyValues(pNewEnd, mpEnd);
  mpEnd -= pLast - pFirst;
  return pFirst;
}
}}  // namespace EA::Text

// @ 0x008a2720
// Inserts nCount copies of value in front of pPosition, growing (doubling) when the inline pool
// is full.
namespace EA { namespace Text {
void* AllocateFeatureLookups(uint32_t nCount)
{
  return operator new[](nCount * sizeof(FeatureLookup), "EASTL", 0, 0, EASTL_ALLOC_FILE, 0xd1);
}
void FeatureLookupVector::insert(FeatureLookup* pPosition, uint32_t nCount,
                                 const FeatureLookup& value)
{
  if (nCount <= (uint32_t)(mpCapacity - mpEnd)) {
    if (nCount > 0) {
      const FeatureLookup temp(value);
      const uint32_t nExtra = (uint32_t)(mpEnd - pPosition);
      FeatureLookup* const pEnd = mpEnd;
      if (nCount < nExtra) {
        AppendLookups(pEnd - nCount, pEnd, pEnd);
        mpEnd += nCount;
        CopyFeatureLookupsBackward(pPosition, pEnd - nCount, pEnd);
        FillFeatureLookups(pPosition, pPosition + nCount, &temp);
      } else {
        AppendLookupValues(pEnd, nCount - nExtra, &temp);
        mpEnd += nCount - nExtra;
        AppendLookups(pPosition, pEnd, mpEnd);
        mpEnd += nExtra;
        FillFeatureLookups(pPosition, pEnd, &temp);
      }
      if (temp.mLookupPtrArray.mpBegin != 0 &&
          temp.mLookupPtrArray.mpBegin != temp.mLookupPtrArray.mpPoolBegin)
        operator delete[](temp.mLookupPtrArray.mpBegin);
    }
  } else {
    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    const uint32_t nNewSize = nGrowSize > nPrevSize + nCount ? nGrowSize : nPrevSize + nCount;
    FeatureLookup* const pNewData = nNewSize ? (FeatureLookup*)AllocateFeatureLookups(nNewSize) : 0;
    FeatureLookup* pNewEnd = RelocateLookups(mpBegin, pPosition, pNewData);
    AppendLookupValues(pNewEnd, nCount, &value);
    pNewEnd += nCount;
    pNewEnd = RelocateLookups(pPosition, mpEnd, pNewEnd);
    if (mpBegin != 0 && (void*)mpBegin != (void*)mpPoolBegin)
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}}  // namespace EA::Text

// @ 0x008a2950
namespace EA { namespace Text {
__declspec(noinline) void FeatureLookupVector::resize(uint32_t nSize)
{
  const uint32_t nCurrent = (uint32_t)(mpEnd - mpBegin);

  if (nSize > nCurrent) {
    // FeatureLookup's inline default constructor, spelled out on a POD record.
    FeatureLookup empty;
    empty.mFeatureTag = 0;
    empty.mLookupPtrArray.mpPoolBegin = empty.mLookupPtrArray.mpBuffer;
    empty.mLookupPtrArray.mpEnd = empty.mLookupPtrArray.mpBuffer;
    empty.mLookupPtrArray.mpBegin = empty.mLookupPtrArray.mpBuffer;
    empty.mLookupPtrArray.mpCapacity = empty.mLookupPtrArray.mpBegin + 16;
    insert(mpEnd, nSize - (uint32_t)(mpEnd - mpBegin), empty);
    if (empty.mLookupPtrArray.mpBegin != 0 &&
        empty.mLookupPtrArray.mpBegin != empty.mLookupPtrArray.mpPoolBegin)
      operator delete[](empty.mLookupPtrArray.mpBegin);
  } else {
    erase(mpBegin + nSize, mpEnd);
  }
}
}}  // namespace EA::Text

// @ 0x008a2a00
namespace EA { namespace Text {
void SetupArabicGsubLookup(FeatureLookupArray& featureLookupArray, const OTF_s008a_2a00* pOTF)
{
    featureLookupArray.resize(10);

    featureLookupArray[0].mFeatureTag = kOTFTag_ccmp;
    featureLookupArray[0].mGlyphFlags = 0xffffffff;

    featureLookupArray[1].mFeatureTag = kOTFTag_isol;
    featureLookupArray[1].mGlyphFlags = 1;

    featureLookupArray[2].mFeatureTag = kOTFTag_fina;
    featureLookupArray[2].mGlyphFlags = 2;

    featureLookupArray[3].mFeatureTag = kOTFTag_medi;
    featureLookupArray[3].mGlyphFlags = 4;

    featureLookupArray[4].mFeatureTag = kOTFTag_init;
    featureLookupArray[4].mGlyphFlags = 8;

    featureLookupArray[5].mFeatureTag = kOTFTag_rlig;
    featureLookupArray[5].mGlyphFlags = 0xffffffff;

    featureLookupArray[6].mFeatureTag = kOTFTag_calt;
    featureLookupArray[6].mGlyphFlags = 0xffffffff;

    featureLookupArray[7].mFeatureTag = kOTFTag_liga;
    featureLookupArray[7].mGlyphFlags = 0xffffffff;

    featureLookupArray[8].mFeatureTag = kOTFTag_cswh;
    featureLookupArray[8].mGlyphFlags = 0xffffffff;

    featureLookupArray[9].mFeatureTag = kOTFTag_mset;
    featureLookupArray[9].mGlyphFlags = 0xffffffff;

    pOTF->mGsub.BuildFeatureLookup(OTFTagStruct(kOTFTag_arab), OTFTagStruct(0), featureLookupArray);
}
}}  // namespace EA::Text

// @ 0x008a2b10
namespace EA { namespace Text {
void Typesetter_s008a_2a00::ShapeArabic(unsigned iCharBegin, unsigned iCharEnd)
{
    const OTF_s008a_2a00* const pOTF = mLineLayout.mAnalysisInfoArray[0].mpFont->GetOTF();

    if (pOTF && pOTF->IsScriptSupported("arab", 0)) {
        const unsigned iGlyphBegin = mLineLayout.GetGlyphIndexFromCharIndex(iCharBegin);

        for (unsigned i = iCharBegin, charCount = 0; i < iCharEnd; i += charCount) {
            const AnalysisInfo_s008a_2a00* const pAnalysisInfo = &mLineLayout.mAnalysisInfoArray[i];

            Char pCharCluster[32];
            unsigned charClusterSize = 0;

            charCount = ((EA::Text::Typesetter*)this)->GetGeneralCharCluster(i, iCharEnd, pCharCluster, charClusterSize);

            for (unsigned c = 0, charsEaten = 0, glyphCount = 0, glyphCountPrev = 0;
                 c < charClusterSize; c += charsEaten) {
                GlyphId pGlyphIdArray[32];

                union { void* pThisRaw; EA::Text::Typesetter* pThisReal; };
                pThisRaw = this;
                union { const void* pInfoRaw; const EA::Text::AnalysisInfo* pInfoReal; };
                pInfoRaw = pAnalysisInfo;
                charsEaten = pThisReal->GetGlyphsForChar(pCharCluster + c, charClusterSize - c, pInfoReal,
                                                         pGlyphIdArray + glyphCount, glyphCount, 0, 0);

                ((EA::Text::Typesetter*)this)->AppendArabicGlyphCluster(iCharBegin, charCount, pCharCluster + c, charsEaten,
                                         pGlyphIdArray + glyphCountPrev, glyphCount - glyphCountPrev,
                                         pAnalysisInfo->mnBidiLevel, (OTF*)pOTF);

                glyphCountPrev = glyphCount;
            }
        }

        FeatureLookupArray featureLookupArray;

        SetupArabicGsubLookup(featureLookupArray, pOTF);
        AssignArabicCharProperties(&mLineLayout.mCharArray[iCharBegin], iCharEnd - iCharBegin,
                                   &mLineLayout.mGlyphInfoArray[iGlyphBegin]);
        DoGlyphSubstitutionsInLine((LineLayout_s008a_1a10*)&mLineLayout, iGlyphBegin,
                                   (const FeatureLookupRange*)&featureLookupArray, (const OTF*)pOTF);
        CompleteLineLayoutArrays(iCharBegin, iCharEnd, iGlyphBegin);
        PlaceGeneralGlyphCluster(iCharBegin, iCharEnd - iCharBegin);
    } else {
        ShapeGeneral(iCharBegin, iCharEnd);
    }
}
}}  // namespace EA::Text

// @ 0x008a2d60
namespace EA { namespace Text {
void Typesetter_s008a_2a00::PlaceGeneralGlyphCluster(unsigned charIndex, unsigned charCount)
{
    TextStyle_s008a_2a00* pStyle = mLineLayout.mAnalysisInfoArray.mpBegin[charIndex].mpTextStyle;
    float fLetterSpacing = pStyle ? pStyle->mfLetterSpacing : 0.0f;

    unsigned glyphEnd;
    mLineLayout.GetGlyphRangeFromCharRange(charIndex, charIndex + charCount, charCount, glyphEnd);

    unsigned prevGlyph = 0;
    for (unsigned glyphIndex = charCount; glyphIndex < glyphEnd; ++glyphIndex) {
        GlyphId glyphId = mLineLayout.mGlyphArray.mpBegin[glyphIndex];
        GlyphInfo_s008a_2a00& glyphInfo = mLineLayout.mGlyphInfoArray.mpBegin[glyphIndex];
        GlyphLayoutInfo_s008a_2a00& layoutInfo = mLineLayout.mGlyphLayoutInfoArray.mpBegin[glyphIndex];

        if (glyphIndex != charCount && (glyphInfo.mBits & 0x10) == 0) {
            Kerning kerning;
            if (layoutInfo.mpFont->GetKerning(prevGlyph, glyphId, kerning,
                                              (int)((glyphInfo.mBits >> 14) & 1), true))
                mfPenX = mfPenX + kerning.mfX;
        }

        GlyphMetrics_s008a_2a00 metrics;
        if ((glyphInfo.mBits & 0x10) == 0)
            layoutInfo.mpFont->GetGlyphMetrics(glyphId, metrics);
        else
            GetObjectMetrics(glyphIndex, metrics);

        union { void* pThisRaw; EA::Text::Typesetter* pThisReal; };
        pThisRaw = this;
        union { void* pInfoRaw; EA::Text::GlyphLayoutInfo* pInfoReal; };
        pInfoRaw = &layoutInfo;
        union { const void* pMetricsRaw; const EA::Text::GlyphMetrics* pMetricsReal; };
        pMetricsRaw = &metrics;
        pThisReal->SetGlyphLayoutInfo(*pInfoReal, mfPenX, *pMetricsReal);

        if ((glyphInfo.mBits & 0xe0) == 0)
            metrics.mfHAdvanceX = metrics.mfHAdvanceX + fLetterSpacing;
        mfPenX = mfPenX + metrics.mfHAdvanceX;
        if (mfPenX > mfPenXMax)
            mfPenXMax = mfPenX;
        mfPenX = mfPenXMax;
        prevGlyph = glyphId;
    }
}
}}  // namespace EA::Text
