// src/game/UTFSpore_Win32/RenderingContext.cpp -- migrated from slice(s) s008edc30, s008eebb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/RenderingContext.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
struct FloatBox_008eeb30 {
    float l, t, r, b;
};
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include <math.h>
#include "EA/XHTML/Layout/Page.h"
#include "EA/Text/Typesetter.h"
#include <intrin.h>
#include <new>
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct Holder_008980d0 {  // defined in SPGonzago/_at_008980d0.cpp
    bool NextFlagsRun(unsigned int*, unsigned int*);  // 0x008980d0
};
class RbtNode;
namespace SP {
struct cSPEditorBlock {  // defined in SPGonzago/SPClassGetters.cpp
    int GetBlockComplexity() const;  // 0x00897690
}; }
struct RbtreeMap {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void DoNukeSubtree(RbtNode*);  // 0x00d3b370
};
namespace EA { namespace Text { struct RectSet; } }
namespace EA { namespace Text {
struct LineLayoutExt {  // defined in UTFSpore_Win32/EATextTypesetter.cpp
    unsigned int GetGlyphSelection(unsigned int, unsigned int, EA::Text::RectSet*);  // 0x0089c110
    unsigned int GetGlyphDecoration(int, unsigned int, unsigned int, EA::Text::RectSet*);  // 0x0089c2d0
}; } }
struct TripleFloat {  // defined in UTFSpore_Win32/_at_00890000.cpp
    void Set(float, float, float);  // 0x00897640
};

// ---- items of slice s008eebb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    struct NoInit {};
    fixed_pool_base() : mpHead(0) {}
    fixed_pool_base(NoInit) {}
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;     // +8
    void* mpPoolEnd;       // +0xc
    uint32_t mnNodeSize;   // +0x10
    __forceinline fixed_pool_with_overflow() : fixed_pool_base(NoInit()) {}
    __forceinline fixed_pool_with_overflow(void* pMemory)
    {
        ((::FixedPool*)this)->init((unsigned char*)pMemory, 0x80, 0x20, 4, 0);
        mpPoolBegin = pMemory;
        mpPoolEnd = (char*)pMemory + 0x80;
        mnNodeSize = 0x20;
    }
};
}
namespace EA {
namespace Text {
struct GlyphLayoutInfo_s008e_ebb0 { void* mpFont; float mfPenX; float mfPenY; float mfAdvance; float mfX1; float mfY1; float mfX2; float mfY2; };
}
}
namespace EA {
namespace Text {
struct Rectangle { float mLeft, mTop, mRight, mBottom; };
}
}
namespace EA {
namespace Text {
struct RectNode { RectNode* mpRight; RectNode* mpLeft; RectNode* mpParent; unsigned char mColor; };
}
}
namespace EA {
namespace Text {
struct RectNodeV : RectNode { Rectangle mValue; };   // value at +0x10
}
}
namespace EA {
namespace Text {
typedef eastl::fixed_pool_with_overflow RectAlloc;
}
}
namespace EA {
namespace Text {
struct RectTree {
    int pad0;
    RectNode mAnchor;                  // +4
    unsigned mnSize;                   // +0x14
    RectAlloc mAlloc;                  // +0x18

