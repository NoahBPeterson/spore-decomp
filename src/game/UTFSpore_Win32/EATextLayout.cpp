// src/game/UTFSpore_Win32/EATextLayout.cpp -- EA::Text::Layout and FontSelection helpers.
// Object file: UTFSpore_Win32/EATextLayout.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/HAlignment.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/Orientation.h"
#include "EA/Text/PasswordMode.h"
#include "EA/Text/Script.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/Text/VAlignment.h"
struct V_00890490 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void FUN_00890490(unsigned int);  // 0x00890490
};
void operator delete[](void*);  // 0x00f47380
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
double iat_floor(double);  // 0x011e0906
namespace EA { namespace Text { bool IsSpace(wchar_t, int, bool); } }  // 0x0089e0e0
namespace EA { namespace Text { class FontServer; } }
namespace EA { namespace Text { ::EA::Text::FontServer* GetFontServer(bool); } }  // 0x00885a60


namespace EA {
namespace Text {

typedef uint16_t Char;
typedef wchar_t wchar16;
typedef EA::Text::Typesetter::RunInfo RunInfo;

const int kScriptDefault = 0x1e;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

struct Kerning {
    float mfKernX;   // +0x00
    float mfKernY;   // +0x04
};

struct TextRun {
    wchar_t* mpText;          // +0x00
    unsigned int mnTextSize;  // +0x04
};

class TextRunIterator {
public:
    TextRun* mpArray;             // +0x00
    TextRun* mpArrayEnd;          // +0x04
    TextRun* mpArrayCurrent;      // +0x08
    wchar_t* mpCharCurrent;       // +0x0c
    unsigned int mnStartPosition; // +0x10
    unsigned int mnEndPosition;   // +0x14
    unsigned int mnPosition;      // +0x18

    TextRunIterator& Decrement(); // 0x0088f420
    TextRunIterator& operator++(); // 0x00888160 / 0x0088f570
    Char operator*() const;        // 0x008880c0
    __forceinline wchar_t GetChar() const {
        if (mnPosition < mnEndPosition)
            return *mpCharCurrent;
        return (wchar_t)0xffff;
    }
    __forceinline bool HasChar() const {
        const wchar_t& c = GetChar();
        return c != 0xffff;
    }
    void Restore(const TextRunIterator& src) {
        mpArray = src.mpArray;
        mpArrayEnd = src.mpArrayEnd;
        mpArrayCurrent = src.mpArrayCurrent;
        mpCharCurrent = src.mpCharCurrent;
        mnStartPosition = src.mnStartPosition;
        mnEndPosition = src.mnEndPosition;
        mnPosition = src.mnPosition;
    }
    void SetTextRunArray(const TextRun* pTextRunArray, unsigned int nTextRunCount,
                         unsigned int nTextLen, unsigned int mnStartArg,
                         unsigned int mnEndArg); // 0x0088f790
    void SetTextRunArray(const TextRun* pRuns, unsigned int nCount,
                         unsigned int nStart, unsigned int nPos,
                         unsigned int nMax, unsigned int nEnd); // 0x0088f790
};

struct FontMetrics {
    union {
        float mfSize;                    // +0x00
        int   mnSizeBits;
    };
    int   mPitch;                    // +0x04
    float mfHAdvanceXMax;            // +0x08
    float mfVAdvanceYMax;            // +0x0c
    float mfAscent;                  // +0x10
    float mfDescent;                 // +0x14
    float mfLeading;                 // +0x18
    float mfBaseline;                // +0x1c
    float mfLineHeight;              // +0x20
    float mfXHeight;                 // +0x24
    float mfCapsHeight;              // +0x28
    float mfUnderlinePosition;       // +0x2c
    float mfUnderlineThickness;      // +0x30
    float mfLinethroughPosition;     // +0x34
    float mfLinethroughThickness;    // +0x38
    float mfOverlinePosition;        // +0x3c
    float mfOverlineThickness;       // +0x40
};

union GlyphLayoutAttributes {
    uint32_t mValue;
    struct {                                  // EA::Text::GlyphInfo's first word
        uint32_t mGJC              : 4;
        uint32_t mbGlyphIsObject   : 1;
        uint32_t mClusterPosition  : 2;
        uint32_t mClusterSize      : 4;
        uint32_t mClusterBreakable : 1;
        uint32_t mCharCount        : 1;
        uint32_t mUnused           : 19;
    } mInfo;
};

struct GlyphAttributes {
    Font*                 mpFont;      // +0x00
    float                 mfPenX;      // +0x04
    float                 mfPenY;      // +0x08
    float                 mfX1;        // +0x0c
    float                 mfY1;        // +0x10
    float                 mfX2;        // +0x14
    float                 mfY2;        // +0x18
    float                 mfAdvance;   // +0x1c
    GlyphLayoutAttributes mGLA;        // +0x20
    uint16_t              mGlyphId;    // +0x24
    uint16_t              mPad26;      // +0x26
};

struct LayoutMetrics {
    uint32_t mnSize;          // +0x00
    float    mfSpace;         // +0x04
    uint32_t mnVisibleSize;   // +0x08
    float    mfVisibleSpace;  // +0x0c
    float    mfBaseline;      // +0x10
    float    mfDescent;       // +0x14
    uint32_t mnLineCount;     // +0x18
};

struct GlyphRunInfo {
    uint32_t mnCharBegin;   // +0x00
    uint32_t mnCharEnd;     // +0x04
    uint32_t mUnknown08[2]; // +0x08 (retail steps 16 bytes per run)
};

class FontSelection {
public:
    struct Node {
        Node* mpNodeRight;   // +0x00
        Node* mpNodeLeft;    // +0x04
        Node* mpNodeParent;  // +0x08
        char  mColor;        // +0x0c
        char  mPad0d[3];     // +0x0d
        Font* mpFont;        // +0x10
    };

    uint8_t  mCompare;       // +0x00
    char     mPad01[3];      // +0x01
    Node*    mpNodeRight;    // +0x04
    Node*    mpNodeLeft;     // +0x08
    Node*    mpNodeParent;   // +0x0c
    char     mColor;         // +0x10
    char     mPad11[3];      // +0x11
    uint32_t mnSize;         // +0x14
    Node*    mpFreeList;     // +0x18
    void*    mpNext;         // +0x1c
    Node*    mpPoolBegin;    // +0x20
    Node*    mpPoolEnd;      // +0x24
    uint32_t mPoolPad;       // +0x28
    char     mPool[0xe4 - 0x2c];

