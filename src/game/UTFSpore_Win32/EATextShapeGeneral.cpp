// src/game/UTFSpore_Win32/EATextShapeGeneral.cpp -- migrated from slice(s) s008a2a00, s008a3430
// Object file: UTFSpore_Win32/EATextShapeGeneral.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "game/typedefs.h"
inline void* operator new(size_t, void* p) { return p; }
#include "EA/Text/Typesetter.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/GlyphInfo.h"
#include "EA/Text/GlyphJustificationClass.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/PasswordMode.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/LineLayout.h"
#include "EA/Allocator/ICoreAllocator.h"

using EA::Allocator::ICoreAllocator;
using EA::Text::AnalysisInfo;
using EA::Text::Font;
using EA::Text::GlyphInfo;
using EA::Text::GlyphJustificationClass;
using EA::Text::GlyphLayoutInfo;
using EA::Text::LayoutSettings;
using EA::Text::LineLayout;
using EA::Text::PasswordMode;
using EA::Text::TextStyle;
using EA::Text::Typesetter;

namespace {

enum {
    kCharNBSP            = 0x00A0,
    kCharSpace           = 0x0020,
    kCharLF              = 0x000A,
    kCharCR              = 0x000D,
    kCharNEL             = 0x0085,
    kCharZWSP            = 0x200B,
    kCharLSEP            = 0x2028,
    kCharPSEP            = 0x2029,
    kCharZWNBSP          = 0xFEFF,
    kCharOBJ             = 0xFFFC,
    kCCFlagControlChar   = 2,
};

}  // namespace

namespace EA { namespace Text {
bool IsCharZeroWidth(wchar_t c);                             // 0x00885c20
bool IsCharCategory(wchar_t c, int nCharCategoryFlags);      // 0x00888090
wchar_t GetMirrorChar(wchar_t c);                            // 0x0089e110
}}  // namespace EA::Text

void* UninitializedCopyPtr(const void* first, const void* last, void* dest); // 0x00c033a0

// ---------------------------------------------------------------------------
// GetGeneralCharCluster
// ---------------------------------------------------------------------------
// @ 0x008a2ee0
unsigned EA::Text::Typesetter::GetGeneralCharCluster(unsigned iCharBegin, unsigned iCharEnd,
                                                     wchar_t* pCharCluster, unsigned& clusterSize)
{
    (void)iCharEnd;

    wchar_t c = mLineLayout.mCharArray.mpBegin[iCharBegin];
    const bool bZW = IsCharZeroWidth(c);

    if (mLayoutSettings.mTextStyleDefault.mPasswordMode == kPMPassword) {
        c = mPasswordChar;
    } else if (c == kCharNBSP) {
        c = kCharSpace;
    } else if (bZW && mLayoutSettings.mbDisplayZWG) {
        c = '_';
    } else if ((c == kCharLF) || (c == kCharCR) || (c == kCharPSEP) ||
               (c == kCharNEL) || (c == kCharLSEP)) {
        c = kCharZWSP;
    } else if (mLayoutSettings.mbHideControlCharacters && IsCharCategory(c, kCCFlagControlChar)) {
        c = kCharZWNBSP;
    } else if (mLineLayout.mAnalysisInfoArray.mpBegin[iCharBegin].mnBidiLevel % 2) {
        c = GetMirrorChar(c);
    }

    clusterSize = 1;
    pCharCluster[0] = c;
    return 1;
}

// ---------------------------------------------------------------------------
// Vector helpers for the eastl::vector members of LineLayout that the retail
// code reaches through out-of-line DoInsertValue helpers.  The header's vector
// is layout-only (no push_back), so these stand-ins overlay its 0x14-byte head.
// ---------------------------------------------------------------------------
struct U16Vec_s008a3110 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    unsigned char mAllocatorSlot[8];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(uint16_t* pos, const uint16_t& v);    // 0x008a1900
    void push_back(const uint16_t& v)
    {
        if (mpEnd < mpCapacity) ::new((void*)mpEnd++) uint16_t(v);
        else DoInsertValue(mpEnd, v);
    }
};