    __forceinline RectTree(const RectAlloc& a)
        : mAlloc(a.mpHead)
    {
        mAnchor.mpRight = 0; mAnchor.mpLeft = 0; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    RectTree() {}                          // initialised by RectSetExt::Init
    ~RectTree() { ((RbtreeMap*)this)->DoNukeSubtree((RbtNode*)mAnchor.mpParent); }
};
}
}
namespace EA {
namespace Text {
struct RectSet : RectTree {
    char mBuffer[0x80];                // +0x2c
    __forceinline RectSet() : RectTree(RectAlloc(mBuffer)) {}
};
}
}
namespace EA {
namespace Text {
struct RectSetExt : RectTree {
    char mBuffer[0x80];
    RectSetExt();                      // 0x008eee90
    RectSetExt* Init(const RectAlloc& pool);  // 0x008eed10
};
}
}
namespace EA {
namespace Text {
RectNode* RBTreeIncrement(RectNode* p);   // 0x00921580
}
}
namespace EA {
namespace Text {
struct AnalysisInfo_s008e_ebb0 { struct TextStyle_s008e_ebb0* mpTextStyle; void* mpFont; int mBits; };
}
}
namespace EA {
namespace Text {
struct TextStyle_s008e_ebb0 { char pad[0x224]; unsigned mColor; char pad2[0x238 - 0x228]; unsigned mDecorations; };
}
}
namespace EA {
namespace Text {
template <typename T> struct cvec { T* mpBegin; T* mpEnd; T* mpCapacity; void* mpAllocator; int mFlags; };
}
}
namespace EA {
namespace Text {
class LineLayout_s008e_ebb0 { public:
    void* mpCoreAllocator;                          // +0x00
    cvec<wchar_t> mCharArray;                       // +0x04
    cvec<AnalysisInfo_s008e_ebb0> mAnalysisInfoArray;          // +0x18
    cvec<uint16_t> mGlyphArray;                     // +0x2c
    cvec<uint32_t> mGlyphInfoArray;                 // +0x40
    cvec<GlyphLayoutInfo_s008e_ebb0> mGlyphLayoutInfoArray;    // +0x54
    cvec<uint32_t> mGlyphIndexArray;                // +0x68
    cvec<uint32_t> mCharIndexArray;                 // +0x7c
    float mLineMetrics[8];                          // +0x90: length, visLength, space, visSpace, baseline, descent, +2
};
}
}
namespace EA {
namespace Text {
struct RunIter {
    LineLayout_s008e_ebb0* mpLayout;
    unsigned mPos;
    RunIter(LineLayout_s008e_ebb0* p);                              // 0x00897600
};
}
}
namespace EA {
namespace Text {
struct TripleFloat {
    float mX, mY, mZ;
};
}
}
namespace EA {
namespace Text {
class Typesetter_s008e_ebb0 : public TripleFloat {
public:
    char mState[0x524];
    Typesetter_s008e_ebb0(int a);                                   // 0x0089d820
    unsigned GetType();                                  // 0x00897680
    unsigned GetLineType();                             // 0x0089cf10
    LineLayout_s008e_ebb0* GetLineLayout();                         // 0x008976a0
    void NextLine(int a);                                // 0x0089c5d0
    void Reset(int a);                                   // 0x0089cdf0
    void SetRunStyle(int a);                             // 0x0089b360
    void AddTextRun(const wchar_t* s, unsigned n);       // 0x0089b1e0
    void AddLineBreak(const wchar_t* s, unsigned n, int a, int b);   // 0x0089b250
};
}
}
namespace EA {
namespace Drawing {
class IDrawContext_s008e_ebb0 { public:
    virtual void v0();
    virtual void SetColor(unsigned c);                    // +4
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
    virtual void DrawGlyphs(const uint16_t* g, const EA::Text::GlyphLayoutInfo_s008e_ebb0* info, unsigned n);   // +0x30
    virtual void v13();
    virtual void FillRect(float x1, float y1, float x2, float y2);   // +0x38
virtual void v15();
virtual void v16();
virtual void v17();
    // +0x48: draw four offset quads (retail FUN_008eebb0 receiver)
    virtual void DrawQuadSet(const float* p1, void* v1, const float* p2, void* v2,
                             const float* p3, void* v3, const float* p4, void* v4);
virtual void v19();
virtual void v20();
virtual void v21();
    // +0x58: textured rectangle (retail FUN_008eec80 receiver)
    virtual void DrawImage(const float* rect, void* tex, const float* uv);
};
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class RenderingContext;
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Background { public:
    char pad[0x44];
    void Draw(RenderingContext* ctx, const float* pen, const float* rect);   // 0x008e6710
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class InlineItem { public:
    char pad0[0x3c];
    unsigned mColor;                // +0x3c
    char pad1[0x44 - 0x40];
    Background* mpBackground;       // +0x44
    char pad2[0x50 - 0x48];
    InlineItem* mpNext;             // +0x50
    unsigned mBegin;                // +0x54
    unsigned mEnd;                  // +0x58
    InlineItem* mpNextFloat;        // +0x5c (float list link)
    char pad4[0x70 - 0x60];
    float mfFloatBottom;            // +0x70
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct ContextRectF { float mfOffsetX, mfOffsetY, mfWidth, mfHeight; };
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class RenderingContext { public:
    EA::Drawing::IDrawContext_s008e_ebb0* mpDC;       // +0
    EA::Text::Typesetter_s008e_ebb0 mTypesetter;      // +4  (0x530 bytes)
    union {
        struct { float mfOffsetX, mfOffsetY, mfWidth, mfHeight; };   // +0x534
        ContextRectF mRect;
    };
    float mPen[4];                         // +0x544 (pen origin passed to Background::Draw)
    float mfLineHeight;                    // +0x554
    float mfBaseline;                      // +0x558
    float mYPos;                           // +0x55c
    union { unsigned mSelectionStart; float mfSelectionStart; };   // +0x560
    unsigned mSelectionEnd;                // +0x564
    unsigned mLineBaseIndex;               // +0x568
    InlineItem* mpFloatHead;               // +0x56c
    InlineItem* mpFloatTail;               // +0x570
    union { InlineItem* mpActiveSpans; unsigned char mFlag574; };  // +0x574

    // 16-byte context rectangle covering +0x534..+0x543

    void DrawTextLine(EA::Text::LineLayout_s008e_ebb0* pLine);   // 0x008eeee0
    void SetContextRect(const ContextRectF* r);      // 0x008eed80
    void SetContextRectRelative(ContextRectF r);   // 0x008eedb0
    void PlaceFloat(InlineItem* item);               // 0x008eee30
    void DrawQuadSet2(const float* p1, void* v1, const float* p2, void* v2,
                      const float* p3, void* v3, const float* p4, void* v4);  // 0x008eebb0
    void DrawImage2(float x, float y, float w, float h, void* tex);          // 0x008eec80
    void BeginContent();                             // 0x008ef550
    void Reset();                                    // 0x008ef6d0
    void AddTextRun(const wchar_t* s, unsigned n, int style);      // 0x008efa50
    void AddLineBreak(const wchar_t* s, unsigned n, int style);    // 0x008efa90
};
}
}
}
template <typename T> inline const T& tmax(const T& a, const T& b) { return (a < b) ? b : a; }
template <typename T> inline const T& tmin(const T& a, const T& b) { return (b < a) ? b : a; }
// ---- items of slice s008eebb0 end

// ---- items of slice s008edc30 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_ReadWriteBarrier)
namespace EA {
namespace XHTML {
namespace Layout {
struct Vec2 {
    float x, y;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct FloatEntry {                 // 0x74
    uint32_t mPad00[0x54 / 4];      // +0x00
    int      mKind;                 // +0x54
    uint32_t mPad58;                // +0x58
    FloatEntry* mpNext;             // +0x5c
    uint32_t mPad60;                // +0x60
    float    mSizeBig;              // +0x64
    float    mSizeSmall;            // +0x68
    float    mSizeOther;            // +0x6c
    float    mMaxY;                 // +0x70
    uint32_t mPad74;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct TranslationEntry {           // 0x0c
    int mValue;                     // +0x00
    int mIndex;                     // +0x04
    int mExtra;                     // +0x08
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct TranslationVector {          // eastl vector<TranslationEntry>, 0x14
    TranslationEntry* mpBegin;      // +0x00
    TranslationEntry* mpEnd;        // +0x04
    TranslationEntry* mpCapacity;   // +0x08
    uint32_t mAllocator[2];         // +0x0c
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct ScrollInfo {
    void** mpVtbl;                  // +0x00
    void Release();                 // 0x008ee7a0
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Typesetter {
public:
    void AddLineBreak(void* item, const void* pickBox);          // 0x0089b250
    void AddTextRun(const wchar_t* s, unsigned n);               // 0x0089b1e0
    void* GetApp();                                              // 0x006e64f0
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct LayoutItem {
    char IntersectSelection(unsigned int* begin, unsigned int* end,
                            unsigned int extra);                 // 0x008eaf30
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall StyleAssign(void* self, int, void* v);          // 0x0089b360
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall Scroll_BaseCtor(void* self, int, int);          // 0x0089d820
struct ScrollBaseInit { void __thiscall Construct(int a); };    // 0x0089d820 (__thiscall ctor)
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class RenderingContext_s008e_dc30 { public:
    ScrollInfo* mpScroll00;                 // +0x0000
    uint32_t mPad04[8];                     // +0x0004
    void*    mpNode24;                      // +0x0024
    uint32_t mPad28[5];                     // +0x0028
    void*    mpLayout3c;                    // +0x003c
    int      mVal40;                        // +0x0040
    TranslationVector mBlocks44;            // +0x0044
    uint32_t mPad58[(0x264 - 0x58) / 4];
    int      mVal264;                       // +0x0264
    uint32_t mPad268[(0x530 - 0x268) / 4];
    float    mX530;                         // +0x0530
    float    mY534;                         // +0x0534
    float    mX538;                         // +0x0538
    float    mY53c;                         // +0x053c
    float    mVal540;                       // +0x0540
    float    mX544;                         // +0x0544
    float    mY548;                         // +0x0548
    float    mW54c;                         // +0x054c
    float    mH550;                         // +0x0550
    float    mMarginX554;                   // +0x0554
    float    mMarginY558;                   // +0x0558
    float    mExtra55c;                     // +0x055c
    uint32_t mCount560;                     // +0x0560
    uint32_t mMax564;                       // +0x0564
    uint32_t mVal568;                       // +0x0568
    FloatEntry* mpFloatHead56c;             // +0x056c
    uint32_t mPad570;                       // +0x0570
    void*    mpInline574;                   // +0x0574

    RenderingContext_s008e_dc30(void* scroll, const float* screenRect, const float* marginRect);
    RenderingContext_s008e_dc30(const RenderingContext_s008e_dc30& src);
    void Place(void* item, int style);
    void RefreshMargins();  // 0x008eea30 (EA::XHTML::Layout::RenderingContext::RefreshMargins)
struct F1_008eeac0 { float v; };
struct F2_008eeac0 { float c, d; };
    int TestRect(F1_008eeac0 a, float b, F2_008eeac0 cd);
    void ScrollViewport(float x0, float y0, float x1, float y1);  // 0x008ee7b0 (EA::XHTML::Layout::RenderingContext::ScrollViewport)
    void ScrollRect(::FloatBox_008eeb30 box);
    void SubStyleSet(void* a, void* b);          // 0x008ee720 (uses this+4)
    void SubStyleSetValue(const Vec2* value);    // 0x008ee740 (uses this+4)
    void SubStyleGet(Vec2* out);                 // 0x008ee770 (uses this+4)
    void ReleaseScroll();                        // 0x008ee7a0 (uses *(this))
};
}
}
}
template <typename T> inline const T& tmin_s008e_dc30(const T& a, const T& b) { return (a < b) ? a : b; }
// ---- items of slice s008edc30 end

// @ 0x008ee810
EA::XHTML::Layout::RenderingContext_s008e_dc30::RenderingContext_s008e_dc30(void* scroll, const float* screenRect, const float* marginRect)
{
    mpScroll00 = (EA::XHTML::Layout::ScrollInfo*)scroll;
    ((EA::XHTML::Layout::ScrollBaseInit*)((char*)this + 4))->Construct(0);
    mY534 = screenRect[0];
    mX538 = screenRect[1];
    mY53c = screenRect[2];
    mVal540 = screenRect[3];
    mX544 = marginRect[0];
    mY548 = marginRect[1];
    mW54c = marginRect[2];
    mH550 = marginRect[3];
    _ReadWriteBarrier();
    mMarginX554 = 0.0f;
    mMarginY558 = 0.0f;
    mExtra55c = 0.0f;
    mMax564 = 0;
    mVal568 = 0;
    mpFloatHead56c = 0;
    mPad570 = 0;
    mpInline574 = 0;
    mCount560 = -1;
}

// Byte-exact lifted version: match/slices/s008ee8c0/s008ee8c0.cpp
// @ 0x008ee8c0
EA::XHTML::Layout::RenderingContext_s008e_dc30::RenderingContext_s008e_dc30(const EA::XHTML::Layout::RenderingContext_s008e_dc30& src)
{
    mpScroll00 = src.mpScroll00;
    ((EA::XHTML::Layout::ScrollBaseInit*)((char*)this + 4))->Construct(0);
    mY534 = src.mY534;
    mX538 = src.mX538;
    mY53c = src.mY53c;
    mVal540 = src.mVal540;
    mX544 = src.mX544;
    mY548 = src.mY548;
    mW54c = src.mW54c;
    mH550 = src.mH550;
    mMax564 = 0;
    mVal568 = 0;
    mpFloatHead56c = 0;
    mPad570 = 0;
    mpInline574 = 0;
    mMarginX554 = 0.0f;
    mMarginY558 = 0.0f;
    mExtra55c = 0.0f;
    mCount560 = -1;
}

// @ 0x008ee990
void EA::XHTML::Layout::RenderingContext_s008e_dc30::Place(void* item, int style)
{
    unsigned int a, b;
    if (((EA::XHTML::Layout::LayoutItem*)item)->IntersectSelection(&a, &b, *(unsigned int*)((char*)item + 0x1c))) {
        int size = ((SP::cSPEditorBlock*)((char*)this + 4))->GetBlockComplexity();
        unsigned int e = a + (unsigned int)size;
        mCount560 = tmin_s008e_dc30(e, mCount560);
        unsigned int e2 = b + (unsigned int)size;
        mMax564 = tmax(mMax564, e2);
    }
    EA::XHTML::Layout::Typesetter* sub = (EA::XHTML::Layout::Typesetter*)((char*)this + 4);
    ((EA::Text::Typesetter*)sub)->AddStyleChange((EA::Text::TextStyle const*)style);
    sub->AddTextRun((const wchar_t*)*(int*)((char*)item + 0x18),
                    *(unsigned int*)((char*)item + 0x1c));
}

// @ 0x008eea30
void EA::XHTML::Layout::RenderingContext_s008e_dc30::RefreshMargins()
{
    mMarginX554 = mY534;
    mMarginY558 = mY53c;
    EA::XHTML::Layout::FloatEntry* e = mpFloatHead56c;
    while (e) {
        if (e->mKind == 1) {
            float v = e->mSizeOther + mY534;
            mMarginX554 = tmax(mMarginX554, v);
        } else {
            float v = e->mSizeBig + mY534;
            mMarginY558 = tmax(mMarginY558, v);
        }
        e = e->mpNext;
    }
}

static inline void Offset3_008eeac0(EA::XHTML::Layout::RenderingContext_s008e_dc30::F1_008eeac0& a,
                                    EA::XHTML::Layout::RenderingContext_s008e_dc30::F2_008eeac0& cd,
                                    float dx, float dy)
{
    a.v += dx;
    cd.c += dx;
    cd.d += dy;
}
static inline int Intersects3_008eeac0(const EA::XHTML::Layout::RenderingContext_s008e_dc30::F1_008eeac0& a,
                                       const float* v,
                                       const EA::XHTML::Layout::RenderingContext_s008e_dc30::F2_008eeac0& cd,
                                       const EA::XHTML::Layout::ContextRectF& clip)
{
    if (cd.c > clip.mfOffsetX && clip.mfWidth > a.v && v[1] > clip.mfOffsetY && clip.mfHeight > v[0])
        return 1;
    return 0;
}
// @ 0x008eeac0
int EA::XHTML::Layout::RenderingContext_s008e_dc30::TestRect(F1_008eeac0 a, float b, F2_008eeac0 cd)
{
    float dx = mY534;
    float dy = mX538;
    float v[2];
    v[0] = b + dy;
    Offset3_008eeac0(a, cd, dx, dy);
    v[1] = cd.d;
    return Intersects3_008eeac0(a, v, cd, *(const EA::XHTML::Layout::ContextRectF*)&mX544);
}

// @ 0x008eeb30
void EA::XHTML::Layout::RenderingContext_s008e_dc30::ScrollRect(FloatBox_008eeb30 box)
{
    float dx = mY534;
    float dy = mX538;
    box.l = dx + box.l;
    box.t = dy + box.t;
    box.r = dx + box.r;
    box.b = dy + box.b;
    EA::XHTML::Layout::ScrollInfo* s = mpScroll00;
    (*(void(__thiscall**)(EA::XHTML::Layout::ScrollInfo*, float, float, float, float))(*(int*)s + 0x38))(s, box.l, box.t, box.r, box.b);
}

// @ 0x008eebb0
void EA::XHTML::Layout::RenderingContext::DrawQuadSet2(const float* p1, void* v1, const float* p2, void* v2, const float* p3, void* v3, const float* p4, void* v4)
{
    float dx = mfOffsetX;
    float dy = mfOffsetY;
    float r[8];
    r[0] = dx + p4[0];
    r[1] = dy + p4[1];
    r[2] = dx + p3[0];
    r[3] = dy + p3[1];
    r[4] = dx + p2[0];
    r[5] = dy + p2[1];
    r[6] = dx + p1[0];
    r[7] = dy + p1[1];
    mpDC->DrawQuadSet(&r[6], v1, &r[4], v2, &r[2], v3, &r[0], v4);
}

// @ 0x008eec80
void EA::XHTML::Layout::RenderingContext::DrawImage2(float x, float y, float w, float h, void* tex)
{
    if (tex == 0)
        return;
    float uv[4];
    float rc[4];
    rc[0] = x + mfOffsetX;
    rc[1] = y + mfOffsetY;
    uv[0] = 0.0f;
    uv[1] = 0.0f;
    uv[2] = 1.0f;
    uv[3] = 1.0f;
    rc[2] = rc[0] + w;
    rc[3] = rc[1] + h;
    mpDC->DrawImage(rc, tex, uv);
}

struct RectTreeInit_008eed10 {
    int pad0;
    EA::Text::RectNode mAnchor;
    unsigned mnSize;
    EA::Text::RectAlloc mAlloc;
    __forceinline RectTreeInit_008eed10(const EA::Text::RectAlloc& pool)
        : mAnchor(), mnSize(0), mAlloc(pool.mpHead)
    {
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
// @ 0x008eed10
EA::Text::RectSetExt* EA::Text::RectSetExt::Init(const EA::Text::RectAlloc& pool)
{
    __assume(this != 0);
    new (this) RectTreeInit_008eed10(pool);
    return this;
}

// @ 0x008eed80
void EA::XHTML::Layout::RenderingContext::SetContextRect(const EA::XHTML::Layout::ContextRectF* r)
{
    mfOffsetX = r->mfOffsetX;
    mfOffsetY = r->mfOffsetY;
    mfWidth = r->mfWidth;
    mfHeight = r->mfHeight;
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)this)->RefreshMargins();
}

// @ 0x008eedb0
void EA::XHTML::Layout::RenderingContext::SetContextRectRelative(EA::XHTML::Layout::ContextRectF r)
{
    const float& ox = mfOffsetX;
    const float& oy = mfOffsetY;
    float dx = ox;
    float dy = oy;
    r.mfOffsetX = dx + r.mfOffsetX;
    r.mfOffsetY = dy + r.mfOffsetY;
    r.mfWidth = dx + r.mfWidth;
    r.mfHeight = dy + r.mfHeight;
    mfOffsetX = r.mfOffsetX;
    mfOffsetY = r.mfOffsetY;
    mfWidth = r.mfWidth;
    mfHeight = r.mfHeight;
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)this)->RefreshMargins();
}

// @ 0x008eee30
void EA::XHTML::Layout::RenderingContext::PlaceFloat(EA::XHTML::Layout::InlineItem* item)
{
    item->mpNextFloat = 0;
    if (mpFloatHead == 0)
        mpFloatHead = item;
    else
        mpFloatTail->mpNextFloat = item;
    mpFloatTail = item;
    EA::XHTML::Layout::InlineItem** pp = &mpFloatHead;
    while (*pp) {
        if (mYPos >= (*pp)->mfFloatBottom)
            *pp = (*pp)->mpNextFloat;
        else
            pp = &(*pp)->mpNextFloat;
    }
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)this)->RefreshMargins();
}

// @ 0x008eee90
EA::Text::RectSetExt::RectSetExt()
: EA::Text::RectTree()
{
    EA::Text::RectAlloc pool(mBuffer);
    Init(pool);
}

// @ 0x008eeee0
void EA::XHTML::Layout::RenderingContext::DrawTextLine(EA::Text::LineLayout_s008e_ebb0* pLine)
{
    unsigned lineEnd = ((pLine->mCharArray.mpEnd - pLine->mCharArray.mpBegin)) + mLineBaseIndex;
    float y = mYPos + mfOffsetY;
    EA::XHTML::Layout::InlineItem** pp = &mpActiveSpans;
    while (*pp) {
        EA::XHTML::Layout::InlineItem* span = *pp;
        unsigned lo = tmax(mLineBaseIndex, span->mBegin);
        unsigned hi = tmin(lineEnd, span->mEnd);
        if (lo < hi) {
            EA::Text::RectSet set;
            ((EA::Text::LineLayoutExt*)pLine)->GetGlyphSelection(lo - mLineBaseIndex, hi - mLineBaseIndex, (EA::Text::RectSet*)&set);
            float h = (float)ceil((double)pLine->mLineMetrics[4]) - (float)floor((double)pLine->mLineMetrics[5]);
            if (span->mpBackground) {
                mpDC->SetColor(span->mColor);
                for (EA::Text::RectNode* n = set.mAnchor.mpLeft; n != &set.mAnchor; n = EA::Text::RBTreeIncrement(n)) {
                    const EA::Text::Rectangle& r = ((EA::Text::RectNodeV*)n)->mValue;
                    float rc[4];
                    rc[0] = r.mLeft - mfOffsetX;
                    rc[1] = y - mfOffsetY;
                    rc[2] = r.mRight - mfOffsetX;
                    rc[3] = (h + y) - mfOffsetY;
                    span->mpBackground->Draw(this, mPen, rc);
                }
            } else if (span->mColor & 0xff000000) {
                mpDC->SetColor(span->mColor);
                for (EA::Text::RectNode* n = set.mAnchor.mpLeft; n != &set.mAnchor; n = EA::Text::RBTreeIncrement(n)) {
                    const EA::Text::Rectangle& r = ((EA::Text::RectNodeV*)n)->mValue;
                    mpDC->FillRect(r.mLeft, y, r.mRight, h + y);
                }
            }
        }
        if (span->mEnd > lineEnd)
            pp = &span->mpNext;
        else
            *pp = span->mpNext;
    }
    if (mSelectionStart < mSelectionEnd && mSelectionEnd > mLineBaseIndex) {
        unsigned lo = tmax(mSelectionStart, mLineBaseIndex);
        unsigned hi = tmin(lineEnd, mSelectionEnd);
        if (lo < hi) {
            EA::Text::RectSetExt set;
            ((EA::Text::LineLayoutExt*)pLine)->GetGlyphSelection(lo - mLineBaseIndex, hi - mLineBaseIndex, (EA::Text::RectSet*)&set);
            mpDC->SetColor(0x7fcfcfff);
            float h = (float)ceil((double)pLine->mLineMetrics[4]) - (float)floor((double)pLine->mLineMetrics[5]);
            h += y;
            for (EA::Text::RectNode* n = set.mAnchor.mpLeft; n != &set.mAnchor; n = EA::Text::RBTreeIncrement(n)) {
                const EA::Text::Rectangle& r = ((EA::Text::RectNodeV*)n)->mValue;
                mpDC->FillRect(r.mLeft, y, r.mRight, h);
            }
        }
    }
    EA::Text::RunIter it(pLine);
    unsigned b, e;
    while (((Holder_008980d0*)&it)->NextFlagsRun(&b, &e)) {
        EA::Text::TextStyle_s008e_ebb0* style = pLine->mAnalysisInfoArray.mpBegin[b].mpTextStyle;
        if (style) {
            mpDC->SetColor(style->mColor);
            mpDC->DrawGlyphs(pLine->mGlyphArray.mpBegin + b, pLine->mGlyphLayoutInfoArray.mpBegin + b, e - b);
            unsigned deco = style->mDecorations;
            while (deco) {
                EA::Text::RectSet set;
                unsigned bit = (0u - deco) & deco;
                deco &= ~bit;
                ((EA::Text::LineLayoutExt*)pLine)->GetGlyphDecoration(bit, b, e, &set);
                for (EA::Text::RectNode* n = set.mAnchor.mpLeft; n != &set.mAnchor; n = EA::Text::RBTreeIncrement(n)) {
                    const EA::Text::Rectangle& r = ((EA::Text::RectNodeV*)n)->mValue;
                    float y2 = (float)ceil((double)r.mBottom);
                    float y1 = (float)ceil((double)r.mTop);
                    mpDC->FillRect(r.mLeft, y1, r.mRight, y2);
                }
            }
        }
    }
}

// @ 0x008ef550
void EA::XHTML::Layout::RenderingContext::BeginContent()
{
    EA::Text::LineLayout_s008e_ebb0* pLine = mTypesetter.GetLineLayout();
    ((TripleFloat*)&mTypesetter)->Set(mfBaseline - mfLineHeight, mfLineHeight, mfOffsetY + mYPos);
    while (mTypesetter.GetLineType() == 1) {
        ((EA::Text::Typesetter*)&mTypesetter)->FinalizeLine();
        DrawTextLine(pLine);
        mYPos += (float)ceil((double)pLine->mLineMetrics[4]) - (float)floor((double)pLine->mLineMetrics[5]);
        EA::XHTML::Layout::InlineItem** pp = &mpFloatHead;
        bool changed = false;
        while (*pp) {
            if (mYPos >= (*pp)->mfFloatBottom) {
                *pp = (*pp)->mpNextFloat;
                changed = true;
            } else {
                pp = &(*pp)->mpNextFloat;
            }
        }
        if (changed)
            ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)this)->RefreshMargins();
        mLineBaseIndex += pLine->mCharArray.mpEnd - pLine->mCharArray.mpBegin;
        ((TripleFloat*)&mTypesetter)->Set(mfBaseline - mfLineHeight, mfLineHeight, mfOffsetY + mYPos);
        mTypesetter.NextLine(0);
    }
}

// @ 0x008ef6d0
void EA::XHTML::Layout::RenderingContext::Reset()
{
    EA::Text::LineLayout_s008e_ebb0* pLine = mTypesetter.GetLineLayout();
    ((TripleFloat*)&mTypesetter)->Set(mfBaseline - mfLineHeight, mfLineHeight, mfOffsetY + mYPos);
    while (mTypesetter.GetType() != 2) {
        ((EA::Text::Typesetter*)&mTypesetter)->FinalizeLine();
        DrawTextLine(pLine);
        mYPos += (float)ceil((double)pLine->mLineMetrics[4]) - (float)floor((double)pLine->mLineMetrics[5]);
        EA::XHTML::Layout::InlineItem** pp = &mpFloatHead;
        bool changed = false;
        while (*pp) {
            if (mYPos >= (*pp)->mfFloatBottom) {
                *pp = (*pp)->mpNextFloat;
                changed = true;
            } else {
                pp = &(*pp)->mpNextFloat;
            }
        }
        if (changed)
            ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)this)->RefreshMargins();
        mLineBaseIndex += pLine->mCharArray.mpEnd - pLine->mCharArray.mpBegin;
        ((TripleFloat*)&mTypesetter)->Set(mfBaseline - mfLineHeight, mfLineHeight, mfOffsetY + mYPos);
        mTypesetter.NextLine(0);
    }
    mTypesetter.Reset(1);
    mSelectionStart = 0xffffffffu;
    mSelectionEnd = 0;
    mLineBaseIndex = 0;
}