    Node* begin() const { return mpNodeLeft; }
    Node* end() const { return const_cast<Node*>(reinterpret_cast<const Node*>(&mpNodeRight)); }
    __declspec(noinline) void DoNukeSubtree(Node* pNode); // 0x0088fda0
    void reset() {
        mpNodeRight  = reinterpret_cast<Node*>(&mpNodeRight);
        mpNodeLeft   = reinterpret_cast<Node*>(&mpNodeRight);
        mpNodeParent = 0;
        mColor       = 0;
        mnSize       = 0;
    }
    void clear() {
        DoNukeSubtree(mpNodeParent);
        reset();
    }
    ~FontSelection() { DoNukeSubtree(mpNodeParent); }
};


struct ScriptProperties {
    uint32_t mData[2];
};
bool GetScriptProperties(int script, ScriptProperties* pScriptProperties, bool bSomething); // 0x00893ed0

struct TextState {
    int mnLevel                 : 4;
    int mbForcedDirection       : 1;
    int mbSwapInhibited         : 1;
    int mbDisableNationalDigits : 1;
};

struct Analysis {
    uint32_t  mnPosition;                 // +0x00
    uint32_t  mnLength;                   // +0x04
    TextState mTextState;                 // +0x08
    uint32_t  mScript        : 7;         // +0x0c
    uint32_t  mnParity       : 1;
    uint32_t  mnParentParity : 1;
    uint32_t  mbJoinBefore   : 1;
    uint32_t  mbJoinAfter    : 1;
};

struct AnalysisArray {
    Analysis*   mpBegin;
    Analysis*   mpEnd;
    Analysis*   mpCapacity;
    const char* mpName;
    int32_t     mFlags;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    Analysis&    back() { return mpEnd[-1]; }
};

extern "C" RunInfo* copy_705250(RunInfo const*, RunInfo const*, RunInfo*) throw(...);  // 0x00705250 eastl::copy

struct RunInfoArray {
    RunInfo*    mpBegin;
    RunInfo*    mpEnd;
    RunInfo*    mpCapacity;
    const char* mpName;
    int32_t     mFlags;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void clear() { mpEnd = mpBegin; }
    __forceinline RunInfo* erase(RunInfo* pFirst, RunInfo* pLast) {
        copy_705250(pLast, mpEnd, pFirst);
        mpEnd -= (pLast - pFirst);
        return pFirst;
    }
};

struct Cluster {
    uint32_t mnCharBegin;
    uint32_t mnCharCount;
    uint32_t mnX;
    uint32_t mnY;
};

struct ClusterArray {
    Cluster*    mpBegin;
    Cluster*    mpEnd;
    Cluster*    mpCapacity;
    const char* mpName;
    int32_t     mFlags;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};

struct GlyphAdvanceSlot {
    float    mfValue;
    uint32_t mPad[9];
};

extern int32_t          g_glyphIndex[];      // 0x016519cc
extern "C" GlyphAttributes  g_glyphAttributes[]; // 0x016539d0
extern "C" GlyphAdvanceSlot g_glyphAdvance[];    // 0x016539c4
extern int32_t          g_glyphClusters[];   // 0x016529d0
RunInfoArray g_runInfoLine;       // 0x01667a18
extern ClusterArray     g_runInfoPara;       // 0x01667a04
extern TextStyle        g_textStyleScratch;  // 0x0165d9d0
extern uint8_t          g_csText[];          // 0x016679d0

// Retail EA::Text::AnalysisInfo is 8 bytes (EA/Text/AnalysisInfo.h has dev size 0xc with extra bitfields at +0x8).
struct TextAnalysisInfo {
    const TextStyle* mpTextStyle; // +0x00
    Font*            mpFont;      // +0x04
};

class Layout {
public:
    LayoutSettings mLayoutSettings; // +0x000

    __declspec(noinline) static void GetLayoutMetrics(const GlyphAttributes* pGlyphAttributes, uint32_t nGlyphCount,
                                 LayoutMetrics* pLayoutMetrics); // 0x0088f4e0
    uint32_t GetGlyphs(const Char* pText, uint32_t nTextLen, float penX, float penY,
                       Font* pFont, GlyphAttributes* pGlyphAttributes); // 0x0088f860
    __declspec(noinline) uint32_t ShapeGlyphs(const TextRun* pTextRunArray, uint32_t nTextRunCount,
                         uint32_t* pGlyphIndexArray, const RunInfo* pRunInfoArray, uint32_t nRunInfoCount,
                         GlyphAttributes* pGlyphAttributes, uint32_t nGlyphCapacity,
                         uint32_t* pCharIndexArray); // 0x0088f9b0
    uint32_t PlaceGlyphs(const GlyphRunInfo* pGlyphRuns, uint32_t nGlyphRunCount,
                         const uint32_t* pGlyphIndexArray, const GlyphAttributes* pGlyphAttributes,
                         uint32_t, float penX, float penY,
                         GlyphAttributes* pGlyphAttributesOut); // 0x0088f6a0
    __declspec(noinline) void DistributeWhitespace(const TextRun* pTextRunArray, uint32_t nTextRunCount,
                              uint32_t nCharBegin, uint32_t nCharCount,
                              const uint32_t* pGlyphIndexArray, GlyphAttributes* pGlyphAttributes,
                              uint32_t nUnused1, uint32_t nUnused2, float fSpace,
                              bool bAdjustLastLine); // 0x0088fbc0
    void SetLayoutFonts(const TextStyle* pTextStyle, Layout* pLayout,
                             FontServer* pFontServer); // 0x0088ffa0
    void SetLayoutFontsInline(const TextStyle* pTextStyle, Layout* pLayout,
                              FontServer* pFontServer); // the body of SetLayoutFonts
    unsigned int LayoutText(const TextRun* pRuns, int nRuns, unsigned int nStart,
                            unsigned int nEnd, const int32_t* pGlyphIndex,
                            ClusterArray* pClusters, GlyphAdvanceSlot* pAdvances,
                            int32_t* pGlyphClusters, float fLineWidth,
                            unsigned int* pLineEnds, unsigned int nMaxLines,
                            float* pLineWidths); // 0x00890010
    int   AnalyzeText(const TextAnalysisInfo* pInfo, int nCount,
                      AnalysisArray* pOut, int unused); // 0x00890500
    uint32_t LayoutTextLine(const wchar_t* pText, uint32_t nTextLength, float fX, float fY,
                            const TextStyle* pTextStyle, GlyphAttributes* pGlyphs,
                            uint32_t nGlyphCapacity, LayoutMetrics* pLayoutMetrics); // 0x00890570
    int   LayoutTextParagraph(int a2, int a3, float fX1, float fY1, float fX2,
                              float fY2, const TextStyle* pStyle, int a9,
                              unsigned int nMaxGlyphs, LayoutMetrics* pOut); // 0x00890830
    float GetTextLayoutMetrics(int a1, int a2, const TextStyle* pStyle,
                               LayoutMetrics* pOut); // 0x00890cc0
    float GetMaxBaseline(const TextStyle* pStyle); // 0x00890d20
    float GetMinDescent(const TextStyle* pStyle);  // 0x00890e20
};

int MeasureNextSegment(TextRunIterator* pIterator, Char* pLastChar); // 0x0088f570

static __forceinline FontSelection& GetFontSelection(LayoutSettings& settings)
{
    return *reinterpret_cast<FontSelection*>(settings.mFontSelection);
}

inline LayoutSettings::~LayoutSettings() { GetFontSelection(*this).~FontSelection(); }

struct FontServerVtbl {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual Font* GetFont(const TextStyle*, FontSelection&, uint32_t, wchar_t, Script, bool);
};
static __forceinline Font* CallFontServerGetFont(FontServer* pFontServer, const TextStyle* pTextStyle,
                                                 FontSelection& fontSelection, uint32_t maxCount,
                                                 uint32_t a4, uint32_t a5, uint32_t a6)
{
    return reinterpret_cast<FontServerVtbl*>(pFontServer)->GetFont(pTextStyle, fontSelection, maxCount, (wchar_t)a4, (Script)a5, a6 != 0);
}

struct Seg_s008880e0 {
    short* mpData;
    unsigned mCount;
};

struct SegCursor_s008880e0 {
    Seg_s008880e0* mpBegin;   // 0x00
    Seg_s008880e0* mpEnd;     // 0x04
    Seg_s008880e0* mpCur;     // 0x08
    short*         mpPtr;     // 0x0c
    unsigned       mBase;     // 0x10
    unsigned       mTotal;    // 0x14
    unsigned       mRemain;   // 0x18