struct GlyphInfoVec_s008a3110 {
    GlyphInfo* mpBegin;
    GlyphInfo* mpEnd;
    GlyphInfo* mpCapacity;
    unsigned char mAllocatorSlot[8];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    GlyphInfo& back() { return mpEnd[-1]; }
    void DoInsertValue(GlyphInfo* pos, const GlyphInfo& v);  // 0x008a1a10
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) GlyphInfo();
        else {
            GlyphInfo v = GlyphInfo();
            DoInsertValue(mpEnd, v);
        }
    }
};

struct LayoutVec_s008a3110 {
    GlyphLayoutInfo* mpBegin;
    GlyphLayoutInfo* mpEnd;
    GlyphLayoutInfo* mpCapacity;
    unsigned char mAllocatorSlot[8];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    GlyphLayoutInfo& back() { return mpEnd[-1]; }
    void DoInsertValue(GlyphLayoutInfo* pos, const GlyphLayoutInfo& v); // 0x008a2fe0
    void push_back()
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) GlyphLayoutInfo();
        else {
            GlyphLayoutInfo v = GlyphLayoutInfo();
            DoInsertValue(mpEnd, v);
        }
    }
};

struct U32Vec_s008a3110 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    unsigned char mAllocatorSlot[8];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(uint32_t* pos, const uint32_t& v);    // 0x008891f0
    void push_back(const uint32_t& v)
    {
        if (mpEnd < mpCapacity) ::new((void*)mpEnd++) uint32_t(v);
        else DoInsertValue(mpEnd, v);
    }
};

// ---------------------------------------------------------------------------
// eastl::vector<GlyphLayoutInfo>::DoInsertValue
// ---------------------------------------------------------------------------
struct GlyphLayoutVector_s008a2fe0 {
    GlyphLayoutInfo* mpBegin;    // +0x00
    GlyphLayoutInfo* mpEnd;      // +0x04
    GlyphLayoutInfo* mpCapacity; // +0x08
    ICoreAllocator* mpAllocator; // +0x0c
    uint32_t mFlags;             // +0x10

    uint32_t GetNewCapacity(uint32_t cur) { return cur ? 2 * cur : 1; }
    GlyphLayoutInfo* DoAllocate(uint32_t n)
    {
        return n ? (GlyphLayoutInfo*)mpAllocator->Alloc(n * sizeof(GlyphLayoutInfo), 0, mFlags) : 0;
    }
    void DoInsertValue(GlyphLayoutInfo* position, const GlyphLayoutInfo& value); // @ 0x008a2fe0
};

// @ 0x008a2fe0
void GlyphLayoutVector_s008a2fe0::DoInsertValue(GlyphLayoutInfo* position, const GlyphLayoutInfo& value)
{
    if (mpEnd != mpCapacity) {
        const GlyphLayoutInfo* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;

        ::new((void*)mpEnd) GlyphLayoutInfo(*(mpEnd - 1));

        GlyphLayoutInfo* pDst = mpEnd;
        GlyphLayoutInfo* pSrc = pDst - 1;
        while (pSrc != position) {
            --pSrc;
            --pDst;
            *pDst = *pSrc;
        }

        *position = *pValue;
        ++mpEnd;
        return;
    }

    const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t nNewSize  = GetNewCapacity(nPrevSize);
    GlyphLayoutInfo* const pNewData = DoAllocate(nNewSize);

    GlyphLayoutInfo* pNewEnd =
        (GlyphLayoutInfo*)UninitializedCopyPtr(mpBegin, position, pNewData);
    ::new((void*)pNewEnd) GlyphLayoutInfo(value);
    pNewEnd = (GlyphLayoutInfo*)UninitializedCopyPtr(position, mpEnd, ++pNewEnd);

    GlyphLayoutInfo* pOldBegin = mpBegin;
    if (pOldBegin != 0)
        mpAllocator->Free(pOldBegin, (uint32_t)(mpCapacity - pOldBegin) * sizeof(GlyphLayoutInfo));

    mpEnd      = pNewEnd;
    mpBegin    = pNewData;
    mpCapacity = pNewData + nNewSize;
}

// ---------------------------------------------------------------------------
// AppendGeneralGlyphCluster
// ---------------------------------------------------------------------------
// @ 0x008a3110
void EA::Text::Typesetter::AppendGeneralGlyphCluster(unsigned iCharBegin, unsigned charCount,
                                                     const wchar_t* pCharCluster, unsigned charClusterSize,
                                                     const uint16_t* pGlyphCluster, unsigned glyphClusterSize,
                                                     int embeddingLevel)
{
    (void)charClusterSize;

    const unsigned glyphArrayIndexEnd = mLineLayout.mGlyphArray.size();

    while (((U32Vec_s008a3110&)mLineLayout.mGlyphIndexArray).size() < (iCharBegin + charCount))
        ((U32Vec_s008a3110&)mLineLayout.mGlyphIndexArray).push_back(glyphArrayIndexEnd);

    for (unsigned g = 0; g < glyphClusterSize; ++g) {
        const uint16_t glyphId = pGlyphCluster[g];
        Font* const pFont = mLineLayout.mAnalysisInfoArray[iCharBegin].mpFont;

        ((U16Vec_s008a3110&)mLineLayout.mGlyphArray).push_back(glyphId);

        ((GlyphInfoVec_s008a3110&)mLineLayout.mGlyphInfoArray).push_back();
        GlyphInfo& gi = ((GlyphInfoVec_s008a3110&)mLineLayout.mGlyphInfoArray).back();

        ((LayoutVec_s008a3110&)mLineLayout.mGlyphLayoutInfoArray).push_back();
        GlyphLayoutInfo& gli = ((LayoutVec_s008a3110&)mLineLayout.mGlyphLayoutInfoArray).back();

        gi.mGJC = kGJCNone;
        gi.mClusterPosition = g;
        gi.mClusterSize = glyphClusterSize;
        gi.mClusterBreakable = 0;
        gi.mCharCount = charCount;
        gi.mDirection = embeddingLevel;

        if (*pCharCluster != kCharOBJ) {
            gli.mpFont = pFont;
            gi.mbGlyphIsObject = 0;
        } else {
            const Item* const pItem = GetScheduleItemFromCharIndex(iCharBegin, true);
            gli.mpObject = pItem->mObject.mpObjectPtr;
            gi.mbGlyphIsObject = 1;
        }

        ((U32Vec_s008a3110&)mLineLayout.mCharIndexArray).push_back(iCharBegin);
    }
}

// ---------------------------------------------------------------------------
// ShapeGeneral -- C++ lifted from retail's machine code by vs2005-cpp lift2il
// (lifter alone); byte-exact.  Machine-shaped on purpose: temporaries, casts
// and C_/FUN_ names by address.
// ---------------------------------------------------------------------------
struct C_008a2ee0 { int FUN_008a2ee0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a3370 { int FUN_008a3370(unsigned int, unsigned int, unsigned int, unsigned int); };

// @ 0x008a3430
extern "C" void __fastcall FUN_008a3430(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int v_l64[16];
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if ((unsigned int)(t1004) < (unsigned int)(t1002)) {
        do {
            t1008 = (int)((int)&a4);
            t1009 = (int)((int)&v_l64);
            t1010 = (int)(t1006);
            t1013 = (int)((C_008a2ee0*)(t1010))->FUN_008a2ee0((unsigned int)(t1004), (unsigned int)(t1002), (unsigned int)(t1009), (unsigned int)(t1008));
            t1014 = (int)((int)(a4));
            t1015 = (int)(t1013);
            t1016 = (int)((int)&v_l64);
            t1017 = (int)(t1006);
            ((C_008a3370*)(t1017))->FUN_008a3370((unsigned int)(t1004), (unsigned int)(t1015), (unsigned int)(t1016), (unsigned int)(t1014));
            t1004 = (int)(t1004 + t1015);
        } while ((unsigned int)(t1004) < (unsigned int)(t1002));
    }
    return;
}