    void Seek(unsigned offset);
};

// @ 0x008880e0
void SegCursor_s008880e0::Seek(unsigned offset)
{
    Seg_s008880e0* end = mpEnd;
    unsigned base = mBase;
    unsigned pos = offset + base;
    mpCur = mpBegin;
    while (mpCur < end) {
        unsigned n = mpCur->mCount;
        if (pos < n) {
            unsigned remain = pos - base;
            if (remain < mTotal - base) {
                mpPtr = mpCur->mpData + pos;
                mRemain = remain;
                return;
            }
            break;
        }
        mpCur++;
        pos -= n;
    }
    mpCur = end - 1;
    mpPtr = mpCur->mpData + mpCur->mCount;
    mRemain = mTotal - base;
}

struct Segment_s00888160 {
    unsigned short* mpBegin;
    unsigned mCount;
    unsigned short* End() const { unsigned short* b = mpBegin; unsigned n = mCount; return b + n; }
};

struct SegIter_s00888160 {
    Segment_s00888160* mpSegBegin;   // +0
    Segment_s00888160* mpSegEnd;     // +4
    Segment_s00888160* mpSeg;        // +8
    unsigned short*    mpCur;        // +0xc
    unsigned           mBias;        // +0x10
    unsigned           mLimit;       // +0x14
    unsigned           mIndex;       // +0x18

    SegIter_s00888160& Advance();
};

// @ 0x00888160
SegIter_s00888160& SegIter_s00888160::Advance()
{
    unsigned limit = mLimit;
    unsigned index = mIndex;
    if (index < limit) {
        mpCur += 1;
        Segment_s00888160* seg = mpSeg;
        unsigned short* cur = mpCur;
        if (cur >= seg->End()) {
            Segment_s00888160* segEnd = mpSegEnd;
            seg += 1;
            mpSeg = seg;
            for (Segment_s00888160* it = seg; it < segEnd && it->mCount == 0;) {
                it += 1;
                mpSeg = it;
            }
            if (mpSeg < segEnd) {
                mpCur = mpSeg->mpBegin;
            } else {
                mIndex = limit - mBias;
                seg = segEnd - 1;
                mpSeg = seg;
                mpCur = seg->End();
                return *this;
            }
        }
        mIndex = index + 1;
    }
    return *this;
}

// @ 0x0088f420
TextRunIterator& TextRunIterator::Decrement()
{
    if (mnPosition > mnStartPosition)
    {
        --mpCharCurrent;
        if (mpCharCurrent < mpArrayCurrent->mpText)
        {
            --mpArrayCurrent;
            while (mpArrayCurrent >= mpArray && mpArrayCurrent->mnTextSize == 0)
                --mpArrayCurrent;
            if (mpArrayCurrent >= mpArray)
            {
                mpCharCurrent = mpArrayCurrent->mpText + (mpArrayCurrent->mnTextSize - 1);
            }
            else
            {
                mpArrayCurrent = mpArray;
                mpCharCurrent = mpArray->mpText - 1;
                mnPosition = 0;
                return *this;
            }
        }
        --mnPosition;
    }
    return *this;
}

// @ 0x0088f4e0
void Layout::GetLayoutMetrics(const GlyphAttributes* pGlyphAttributes, uint32_t nGlyphCount, LayoutMetrics* pLayoutMetrics)
{
    int& a4 = *(int*)&pGlyphAttributes;
    int a8 = (int)nGlyphCount;
    int a12 = (int)pLayoutMetrics;
    float t1002;
    int t1010;
    int t1011;
    int v_l68[17];
    float t1012;
    float t1013;
    int t1017;
    int t1018;
    float t1022;
    t1002 = (float)0;
    t1010 = (int)((int)0);
    t1011 = (int)(a4 + ((int)(a8) * 40));
    (*(int*)&v_l68[0]) = (int)(t1010);
    *(float*)((char*)((int)(a12)) + 16) = t1002;
    *(float*)((char*)((int)(a12)) + 20) = t1002;
    if ((unsigned int)(a4) < (unsigned int)(t1011)) {
        t1012 = (float)((*(float*)&v_l68[7]));
        t1013 = (float)((*(float*)&v_l68[5]));
        do {
            if (t1010 != ((int)(*(int*)((char*)(a4))))) {
                t1010 = (int)(((int)(*(int*)((char*)(a4)))));
                t1017 = (int)((int)&v_l68);
                t1018 = (int)(t1010);
                ((Font*)t1018)->GetFontMetrics(*(FontMetrics*)t1017);
                t1012 = (float)((*(float*)&v_l68[7]));
                t1013 = (float)((*(float*)&v_l68[5]));
            }
            if (t1012 > (float)*(float*)((char*)((int)(a12)) + 16)) {
                *(float*)((char*)((int)(a12)) + 16) = t1012;
            }
            if (*(float*)((char*)((int)(a12)) + 20) > t1013) {
                *(float*)((char*)((int)(a12)) + 20) = t1013;
            }
            a4 = (int)(a4 + (int)40);
        } while ((unsigned int)(a4) < (unsigned int)(t1011));
    }
    return;
}

// @ 0x0088f570
int MeasureNextSegment(TextRunIterator* pIterator, Char* pLastChar)
{
    int nLength = 0;

    if (pIterator->mnPosition != pIterator->mnEndPosition)
    {
        Char c = (pIterator->mnPosition < pIterator->mnEndPosition) ? *pIterator->mpCharCurrent : (Char)0xffff;
        ++(*pIterator);
        nLength = 1;

        bool bLineBreak = (c == '\n') || (c == 0x2029);
        bool bSpace     = (c == ' ')  || (c == '-');
        Char cCurrent   = c;

        if (pIterator->mnPosition != pIterator->mnEndPosition)
        {
            while (cCurrent != 0x0e46)
            {
                c = **pIterator;
                ++(*pIterator);

                const bool bLineBreakNext = (c == '\n') || (c == 0x2029);
                const bool bSpaceNext     = (c == ' ')  || (c == '-');

                if (bLineBreak || bLineBreakNext)
                {
                    ++nLength;
                    cCurrent = c;
                    break;
                }

                if (bSpace && !bSpaceNext)
                {
                    pIterator->Decrement();
                    *pLastChar = cCurrent;
                    return nLength;
                }

                ++nLength;
                bLineBreak = false;
                cCurrent   = c;
                bSpace     = bSpaceNext;

                if (pIterator->mnPosition == pIterator->mnEndPosition)
                {
                    *pLastChar = cCurrent;
                    return nLength;
                }
            }
        }

        *pLastChar = cCurrent;
    }

    return nLength;
}

// @ 0x0088f6a0
uint32_t Layout::PlaceGlyphs(const GlyphRunInfo* pGlyphRuns, uint32_t nGlyphRunCount,
                                       const uint32_t* pGlyphIndexArray, const GlyphAttributes* pGlyphAttributes,
                                       uint32_t, float penX, float penY,
                                       GlyphAttributes* pGlyphAttributesOut)
{
    int& a4 = *(int*)&pGlyphRuns;
    int a8 = (int)nGlyphRunCount;
    int a32 = (int)pGlyphAttributesOut;
    float a24 = penX;
    float a28 = penY;
    int t1001;
    float t1002;
    float t1003;
    int t9;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1019;
    float t1021;
    float t1023;
    float t1025;
    float t1027;
    t1001 = (int)((int)(a32));
    t1002 = a24;
    if ((unsigned int)((int)(a8)) > (unsigned int)0) {
        t1003 = a28;
        t9 = (int)((int)(a8));
        do {
            t1011 = (int)(*(int*)((char*)(a4)));
            t1012 = (int)(*(int*)((char*)((int)((int)pGlyphIndexArray)) + (t1011)*4));
            t1015 = (int)(*(int*)((char*)((int)((int)pGlyphIndexArray)) + (((int)(((int)(*(int*)((char*)(a4) + 4))) + t1011)))*4));
            t1018 = (int)((int)((int)pGlyphAttributes) + ((int)(((int)(t1012 + ((int)(t1012 * (int)4)))) * (int)8)));
            t1019 = (int)((int)((int)pGlyphAttributes) + ((int)(((int)(t1015 + ((int)(t1015 * (int)4)))) * (int)8)));
            if ((unsigned int)(t1018) < (unsigned int)(t1019)) {
                do {
                    *(int*)((char*)(t1001)) = (int)(((int)(*(int*)((char*)(t1018)))));
                    *(float*)((char*)(t1001) + 4) = t1002;
                    *(float*)((char*)(t1001) + 8) = t1003;
                    t1021 = *(float*)((char*)(t1018) + 12);
                    *(float*)((char*)(t1001) + 12) = (t1021 + t1002);
                    t1023 = *(float*)((char*)(t1018) + 16);
                    *(float*)((char*)(t1001) + 16) = (t1023 + t1003);
                    t1025 = *(float*)((char*)(t1018) + 20);
                    *(float*)((char*)(t1001) + 20) = (t1025 + t1002);
                    t1027 = *(float*)((char*)(t1018) + 24);
                    *(float*)((char*)(t1001) + 24) = (t1027 + t1003);
                    *(float*)((char*)(t1001) + 28) = *(float*)((char*)(t1018) + 28);
                    *(int*)((char*)(t1001) + 32) = (int)(((int)(*(int*)((char*)(t1018) + 32))));
                    *(unsigned short*)((char*)(t1001) + 36) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1018) + 36))));
                    t1001 = (int)(t1001 + (int)40);
                    t1002 = ((*(float*)((char*)(t1018) + 28)) + t1002);
                    t1018 = (int)(t1018 + (int)40);
                } while ((unsigned int)(t1018) < (unsigned int)(t1019));
            }
            a4 = (int)(a4 + (int)16);
            t9 = (int)(t9 - (int)1);
        } while (t9 != (int)0);
    }
    return (int)(((int)(((int)(t1001 - (int)(a32))) / (int)40)));
}

// @ 0x0088f820
extern "C" int __cdecl FUN_0088f820(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1002 = (int)((int)(a12));
        do {
            if (t1001 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1002)));
                *(int*)((char*)(t1001)) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(t1002) + 4));
                *(int*)((char*)(t1001) + 4) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(t1002) + 8));
                *(int*)((char*)(t1001) + 8) = (int)(t1006);
                t1007 = (int)(*(int*)((char*)(t1002) + 12));
                *(int*)((char*)(t1001) + 12) = (int)(t1007);
            }
            t1000 = (int)(t1000 - (int)1);
            t1001 = (int)(t1001 + (int)16);
        } while ((unsigned int)(t1000) > (unsigned int)0);
    }
    return (int)(t1001);
}

// @ 0x0088f860
uint32_t Layout::GetGlyphs(const Char* pText, uint32_t nTextLen, float penX, float penY, Font* pFont, GlyphAttributes* pGlyphAttributes)
{
    if (!pFont && GetFontSelection(mLayoutSettings).mnSize)
        pFont = GetFontSelection(mLayoutSettings).mpNodeLeft->mpFont;

    if (mLayoutSettings.mbCellTopPosition)
    {
        FontMetrics fontMetrics;
        fontMetrics.mnSizeBits = 0;
        pFont->GetFontMetrics(fontMetrics);
        penY += mLayoutSettings.mfYScale * fontMetrics.mfBaseline;
    }

    pFont->GetGlyphIds(reinterpret_cast<const wchar_t*>(pText), nTextLen, &pGlyphAttributes->mGlyphId, true, (uint32_t)sizeof(GlyphAttributes));

    for (const Char* const pTextEnd = pText + nTextLen; pText < pTextEnd; ++pText, ++pGlyphAttributes)
    {
        EA::Text::GlyphMetrics glyphMetrics;

        pGlyphAttributes->mpFont = pFont;
        pFont->GetGlyphMetrics(pGlyphAttributes->mGlyphId, glyphMetrics);

        pGlyphAttributes->mfPenX = penX;
        pGlyphAttributes->mfPenY = penY;
        pGlyphAttributes->mfX1 = penX + glyphMetrics.mfHBearingX;
        pGlyphAttributes->mfY1 = penY - glyphMetrics.mfHBearingY * mLayoutSettings.mfYScale;
        pGlyphAttributes->mfX2 = pGlyphAttributes->mfX1 + glyphMetrics.mfSizeX;
        pGlyphAttributes->mfY2 = pGlyphAttributes->mfY1 + glyphMetrics.mfSizeY * mLayoutSettings.mfYScale;
        pGlyphAttributes->mfAdvance = glyphMetrics.mfHAdvanceX;
        pGlyphAttributes->mGLA.mValue = 0;

        penX += pGlyphAttributes->mfAdvance;
    }

    return nTextLen;
}

// @ 0x0088f9b0
uint32_t Layout::ShapeGlyphs(const TextRun* pTextRunArray, uint32_t nTextRunCount, uint32_t* pGlyphIndexArray, const RunInfo*, uint32_t, GlyphAttributes* pGlyphAttributes, uint32_t nGlyphCapacity, uint32_t* pCharIndexArray)
{
    uint32_t nGlyph = 0;

    TextRunIterator iterator;
    iterator.SetTextRunArray(pTextRunArray, nTextRunCount, 0, 0, 0xffffffff);

    if (iterator.mnStartPosition != iterator.mnEndPosition)
    {
        Font* const pFont = GetFontSelection(mLayoutSettings).mpNodeLeft->mpFont;

        do
        {
            wchar_t c = iterator.GetChar();

            if (nGlyph < nGlyphCapacity)
            {
                GlyphAttributes& glyph = pGlyphAttributes[nGlyph];

                if (mLayoutSettings.mTextStyleDefault.mPasswordMode == EA::Text::kPMPassword)
                    c = 0x25cf;

                pFont->GetGlyphIds(&c, 1, &glyph.mGlyphId, true, 2);

                EA::Text::GlyphMetrics glyphMetrics;
                pFont->GetGlyphMetrics(glyph.mGlyphId, glyphMetrics);

                glyph.mfPenX    = 0.f;
                glyph.mfPenY    = 0.f;
                glyph.mfX1      = glyphMetrics.mfHBearingX;
                glyph.mfY1      = -(glyphMetrics.mfHBearingY * mLayoutSettings.mfYScale);
                glyph.mfX2      = glyphMetrics.mfHBearingX + glyphMetrics.mfSizeX;
                glyph.mfY2      = -((glyphMetrics.mfHBearingY - glyphMetrics.mfSizeY) * mLayoutSettings.mfYScale);
                glyph.mfAdvance = glyphMetrics.mfHAdvanceX;
                glyph.mpFont    = pFont;

                // one character, one glyph
                glyph.mGLA.mInfo.mGJC              = 0;
                glyph.mGLA.mInfo.mbGlyphIsObject   = 0;
                glyph.mGLA.mInfo.mClusterPosition  = 0;
                glyph.mGLA.mInfo.mClusterSize      = 1;
                glyph.mGLA.mInfo.mClusterBreakable = (c == ' ');
                glyph.mGLA.mInfo.mCharCount        = 0;

                *pGlyphIndexArray++ = nGlyph;
                if (pCharIndexArray)
                    *pCharIndexArray++ = nGlyph;
            }

            ++nGlyph;
            ++iterator;
        } while (iterator.HasChar());

        for (uint32_t i = 0, iEnd = Min(nGlyph, nGlyphCapacity) - 1; i < iEnd; ++i)
        {
            Kerning kerning;

            if (pFont->GetKerning(pGlyphAttributes[i].mGlyphId, pGlyphAttributes[i + 1].mGlyphId, kerning, 0, true))
                pGlyphAttributes[i].mfAdvance += kerning.mfKernX;
        }
    }

    *pGlyphIndexArray = nGlyph;
    if (pCharIndexArray && nGlyph < nGlyphCapacity)
        *pCharIndexArray = nGlyph;

    return nGlyph;
}

// @ 0x0088fbc0
void Layout::DistributeWhitespace(const TextRun* pTextRunArray, uint32_t nTextRunCount, uint32_t nCharBegin, uint32_t nCharCount, const uint32_t* pGlyphIndexArray, GlyphAttributes* pGlyphAttributes, uint32_t, uint32_t, float fSpace, bool bAdjustLastLine)
{
    ScriptProperties scriptProperties;
    GetScriptProperties(mLayoutSettings.mScript, &scriptProperties, true);

    TextRunIterator iterator;
    iterator.SetTextRunArray(pTextRunArray, nTextRunCount, nCharBegin, 0, 0xffffffff);

    uint32_t pSpaceIndexArray[256];
    uint32_t nSpaceCount = 0;

    for (uint32_t i = nCharBegin; i < nCharBegin + nCharCount; ++i)
    {
        const Char c = (iterator.mnPosition < iterator.mnEndPosition) ? *iterator.mpCharCurrent : (Char)0xffff;
        ++iterator;

        if (c == ' ' && nSpaceCount < 256)
            pSpaceIndexArray[nSpaceCount++] = i;
    }

    if (bAdjustLastLine)
    {
        const uint32_t iGlyph = pGlyphIndexArray[nCharBegin];
        const uint32_t iGlyphEnd = pGlyphIndexArray[nCharBegin + nCharCount - 1] + 1;
        float fAdvanceSum = 0.f;

        // Retail's bug: the test compares iGlyph, which the loop never changes, so it does not end once it is entered.
        for (uint32_t i = iGlyph; iGlyph < iGlyphEnd; ++i)
        {
            const float fAdvance = pGlyphAttributes[i].mfAdvance;
            if (fAdvance > 0.f)
                fAdvanceSum += fAdvance;
        }
        fSpace *= fAdvanceSum;
    }

    const float fSpaceExtra = fSpace / (float)nSpaceCount;

    for (uint32_t i = 0; i < nSpaceCount; ++i)
    {
        float& fGlyphAdvance = pGlyphAttributes[pGlyphIndexArray[pSpaceIndexArray[i]]].mfAdvance;
        fGlyphAdvance += fSpaceExtra;
    }
}

// @ 0x0088fda0
void FontSelection::DoNukeSubtree(Node* pNode)
{
    while (pNode)
    {
        DoNukeSubtree(pNode->mpNodeRight);

        Node* const pNodeLeft = pNode->mpNodeLeft;

        if (pNode->mpFont)
            pNode->mpFont->Release();

        if ((pNode < mpPoolBegin) || (pNode >= mpPoolEnd))
        {
            operator delete[](pNode);
        }
        else
        {
            pNode->mpNodeRight = mpFreeList;
            mpFreeList = pNode;
        }

        pNode = pNodeLeft;
    }
}

class RunInfoVector {
public:
    RunInfo* mpBegin;      // +0x00
    RunInfo* mpEnd;        // +0x04
    RunInfo* mpCapacity;   // +0x08

    void DoInsertValues(RunInfo* pos, uint32_t n, const RunInfo& value); // 0x0088fe00
};

struct InsertIter16 { RunInfo* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};

extern "C" {
InsertIter16 UninitCopy16(const RunInfo* first, const RunInfo* last, RunInfo* dest, InsertTag16);  // 0x007f1890
void InsertUninitFillN(RunInfo* dest, unsigned n, const RunInfo* value, InsertTag16);                 // 0x0088f820
RunInfo* CopyRunInfo(RunInfo* first, RunInfo* last, RunInfo* result);                                 // 0x00c7ea30
void FillRunInfo(RunInfo* first, RunInfo* last, const RunInfo* pValue);                               // 0x00898580
void CopyBackwardRunInfo(RunInfo* first, RunInfo* last, RunInfo* result);                             // 0x00edba80
char g_13ebb38[];                                                                                      // 0x013ebb38
}

static __forceinline RunInfo* UninitCopyTail(RunInfo* first, RunInfo* last, RunInfo* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(UninitCopy16(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline RunInfo* CopyTail(RunInfo* first, RunInfo* last, RunInfo* dest) { return (RunInfo*)CopyRunInfo(first, last, dest); }
static __forceinline void UninitFillTail(RunInfo* dest, unsigned n, const RunInfo* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

// @ 0x0088fe00
void RunInfoVector::DoInsertValues(RunInfo* position, uint32_t n, const RunInfo& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const RunInfo temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            RunInfo* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackwardRunInfo(position, pEnd - n, pEnd);
                FillRunInfo(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillRunInfo(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        RunInfo* const pNewData = nNewSize ? (RunInfo*)operator new[](nNewSize * sizeof(RunInfo), "EASTL", 0, 0, g_13ebb38, 0xd1) : 0;
        RunInfo* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// The same steps as SetLayoutFonts below, for LayoutTextLine: retail has them inline there.
__forceinline void Layout::SetLayoutFontsInline(const TextStyle* pTextStyle, Layout* pLayout, FontServer* pFontServer)
{
    if (!pLayout)
        pLayout = this;

    if (!pTextStyle)
        pTextStyle = &pLayout->mLayoutSettings.mTextStyleDefault;

    if (!pFontServer)
        pFontServer = static_cast<FontServer*>(EA::Text::GetFontServer(1));

    FontSelection& fontSelection = GetFontSelection(pLayout->mLayoutSettings);

    fontSelection.DoNukeSubtree(fontSelection.mpNodeParent);
    fontSelection.reset();

    CallFontServerGetFont(pFontServer, pTextStyle, fontSelection, 0x1e, 1, 0xffffffff, 1);
}

// @ 0x0088ffa0
void Layout::SetLayoutFonts(const TextStyle* pTextStyle, Layout* pLayout, FontServer* pFontServer)
{
    if (!pLayout)
        pLayout = this;

    if (!pTextStyle)
        pTextStyle = &pLayout->mLayoutSettings.mTextStyleDefault;

    if (!pFontServer)
        pFontServer = static_cast<FontServer*>(EA::Text::GetFontServer(1));

    FontSelection& fontSelection = GetFontSelection(pLayout->mLayoutSettings);

    fontSelection.DoNukeSubtree(fontSelection.mpNodeParent);
    fontSelection.reset();

    CallFontServerGetFont(pFontServer, pTextStyle, fontSelection, 0x1e, 1, 0xffffffff, 1);
}

// @ 0x00890010
unsigned int Layout::LayoutText(const TextRun* pRuns, int nRuns, unsigned int nStart, unsigned int nEnd, const int32_t* pGlyphIndex, ClusterArray* pClusters, GlyphAdvanceSlot* pAdvances, int32_t* pGlyphClusters, float fLineWidth, unsigned int* pLineEnds, unsigned int nMaxLines, float* pLineWidths)
{
    TextRunIterator it;
    unsigned int nLine = 0;
    unsigned int nLineBegin = nStart;
    unsigned int nCurEnd = nEnd;
    float fLineWidthMax = fLineWidth;

    it.SetTextRunArray(pRuns, (unsigned int)nRuns, nStart, nStart, 0xffffffff, nEnd);

    if (fLineWidth < 0.1f)
        fLineWidth = 0.1f;

    unsigned int nLimit = nStart + nEnd;
    if (nLimit <= nStart)
        return 0;

    float fLineHeight = 0.0f;

    for (;;)
    {
        if (nLine >= nMaxLines)
            return nLine;

        unsigned int nChar = nLineBegin;
        float fLinePos = 0.0f;
        float fLineFirst = 0.0f;
        int bBreakChar = 0;
        unsigned int nPos = nChar;

        if (nChar < nLimit)
        {
            bool bOverflow = false;
            do
            {
                if (fLineWidth < fLineFirst || bBreakChar != 0)
                    break;

                ++it;
                nPos = nChar + 1;

                unsigned int nGlyph = (unsigned int)pGlyphIndex[nPos];
                unsigned int nGlyphFirst = (unsigned int)pGlyphIndex[nChar];
                if (nGlyphFirst < nGlyph)
                {
                    GlyphAdvanceSlot* pAdv = &pAdvances[nGlyphFirst];
                    do
                    {
                        fLineFirst = fLinePos;
                        if (pAdv->mfValue > 0.0f)
                        {
                            fLinePos += pAdv->mfValue;
                            if (fLineWidth < fLinePos)
                            {
                                bOverflow = true;
                                break;
                            }
                        }
                        ++pAdv;
                        ++nGlyphFirst;
                    } while (nGlyphFirst < nGlyph);
                }
                if (bOverflow)
                    break;
                nLineBegin = nPos;
                fLinePos = fLineFirst;
            } while (nPos < nLimit);
        }

        fLineHeight = 0.0f;
        if (nLineBegin == nCurEnd)
        {
            if (mLayoutSettings.mTextStyleDefault.mOrientation == EA::Text::kOrientationVertical - 4)
            {
                int nGlyph = pGlyphIndex[nLineBegin];
                fLinePos = 0.0f;
                if (nLineBegin < nLimit)
                {
                    int32_t* pCluster = &pGlyphClusters[nGlyph];
                    GlyphAdvanceSlot* pAdv = &pAdvances[nGlyph];
                    do
                    {
                        if (fLineWidth <= fLineHeight)
                            break;
                        if (pAdv->mfValue > 0.0f)
                        {
                            fLinePos += pAdv->mfValue;
                            fLineHeight = fLinePos;
                            if (fLinePos < fLineWidth && nLineBegin <= (unsigned int)*pCluster)
                            {
                                unsigned int nSkip = (unsigned int)(*pCluster - nLineBegin) + 1;
                                nLineBegin += nSkip;
                                do
                                {
                                    ++it;
                                } while (--nSkip != 0);
                            }
                        }
                        ++pAdv;
                        ++pCluster;
                    } while (nLineBegin < nLimit);
                }
            }
            else
            {
                fLinePos += fLinePos;
                nLineBegin = nChar;
                fLineHeight = fLinePos;
            }
        }
        else if (nLineBegin < nLimit)
        {
            if (fLineWidth < fLineWidthMax || (bBreakChar == 0 && fLinePos == 0.0f))
                it.Restore(it);
        }

        if (it.mnPosition < it.mnEndPosition && *it.mpCharCurrent == L' ')
        {
            if (bBreakChar != L' ' && nLineBegin < nLimit)
            {
                ++it;
                ++nLineBegin;
                fLineHeight = fLinePos;
            }
        }

        if (fLineHeight < 0.1f)
            fLineHeight = 0.1f;

        if (nLineBegin <= nCurEnd)
            return nLine;

        if (pLineWidths != 0)
            pLineWidths[nLine] = fLineHeight;

        ++nLine;
        *pLineEnds = nLineBegin;
        ++pLineEnds;
        nCurEnd = nLineBegin;
    }
}

// @ 0x00890500
int Layout::AnalyzeText(const TextAnalysisInfo* pInfo, int nCount, AnalysisArray* pOut, int)
{
    ((::V_00890490*)pOut)->FUN_00890490(pOut->size() + 1);
    Analysis* pAnalysis = &pOut->back();

    const TextAnalysisInfo* pEnd = pInfo + nCount;
    const TextAnalysisInfo* p = pInfo;
    while (p < pEnd)
    {
        pAnalysis->mnLength += reinterpret_cast<uint32_t>(pInfo->mpFont);
        ++p;
    }

    pAnalysis->mTextState.mnLevel = 0;
    pAnalysis->mTextState.mbForcedDirection = 0;
    pAnalysis->mTextState.mbSwapInhibited = 0;
    pAnalysis->mTextState.mbDisableNationalDigits = 0;
    pAnalysis->mnPosition = 0;
    pAnalysis->mScript = kScriptDefault;
    pAnalysis->mnParity = 0;
    pAnalysis->mnParentParity = 0;
    pAnalysis->mbJoinBefore = 0;
    pAnalysis->mbJoinAfter = 0;
    return 1;
}

// @ 0x00890570
uint32_t Layout::LayoutTextLine(const wchar_t* pText, uint32_t nTextLength, float fX, float fY, const TextStyle* pTextStyle, GlyphAttributes* pGlyphs, uint32_t nGlyphCapacity, LayoutMetrics* pLayoutMetrics)
{
    EnterCriticalSection(g_csText);

    uint32_t nGlyphCount = 0;
    float    fBaseline;
    LayoutMetrics metrics;

    if (!pTextStyle)
        pTextStyle = &mLayoutSettings.mTextStyleDefault;

    if (nTextLength)
    {
        if (!GetFontSelection(mLayoutSettings).mnSize)
            SetLayoutFontsInline(pTextStyle, this, 0);

        TextRun textRun;
        textRun.mpText     = const_cast<wchar_t*>(pText);
        textRun.mnTextSize = nTextLength;

        g_runInfoLine.erase(g_runInfoLine.mpBegin, g_runInfoLine.mpEnd);
        AnalyzeText(reinterpret_cast<const TextAnalysisInfo*>(&textRun), 1, reinterpret_cast<AnalysisArray*>(&g_runInfoLine), 0);

        if (nGlyphCapacity > 0x400)
            nGlyphCapacity = 0x400;

        const uint32_t nShaped = ShapeGlyphs(&textRun, 1, reinterpret_cast<uint32_t*>(&g_glyphIndex[1]), g_runInfoLine.mpBegin,
                                             g_runInfoLine.size(), g_glyphAttributes, nGlyphCapacity, 0);

        GetLayoutMetrics(g_glyphAttributes, nShaped, &metrics);
        fBaseline = metrics.mfBaseline;

        if (nShaped <= nGlyphCapacity)
        {
            if (mLayoutSettings.mbCellTopPosition)
                fY += mLayoutSettings.mfYScale * fBaseline;

            nGlyphCount = PlaceGlyphs(reinterpret_cast<const GlyphRunInfo*>(g_runInfoLine.mpBegin), g_runInfoLine.size(),
                                      reinterpret_cast<uint32_t*>(&g_glyphIndex[1]), g_glyphAttributes, 0x400, fX, fY, pGlyphs);
        }
    }
    else
    {
        fBaseline = 1.f;
        metrics.mfDescent = 0.f;
    }

    if (pLayoutMetrics)
    {
        pLayoutMetrics->mfBaseline  = fBaseline;
        pLayoutMetrics->mfDescent   = metrics.mfDescent;
        pLayoutMetrics->mnSize      = nTextLength;
        pLayoutMetrics->mnLineCount = 1;

        if (nGlyphCount)
            pLayoutMetrics->mfSpace = pGlyphs[nGlyphCount - 1].mfPenX + g_glyphAttributes[nGlyphCount - 1].mfAdvance - fX;
        else
            pLayoutMetrics->mfSpace = 0.f;

        // the size without the white space at the end
        uint32_t nVisibleSize = nTextLength;
        while (nVisibleSize > 0 && EA::Text::IsSpace(pText[nVisibleSize - 1], 0xff, false))
            --nVisibleSize;

        pLayoutMetrics->mnVisibleSize  = nVisibleSize;
        pLayoutMetrics->mfVisibleSpace = 0.f;

        // one past the glyph of the last visible character
        const uint32_t nGlyphEnd = nVisibleSize ? g_glyphIndex[nVisibleSize] + 1 : 0;
        if (nGlyphEnd)
        {
            if (pTextStyle->mOrientation == EA::Text::kOrientationHorizontal)
                pLayoutMetrics->mfVisibleSpace = pGlyphs[nGlyphEnd - 1].mfPenX + g_glyphAttributes[nGlyphEnd - 1].mfAdvance - fX;
            else
                pLayoutMetrics->mfVisibleSpace = pGlyphs[nGlyphEnd - 1].mfPenY + g_glyphAttributes[nGlyphEnd - 1].mfAdvance - fY;
        }
    }

    LeaveCriticalSection(g_csText);
    return nGlyphCount;
}

// @ 0x00890830
int Layout::LayoutTextParagraph(int a2, int a3, float fX1, float fY1, float fX2, float fY2, const TextStyle* pStyle, int a9, unsigned int nMaxGlyphs, LayoutMetrics* pOut)
{
    int nTotal = 0;
    float fSpace = 1.0f;
    unsigned int nLines = 0;
    float fVisibleSpace = 0.0f;
    const TextStyle* pCurStyle = pStyle;
    unsigned int aLineEnds[256];
    float aLineWidths[256];
    GlyphAttributes aGlyphDummy[4];

    EnterCriticalSection(g_csText);

    if (pCurStyle == 0)
        pCurStyle = &mLayoutSettings.mTextStyleDefault;

    if (a3 != 0)
    {
        FontSelection& fontSelection = GetFontSelection(mLayoutSettings);
        if (fontSelection.mnSize == 0)
        {
            FontServer* pServer = static_cast<FontServer*>(EA::Text::GetFontServer(1));
            fontSelection.clear();
            CallFontServerGetFont(pServer, pCurStyle, fontSelection, kScriptDefault, 1, 0xffffffff, 1);
        }

        TextAnalysisInfo info;
        info.mpTextStyle = reinterpret_cast<const TextStyle*>(a2);
        info.mpFont = reinterpret_cast<Font*>(a3);

        reinterpret_cast<RunInfoArray*>(&g_runInfoPara)->clear();
        AnalyzeText(&info, 1, reinterpret_cast<AnalysisArray*>(&g_runInfoPara), 0);

        if (nMaxGlyphs > 0x400)
            nMaxGlyphs = 0x400;

        unsigned int nShaped = this->ShapeGlyphs(reinterpret_cast<const TextRun*>(&info), 1, reinterpret_cast<uint32_t*>(&g_glyphIndex[1]),
                                           reinterpret_cast<const RunInfo*>(&g_runInfoPara),
                                           reinterpret_cast<RunInfoArray*>(&g_runInfoPara)->size(),
                                           g_glyphAttributes, nMaxGlyphs, reinterpret_cast<uint32_t*>(g_glyphClusters));
        Layout::GetLayoutMetrics(g_glyphAttributes, nShaped, reinterpret_cast<LayoutMetrics*>(aGlyphDummy));

        if (nShaped <= nMaxGlyphs)
        {
            float fLineAdvance = fSpace - fVisibleSpace;
            float fScaled = fLineAdvance * mLayoutSettings.mfYScale;
            nLines = LayoutText(reinterpret_cast<const TextRun*>(&info), 1, 0, (unsigned int)a3,
                                &g_glyphIndex[1], &g_runInfoPara,
                                g_glyphAdvance, g_glyphClusters, fX2 - fX1,
                                aLineEnds, 0x100, aLineWidths);

            if (pCurStyle->mVAlignment == EA::Text::kVACenter)
                fY1 = (((fY2 - fY1) - (float)nLines * fLineAdvance) * 0.5f) * mLayoutSettings.mfYScale + fY1;
            else if (pCurStyle->mVAlignment == EA::Text::kVABottom)
                fY1 = fY2 - ((float)nLines * fLineAdvance) * mLayoutSettings.mfYScale;

            unsigned int nRuns = reinterpret_cast<RunInfoArray*>(&g_runInfoPara)->size();
            nShaped = 0;
            fY1 = fSpace * mLayoutSettings.mfYScale + fY1;
            unsigned int nRun = 0;
            float fPenY = fLineAdvance;
            float fPenX = fX1;

            if (nLines != 0)
            {
                do
                {
                    unsigned int nRunEnd = nRun;
                    if (nRun < nRuns)
                    {
                        RunInfo* pRun = reinterpret_cast<RunInfo*>(&g_runInfoPara) + nRun;
                        do
                        {
                            if (aLineEnds[nShaped] < (unsigned int)(pRun->mnCharBegin + pRun->mnCharEnd))
                                break;
                            ++nRunEnd;
                            pRun += 1;
                        } while (nRunEnd < nRuns);
                    }

                    float fLineX;
                    if (pCurStyle->mHAlignment == EA::Text::kHACenter)
                        fLineX = (fPenY - aLineWidths[nShaped]) * 0.5f + fPenX;
                    else
                    {
                        fLineX = fPenX;
                        if (pCurStyle->mHAlignment == EA::Text::kHARight)
                            fLineX = fX2 - aLineWidths[nShaped];
                    }

                    if (pCurStyle->mHAlignment == EA::Text::kHAJustify)
                    {
                        int nRunBegin = reinterpret_cast<RunInfo*>(&g_runInfoPara)[nRun].mnCharBegin;
                        RunInfo* pRunLast = reinterpret_cast<RunInfo*>(&g_runInfoPara) + nRunEnd;
                        DistributeWhitespace(reinterpret_cast<const TextRun*>(&info), 1, nRunBegin,
                                      (pRunLast[-1].mnCharBegin + pRunLast[-1].mnCharEnd) - nRunBegin,
                                      reinterpret_cast<uint32_t*>(&g_glyphIndex[1]), g_glyphAttributes, nMaxGlyphs,
                                      reinterpret_cast<uint32_t>(g_glyphClusters), fPenY - aLineWidths[nShaped], false);
                        fPenY = fLineAdvance;
                        fPenX = fX1;
                    }

                    int nPlaced = PlaceGlyphs(reinterpret_cast<GlyphRunInfo*>(reinterpret_cast<RunInfo*>(&g_runInfoPara) + nRun), nRunEnd - nRun,
                                              reinterpret_cast<uint32_t*>(&g_glyphIndex[1]), &g_glyphAttributes[0],
                                              nMaxGlyphs, fLineX, fY1, reinterpret_cast<GlyphAttributes*>(a9));
                    nTotal += nPlaced;
                    fY1 += fScaled;
                    ++nShaped;
                    nRun = nRunEnd;
                } while (nShaped < nLines);
            }
        }
    }

    if (pOut != 0)
    {
        float fTotalHeight = (fSpace - fVisibleSpace) * (float)nLines;
        pOut->mnSize = (uint32_t)a3;
        pOut->mfSpace = (float)(int)a3;
        pOut->mnVisibleSize = (uint32_t)a3;
        pOut->mfVisibleSpace = fTotalHeight;
        pOut->mfBaseline = fSpace;
        pOut->mfDescent = fVisibleSpace;
        pOut->mnLineCount = nLines;
    }

    LeaveCriticalSection(g_csText);
    return nTotal;
}

// @ 0x00890cc0
float Layout::GetTextLayoutMetrics(int a1, int a2, const TextStyle* pStyle, LayoutMetrics* pOut)
{
    EnterCriticalSection(g_csText);
    LayoutTextLine(reinterpret_cast<const wchar_t*>(a1), a2, 0.0f, 0.0f, pStyle, reinterpret_cast<GlyphAttributes*>(&g_textStyleScratch), 0x400, pOut);
    float fResult = pOut->mfSpace;
    LeaveCriticalSection(g_csText);
    return fResult;
}

// @ 0x00890d20
float Layout::GetMaxBaseline(const TextStyle* pStyle)
{
    float fMax = 0.0f;
    LayoutSettings settings;
    LayoutSettings* pCur = &mLayoutSettings;

    if (pStyle)
    {
        FontSelection& sel = GetFontSelection(settings);
        pCur = &settings;
        FontServer* pServer = static_cast<FontServer*>(EA::Text::GetFontServer(1));
        sel.clear();
        CallFontServerGetFont(pServer, pStyle, sel, kScriptDefault, 1, 0xffffffff, 1);
    }

    for (FontSelection::Node* p = GetFontSelection(*pCur).begin(); p != GetFontSelection(*pCur).end(); p = (FontSelection::Node*)RBTreeIncrement((RBNode*)p))
    {
        Font* pFont = p->mpFont;
        if (pFont)
        {
            FontMetrics metrics;
            metrics.mnSizeBits = 0;
            pFont->GetFontMetrics(metrics);
            fMax = Max(fMax, metrics.mfBaseline);
        }
    }
    return fMax;
}

// @ 0x00890e20
float Layout::GetMinDescent(const TextStyle* pStyle)
{
    float fMin = 0.0f;
    LayoutSettings settings;
    LayoutSettings* pCur = &mLayoutSettings;

    if (pStyle)
    {
        FontSelection& sel = GetFontSelection(settings);
        pCur = &settings;
        FontServer* pServer = static_cast<FontServer*>(EA::Text::GetFontServer(1));
        sel.clear();
        CallFontServerGetFont(pServer, pStyle, sel, kScriptDefault, 1, 0xffffffff, 1);
    }

    for (FontSelection::Node* p = GetFontSelection(*pCur).begin(); p != GetFontSelection(*pCur).end(); p = (FontSelection::Node*)RBTreeIncrement((RBNode*)p))
    {
        Font* pFont = p->mpFont;
        if (pFont)
        {
            FontMetrics metrics;
            metrics.mnSizeBits = 0;
            pFont->GetFontMetrics(metrics);
            fMin = Min(fMin, (float)iat_floor((double)metrics.mfDescent));
        }
    }
    return fMin;
}

}  // namespace Text
}  // namespace EA

// globals this file uses, with the values the game starts with
namespace EA { namespace Text { int32_t g_glyphIndex[1024]; } }  // 0x016519cc
namespace EA { namespace Text { int32_t g_glyphClusters[1021]; } }  // 0x016529d0
namespace EA { namespace Text { uint8_t g_csText[52]; } }  // 0x016679d0
namespace EA { namespace Text { ClusterArray g_runInfoPara; } }  // 0x01667a04

// Globals this file owns
namespace EA {
namespace Text {
TextStyle g_textStyleScratch;   // 0x0165d9d0
}}
