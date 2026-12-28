// src/game/UTFSpore_Win32/Table.cpp -- EA::XHTML::Layout table, border, background, and layout context methods.
// Object file: UTFSpore_Win32/Table.obj. Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include <math.h>
#include <new>
#include <stddef.h>
#include <string.h>
#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Drawing/IDrawContext.h"
#include "EA/RectT.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/XHTML/Layout/Page.h"
#include "eastl/list.h"
#include "eastl/vector.h"
#include "cSPUILayeredObject.h"
#include "SP/cSPEditorBlock.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void RgbToHsl(unsigned char, unsigned char, unsigned char, float *, float *, float *);
namespace EA { namespace XHTML { namespace Layout { struct Vec2; } } }
namespace EA { namespace UTFWin { class IWindow; } }
struct StyleState_s008f_ba70 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    bool HasBackground();  // 0x008fba70
};
namespace EA {
namespace Allocator {
struct LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
namespace EA { namespace XHTML { namespace Layout { struct Vec2; } } }
struct FloatBox_008eeb30 {  // defined in UTFSpore_Win32/RenderingContext.cpp
    float l, t, r, b;
    FloatBox_008eeb30(const FloatBox_008eeb30& x);
};
namespace EA { namespace XHTML { namespace Layout {
class RenderingContext_s008e_dc30 {  // defined in UTFSpore_Win32/_at_008e0000.cpp
public:
    uint32_t mWords[0x578 / 4];
    RenderingContext_s008e_dc30(const RenderingContext_s008e_dc30& src);  // 0x008ee8c0
    ~RenderingContext_s008e_dc30() { ((EA::Text::Typesetter*)&mWords[1])->EA::Text::Typesetter::~Typesetter(); }
    void SubStyleGet(EA::XHTML::Layout::Vec2*);  // 0x008ee770
    void ScrollViewport(float, float, float, float);  // 0x008ee7b0
    void ScrollRect(FloatBox_008eeb30);  // 0x008eeb30
    void SubStyleSetValue(EA::XHTML::Layout::Vec2 const*);  // 0x008ee740
}; } } }
struct TextStyle_s008f_c670 {  // defined in UTFSpore_Win32/Form.cpp
    void Update();  // 0x008fc670
};
namespace EA { namespace XHTML { namespace Style { class Rule; } } }
namespace EA { namespace XHTML { namespace Style { class StyleState; } } }
namespace EA { namespace XHTML { namespace Style { void ComputeStyle(void*, ::EA::XHTML::Style::Rule**, unsigned int, ::EA::XHTML::Style::StyleState*); } } }  // 0x008eae80
double iat_floor(double);  // 0x011e0906
struct DecalCell;
struct DecalCellVector {  // defined in Swarm/SurfaceDecalManager.cpp
    __declspec(noalias) void DoInsertValue(DecalCell**, DecalCell**);  // 0x00a80dd0
};
extern "C" __declspec(dllimport) long __cdecl _wtol(const wchar_t* s);  // CRT wide-string to long
void operator delete[](void* p);  // 0x00f47380 (defined in SPGonzago/MemoryMan.cpp)
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

namespace EA {
template <typename T>
class Point2DT {
public:
    T mX, mY;
    Point2DT() {}
    Point2DT(T x, T y) : mX(x), mY(y) {}
};
}  // namespace EA

namespace EA {
namespace XHTML {
namespace Style {

enum BackgroundRepeat {
    kNoRepeat = 0,
    kRepeatX = 1,
    kRepeatY = 2,
    kRepeatXY = 3,
};

enum Units { kUnitsPixels = 1, kUnitsAuto = 10 };
enum DisplayType { kDisplayListItem = 5, kDisplayTable = 6 };
enum EdgeIndex { kEdgeTop = 0, kEdgeRight = 1, kEdgeBottom = 2, kEdgeLeft = 3 };

struct FontMetrics {
    float mfFontSize;
    float mfEmSize;
    float mfExSize;
    float mfAscent;
    float mfDescent;
};

struct LengthContext;

struct Length {
    float mValue;  // +0x00
    int mUnits;    // +0x04

    float ToPixels(float reference, const LengthContext* pContext) const;        // 0x008f95c0
    float ToPixelsNonNeg(float reference, const LengthContext* pContext) const;  // 0x008f9660
    __forceinline float ToPixels(float reference, const FontMetrics& fm) const
    {
        return ToPixels(reference, reinterpret_cast<const LengthContext*>(&fm));
    }
    __forceinline float ToPixelsNonNeg(float reference, const FontMetrics& fm) const
    {
        return ToPixelsNonNeg(reference, reinterpret_cast<const LengthContext*>(&fm));
    }
};

struct ParagraphStyle {
    uint32_t mData[2];
};

class Rule;

class StyleState {
public:
    struct Edge {
        Length mMargin;             // +0x00
        Length mPadding;            // +0x08
        Length mBorder;             // +0x10
        int mBorderStyle;           // +0x18
        unsigned int mBorderColor;  // +0x1c
    };

    StyleState(StyleState* pBase);       // 0x008fc130
    StyleState(const StyleState& src);
    ~StyleState();                       // 0x008e8650
    bool HasBorder() const;              // 0x008fba80

    StyleState* mpBase;                  // +0x000
    uint32_t mHeader04[2];               // +0x004
    EA::Text::TextStyle mTextStyle;      // +0x00c (0x278 bytes -> +0x284)
    uint32_t mUnknown284[2];             // +0x284
    unsigned int mColor;                 // +0x28c
    uint32_t mUnknown290[4];             // +0x290
    const wchar_t* mpBackgroundImage;    // +0x2a0
    int mBackgroundRepeat;               // +0x2a4
    int mBackgroundAttachment;           // +0x2a8
    Length mBackgroundPosX;              // +0x2ac
    Length mBackgroundPosY;              // +0x2b4
    unsigned int mBackgroundColor;       // +0x2bc
    unsigned int mDefaultBorderColor;    // +0x2c0
    uint32_t mUnknown2c4[4];             // +0x2c4
    Length mVerticalAlignLength;         // +0x2d4
    int mVerticalAlign;                  // +0x2dc
    uint32_t mUnknown2e0[3];             // +0x2e0
    Edge mEdges[4];                      // +0x2ec (0x80 bytes -> +0x36c)
    Length mBoxWidth;                    // +0x36c
    Length mBoxHeight;                   // +0x374
    int mFloat;                          // +0x37c
    int mClearFloat;                     // +0x380
    int mPosition;                       // +0x384
    Length mBoxOffset[4];                // +0x388
    int mDisplay;                        // +0x3a8
    uint32_t mUnknown3ac[(0x41c - 0x3ac) / 4];
    Length mBorderSpacingH;              // +0x41c
    Length mBorderSpacingV;              // +0x424
    uint32_t mUnknown42c;                // +0x42c
    FontMetrics mFontMetrics;            // +0x430
    uint32_t mUnknown444[3];             // +0x444 (total 0x450)
};

}  // namespace Style

namespace DOM {

class Element {
public:
    virtual void v00();                              // +0x00
    virtual void v04();                              // +0x04
    virtual void v08();                              // +0x08
    virtual void v0c();                              // +0x0c
    virtual void v10();                              // +0x10
    virtual bool IsReplaced();                       // +0x14
    virtual bool IsHidden();                         // +0x18
    virtual void v1c();                              // +0x1c
    virtual void v20(EA::RectT<float>* pRect);       // +0x20

    Element* Parent();                               // 0x00ff0420
    __forceinline const wchar_t* GetAttrValue(const wchar_t* pName) const;  // 0x008e45b0

    uint32_t mNodeFields[0x3c / 4];                  // +0x04..+0x3f
    void* mpDocument;                                // +0x40
};

}  // namespace DOM
}  // namespace XHTML
}  // namespace EA

struct Element {  // defined in UTFSpore_Win32/Element.cpp
    unsigned short* GetAttrValue(const unsigned short* pName);  // 0x008e45b0
};

namespace EA {
namespace XHTML {

__forceinline const wchar_t* DOM::Element::GetAttrValue(const wchar_t* pName) const
{
    return reinterpret_cast<const wchar_t*>(
        reinterpret_cast< ::Element*>(const_cast<Element*>(this))->GetAttrValue(reinterpret_cast<const unsigned short*>(pName)));
}

extern "C" void* __fastcall Fn8e42d0(void* elem) throw(...);  // 0x008e42d0 (defined in UTFSpore_Win32/_at_008e0000.cpp)

namespace Layout {

class Background;
class Block;
class Border;
class ContainerItem;
class Item;
class PickingContext;
class InlineItem;
class RenderingContext;
class SizingContext;
class StackingContext;
class Table;
class TableCell;
class TableRow;
struct PickBox { float mLeft, mTop, mRight, mBottom, mExtra; };
// Slice-local shapes for the retail anonymous inline box; the retail RectT has
// hand-written copy ctor/assignment and the retail list iterator carries an Item*.
template <typename T>
class RectSlice_s008e8310 { public:
    T mLeft, mTop, mRight, mBottom;
    RectSlice_s008e8310() {}
    RectSlice_s008e8310(T l, T t, T r, T b) : mLeft(l), mTop(t), mRight(r), mBottom(b) {}
    RectSlice_s008e8310(const RectSlice_s008e8310& x) : mLeft(x.mLeft), mTop(x.mTop), mRight(x.mRight), mBottom(x.mBottom) {}
    RectSlice_s008e8310& operator=(const RectSlice_s008e8310& x)
    {
        mLeft = x.mLeft; mTop = x.mTop; mRight = x.mRight; mBottom = x.mBottom;
        return *this;
    }
};

struct PickResult {
    DOM::Element* mpNode;    // +0x00
    void* mpDocument;        // +0x04
    float mX;                // +0x08
    float mY;                // +0x0c
    uint32_t mZero;          // +0x10
    uint32_t mArg2;          // +0x14
    void* mArg3;             // +0x18

    void Set(DOM::Element* pNode, uint32_t arg2, void* arg3, EA::Point2DT<float>* pPos);  // 0x008e69b0
};

class ImageRequester {
public:
    virtual void OnImageLoaded();
    void* mpNextLoading;     // +0x04
    uint32_t mnJobId;        // +0x08
};

class Background : public ImageRequester {
public:
    Background(EA::Allocator::StackAllocator* pAllocator);                                            // 0x008e6130
    bool Draw(RenderingContext& ctx, const EA::RectT<float>& pen, const EA::RectT<float>& rect);      // 0x008e6710
    void SetStyle(Style::StyleState& style);                                                          // 0x008e68f0

    Page* mpPage;                       // +0x0c
    unsigned int mImageTableIndex;      // +0x10
    const wchar_t* mpImageURL;          // +0x14
    Style::BackgroundRepeat mRepeat;    // +0x18
    int mAttachment;                    // +0x1c
    Style::Length mPosX;                // +0x20
    Style::Length mPosY;                // +0x28
    Style::FontMetrics mFontMetrics;    // +0x30
    bool mbDraw;                        // +0x44
};

class Border {
public:
    void Compute(const Style::StyleState* style, float reference);                                 // 0x008e9e30
    void Draw(RenderingContext& rc, const EA::RectT<float>* pRect, unsigned char flags);           // 0x008ea290
    void DrawSolidEdges(RenderingContext& rc, const EA::RectT<float>& outer,
                        const EA::RectT<float>& inner, const int* colors, unsigned int mask);      // 0x008e9a10
    void DrawDashedEdges(RenderingContext& rc, const EA::RectT<float>& outer,
                         const EA::RectT<float>& inner, const int* colors, unsigned int mask,
                         float step);                                                              // 0x008e9b10
    void DrawGradients(RenderingContext& rc, const EA::RectT<float>& outer,
                       const EA::RectT<float>& inner, const int* colors, const float* offsets,
                       unsigned int mask);                                                         // 0x008e9fe0

    int mBorderColor[4];       // +0x00
    int mBorderStyle[4];       // +0x10
    float mBorderWidth[4];     // +0x20
    unsigned char mbVisible;   // +0x30
};

__declspec(align(4)) class SizingContext : public EA::Text::Typesetter {
public:
    SizingContext(float enclosingWidth);  // 0x008ef870
    __declspec(noinline) void Clear();    // 0x008ef8b0
    void Finish();                        // 0x008ef900

    float mMaxWidth;                      // +0x530
    float mMinWidth;                      // +0x534
    float mEnclosingWidth;                // +0x538
};

struct FloatRectArg : public EA::RectT<float> {
    FloatRectArg(const EA::RectT<float>& r)
    {
        mLeft = r.mLeft;
        mTop = r.mTop;
        mRight = r.mRight;
        mBottom = r.mBottom;
    }
    FloatRectArg(const FloatRectArg& r)
    {
        mLeft = r.mLeft;
        mTop = r.mTop;
        mRight = r.mRight;
        mBottom = r.mBottom;
    }
};

struct TypesetterStorage : public EA::Text::Typesetter {
    void Construct(EA::Allocator::ICoreAllocator* pAlloc);  // 0x0089d820
    int GetType();                                          // 0x00897680
};

struct ItemList : public eastl::intrusive_list<Item> {
    ItemList() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    void Destroy();  // 0x00620230 (eastl::intrusive_list_base::~intrusive_list_base)
    bool empty() const { return mAnchor.mpPrev == &mAnchor; }
};

class RenderingContext {
public:
    void Reset();                                                                              // 0x008ef6d0
    void SetColor(int color);                                                                  // 0x008ee7a0
    void DrawQuad(const EA::Point2DT<float>& p0, uint32_t v0, const EA::Point2DT<float>& p1, uint32_t v1,
                  const EA::Point2DT<float>& p2, uint32_t v2, const EA::Point2DT<float>& p3, uint32_t v3); // 0x008eebb0
    void PlaceFloat(InlineItem* item);                                        // 0x008eee30
    void BeginContent();                                                      // 0x008ef550
    void DrawImage2(float, float, float, float, void*);                          // 0x008eec80
    void SetContextRectRelative(FloatRectArg rect);                                            // 0x008eedb0
    void SetContextRect(const RectSlice_s008e8310<float>& rect);                               // 0x008eed80

    EA::Drawing::IDrawContext* mpDC;      // +0x000
    EA::Text::Typesetter mTypesetter;     // +0x004 (0x530 bytes)
    EA::RectT<float> mContextRect;        // +0x534
    EA::RectT<float> mViewRect;           // +0x544
    float mMarginLeft;                    // +0x554
    float mMarginRight;                   // +0x558
    float mYPos;                          // +0x55c
    float mfSelectionStart;               // +0x560
    unsigned int mSelectionEnd;           // +0x564
    unsigned int mLineBaseIndex;          // +0x568
    void* mpFloatHead;                    // +0x56c
    void* mpFloatTail;                    // +0x570
    unsigned char mFlag574;               // +0x574
};

class PickingContext : public EA::Text::Typesetter {
public:
    void SetContextRectRelative(FloatRectArg rect);  // 0x008edeb0
    char FlushAll(void *pResult);              // 0x008ee4a0
};

struct FloatRectPair {
    EA::RectT<float> mContext;
    EA::RectT<float> mBounds;
    void Reset()
    {
        mContext.mLeft = 0.0f;
        mContext.mTop = 0.0f;
        mContext.mRight = 0.0f;
        mContext.mBottom = 0.0f;
        mBounds.mLeft = 0.0f;
        mBounds.mTop = 0.0f;
        mBounds.mRight = 0.0f;
        mBounds.mBottom = 0.0f;
    }
};

class StackingContext {
public:
    StackingContext(const StackingContext& src);                                          // 0x008ee8c0
    StackingContext* Init(uint32_t owner, uint32_t a1, const Style::StyleState* style);  // 0x008efba0
    void InsertFloat(int kind);                                                          // 0x008efcd0
    __declspec(noinline) void RecomputeFloatLimits();                                    // 0x008efd50
    __declspec(noinline) void AddFloats(EA::Text::LineLayout* line);                     // 0x008efde0
    void FlushLines(int count);                                                          // 0x008efe80
    void FlushAllLines();                                                                // 0x008f0010
    void RegisterFloat(Block* pFloat);                                                   // 0x008f0280
    StackingContext(Block* pContextRoot, StackingContext& parent, Style::StyleState& style);  // 0x008efba0
    void SetContextRect(const EA::RectT<float>& rect);                                      // 0x008efc80
    float ClampWidth(float width);                                                          // 0x008f0240
    void AddOutOfFlow(Block* block);                                                        // 0x008f0280
    void AddLineBreak(Block* pItem, const EA::RectT<float>& rect, void* pStyle);            // 0x008efa90

    // The retail rendering view of this object (the dev build split it into two names).
    bool TestRect(RectSlice_s008e8310<float> rect);                                  // 0x008eeac0
    void SetScrollColor(unsigned int color);                                         // 0x008ee7a0
    __forceinline void BeginContent() { reinterpret_cast<RenderingContext*>(this)->BeginContent(); }
    __forceinline void PlaceFloat(Item* pItem)
    {
        reinterpret_cast<RenderingContext*>(this)->PlaceFloat(reinterpret_cast<InlineItem*>(pItem));
    }
    void SetSubStyle(Item* pItem, const void* pBox);                                 // 0x008ee720
    void CollapseMargin(float fMargin);                                              // 0x008f01b0

    uint32_t mOwner;                      // +0x000
    TypesetterStorage mTypesetter;        // +0x004 (0x530 bytes)
    union {
        FloatRectPair mRects;             // +0x534
        struct {
            RectSlice_s008e8310<float> mContextRect;  // +0x534
            RectSlice_s008e8310<float> mBoundsRect;   // +0x544
        };
    };
    float mMarginLeft;                    // +0x554
    float mMarginRight;                   // +0x558
    float mYPos;                          // +0x55c
    float mPendingCollapse;               // +0x560
    float mMinWidth;                      // +0x564
    float mMaxWidth;                      // +0x568
    float mFirstLineBaseline;             // +0x56c
    float mFirstLineHeight;               // +0x570
    unsigned char mbAtLineBreak;          // +0x574
    Block* mpFloatsHead;                  // +0x578
    Block* mpFloatsTail;                  // +0x57c
    Block* mpOutOfFlowList;               // +0x580
};

enum ItemType {
    kItemNone = 0,
    kItemBlock = 1,
};

class Item : public eastl::intrusive_list_node {
public:
    __declspec(noinline) Item(Page* pPage, int nType);                               // 0x008eae40
    virtual ~Item();                                                                 // +0x00
    virtual void v04(unsigned int nColor) = 0;                                           // +0x04
    virtual void Measure(SizingContext& sc, Style::StyleState& style) = 0;               // +0x08
    virtual void LayoutFlow(StackingContext& ctx, Style::StyleState& style);         // +0x0c
    virtual void PlaceControls(unsigned int nArg);                                   // +0x10
    virtual void Render(RenderingContext& ctx);                                      // +0x14
    virtual bool Pick(PickingContext& ctx, PickResult* pResult);                     // +0x18
    virtual void v1c() = 0;                                                              // +0x1c
    virtual void MeasureContent(SizingContext& sc, Style::StyleState& style) = 0;        // +0x20
    virtual void LayoutChildren(StackingContext& sc, Style::StyleState& style) = 0;      // +0x24
    virtual void PlaceControlsContent(unsigned int nArg) = 0;                            // +0x28
    virtual void RenderContent(void* pArg) = 0;                                          // +0x2c
    virtual bool PickContent(PickingContext& ctx, PickResult* pResult);              // +0x30
    virtual void Layout(StackingContext& sc, Style::StyleState& style) = 0;              // +0x34
    virtual void SetMargins(StackingContext& sc, Style::StyleState& style) = 0;          // +0x38
    virtual void PlaceOutOfFlow(StackingContext& sc, Style::StyleState& style) = 0;      // +0x3c

    void Scroll(EA::RectT<float> rect);  // 0x008eeac0..0x008eee30 family: scroll a rect (sibling of the layout view)

    void Dispose();  // 0x008eae70

    Page* mpPage;                   // +0x0c
    ItemType mItemType;             // +0x10
    unsigned int mSelectableIndex;  // +0x14
};

class ContainerItem : public Item {
public:
    __forceinline ContainerItem(Page* pPage, DOM::Element* pElement, int nType)
        : Item(pPage, nType)
    {
        mpElement = pElement;
    }
    virtual void MeasureContent(SizingContext& sc, Style::StyleState& style);        // +0x20, 0x008eaa90
    virtual void LayoutFlow(StackingContext& ctx, Style::StyleState& style);         // +0x0c, 0x008eaaf0
    virtual void Render(RenderingContext& ctx);                                      // +0x14, 0x008eab50
    virtual bool Pick(PickingContext& ctx, PickResult* pResult);                     // +0x18, 0x008eaba0

    void LayoutChildrenOfType7(StackingContext& ctx, Style::StyleState& style);      // 0x008f0680
    void LayoutChildrenOfType8(StackingContext& ctx, Style::StyleState& style);      // 0x008f06e0

    ItemList mChildItems;                     // +0x18
    DOM::Element* mpElement;                  // +0x20
    Style::Rule** mStyleRules;                // +0x24
    unsigned int mnRuleCount;                 // +0x28
    int mDisplay;                             // +0x2c
    int mPosition;                            // +0x30
    int mPlacement;                           // +0x34
    unsigned int mFgColor;                    // +0x38
    unsigned int mBgColor;                    // +0x3c
    Border* mpBorder;                         // +0x40
    Background* mpBackground;                 // +0x44
    union {
        Style::ParagraphStyle mParaStyle;     // +0x48
        struct {
            unsigned int mBoxWidthPx;         // +0x48
            unsigned int mBoxHeightPx;        // +0x4c
        };
    };
};

inline void ClearRect(EA::RectT<float>& r) { r.mLeft = 0.0f; r.mTop = 0.0f; r.mRight = 0.0f; r.mBottom = 0.0f; }
class Block : public ContainerItem {
public:
    Block(Page* pPage, DOM::Element* pElement, int nType);                           // 0x008e7f90
    void DrawContent(RenderingContext& ctx);                                         // 0x008e6a20
    void SetUpBox(SizingContext& sc, Style::StyleState& style);                      // 0x008eaa20
    void MoveTo(float x, float y);                                                   // 0x008e7e00
    using Item::Render;
    virtual void Render(StackingContext& ctx);                                       // +0x14 (retail rendering view)
    void GetPickBox(PickBox* pOut);                                                  // 0x008e7da0
    void SetUpBox(StackingContext& sc, Style::StyleState& style);                    // 0x008eac20
    virtual void Layout(StackingContext& sc, Style::StyleState& style);              // +0x34
    void PlaceControls(RenderingContext& ctx);                                       // 0x008ead40
    void SetStyle(RenderingContext& ctx, const Style::StyleState& style);            // 0x008eadb0

    bool mbOutOfFlow;               // +0x50
    int mFloat;                     // +0x54
    float mVerticalOffset;          // +0x58
    Block* mpNextFloat;             // +0x5c
    Block* mpNextOOF;               // +0x60
    EA::RectT<float> mOuterRect;    // +0x64
    EA::RectT<float> mBorderRect;   // +0x74
    EA::RectT<float> mPaddingRect;  // +0x84
    EA::RectT<float> mContentRect;  // +0x94
    EA::RectT<float> mPickRect;     // +0xa4
    EA::RectT<float> mBorderWidth;  // +0xb4
};

class TableCell : public Block {
public:
    void SetVAlign(uint32_t unused, const Style::StyleState* style);                 // 0x008f0490
    void MeasureCell(SizingContext* ctx, Style::StyleState* style);                  // 0x008f13f0

    int mColSpan;                   // +0xc4
    int mRowSpan;                   // +0xc8
    int mColPos;                    // +0xcc
    int mRowPos;                    // +0xd0
    float mMinWidth;                // +0xd4
    float mMaxWidth;                // +0xd8
    float mPercentWidth;            // +0xdc
    EA::RectT<float> mPadding;      // +0xe0
    int mVAlign;                    // +0xf0
    float mValignPct;               // +0xf4
};

class TableRow : public ContainerItem {
public:
    void Dispose();                 // 0x008f16c0
    void Build(Table* pTable);      // 0x008f1700

    uint32_t mRowHeader[3];         // +0x50..+0x5b
    eastl::vector<TableCell*> mCells;  // +0x5c..+0x6f
    uint32_t mRowField70;           // +0x70
    float mTop;                     // +0x74
    float mBottom;                  // +0x78
    float mHeight;                  // +0x7c
};

struct TableColumn {
    float mMinWidth;                // +0x00
    float mMaxWidth;                // +0x04
    float mPercentWidth;            // +0x08
    float mXPos;                    // +0x0c
    float mWidth;                   // +0x10
};

struct TableColumnVector : public eastl::vector<TableColumn> {
    void DoInsertValues(TableColumn* pos, uint32_t n, const TableColumn* value);     // 0x008f1210
    void resize(uint32_t n);                                                         // 0x008f18c0
};

class Table : public Block {
public:
    Table* Construct(Page* pPage, DOM::Element* pElement);                           // 0x008f1120
    Table* Destroy(unsigned char flags);                                             // 0x008f11b0
    void DrawContent(RenderingContext* ctx);                                         // 0x008f04d0
    char PickContent(PickingContext* ctx, PickResult* pResult);                      // 0x008f0550
    void LayoutRows(StackingContext* ctx, Style::StyleState* style);                 // 0x008f0740
    void Dispose();                                                                  // 0x008f1850
    void Build();                                                                    // 0x008f1960
    virtual void MeasureContent(SizingContext& sc, Style::StyleState& style);        // 0x008f1c40

    int mColCount;                  // +0xc4
    int mRowIndex;                  // +0xc8
    int mColIndex;                  // +0xcc
    float mRowSpacing;              // +0xd0
    float mColSpacing;              // +0xd4
    TableColumnVector mCols;        // +0xd8..+0xeb
    eastl::vector<TableRow*> mRows; // +0xec..+0xff
    float mMinWidth;                // +0x100
    float mMaxWidth;                // +0x104
    bool mBuilt;                    // +0x108
};

struct FalseType {};

template <typename T>
struct GenericIterator {
    T* mIterator;
    explicit GenericIterator(T* p) : mIterator(p) {}
    GenericIterator(const GenericIterator& o) : mIterator(o.mIterator) {}
};

// External helpers (retail addresses noted in comments).
void __cdecl ComputeBorderGradient(int color, const float* factor, uint32_t* out, int count);                     // 0x008e9900
void __stdcall BorderDrawGradients(RenderingContext* ctx, float* a, float* b, int* c, float x,
                                   unsigned char flags);                                                         // 0x008e9fe0
void __stdcall BorderDrawGradientRamp(RenderingContext* rc, float* a, float* b, int* c, const float* colors,
                                      unsigned char flags);                                                      // 0x008e9fe0

extern "C" void copy_Rec20(TableColumn* first, TableColumn* last, TableColumn* dst);                                // 0x00951bf0
extern "C" TableColumn* uninitialized_copy_Rec20(const TableColumn* first, const TableColumn* last, TableColumn* dst);      // 0x00951bb0
extern "C" void FUN_00c50ad0(TableColumn* first, TableColumn* last, TableColumn* dstEnd);                            // 0x00c50ad0
extern "C" void FUN_00f96e70(TableColumn* first, TableColumn* last, const TableColumn* value);                           // 0x00f96e70
void FillTableColumns(TableColumn* dst, unsigned int count, const TableColumn* src);                             // 0x008f0640
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first,
                                              GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst,
                                              FalseType);                                                        // 0x008f05f0
void DestroyIntrusiveList(eastl::intrusive_list<Item>* list);                                                    // 0x00620230

extern void* sTableVftable[];   // 0x01437ed8 (EA::XHTML::Layout::Table vftable)
extern void* sBlockVftable[];   // 0x01437c00 (EA::XHTML::Layout::Block vftable)

static inline const float& MaxFloat(const float& a, const float& b)
{
    return (a < b) ? b : a;
}

static inline float FloorFloat(float v)
{
    return static_cast<float>(floor(static_cast<double>(v)));
}

static inline float RoundFloat(float f)
{
    return static_cast<float>(floor(static_cast<double>(f + 0.5f)));
}

static inline Item* ItemFromNode(eastl::intrusive_list_node* pNode)
{
    return static_cast<Item*>(pNode);
}

static inline bool IsHeapAllocated(const void* p)
{
    return p != 0 && static_cast<const int*>(p)[-1] != 0;
}

static inline const float& MinFloat(const float& a, const float& b)
{
    return (b < a) ? b : a;
}

static inline void CopyRect(EA::RectT<float>& dst, const EA::RectT<float>& src)
{
    dst.mLeft = src.mLeft;
    dst.mTop = src.mTop;
    dst.mRight = src.mRight;
    dst.mBottom = src.mBottom;
}

static inline void InflateRect(EA::RectT<float>& r, const float& l, const float& t, const float& rd, const float& b)
{
    r.mLeft -= l;
    r.mTop -= t;
    r.mRight += rd;
    r.mBottom += b;
}

const float kHalf = 0.5f;             // 0x01471064
const float kThree = 3.0f;            // 0x013eb95c
const float kNegPointOne = -0.1f;     // 0x013eb964
const float kNegPointTwo = -0.2f;     // 0x013f6a3c
const float kPointOne = 0.1f;         // 0x01488874
extern const float kPointTwo = 0.2f;         // 0x013ec480
const float kOneThird = 1.0f / 3.0f;  // 0x013f26dc

inline float Min(float a, float b) { return (a < b) ? a : b; }
inline float Max(float a, float b) { return (a > b) ? a : b; }

struct TypesetterSlice_s008e8310 {
    uint32_t mData[0x530 / 4];
};

class RenderingContextSlice_s008e8310 {
public:
    Item* mpContextRoot;                            // +0x000
    TypesetterSlice_s008e8310 mTypesetter;          // +0x004 (0x530 bytes)
    RectSlice_s008e8310<float> mContextRect;        // +0x534
    RectSlice_s008e8310<float> mBoundsRect;         // +0x544
    float mMarginLeft;                              // +0x554
    float mMarginRight;                             // +0x558
    float mYPos;                                    // +0x55c
    float mPendingCollapse;                         // +0x560
    float mMaxBreak;                                // +0x564
    float mMinBreak;                                // +0x568
    float mFirstLineBaseline;                       // +0x56c
    float mFirstLineHeight;                         // +0x570
    float mLastLineHeight;                          // +0x574
};

struct ItemSlice_s008e8310 : public eastl::intrusive_list_node {
    virtual void v00();                                                        // +0x00
    virtual void v04(unsigned int nColor);                                     // +0x04
    virtual void Measure(SizingContext& sc, Style::StyleState& style);         // +0x08
    virtual void LayoutFlow(RenderingContextSlice_s008e8310& ctx, Style::StyleState& style);  // +0x0c
    void* mpPage;                       // +0x0c
    int mItemType;                      // +0x10
    unsigned int mSelectableIndex;      // +0x14
};

struct ItemSliceIter_s008e8310 {
    ItemSlice_s008e8310* mpNode;
    ItemSliceIter_s008e8310() {}
    explicit ItemSliceIter_s008e8310(ItemSlice_s008e8310* pNode) : mpNode(pNode) {}
    ItemSliceIter_s008e8310(const ItemSliceIter_s008e8310& x) : mpNode(x.mpNode) {}
    __forceinline ItemSlice_s008e8310* operator->() const { return mpNode; }
    __forceinline ItemSliceIter_s008e8310& operator++() { mpNode = static_cast<ItemSlice_s008e8310*>(mpNode->mpNext); return *this; }
    __forceinline bool operator!=(const ItemSliceIter_s008e8310& x) const { return mpNode != x.mpNode; }
};

class AnonymousBoxSlice_s008e8310 : public ItemSlice_s008e8310 {
public:
    virtual void LayoutFlow(RenderingContextSlice_s008e8310& ctx, Style::StyleState& style);  // +0x0c
    struct ChildList {
        eastl::intrusive_list_node mAnchor;
        __forceinline ItemSliceIter_s008e8310 begin() { return ItemSliceIter_s008e8310(static_cast<ItemSlice_s008e8310*>(mAnchor.mpNext)); }
        __forceinline ItemSliceIter_s008e8310 end() { return ItemSliceIter_s008e8310(static_cast<ItemSlice_s008e8310*>(&mAnchor)); }
    };
    ChildList mChildItems;                          // +0x18
    RectSlice_s008e8310<float> mRect20;             // +0x20
    RectSlice_s008e8310<float> mRect30;             // +0x30
};

// eastl::vector of pointers: the header's vector is layout-only (no push_back / clear), so this stand-in overlays its
// head.  Retail folded the pointer vectors' DoInsertValue into one function.
template <typename T>
struct PointerVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            ((DecalCellVector*)this)->DoInsertValue((DecalCell**)mpEnd, (DecalCell**)&value);
    }
    void erase(T* first, T* last)
    {
        memcpy(first, last, (const char*)(const void*)mpEnd - (const char*)(const void*)last);
        mpEnd += -(last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};

// eastl::max
template <typename T>
inline const T& eastl_max(const T& a, const T& b) { return (a < b) ? b : a; }

}  // namespace Layout
}  // namespace XHTML
}  // namespace EA

using EA::XHTML::Layout::Background;
using EA::XHTML::Layout::Block;
using EA::XHTML::Layout::Border;
using EA::XHTML::Layout::ContainerItem;
using EA::XHTML::Layout::FalseType;
using EA::XHTML::Layout::GenericIterator;
using EA::XHTML::Layout::Item;
using EA::XHTML::Layout::Page;
using EA::XHTML::Layout::PickingContext;
using EA::XHTML::Layout::PickResult;
using EA::XHTML::Layout::RenderingContext;
using EA::XHTML::Layout::SizingContext;
using EA::XHTML::Layout::Table;
using EA::XHTML::Layout::TableCell;
using EA::XHTML::Layout::TableColumn;
using EA::XHTML::Layout::TableColumnVector;
using EA::XHTML::Layout::TableRow;

// ---- declarations moved from UTFSpore_Win32/_at_008e0000.cpp ----
// Views of the retail classes these functions were compiled against.  They carry
// only the fields/methods the moved bodies touch, at the same offsets/slots.
struct BlockPlaceState_s008ead40 {
    char pad00[0x50];
    void* mpPlaceChain;
    uint32_t mPlaceStateA;
    uint32_t mPlaceStateB;
};
struct RenderingContextPlace_s008ead40 {
    char pad00[0x574];
    void* mpPlaceChain;
};
struct ItemV24View_s008eadb0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v24(EA::XHTML::Layout::RenderingContext& ctx, EA::XHTML::Style::StyleState& style);
};

struct ItemList_s008eaba0 {
    struct Node { void* mpNext; void* mpPrev; };
    Node mAnchor;  // +0x00
    struct iterator {
        EA::XHTML::Layout::Item* mpItem;
        explicit iterator(EA::XHTML::Layout::Item* p) : mpItem(p) {}
        EA::XHTML::Layout::Item* operator->() const { return mpItem; }
        bool operator!=(const iterator& x) const { return mpItem != x.mpItem; }
        iterator& operator++()
        {
            void* pNext = *(void**)((char*)mpItem + 4);
            mpItem = pNext ? (EA::XHTML::Layout::Item*)((char*)pNext - 4) : 0;
            return *this;
        }
    };
    iterator begin() { void* p = mAnchor.mpNext; return iterator(p ? (EA::XHTML::Layout::Item*)((char*)p - 4) : 0); }
    iterator end() { void* p = &mAnchor; return iterator(p ? (EA::XHTML::Layout::Item*)((char*)p - 4) : 0); }
};
struct ContainerItemPick_s008eaba0 {
    char pad00[0x18];
    ItemList_s008eaba0 mChildItems;  // +0x18
    void* mpElement;                 // +0x20
};
struct PickingContextPick_s008eaba0 {
    char pad00[0x540];
    void* mpPickedItem;  // +0x540
};

namespace EA { namespace XHTML { namespace Layout {
class SizingContext_s008e_ebb0 : public EA::Text::Typesetter {
public:
    void AddRun(const wchar_t* s, unsigned n, int style);  // 0x008ef8d0
};
class RenderingContext_s008e_ebb0 : public RenderingContext {
public:
    void AddTextRun(const wchar_t* s, unsigned n, int style);  // 0x008efa50
};
}}}

// ---- items of slice s008efad0 (global names: these are the retail mangled classes) ----
struct RectF { float l, t, r, b; };
struct RunRecord { uint32_t mFlags; uint32_t mValue; };
struct InlineBox {
    uint32_t mpItemAndFlags;        // +0x00
    uint32_t pad04[3];
    float mfX;                      // +0x10
    float mfY;                      // +0x14
    uint32_t pad18[2];
};
struct LineLayout_s008e_fad0 {
    uint32_t pad00[0x40 / 4];
    RunRecord* mpRunsBegin;         // +0x40
    RunRecord* mpRunsEnd;           // +0x44
    uint32_t pad48[(0x54 - 0x48) / 4];
    InlineBox* mpBoxes;             // +0x54
    uint32_t pad58[(0xa0 - 0x58) / 4];
    float mfHeight;                 // +0xa0
    float mfDescent;                // +0xa4
    uint32_t padA8;
    int miFlagAC;                   // +0xac
    uint32_t padB0[(0x118 - 0xb0) / 4];
};
struct TripleFloat_s008e_fad0 {
    uint32_t pad00[0x3c0 / 4];
    float mfA;                      // +0x3c0
    float mfB;                      // +0x3c4
    float mfC;                      // +0x3c8
    void Set(float a, float b, float c);  // 0x00897640
};
struct Typesetter_s008e_fad0 : TripleFloat_s008e_fad0 {
    uint32_t pad3cc[(0x414 - 0x3cc) / 4];
    unsigned mType;                 // +0x414
    LineLayout_s008e_fad0 mLineLayout;  // +0x418
    unsigned GetType();             // 0x00897680
    LineLayout_s008e_fad0* GetLineLayout();  // 0x008976a0
    unsigned ProcessLine();         // 0x0089cf10
    void FinalizeLine();            // 0x0089d9a0
    void NextLine(int a);           // 0x0089c5d0
    void Reset(int a);              // 0x0089cdf0
};
struct TypesetterCtor : Typesetter_s008e_fad0 {
    void Construct(int b);          // 0x0089d820
    void SetSomething(void* p);     // 0x0089b360
};
struct ValueFlagPair {
    void* mpValue;                  // +0x00
    void* mpFlag;                   // +0x04
    ValueFlagPair* Store(void*);    // 0x00897600
    void Assign(void* pValue);      // 0x00897620
    bool Next(int* pIndex);         // 0x008981a0
};
struct FloatEntry {                 // 0x74 stride
    uint32_t pad00[0x54 / 4];
    int mKind;                      // +0x54
    uint32_t pad58;
    FloatEntry* mpNext;             // +0x5c
    uint32_t pad60;
    float mOuter;                   // +0x64
    float mSide;                    // +0x68
    float mSide2;                   // +0x6c
    float mTop;                     // +0x70
};
struct StackingContext {
    uint32_t pad00;                 // +0x00
    Typesetter_s008e_fad0 mTypesetter;  // +0x04 .. +0x533
    float mf534, mf538, mf53c, mf540;
    float mf544, mf548, mf54c, mf550;
    float mf554, mf558, mf55c, mf560;
    float mf564, mf568, mf56c, mf570;
    uint8_t mb574;
    uint8_t pad575[3];
    FloatEntry* mpFloatsHead;       // +0x578
    FloatEntry* mpFloatsTail;       // +0x57c
    FloatEntry* mf580;              // +0x580

    StackingContext(uint32_t owner);
    void Init(uint32_t owner, uint32_t a1, uint32_t a2);
    void SetContextRect(const RectF& r);
    void InsertFloat(int kind);
    void FlushLines(int count);
    void FlushAllLines();
    __declspec(noinline) void CollapseMargin(float margin);
    float ClampWidth(float w);
    void RegisterFloat(FloatEntry* e);
};
static inline const float& MaxFloat(const float& a, const float& b) { return (b > a) ? b : a; }
static inline const float& MinFloat(const float& a, const float& b) { return (a > b) ? b : a; }

// @ 0x008e68f0
namespace EA { namespace XHTML { namespace Layout {
void Background::SetStyle(Style::StyleState& style)
{
    mpImageURL = style.mpBackgroundImage;
    mRepeat = static_cast<Style::BackgroundRepeat>(style.mBackgroundRepeat);
    mAttachment = style.mBackgroundAttachment;
    mPosX.mValue = style.mBackgroundPosX.mValue;
    mPosX.mUnits = style.mBackgroundPosX.mUnits;
    mPosY.mValue = style.mBackgroundPosY.mValue;
    mPosY.mUnits = style.mBackgroundPosY.mUnits;
    _ReadWriteBarrier();
    mFontMetrics = style.mFontMetrics;

    mbDraw = (mpImageURL != 0);
    if (mpImageURL != 0) {
        EA::COM::IUnknown32* pRes = mpPage->GetResource(mImageTableIndex);
        if (pRes == 0 || pRes->AsInterface(static_cast<EA::COM::InterfaceId>(0xee3f516e)) == 0) {
            if (mnJobId == 0)
                mpPage->LoadImage(this, mpImageURL);
        }
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e69b0
namespace EA { namespace XHTML { namespace Layout {
void PickResult::Set(DOM::Element* pNode, uint32_t arg2, void* arg3, EA::Point2DT<float>* pPos)
{
    PickResult* self = this;
    self->mArg2 = arg2;
    self->mpNode = pNode;
    self->mZero = 0;
    self->mArg3 = arg3;
    self->mX = pPos->mX;
    self->mY = pPos->mY;
    _ReadWriteBarrier();
    self->mpDocument = 0;
    while (pNode != 0) {
        if (((int)((::cSPUILayeredObject*)pNode)->GetWindow()) == 1) {
            void* pDocument = pNode->mpDocument;
            self->mpDocument = pDocument;
            if (pDocument != 0)
                break;
        }
        pNode = pNode->Parent();
    }
}
}}}  // namespace EA::XHTML::Layout

struct il2c_vc0_s008e6a20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_bi_ffff_s008e6a20 { float m0; float m1; float m2; float m3; __forceinline il2c_bi_ffff_s008e6a20(const float& p0, const float& p1, const float& p2, const float& p3) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; } il2c_bi_ffff_s008e6a20(const il2c_bi_ffff_s008e6a20&); };
struct il2c_vc2_s008e6a20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct C_008eab50_s008e6a20 { void FUN_008eab50(unsigned int); };
struct C_008ee7a0_s008e6a20 { int FUN_008ee7a0(unsigned int); };
union SetRect_s008e6a20 {
    void (EA::XHTML::Layout::RenderingContext::*real)(EA::XHTML::Layout::FloatRectArg);
    void (EA::XHTML::Layout::RenderingContext::*raw)(il2c_bi_ffff_s008e6a20);
};
// @ 0x008e6a20
namespace EA { namespace XHTML { namespace Layout {
void Block::DrawContent(RenderingContext& ctx)
{
    int a4 = (int)&ctx;
    int t1023;
    int v_l8[2];
    int t1003 = (int)this;
    if ((int)mpElement != 0) {
        if ((unsigned char)((int)((il2c_vc0_s008e6a20*)(*(volatile int*)&mpElement))->s5()) != (unsigned char)0) {
            int t1016 = ((int)Fn8e42d0((void*)((*(int*)&mpElement))));
            int t1018 = (int)a4;
            { SetRect_s008e6a20 u; u.real = &EA::XHTML::Layout::RenderingContext::SetContextRectRelative; (((EA::XHTML::Layout::RenderingContext*)t1018)->*u.raw)(il2c_bi_ffff_s008e6a20(*(float*)((char*)t1003 + 148), *(float*)((char*)t1003 + 152), *(float*)((char*)t1003 + 156), *(float*)((char*)t1003 + 160))); }
            t1023 = (int)((C_008ee7a0_s008e6a20*)a4)->FUN_008ee7a0((unsigned int)((-1)));
            if (t1016 == 0) {
                return;
            }
            float t1026 = *(float*)((char*)t1003 + 160);
            float t1028 = *(float*)((char*)t1003 + 156);
            int t1030 = (int)a4;
            ((EA::XHTML::Layout::RenderingContext*)t1030)->DrawImage2((float)0, (float)0, ((float)(t1028 - *(float*)((char*)t1003 + 148))), ((float)(t1026 - *(float*)((char*)t1003 + 152))), (void *)t1016);
            return;
        }
        if ((int)mpElement != 0) {
            t1023 = (int)((il2c_vc2_s008e6a20*)(*(volatile int*)&mpElement))->s6();
            if ((unsigned char)t1023 != (unsigned char)0) {
                return;
            }
        }
    }
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)a4)->SubStyleGet((EA::XHTML::Layout::Vec2 *)((unsigned int)&v_l8));
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)a4)->SubStyleSetValue((const EA::XHTML::Layout::Vec2*)(t1003 + 72));
    int t1054 = (int)a4;
    { SetRect_s008e6a20 u; u.real = &EA::XHTML::Layout::RenderingContext::SetContextRectRelative; (((EA::XHTML::Layout::RenderingContext*)t1054)->*u.raw)(il2c_bi_ffff_s008e6a20(*(float*)((char*)t1003 + 148), *(float*)((char*)t1003 + 152), *(float*)((char*)t1003 + 156), *(float*)((char*)t1003 + 160))); }
    *(float*)((char*)a4 + 1372) = (float)0;
    ((C_008eab50_s008e6a20*)t1003)->FUN_008eab50(a4);
    ((EA::XHTML::Layout::RenderingContext*)a4)->Reset();
    ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)a4)->SubStyleSetValue((const EA::XHTML::Layout::Vec2*)&v_l8);
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e7f90
namespace EA { namespace XHTML { namespace Layout {
Block::Block(Page* pPage, DOM::Element* pElement, int nType)
    : ContainerItem(pPage, pElement, nType)
{
    mStyleRules = 0;
    mnRuleCount = 0;
    mPlacement = 0;
    mFgColor = 0;
    mBgColor = 0;
    mpBorder = 0;
    mpBackground = 0;
    mpNextFloat = 0;

    ClearRect(mOuterRect);
    ClearRect(mBorderRect);
    ClearRect(mPaddingRect);
    ClearRect(mContentRect);
}
}}}  // namespace EA::XHTML::Layout

// Retail has one body behind this copy and EA::RectT<float>::operator=.
__declspec(noinline) FloatBox_008eeb30::FloatBox_008eeb30(const FloatBox_008eeb30& x) : l(x.l), t(x.t), r(x.r), b(x.b) {}

// @ 0x008e8080
namespace EA { namespace XHTML { namespace Layout {
// The rendering view calls Scroll through vtable slot +0x38; the layout Item view
// declares it as a plain method, so use a vtable-shaped view for that one call.
struct ScrollView_s008e8080 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void Scroll(float x0, float y0, float x1, float y1) = 0;
};
void Block::Render(EA::XHTML::Layout::StackingContext& rc)
{
    RenderingContext& dc = reinterpret_cast<RenderingContext&>(rc);

    do {
        if (mPlacement == 3) {
            if (mpBackground != 0) {
                if (mpBackground->Draw(dc,
                                       reinterpret_cast<const EA::RectT<float>&>(rc.mBoundsRect), mOuterRect))
                    break;
            }
            reinterpret_cast<Item*>(rc.mOwner)->v04(mBgColor);
            reinterpret_cast<ScrollView_s008e8080*>(rc.mOwner)->Scroll(rc.mBoundsRect.mLeft, rc.mBoundsRect.mTop, rc.mBoundsRect.mRight, rc.mBoundsRect.mBottom);
            break;
        }

        if (!rc.TestRect(reinterpret_cast<RectSlice_s008e8310<float>&>(mPickRect)))
            return;
        if (!rc.TestRect(reinterpret_cast<RectSlice_s008e8310<float>&>(mBorderRect)))
            break;
        if (mpElement == 0)
            break;
        if (mpElement->IsHidden())
            break;
        if (mpBackground != 0)
            mpBackground->Draw(dc,
                               reinterpret_cast<const EA::RectT<float>&>(rc.mBoundsRect), mBorderRect);
        else if ((mBgColor & 0xff000000u) != 0) {
            rc.SetScrollColor(mBgColor);
            reinterpret_cast<RenderingContext_s008e_dc30&>(rc).ScrollRect(reinterpret_cast<FloatBox_008eeb30&>(mBorderRect));
        }
    } while (0);

    if (mpBorder != 0 &&
        rc.TestRect(reinterpret_cast<RectSlice_s008e8310<float>&>(mBorderRect)))
        mpBorder->Draw(dc, &mBorderRect, 0);

    switch (mPlacement) {
    case 4: {
        rc.BeginContent();
        RenderingContext_s008e_dc30 tmp(reinterpret_cast<const RenderingContext_s008e_dc30&>(dc));
        RenderContent(reinterpret_cast<RenderingContext*>(&tmp));
        rc.PlaceFloat(this);
        break;
    }
    case 5: {
        rc.BeginContent();
        RenderingContext_s008e_dc30 tmp(reinterpret_cast<const RenderingContext_s008e_dc30&>(dc));
        RenderContent(reinterpret_cast<RenderingContext*>(&tmp));
        break;
    }
    case 2:
    case 3: {
        RectSlice_s008e8310<float> saved(rc.mContextRect);
        dc.Reset();
        RenderContent(&rc);
        dc.SetContextRect(saved);
        break;
    }
    case 1: {
        RenderingContext_s008e_dc30 tmp(reinterpret_cast<const RenderingContext_s008e_dc30&>(dc));
        RenderContent(reinterpret_cast<RenderingContext*>(&tmp));
        PickBox box;
        GetPickBox(&box);
        rc.SetSubStyle(this, &box);
        break;
    }
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e8310
namespace EA { namespace XHTML { namespace Layout {
void AnonymousBoxSlice_s008e8310::LayoutFlow(RenderingContextSlice_s008e8310& ctx, Style::StyleState& style)
{
    reinterpret_cast< ::StackingContext*>(&ctx)->CollapseMargin(0.0f);

    mRect20.mLeft = 0.0f;
    mRect20.mRight = ctx.mContextRect.mRight - ctx.mContextRect.mLeft;
    mRect20.mTop = ctx.mYPos;

    RectSlice_s008e8310<float> saved(ctx.mBoundsRect);
    RectSlice_s008e8310<float>* __restrict br = &ctx.mBoundsRect;
    br->mLeft = 0.0f;
    br->mTop = 0.0f;
    br->mRight = 0.0f;
    br->mBottom = 0.0f;

    for (ItemSliceIter_s008e8310 it = mChildItems.begin(); it != mChildItems.end(); ++it)
        it.mpNode->LayoutFlow(ctx, style);

    if (reinterpret_cast<EA::Text::Typesetter*>(&ctx.mTypesetter)->GetLineState() != EA::Text::Typesetter::kLineStateComplete)
        reinterpret_cast<StackingContext*>(&ctx)->FlushAllLines();

    mRect20.mBottom = ctx.mYPos;

    mRect30 = mRect20;

    ctx.mBoundsRect.mLeft = Min(mRect20.mLeft, saved.mLeft);
    ctx.mBoundsRect.mTop = Min(mRect20.mTop, saved.mTop);
    ctx.mBoundsRect.mRight = Max(mRect20.mRight, saved.mRight);
    ctx.mBoundsRect.mBottom = Max(mRect20.mBottom, saved.mBottom);
}
}}}  // namespace EA::XHTML::Layout

namespace EA { namespace XHTML { namespace DOM {
struct Element_s008e_95c0 {
    virtual void v00();                                            // +0x00
    virtual void v01();                                            // +0x04
    virtual void v02();                                            // +0x08
    virtual void v03();                                            // +0x0c
    virtual void GetIntrinsicSize(float* pSize);                   // +0x10
    virtual void v05();                                            // +0x14
    virtual bool IsHidden();                                       // +0x18
    virtual void ApplyStyle(EA::XHTML::Style::StyleState* pStyle); // +0x1c
};
}}}  // namespace EA::XHTML::DOM

struct F4 {  // defined in Spui/SPUIHelpers.cpp
    void Bounds(F4* a, F4* b);  // 0x00805530
};

// @ 0x008e95c0
namespace EA { namespace XHTML { namespace Layout {
void Block::Layout(EA::XHTML::Layout::StackingContext& sc, EA::XHTML::Style::StyleState& parentStyle)
{
    Style::StyleState style(&parentStyle);
    Style::ParagraphStyle ps;
    PickBox pick;
    EA::XHTML::Style::ComputeStyle(mpElement, mStyleRules, mnRuleCount, &style);

    if (style.mDisplay == 0)
        return;

    ((TextStyle_s008f_c670*)&style)->Update();
    SetUpBox(sc, style);
    mFloat = style.mFloat;

    if (mpElement != 0) {
        if (((EA::XHTML::DOM::Element_s008e_95c0*)mpElement)->IsHidden())
            ((EA::XHTML::DOM::Element_s008e_95c0*)mpElement)->ApplyStyle(&style);
    }

    switch (mPlacement) {
    case 4: {
        sc.mPendingCollapse = 0.0f;
        sc.FlushLines(-1);
        if (style.mClearFloat != 0)
            sc.InsertFloat(style.mClearFloat);
        EA::XHTML::Layout::StackingContext context(this, sc, style);
        ((RenderingContext_s008e_dc30*)&context)->SubStyleSetValue((Vec2 const*)&mParaStyle);
        SetMargins(context, style);
        Layout(context, style);
        sc.RegisterFloat(this);
        reinterpret_cast<F4*>(&sc.mBoundsRect)->Bounds(
            reinterpret_cast<F4*>(&sc.mBoundsRect),
            reinterpret_cast<F4*>(&mPickRect));
        return;
    }

    case 5:
        mpNextOOF = sc.mpOutOfFlowList;
        sc.mpOutOfFlowList = this;
        return;

    case 2:
    case 3: {
        sc.FlushAllLines();
        ((RenderingContext_s008e_dc30*)&sc)->SubStyleGet((Vec2*)&ps);
        ((RenderingContext_s008e_dc30*)&sc)->SubStyleSetValue((Vec2 const*)&mParaStyle);
        if (style.mClearFloat != 0)
            sc.InsertFloat(style.mClearFloat);
        SetMargins(sc, style);
        Layout(sc, style);
        ((RenderingContext_s008e_dc30*)&sc)->SubStyleSetValue((Vec2 const*)&ps);
        return;
    }

    case 1: {
        if (style.mClearFloat != 0)
            sc.InsertFloat(style.mClearFloat);

        EA::XHTML::Layout::StackingContext context(this, sc, style);
        SetMargins(context, style);

        mVerticalOffset = 0.0f;
        float f = style.mFontMetrics.mfAscent - style.mFontMetrics.mfDescent;
        switch (style.mVerticalAlign) {
        case 1:
            mVerticalOffset = f * -0.5f;
            break;
        case 8:
            mVerticalOffset = style.mVerticalAlignLength.ToPixels(mBorderRect.mBottom - mBorderRect.mTop, style.mFontMetrics);
            break;
        case 3:
            f -= mBorderRect.mBottom - mBorderRect.mTop;
            // fall through
        case 2:
            mVerticalOffset = f * 0.5f;
            break;
        default:
            break;
        }

        Layout(context, style);

        void* textStyle = mpPage->GetTextStyle(style);
        GetPickBox(&pick);
        sc.AddLineBreak(this, reinterpret_cast<EA::RectT<float>&>(pick), textStyle);
        break;
    }

    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e9900
void __cdecl HslToRgb(float h, float l, float s, unsigned char* r, unsigned char* g, unsigned char* b); // 0x00917f80

void __cdecl AdjustColors(unsigned int color, const float* src, unsigned int* dst, int count)
{
    float h, l, s;
    RgbToHsl((int)(color >> 16), (int)(color >> 8), (int)color, &h, &l, &s);

    if (l > 0.8f)
        l = 0.8f;
    else if (l < 0.2f)
        l = 0.2f;

    for (int i = 0; i < count; ++i) {
        float nl = src[i] + l;
        if (nl < 0.0f)
            nl = 0.0f;
        else if (nl > 1.0f)
            nl = 1.0f;

        unsigned char r, g, b;
        HslToRgb(h, nl, s, &r, &g, &b);
        dst[i] = 0xFF000000u | ((unsigned int)r << 16) | ((unsigned int)g << 8) | b;
    }
}

// @ 0x008e9a10
namespace EA { namespace XHTML { namespace Layout {
void Border::DrawSolidEdges(RenderingContext& rc, const EA::RectT<float>& outer,
                            const EA::RectT<float>& inner, const int* c, unsigned int flags)
{
    RenderingContext* ctx = &rc;
    const float* a = &outer.mLeft;
    const float* b = &inner.mLeft;
    if (flags & 8) {
        ctx->SetColor(c[0]);
        ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(a[0], b[1], b[0], b[3]);
    }
    if (flags & 1) {
        ctx->SetColor(c[1]);
        ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(a[0], a[1], a[2], b[1]);
    }
    if (flags & 2) {
        ctx->SetColor(c[2]);
        ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(b[2], b[1], a[2], b[3]);
    }
    if (flags & 4) {
        ctx->SetColor(c[3]);
        ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(a[0], b[3], a[2], a[3]);
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e9b10
namespace EA { namespace XHTML { namespace Layout {
void Border::DrawDashedEdges(RenderingContext& rc, const EA::RectT<float>& outer,
                             const EA::RectT<float>& inner, const int* c, unsigned int flags, float step)
{
    RenderingContext* ctx = &rc;
    const float* a = &outer.mLeft;
    const float* b = &inner.mLeft;
    if (flags & 8) {
        ctx->SetColor(c[0]);
        float delta = (b[0] - a[0]) * step;
        float cur = b[1] + delta;
        if (b[3] >= cur) {
            float delta2 = delta * 2.0f;
            do {
                float next = cur + delta;
                if (next + delta >= b[3])
                    next = b[3];
                ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(a[0], cur, b[0], next);
                cur = cur + delta2;
            } while (b[3] >= cur);
        }
    }
    if (flags & 1) {
        ctx->SetColor(c[1]);
        float delta = (b[1] - a[1]) * step;
        float cur = a[0];
        if (a[2] >= cur) {
            float delta2 = delta * 2.0f;
            do {
                float next = cur + delta;
                if (next + delta >= a[2])
                    next = a[2];
                ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(cur, a[1], next, b[1]);
                cur = cur + delta2;
            } while (a[2] >= cur);
        }
    }
    if (flags & 2) {
        ctx->SetColor(c[2]);
        float delta = (a[2] - b[2]) * step;
        float cur = b[1] + delta;
        if (b[3] >= cur) {
            float delta2 = delta * 2.0f;
            do {
                float next = cur + delta;
                if (next + delta >= b[3])
                    next = b[3];
                ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(b[2], cur, a[2], next);
                cur = cur + delta2;
            } while (b[3] >= cur);
        }
    }
    if (flags & 4) {
        ctx->SetColor(c[3]);
        float delta = (a[3] - b[3]) * step;
        float cur = a[0];
        if (a[2] >= cur) {
            float delta2 = delta * 2.0f;
            do {
                float next = cur + delta;
                if (next + delta >= a[2])
                    next = a[2];
                ((EA::XHTML::Layout::RenderingContext_s008e_dc30*)ctx)->ScrollViewport(cur, b[3], next, a[3]);
                cur = cur + delta2;
            } while (a[2] >= cur);
        }
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e9e30
void Border::Compute(const EA::XHTML::Style::StyleState* style, float reference)
{
    mBorderColor[0] = style->mEdges[3].mBorderColor;
    mBorderColor[2] = style->mEdges[1].mBorderColor;
    mBorderColor[1] = style->mEdges[0].mBorderColor;
    mBorderColor[3] = style->mEdges[2].mBorderColor;
    if (mBorderColor[0] == 0) mBorderColor[0] = style->mDefaultBorderColor;
    if (mBorderColor[2] == 0) mBorderColor[2] = style->mDefaultBorderColor;
    if (mBorderColor[1] == 0) mBorderColor[1] = style->mDefaultBorderColor;
    if (mBorderColor[3] == 0) mBorderColor[3] = style->mDefaultBorderColor;
    mBorderStyle[0] = style->mEdges[3].mBorderStyle;
    mBorderStyle[2] = style->mEdges[1].mBorderStyle;
    mBorderStyle[1] = style->mEdges[0].mBorderStyle;
    mBorderStyle[3] = style->mEdges[2].mBorderStyle;
    const EA::XHTML::Style::FontMetrics& fm = style->mFontMetrics;
    mBorderWidth[0] = EA::XHTML::Layout::RoundFloat(style->mEdges[3].mBorder.ToPixelsNonNeg(reference, fm));
    mBorderWidth[2] = EA::XHTML::Layout::RoundFloat(style->mEdges[1].mBorder.ToPixelsNonNeg(reference, fm));
    mBorderWidth[1] = EA::XHTML::Layout::RoundFloat(style->mEdges[0].mBorder.ToPixelsNonNeg(reference, fm));
    mBorderWidth[3] = EA::XHTML::Layout::RoundFloat(style->mEdges[2].mBorder.ToPixelsNonNeg(reference, fm));
    mbVisible = 1;
    if ((mBorderWidth[0] == 0.0f || mBorderStyle[0] == 0) && (mBorderWidth[2] == 0.0f || mBorderStyle[2] == 0) &&
        (mBorderWidth[1] == 0.0f || mBorderStyle[1] == 0) && (mBorderWidth[3] == 0.0f || mBorderStyle[3] == 0))
        mbVisible = 0;
}

// @ 0x008e9fe0
namespace EA { namespace XHTML { namespace Layout {
void __stdcall BorderDrawGradients(RenderingContext* ctx, float* a, float* b, int* c, float x, unsigned char flags)
{
    __declspec(align(8)) uint32_t grad[4];
    int last = 0;

    ctx->SetColor(-1);

    if (flags & 8) {
        ComputeBorderGradient(c[0], *(const float* const*)&x, grad, 4);
        uint32_t c0 = grad[0];
        float a3 = a[3];
        float a0;
        if ((uintptr_t)b & 0x100)
            a0 = a[0];
        else if ((uintptr_t)b & 0x200)
            a0 = a[0];
        else if ((uintptr_t)b & 0x400)
            a0 = a[0];
        else if ((uintptr_t)b & 0x800)
            a0 = a[0];
        else if ((uintptr_t)b & 0x1000)
            a0 = a[0];
        else if ((uintptr_t)b & 0x2000)
            a0 = a[0];
        else if ((uintptr_t)b & 0x4000)
            a0 = a[0];
        else
            a0 = a[0];
        float b3 = b[3];
        last = c[0];
        _ReadBarrier();
        ctx->DrawQuad(EA::Point2DT<float>(a0, a[1]), c0,
                      EA::Point2DT<float>(b[0], b[1]), grad[1],
                      EA::Point2DT<float>(b[0], b3), grad[1],
                      EA::Point2DT<float>(a0, a3), c0);
    }
    if (flags & 1) {
        if (last != c[1] || last == 0)
            ComputeBorderGradient(c[1], *(const float* const*)&x, grad, 4);
        last = c[1];
        ctx->DrawQuad(EA::Point2DT<float>(a[0], a[1]), grad[0],
                      EA::Point2DT<float>(a[2], a[1]), grad[0],
                      EA::Point2DT<float>(b[2], b[1]), grad[1],
                      EA::Point2DT<float>(b[0], b[1]), grad[1]);
    }
    if (flags & 2) {
        if (last != c[2] || last == 0)
            ComputeBorderGradient(c[2], *(const float* const*)&x, grad, 4);
        last = c[2];
        uint32_t c3 = grad[3];
        float b2;
        if (c3 & 0x100)
            b2 = b[2];
        else if (c3 & 0x200)
            b2 = b[2];
        else if (c3 & 0x400)
            b2 = b[2];
        else
            b2 = b[2];
        ctx->DrawQuad(EA::Point2DT<float>(b2, b[1]), grad[2],
                      EA::Point2DT<float>(a[2], a[1]), c3,
                      EA::Point2DT<float>(a[2], a[3]), c3,
                      EA::Point2DT<float>(b2, b[3]), grad[2]);
    }
    if (flags & 4) {
        if (last != c[3] || last == 0)
            ComputeBorderGradient(c[3], *(const float* const*)&x, grad, 4);
        last = c[3];
        ctx->DrawQuad(EA::Point2DT<float>(a[0], a[3]), grad[3],
                      EA::Point2DT<float>(b[0], b[3]), grad[2],
                      EA::Point2DT<float>(b[2], b[3]), grad[2],
                      EA::Point2DT<float>(a[2], a[3]), grad[3]);
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008ea290
void Border::Draw(RenderingContext& rc, const EA::RectT<float>* pRect, unsigned char flags)
{
    // Per-phrase edge mask: a phrase only draws the edges it is selected for.
    unsigned short edgeFlags[9];
    memset(edgeFlags, 0, sizeof(edgeFlags));
    edgeFlags[mBorderStyle[0]] |= 8;
    edgeFlags[mBorderStyle[2]] |= 2;
    edgeFlags[mBorderStyle[1]] |= 1;
    edgeFlags[mBorderStyle[3]] |= 4;

    float bw[4];
    bw[0] = mBorderWidth[0];
    bw[1] = mBorderWidth[1];
    bw[2] = mBorderWidth[2];
    bw[3] = mBorderWidth[3];
    if (flags & 8)
        bw[0] = 0.0f;
    if (flags & 2)
        bw[2] = 0.0f;
    if (flags & 1)
        bw[1] = 0.0f;
    if (flags & 4)
        bw[3] = 0.0f;

    if (!((bw[0] != 0.0f && mBorderStyle[0] != 0) ||
          (bw[2] != 0.0f && mBorderStyle[2] != 0) ||
          (bw[1] != 0.0f && mBorderStyle[1] != 0) ||
          (bw[3] != 0.0f && mBorderStyle[3] != 0)))
        return;

    const float width = pRect->mRight - pRect->mLeft;
    if (bw[0] + bw[2] > width) {
        const float half = static_cast<float>(floor(static_cast<double>(width * EA::XHTML::Layout::kHalf)));
        bw[0] = EA::XHTML::Layout::MinFloat(bw[0], half);
        bw[2] = width - bw[0];
    }
    const float height = pRect->mBottom - pRect->mTop;
    if (bw[1] + bw[3] > height) {
        const float half = static_cast<float>(floor(static_cast<double>(height * EA::XHTML::Layout::kHalf)));
        bw[1] = EA::XHTML::Layout::MinFloat(bw[1], half);
        bw[3] = height - bw[1];
    }

    // Outer rect and the rect inset by the resolved border widths.
    EA::RectT<float> a;
    EA::XHTML::Layout::CopyRect(a, *pRect);
    EA::RectT<float> b;
    EA::XHTML::Layout::CopyRect(b, a);
    EA::XHTML::Layout::InflateRect(b, -bw[0], -bw[1], -bw[2], -bw[3]);

    if (unsigned short f3 = edgeFlags[3])
        DrawSolidEdges(rc, a, b, mBorderColor, f3);
    if (unsigned short f1 = edgeFlags[1])
        DrawDashedEdges(rc, a, b, mBorderColor, f1, 1.0f);
    if (unsigned short f2 = edgeFlags[2])
        DrawDashedEdges(rc, a, b, mBorderColor, f2, EA::XHTML::Layout::kThree);

    // One-third-inset edge bands, drawn from the outer rect inwards and from
    // the inner rect outwards.
    if (unsigned short f4 = edgeFlags[4]) {
        float v[4];
        v[0] = static_cast<float>(floor(static_cast<double>(bw[0] * EA::XHTML::Layout::kOneThird + EA::XHTML::Layout::kHalf)));
        v[1] = static_cast<float>(floor(static_cast<double>(bw[1] * EA::XHTML::Layout::kOneThird + EA::XHTML::Layout::kHalf)));
        v[2] = static_cast<float>(floor(static_cast<double>(bw[2] * EA::XHTML::Layout::kOneThird + EA::XHTML::Layout::kHalf)));
        v[3] = static_cast<float>(floor(static_cast<double>(bw[3] * EA::XHTML::Layout::kOneThird + EA::XHTML::Layout::kHalf)));
        EA::RectT<float> innerOut;
        EA::XHTML::Layout::CopyRect(innerOut, b);
        EA::XHTML::Layout::InflateRect(innerOut, v[0], v[1], v[2], v[3]);
        EA::RectT<float> outerIn;
        EA::XHTML::Layout::CopyRect(outerIn, a);
        EA::XHTML::Layout::InflateRect(outerIn, -v[0], -v[1], -v[2], -v[3]);
        DrawSolidEdges(rc, a, outerIn, mBorderColor, f4);
        DrawSolidEdges(rc, innerOut, b, mBorderColor, f4);
    }

    // Corner banks: two 4-colour ramps swept in opposite directions.
    if (edgeFlags[5] != 0 || edgeFlags[6] != 0) {
        const float colsNeg[4] = {-0.2f, -0.1f,
                                  0.1f, 0.2f};
        const float colsPos[4] = {0.2f, 0.1f,
                                  -0.1f, -0.2f};
        float h[4];
        h[0] = static_cast<float>(floor(static_cast<double>(bw[0] * EA::XHTML::Layout::kHalf)));
        h[1] = static_cast<float>(floor(static_cast<double>(bw[1] * EA::XHTML::Layout::kHalf)));
        h[2] = static_cast<float>(floor(static_cast<double>(bw[2] * EA::XHTML::Layout::kHalf)));
        h[3] = static_cast<float>(floor(static_cast<double>(bw[3] * EA::XHTML::Layout::kHalf)));
        EA::RectT<float> innerOut;
        EA::XHTML::Layout::CopyRect(innerOut, b);
        EA::XHTML::Layout::InflateRect(innerOut, h[0], h[1], h[2], h[3]);
        EA::RectT<float> outerIn;
        EA::XHTML::Layout::CopyRect(outerIn, a);
        EA::XHTML::Layout::InflateRect(outerIn, -h[0], -h[1], -h[2], -h[3]);
        if (unsigned short f5 = edgeFlags[5]) {
            DrawGradients(rc, a, outerIn, mBorderColor, colsNeg, f5);
            DrawGradients(rc, innerOut, b, mBorderColor, colsPos, f5);
        }
        if (unsigned short f6 = edgeFlags[6]) {
            DrawGradients(rc, a, outerIn, mBorderColor, colsPos, f6);
            DrawGradients(rc, innerOut, b, mBorderColor, colsNeg, f6);
        }
    }
    if (unsigned short f7 = edgeFlags[7]) {
        const float colsNeg[4] = {-0.2f, -0.1f,
                                  0.1f, 0.2f};
        DrawGradients(rc, a, b, mBorderColor, colsNeg, f7);
    }
    if (unsigned short f8 = edgeFlags[8]) {
        const float colsPos[4] = {0.2f, 0.1f,
                                  -0.1f, -0.2f};
        DrawGradients(rc, a, b, mBorderColor, colsPos, f8);
    }
}

// @ 0x008ea9d0
void __stdcall RenderingContext_EndContentThunk(RenderingContext* pCtx, void* pArg)
{
    (void)pArg;
    ((EA::XHTML::Layout::StackingContext*)pCtx)->FlushAllLines();
}

// @ 0x008ea9e0
void __stdcall SizingContext_FinishThunk(SizingContext* pCtx, void* pArg)
{
    (void)pArg;
    pCtx->Finish();
}

// @ 0x008ea9f0
void __stdcall RenderingContext_ResetThunk(RenderingContext* pCtx)
{
    pCtx->Reset();
}

// @ 0x008eaa00
bool __stdcall PickingContext_FlushAllThunk(PickingContext* pCtx, PickResult* pEntry)
{
    pCtx->FlushAll(pEntry);
    return false;
}

// @ 0x008eaa20
void Block::SetUpBox(SizingContext& sc, EA::XHTML::Style::StyleState& style)
{
    if (mpBorder == 0 && style.HasBorder()) {
        EA::Allocator::StackAllocator* pAlloc = &mpPage->mAllocator;
        int avail = static_cast<int>(pAlloc->mpCurrentBlockEnd - pAlloc->mpCurrentObjectBegin - 56);
        Border* pBorder = 0;
        do {
            if (avail >= 0 || ((EA::Allocator::LinearAllocator*)pAlloc)->AllocateNewBlock(56)) {
                char* p = pAlloc->mpCurrentObjectBegin;
                pAlloc->mpCurrentObjectBegin = p + 56;
                pAlloc->mpCurrentObjectEnd = p + 56;
                if (p != 0) {
                    pBorder = reinterpret_cast<Border*>(p);
                    break;
                }
            }
            pBorder = 0;
        } while (0);
        mpBorder = pBorder;
    }
    if (mpBorder != 0)
        mpBorder->Compute(&style, sc.mEnclosingWidth);
}

// @ 0x008eaaf0
void ContainerItem::LayoutFlow(EA::XHTML::Layout::StackingContext& ctx, EA::XHTML::Style::StyleState& style)
{
    for (Item* it = EA::XHTML::Layout::ItemFromNode(mChildItems.mAnchor.mpNext);
         it != EA::XHTML::Layout::ItemFromNode(&mChildItems.mAnchor);
         it = EA::XHTML::Layout::ItemFromNode(it->mpNext))
        it->LayoutFlow(ctx, style);
}

// @ 0x008eab50
void ContainerItem::Render(RenderingContext& ctx)
{
    for (Item* it = EA::XHTML::Layout::ItemFromNode(mChildItems.mAnchor.mpNext);
         it != EA::XHTML::Layout::ItemFromNode(&mChildItems.mAnchor);
         it = EA::XHTML::Layout::ItemFromNode(it->mpNext))
        it->Render(ctx);
}

// @ 0x008eaba0
bool EA::XHTML::Layout::ContainerItem::Pick(EA::XHTML::Layout::PickingContext& ctx, EA::XHTML::Layout::PickResult* pResult)
{
    PickingContextPick_s008eaba0* pCtx = (PickingContextPick_s008eaba0*)&ctx;
    void* pSaved = pCtx->mpPickedItem;
    pCtx->mpPickedItem = ((ContainerItemPick_s008eaba0*)this)->mpElement;
    bool bFound = false;
    for (ItemList_s008eaba0::iterator it = ((ContainerItemPick_s008eaba0*)this)->mChildItems.begin();
         it != ((ContainerItemPick_s008eaba0*)this)->mChildItems.end(); ++it) {
        if (it->Pick(ctx, pResult)) {
            bFound = true;
            break;
        }
    }
    pCtx->mpPickedItem = pSaved;
    return bFound;
}

// @ 0x008eac20
// EA/Allocator/StackAllocator.h declares AllocateNewBlock as void (dev), whereas retail (0x00928ba0) returns bool.
struct TableStackAllocator : EA::Allocator::StackAllocator {
    __forceinline void* MallocRetail(unsigned int nSize) {
        nSize = (nSize + 7) & ~7u;
        if (static_cast<int>(mpCurrentBlockEnd - mpCurrentObjectBegin) - static_cast<int>(nSize) < 0) {
            if (!((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(nSize))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + nSize;
        mpCurrentObjectEnd = p + nSize;
        return p;
    }
};

void Block::SetUpBox(EA::XHTML::Layout::StackingContext& ctx, EA::XHTML::Style::StyleState& style)
{
    mFgColor = style.mColor;
    mBgColor = style.mBackgroundColor;
    if (mpBorder == 0 && style.HasBorder()) {
        void* p = static_cast<TableStackAllocator&>(mpPage->mAllocator).MallocRetail(sizeof(Border));
        mpBorder = p ? new (p) Border : 0;
    }
    if (mpBorder != 0)
        mpBorder->Compute(&style, ctx.mContextRect.mRight - ctx.mContextRect.mLeft);

    if (mpBackground == 0 && ((StyleState_s008f_ba70*)&style)->HasBackground()) {
        void* p = static_cast<TableStackAllocator&>(mpPage->mAllocator).MallocRetail(sizeof(Background));
        mpBackground = p ? new (p) Background(&mpPage->mAllocator) : 0;
    }
    if (mpBackground != 0)
        mpBackground->SetStyle(style);

    mBoxWidthPx = static_cast<unsigned int>(style.mTextStyle.mTextWrap);
    mBoxHeightPx = static_cast<unsigned int>(style.mTextStyle.mHAlignment);
}

// @ 0x008ead40
void Block::PlaceControls(RenderingContext& ctx)
{
    BlockPlaceState_s008ead40* pSelf = (BlockPlaceState_s008ead40*)this;
    pSelf->mPlaceStateA = ((SP::cSPEditorBlock*)&ctx.mTypesetter)->GetBlockComplexity();
    pSelf->mPlaceStateB = 0xffffffff;
    if (mpBorder != 0 || mpBackground != 0 || (mBgColor & 0xff000000) != 0) {
        pSelf->mpPlaceChain = ((RenderingContextPlace_s008ead40*)&ctx)->mpPlaceChain;
        ((RenderingContextPlace_s008ead40*)&ctx)->mpPlaceChain = this;
    }
    RenderContent(&ctx);
    pSelf->mPlaceStateB = ((SP::cSPEditorBlock*)&ctx.mTypesetter)->GetBlockComplexity();
}

// @ 0x008eadb0
void Block::SetStyle(RenderingContext& ctx, const EA::XHTML::Style::StyleState& baseStyle)
{
    EA::XHTML::Style::StyleState style(&const_cast<EA::XHTML::Style::StyleState&>(baseStyle));
    EA::XHTML::Style::ComputeStyle(mpElement, mStyleRules, mnRuleCount, &style);
    if (style.mDisplay == 0) {
        return;
    }
    ((TextStyle_s008f_c670*)&style)->Update();
    SetUpBox(reinterpret_cast<EA::XHTML::Layout::StackingContext&>(ctx), style);
    ((ItemV24View_s008eadb0*)this)->v24(ctx, style);
}

// @ 0x008eae40
Item::Item(Page* pPage, int nType)
{
    mpPrev = 0;
    mpNext = 0;
    mpPage = pPage;
    mItemType = static_cast<EA::XHTML::Layout::ItemType>(nType);
    mSelectableIndex = pPage->mSelectableCount;
}


// @ 0x008ef8b0
void SizingContext::Clear()
{
    float z = 0.0f;
    mMaxWidth = z;
    mMinWidth = z;
    Reset(true);
}

// @ 0x008ef8d0
void EA::XHTML::Layout::SizingContext_s008e_ebb0::AddRun(const wchar_t* s, unsigned n, int style)
{
    ((EA::Text::Typesetter*)this)->AddStyleChange((EA::Text::TextStyle const*)style);
    AddTextRun(s, n);
}

// @ 0x008ef900
void SizingContext::Finish()
{
    EA::Text::LineLayout& line = GetLineLayout();
    GetLayoutSettings().mTextStyleDefault.mTextWrap = EA::Text::kTWHard;
    SetLayoutSpace(100000.0f, 0.0f, 0.0f);
    while (GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        FinalizeLine();
        mMaxWidth = EA::XHTML::Layout::MaxFloat(mMaxWidth, static_cast<float>(ceil(static_cast<double>(line.mLineMetrics.mfSpace))));
        NextLine(false);
    }
    Reset(false);
    GetLayoutSettings().mTextStyleDefault.mTextWrap = EA::Text::kTWHard;
    SetLayoutSpace(0.0f, 0.0f, 0.0f);
    while (GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        FinalizeLine();
        mMinWidth = EA::XHTML::Layout::MaxFloat(mMinWidth, line.mLineMetrics.mfSpace);
        NextLine(false);
    }
    if (mMinWidth == 0.0f)
        mMinWidth = mMaxWidth;
    Reset(true);
}

// @ 0x008efa50
void EA::XHTML::Layout::RenderingContext_s008e_ebb0::AddTextRun(const wchar_t* s, unsigned n, int style)
{
    ((EA::Text::Typesetter*)&mTypesetter)->AddStyleChange((EA::Text::TextStyle const*)style);
    mTypesetter.AddTextRun(s, n);
    mFlag574 = 0;
    mfSelectionStart = 0.0f;
}

// The typesetter call below (0x0089b250) takes four arguments here, not the none of its declaration.
extern "C" int __fastcall FUN_0089b250(char* self, int edx_unused, int a4, int a8, int a12, int a16);  // 0x0089b250

// @ 0x008efa90
void EA::XHTML::Layout::StackingContext::AddLineBreak(Block* pItem, const EA::RectT<float>& rect, void* pStyle)
{
    mTypesetter.AddStyleChange(static_cast<const EA::Text::TextStyle*>(pStyle));
    union {
        int (__fastcall* mpFree)(char*, int, int, int, int, int);
        void (EA::Text::Typesetter::*mpMember)(const void*, const void*, int, int);
    } addObject;
    addObject.mpFree = &FUN_0089b250;
    (static_cast<EA::Text::Typesetter&>(mTypesetter).*addObject.mpMember)(pItem, &rect, 0, 0);
    mbAtLineBreak = 0;
    mPendingCollapse = 0.0f;
}

// @ 0x008efad0
::StackingContext::StackingContext(uint32_t owner)
{
    pad00 = owner;
    ((TypesetterCtor*)&mTypesetter)->Construct(0);
    mf534 = 0.0f; mf538 = 0.0f; mf53c = 0.0f; mf540 = 0.0f;
    mf544 = 0.0f; mf548 = 0.0f; mf54c = 0.0f; mf550 = 0.0f;
    mf554 = 0.0f; mf558 = 0.0f; mf55c = 0.0f; mf560 = 0.0f;
    mf564 = 0.0f; mf568 = 0.0f; mf56c = 0.0f; mf570 = 0.0f;
    mb574 = 1;
    mpFloatsHead = 0;
    mpFloatsTail = 0;
    mf580 = 0;
}

// @ 0x008efba0
EA::XHTML::Layout::StackingContext* EA::XHTML::Layout::StackingContext::Init(uint32_t owner, uint32_t a1, const EA::XHTML::Style::StyleState* style)
{
    (void)a1;
    mOwner = owner;
    mTypesetter.Construct(0);
    mRects.Reset();
    mMarginLeft = 0.0f;
    mMarginRight = 0.0f;
    mYPos = 0.0f;
    mPendingCollapse = 0.0f;
    mMinWidth = 0.0f;
    mMaxWidth = 0.0f;
    mFirstLineBaseline = 0.0f;
    mFirstLineHeight = 0.0f;
    mbAtLineBreak = 1;
    mpFloatsHead = 0;
    mpFloatsTail = 0;
    mpOutOfFlowList = 0;
    mTypesetter.AddStyleChange(&style->mTextStyle);
    return this;
}

// @ 0x008efc80
void ::StackingContext::SetContextRect(const RectF& r)
{
    mf534 = r.l;
    mf538 = r.t;
    mf53c = r.r;
    mf540 = r.b;
    mf554 = mf534;
    mf558 = mf53c;
}

// @ 0x008efcd0
void EA::XHTML::Layout::StackingContext::InsertFloat(int kind)
{
    Block* p;
    Block** pp;
    for (p = mpFloatsHead; p != 0; p = p->mpNextFloat) {
        if (kind == 3 || kind == p->mFloat) {
            const float* pick = (p->mOuterRect.mBottom > mYPos) ? &p->mOuterRect.mBottom : &mYPos;
            mYPos = *pick;
        }
    }
    pp = &mpFloatsHead;
    while (*pp != 0) {
        p = *pp;
        if (mYPos >= p->mOuterRect.mBottom)
            *pp = p->mpNextFloat;
        else
            pp = &p->mpNextFloat;
    }
}

// @ 0x008efd50
void EA::XHTML::Layout::StackingContext::RecomputeFloatLimits()
{
    mMarginLeft = mContextRect.mLeft;
    mMarginRight = mContextRect.mRight;
    for (Block* p = mpFloatsHead; p != 0; p = p->mpNextFloat) {
        if (p->mFloat == 1) {
            float v = p->mOuterRect.mRight + mContextRect.mLeft;
            mMarginLeft = ::MaxFloat(mMarginLeft, v);
        } else {
            float v = p->mOuterRect.mLeft + mContextRect.mLeft;
            mMarginRight = ::MinFloat(mMarginRight, v);
        }
    }
}

// @ 0x008efde0
void EA::XHTML::Layout::StackingContext::AddFloats(EA::Text::LineLayout* line)
{
    LineLayout_s008e_fad0* pView = reinterpret_cast<LineLayout_s008e_fad0*>(line);
    ValueFlagPair it;
    it.Store(pView);
    it.Assign(0);
    int index;
    while (it.Next(&index)) {
        InlineBox* e = &pView->mpBoxes[index];
        uint32_t v = e->mpItemAndFlags;
        if ((v & 3u) == 0) {
            Block* pBlock = reinterpret_cast<Block*>(v & ~3u);
            pBlock->MoveTo((float)ceil(e->mfX - mContextRect.mLeft), (float)ceil(e->mfY));
        }
    }
}

// @ 0x008efe80
void EA::XHTML::Layout::StackingContext::FlushLines(int count)
{
    EA::Text::LineLayout& line = mTypesetter.GetLineLayout();
    mTypesetter.SetLayoutSpace(mMarginRight - mMarginLeft, mMarginLeft, mYPos);
    while (count != 0) {
        if (mTypesetter.ProcessLine() != EA::Text::Typesetter::kLineStateFull)
            break;
        --count;
        mTypesetter.FinalizeLine();
        if (line.mCharScheduleIndex == 0) {
            mFirstLineBaseline = line.mLineMetrics.mfBaseline;
            mFirstLineHeight = line.mLineMetrics.mfBaseline - line.mLineMetrics.mfDescent;
        }
        float h = static_cast<float>(ceil(static_cast<double>(line.mLineMetrics.mfBaseline)));
        float descent = line.mLineMetrics.mfDescent;
        AddFloats(&line);
        mYPos += h - static_cast<float>(iat_floor(static_cast<double>(descent)));
        Block** pp = &mpFloatsHead;
        bool changed = false;
        while (*pp != 0) {
            Block* p = *pp;
            if (mYPos >= p->mOuterRect.mBottom) {
                *pp = p->mpNextFloat;
                changed = true;
                continue;
            }
            pp = &p->mpNextFloat;
        }
        if (changed)
            RecomputeFloatLimits();
        mTypesetter.SetLayoutSpace(mMarginRight - mMarginLeft, mMarginLeft, mYPos);
        mTypesetter.NextLine(false);
    }
}

// @ 0x008f0010
void EA::XHTML::Layout::StackingContext::FlushAllLines()
{
    EA::Text::LineLayout& line = mTypesetter.GetLineLayout();
    mTypesetter.SetLayoutSpace(mMarginRight - mMarginLeft, mMarginLeft, mYPos);
    while (mTypesetter.GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        mTypesetter.FinalizeLine();
        if (line.mCharScheduleIndex == 0) {
            mFirstLineBaseline = line.mLineMetrics.mfBaseline;
            mFirstLineHeight = line.mLineMetrics.mfBaseline - line.mLineMetrics.mfDescent;
        }
        float h = static_cast<float>(ceil(static_cast<double>(line.mLineMetrics.mfBaseline)));
        float descent = line.mLineMetrics.mfDescent;
        AddFloats(&line);
        mYPos += h - static_cast<float>(iat_floor(static_cast<double>(descent)));
        Block** pp = &mpFloatsHead;
        bool changed = false;
        while (*pp != 0) {
            Block* p = *pp;
            if (mYPos >= p->mOuterRect.mBottom) {
                *pp = p->mpNextFloat;
                changed = true;
                continue;
            }
            pp = &p->mpNextFloat;
        }
        if (changed)
            RecomputeFloatLimits();
        mTypesetter.SetLayoutSpace(mMarginRight - mMarginLeft, mMarginLeft, mYPos);
        mTypesetter.NextLine(false);
    }
    mTypesetter.Reset(true);
}

static inline const float& Larger_008f01b0(const float& a, const float& b) { return a > b ? a : b; }
static inline const float& Smaller_008f01b0(const float& a, const float& b) { return a > b ? b : a; }
// @ 0x008f01b0
void StackingContext::CollapseMargin(float margin)
{
    if (mf560 >= 0.0f) {
        if (margin > mf560)
            mf55c += margin - mf560;
        else if (margin < 0.0f)
            mf55c += Larger_008f01b0(-mf560, margin);
    } else if (margin >= 0.0f) {
        mf55c = mf55c + mf560 + margin;
    } else {
        mf55c += Smaller_008f01b0(margin, mf560);
    }
    mf560 = 0.0f;
}

// @ 0x008f0240
float StackingContext::ClampWidth(float w)
{
    const float* pf = (w > mf568) ? &w : &mf568;
    if (*pf > mf564)
        return *(const volatile float*)&mf564;
    return *(const volatile float*)pf;
}

static inline float RectWidth(const EA::RectT<float>& rect) { return rect.mRight - rect.mLeft; }

// @ 0x008f0280
// Places the float beside the ones already there: drops the floats that end above the current line, takes the
// free width next to the last float of the same side and the floats of the other side, and moves down if it is too small.
void EA::XHTML::Layout::StackingContext::RegisterFloat(Block* pFloat)
{
    const int side = pFloat->mFloat;
    // the free area: it starts at top, or at bottom when the float does not fit beside the others
    struct { float left, top, bottom, right; } area;
    area.top = mYPos;
    area.bottom = mYPos;
    area.left = 0.0f;
    area.right = mContextRect.mRight - mContextRect.mLeft;

    Block** pp = &mpFloatsHead;
    while (*pp) {
        if (mYPos >= (*pp)->mOuterRect.mBottom)
            *pp = (*pp)->mpNextFloat;
        else
            pp = &(*pp)->mpNextFloat;
    }

    Block* last = 0;
    for (Block* p = mpFloatsHead; p; p = p->mpNextFloat) {
        if (p->mFloat == side) {
            last = p;
            area.bottom = Larger_008f01b0(p->mOuterRect.mBottom, area.bottom);
        }
    }
    if (last) {
        area.top = Larger_008f01b0(last->mOuterRect.mTop, area.top);
        if (side == 1)
            area.left = last->mOuterRect.mRight;
        else
            area.right = last->mOuterRect.mLeft;
    }
    for (Block* p = mpFloatsHead; p; p = p->mpNextFloat) {
        if (p->mFloat != side && p->mOuterRect.mBottom > area.top) {
            if (side == 2)
                area.left = Larger_008f01b0(p->mOuterRect.mRight, area.left);
            else
                area.right = Smaller_008f01b0(area.right, p->mOuterRect.mLeft);
        }
    }

    if (side == 1) {
        if (area.right - area.left >= RectWidth(pFloat->mOuterRect))
            pFloat->MoveTo(area.left, area.top);
        else
            pFloat->MoveTo(0.0f, area.bottom);
    } else {
        if (area.right - area.left >= RectWidth(pFloat->mOuterRect))
            pFloat->MoveTo(area.right - RectWidth(pFloat->mOuterRect), area.top);
        else
            pFloat->MoveTo((mContextRect.mRight - mContextRect.mLeft) - RectWidth(pFloat->mOuterRect), area.bottom);
    }

    pFloat->mpNextFloat = 0;
    if (mpFloatsHead == 0)
        mpFloatsHead = pFloat;
    else
        mpFloatsTail->mpNextFloat = pFloat;
    mpFloatsTail = pFloat;
    RecomputeFloatLimits();
}

// @ 0x008f0490
void TableCell::SetVAlign(uint32_t unused, const EA::XHTML::Style::StyleState* style)
{
    (void)unused;
    mVAlign = style->mVerticalAlign;
    mValignPct = 1.0f;
    if (style->mVerticalAlignLength.mUnits == 9)
        mValignPct = style->mVerticalAlignLength.mValue;
}

// @ 0x008f04d0
void Table::DrawContent(RenderingContext* ctx)
{
    ctx->SetContextRectRelative(mContentRect);
    for (TableRow** row = mRows.mpBegin; row != mRows.mpEnd; ++row) {
        for (TableCell** cellIt = (*row)->mCells.mpBegin; cellIt != (*row)->mCells.mpEnd; ++cellIt) {
            TableCell* cell = *cellIt;
            if (!cell->mChildItems.empty())
                cell->Render(*ctx);
        }
    }
}

// @ 0x008f0550
char Table::PickContent(PickingContext* ctx, PickResult* pResult)
{
    ctx->SetContextRectRelative(mContentRect);
    for (TableRow** row = mRows.mpBegin; row != mRows.mpEnd; ++row) {
        for (TableCell** cellIt = (*row)->mCells.mpBegin; cellIt != (*row)->mCells.mpEnd; ++cellIt) {
            TableCell* cell = *cellIt;
            if (!cell->mChildItems.empty()) {
                if (cell->Pick(*ctx, pResult))
                    return 1;
            }
        }
    }
    return 0;
}

// @ 0x008f05f0
namespace EA { namespace XHTML { namespace Layout {
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first,
                                              GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst,
                                              FalseType)
{
    GenericIterator<TableColumn> currentDest(dst);
    for (; first.mIterator != last.mIterator; ++first.mIterator, ++currentDest.mIterator)
        ::new (currentDest.mIterator) TableColumn(*first.mIterator);
    return currentDest;
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008f0640
namespace EA { namespace XHTML { namespace Layout {
void FillTableColumns(TableColumn* dst, unsigned int count, const TableColumn* src)
{
    TableColumn* d = dst;
    for (unsigned int i = count; i > 0; --i, ++d)
        if (d) *d = *src;
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008f0680
void ContainerItem::LayoutChildrenOfType7(EA::XHTML::Layout::StackingContext& ctx, EA::XHTML::Style::StyleState& style)
{
    for (Item* it = EA::XHTML::Layout::ItemFromNode(mChildItems.mAnchor.mpNext);;) {
        Item* end = EA::XHTML::Layout::ItemFromNode(&mChildItems.mAnchor);
        if (it == end)
            break;
        if (it->mItemType == 7)
            it->LayoutFlow(ctx, style);
        it = EA::XHTML::Layout::ItemFromNode(it->mpNext);
    }
}

// @ 0x008f06e0
void ContainerItem::LayoutChildrenOfType8(EA::XHTML::Layout::StackingContext& ctx, EA::XHTML::Style::StyleState& style)
{
    for (Item* it = EA::XHTML::Layout::ItemFromNode(mChildItems.mAnchor.mpNext);;) {
        Item* end = EA::XHTML::Layout::ItemFromNode(&mChildItems.mAnchor);
        if (it == end)
            break;
        if (it->mItemType == 8)
            it->LayoutFlow(ctx, style);
        it = EA::XHTML::Layout::ItemFromNode(it->mpNext);
    }
}

#pragma function(floor)

static inline float Distribute(float& extra, float& sum, float weight)
{
    if (sum > 0.0f && extra > 0.0f) {
        float a = static_cast<float>(floor(static_cast<double>(((extra * weight + sum) - 1.0f) / sum)));
        extra = extra - a;
        sum = sum - weight;
        return a;
    }
    return 0.0f;
}

static inline float DistributeCol(float& extra, float& sum, float weight)
{
    if (sum > 0.0f && extra > 0.0f) {
        float a = static_cast<float>(floor(static_cast<double>(((extra * weight + sum) - 1.0f) / sum)));
        sum = sum - weight;
        extra = extra - a;
        return a;
    }
    return 0.0f;
}

static inline EA::RectT<float>& AssignRect(EA::RectT<float>& dst, const EA::RectT<float>& src)
{
    dst.mLeft = src.mLeft;
    dst.mTop = src.mTop;
    dst.mRight = src.mRight;
    dst.mBottom = src.mBottom;
    return dst;
}


struct ItemIter {
    Item* mpNode;
    explicit ItemIter(Item* p) : mpNode(p) {}
    bool operator!=(const ItemIter& o) const { return mpNode != o.mpNode; }
    Item* operator->() const { return mpNode; }
    ItemIter& operator++() { mpNode = static_cast<Item*>(mpNode->mpNext); return *this; }
};
static inline ItemIter BeginItems(eastl::intrusive_list<Item>& lst) { return ItemIter(static_cast<Item*>(lst.mAnchor.mpNext)); }
static inline ItemIter EndItems(eastl::intrusive_list<Item>& lst) { return ItemIter(static_cast<Item*>(&lst.mAnchor)); }

// @ 0x008f0740
void Table::LayoutRows(EA::XHTML::Layout::StackingContext* ctx, EA::XHTML::Style::StyleState* style)
{
    float add1 = 0.0f, add2 = 0.0f;
    float width = mContentRect.mRight - mContentRect.mLeft;
    uint32_t rowCount = static_cast<uint32_t>(mRows.mpEnd - mRows.mpBegin);

    // Every column starts at its minimum width.
    for (int i = 0; i < mColCount; ++i) {
        TableColumn* c = &mCols.mpBegin[i];
        c->mWidth = c->mMinWidth;
    }

    // Distribute extra width to columns (percent columns first by percentage).
    if (width > mMinWidth) {
        float flex;
        float extra = width - mMinWidth;
        flex = mMaxWidth - mMinWidth;
        for (int i = 0; i < mColCount; ++i) {
            TableColumn* c = &mCols.mpBegin[i];
            float pct = c->mPercentWidth;
            if (pct > 0.0f) {
                float availW = width - static_cast<float>(mColCount + 1) * mColSpacing;
                c->mWidth = static_cast<float>(floor(static_cast<double>(availW * pct + 0.5f)));
            } else {
                float range = c->mMaxWidth - c->mMinWidth;
                add1 = DistributeCol(extra, flex, range);
                c->mWidth = c->mWidth + add1;
            }
        }
    }

    // Column x positions.
    float x = mColSpacing;
    for (int i = 0; i < mColCount; ++i) {
        TableColumn* c = &mCols.mpBegin[i];
        c->mXPos = x;
        x = (c->mWidth + mColSpacing) + x;
    }

    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r)
        (*r)->mHeight = 0.0f;

    // Cell rectangles in x; the y extent is filled in below.
    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
        for (TableCell** cp = (*r)->mCells.mpBegin; cp != (*r)->mCells.mpEnd; ++cp) {
            TableCell* cell = *cp;
            TableColumn* last = mCols.mpBegin + (cell->mColSpan + cell->mColPos) - 1;
            cell->mOuterRect.mLeft = mCols.mpBegin[cell->mColPos].mXPos;
            cell->mOuterRect.mRight = last->mWidth + last->mXPos;
            cell->mOuterRect.mTop = 0.0f;
            cell->mOuterRect.mBottom = 0.0f;
            AssignRect(cell->mBorderRect, cell->mOuterRect);
            AssignRect(cell->mPaddingRect, cell->mBorderRect);
            cell->mPaddingRect.mLeft = cell->mBorderWidth.mLeft + cell->mPaddingRect.mLeft;
            cell->mPaddingRect.mRight = cell->mPaddingRect.mRight - cell->mBorderWidth.mRight;
            cell->mPaddingRect.mTop = cell->mBorderWidth.mTop + cell->mPaddingRect.mTop;
            cell->mPaddingRect.mBottom = cell->mPaddingRect.mBottom - cell->mBorderWidth.mBottom;
            AssignRect(cell->mContentRect, cell->mPaddingRect);
            cell->mContentRect.mLeft = cell->mPadding.mLeft + cell->mContentRect.mLeft;
            cell->mContentRect.mRight = cell->mContentRect.mRight - cell->mPadding.mRight;
            cell->mContentRect.mTop = cell->mPadding.mTop + cell->mContentRect.mTop;
            cell->mContentRect.mBottom = cell->mContentRect.mBottom - cell->mPadding.mBottom;
        }
    }

    // Lay out child items that are row groups / rows.
    for (ItemIter it = BeginItems(mChildItems); it != EndItems(mChildItems); ++it) {
        if (it->mItemType == 8)
            it->LayoutFlow(*ctx, *style);
        else if (it->mItemType == 9)
            it->LayoutFlow(*ctx, *style);
    }

    // Row heights from single-row cells, then spanning cells.
    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
        for (TableCell** cp = (*r)->mCells.mpBegin; cp != (*r)->mCells.mpEnd; ++cp) {
            TableCell* cell = *cp;
            TableRow* row = *r;
            float cellH = cell->mBorderRect.mBottom - cell->mBorderRect.mTop;
            if (cell->mRowSpan == 1) {
                row->mHeight = EA::XHTML::Layout::MaxFloat(row->mHeight, cellH);
            } else {
                float spacing = static_cast<float>(cell->mRowSpan - 1) * mRowSpacing;
                float sum = 0.0f;
                for (int i = cell->mRowPos; i < cell->mRowPos + cell->mRowSpan; ++i)
                    sum += mRows.mpBegin[i]->mHeight;
                float avail = cellH - spacing;
                if (sum < avail) {
                    float extra = avail - sum;
                    float runSum = sum;
                    for (int i = cell->mRowPos; i < cell->mRowPos + cell->mRowSpan; ++i) {
                        TableRow* sr = mRows.mpBegin[i];
                        float h = sr->mHeight;
                        add2 = Distribute(extra, runSum, sr->mHeight);
                        sr->mHeight = h + add2;
                    }
                }
            }
        }
    }

    // Total height of all rows.
    float total = mRowSpacing;
    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r)
        total = ((*r)->mHeight + mRowSpacing) + total;

    // Explicit height (not auto) distributes leftover height over the rows.
    if (style->mBoxHeight.mUnits != 10 && style->mBoxHeight.mValue != 0.0f) {
        float extra = (mContentRect.mBottom - mContentRect.mTop) - total;
        uint32_t rc1 = rowCount + 1;
        float rcF = static_cast<float>(rc1);
        float rowSp = rcF * mRowSpacing;
        float sum = total - rowSp;
        for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
            TableRow* row = *r;
            row->mHeight = row->mHeight + Distribute(extra, sum, row->mHeight);
        }
    }

    // Row y positions.
    ctx->mYPos = 0.0f;
    ctx->mYPos = mRowSpacing;
    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
        (*r)->mTop = ctx->mYPos;
        ctx->mYPos = (*r)->mHeight + ctx->mYPos;
        (*r)->mBottom = ctx->mYPos;
        ctx->mYPos = mRowSpacing + ctx->mYPos;
    }
    mContentRect.mBottom = mContentRect.mTop + ctx->mYPos;

    // Cell y extents and vertical alignment inside the cell.
    for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
        for (TableCell** cp = (*r)->mCells.mpBegin; cp != (*r)->mCells.mpEnd; ++cp) {
            TableCell* cell = *cp;
            TableRow* row = *r;
            uint32_t endRow = static_cast<uint32_t>(cell->mRowPos + cell->mRowSpan);
            const EA::RectT<float>& cr = cell->mContentRect;
            float contentH = cr.mBottom - cr.mTop;
            if (endRow > rowCount)
                endRow = rowCount;
            TableRow* lastRow = mRows.mpBegin[endRow - 1];
            float top = row->mTop;
            const EA::RectT<float>& borderRect = cell->mBorderRect;
            cell->mBorderRect.mTop = top;
            cell->mOuterRect.mTop = top;
            cell->mPaddingRect.mTop = cell->mBorderWidth.mTop + borderRect.mTop;
            cell->mContentRect.mTop = cell->mPadding.mTop + cell->mPaddingRect.mTop;
            float bot = lastRow->mBottom;
            cell->mBorderRect.mBottom = bot;
            cell->mOuterRect.mBottom = bot;
            cell->mPaddingRect.mBottom = bot - cell->mBorderWidth.mBottom;
            cell->mContentRect.mBottom = cell->mPaddingRect.mBottom - cell->mPadding.mBottom;
            AssignRect(cell->mPickRect, cell->mContentRect);
            switch (cell->mVAlign) {
            case 0:
            case 5:
            case 7:
                cell->mContentRect.mTop = cell->mContentRect.mBottom - contentH;
                break;
            case 3:
                cell->mContentRect.mTop = static_cast<float>(floor(static_cast<double>(((cell->mContentRect.mBottom - cell->mContentRect.mTop) - contentH) * 0.5f))) + cell->mContentRect.mTop;
                break;
            case 9:
                cell->mContentRect.mTop = static_cast<float>(floor(static_cast<double>(((cell->mContentRect.mBottom - cell->mContentRect.mTop) - contentH) * cell->mValignPct + 0.5f))) + cell->mContentRect.mTop;
                break;
            }
            float finalTop = cell->mContentRect.mTop;
            cell->mContentRect.mBottom = contentH + finalTop;
        }
    }
}

#pragma intrinsic(floor)

// @ 0x008f1120
Table* Table::Construct(Page* pPage, EA::XHTML::DOM::Element* pElement)
{
    this->Block::Block(pPage, pElement, 6);
    mColCount = 0;
    mRowIndex = 0;
    mColIndex = 0;
    *static_cast<void***>(static_cast<void*>(this)) = EA::XHTML::Layout::sTableVftable;
    mRowSpacing = 0.0f;
    mColSpacing = 0.0f;
    _ReadWriteBarrier();
    mCols.mpBegin = 0;
    mCols.mpEnd = 0;
    mCols.mpCapacity = 0;
    mRows.mpBegin = 0;
    mRows.mpEnd = 0;
    mRows.mpCapacity = 0;
    mBuilt = false;
    mMinWidth = 0.0f;
    mMaxWidth = 0.0f;
    return this;
}

// @ 0x008f11b0
Table* Table::Destroy(unsigned char flags)
{
    *static_cast<void** volatile*>(static_cast<void*>(this)) = EA::XHTML::Layout::sTableVftable;

    TableRow** rows = *static_cast<TableRow** volatile*>(&mRows.mpBegin);
    if (EA::XHTML::Layout::IsHeapAllocated(rows))
        ::operator delete[](rows);

    TableColumn* cols = mCols.mpBegin;
    if (EA::XHTML::Layout::IsHeapAllocated(cols))
        ::operator delete[](cols);

    mChildItems.Destroy();
    *static_cast<void***>(static_cast<void*>(this)) = EA::XHTML::Layout::sBlockVftable;

    if (flags & 1)
        ::operator delete[](this);

    return this;
}

// @ 0x008f1210
void TableColumnVector::DoInsertValues(TableColumn* pos, uint32_t n, const TableColumn* value)
{
    if (n <= static_cast<uint32_t>(mpCapacity - mpEnd)) {
        if (n > 0) {
            const TableColumn temp = *value;
            const uint32_t extra = static_cast<uint32_t>(mpEnd - pos);
            TableColumn* const end = mpEnd;
            if (n < extra) {
                EA::XHTML::Layout::CopyTableColumns(GenericIterator<const TableColumn>(end - n),
                                                    GenericIterator<const TableColumn>(end),
                                                    GenericIterator<TableColumn>(end), FalseType());
                mpEnd += n;
                EA::XHTML::Layout::FUN_00c50ad0(pos, end - n, end);
                EA::XHTML::Layout::FUN_00f96e70(pos, pos + n, &temp);
            } else {
                EA::XHTML::Layout::FillTableColumns(end, n - extra, &temp);
                mpEnd += n - extra;
                EA::XHTML::Layout::CopyTableColumns(GenericIterator<const TableColumn>(pos),
                                                    GenericIterator<const TableColumn>(end),
                                                    GenericIterator<TableColumn>(mpEnd), FalseType());
                mpEnd += extra;
                EA::XHTML::Layout::FUN_00f96e70(pos, end, &temp);
            }
        }
    } else {
        const uint32_t have = static_cast<uint32_t>(mpEnd - mpBegin);
        const uint32_t grow = have > 0 ? have * 2 : 1;
        const uint32_t want = grow > have + n ? grow : have + n;
        TableColumn* const mem = want != 0 ? static_cast<TableColumn*>(operator new[](
            want * sizeof(TableColumn), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1)) : 0;
        TableColumn* pNewEnd = EA::XHTML::Layout::uninitialized_copy_Rec20(mpBegin, pos, mem);
        EA::XHTML::Layout::FillTableColumns(pNewEnd, n, value);
        pNewEnd = EA::XHTML::Layout::uninitialized_copy_Rec20(pos, mpEnd, pNewEnd + n);
        if (mpBegin != 0 && (reinterpret_cast<const int*>(mpBegin))[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = mem;
        mpEnd = pNewEnd;
        mpCapacity = mem + want;
    }
}

// @ 0x008f13f0
void TableCell::MeasureCell(SizingContext* ctx, EA::XHTML::Style::StyleState* style)
{
    EA::XHTML::Style::StyleState local(*style);
    float base = ctx->mEnclosingWidth;
    if (local.mDisplay != 0) {
        if (mpElement != 0)
            EA::XHTML::Style::ComputeStyle(mpElement, mStyleRules, mnRuleCount, &local);
        ((TextStyle_s008f_c670*)&local)->Update();
        SetUpBox(*ctx, local);
        ctx->Clear();
        MeasureContent(*ctx, local);
        ctx->Finish();

        mMinWidth = ctx->mMinWidth;
        mMaxWidth = ctx->mMaxWidth;
        mPercentWidth = 0.0f;
        if (local.mBoxWidth.mUnits == 9) {
            mPercentWidth = local.mBoxWidth.mValue * 0.01f;
        } else if (local.mBoxWidth.mUnits != 10) {
            mMaxWidth = EA::XHTML::Layout::FloorFloat(local.mBoxWidth.ToPixelsNonNeg(ctx->mEnclosingWidth, local.mFontMetrics));
        }
        mBorderWidth.mLeft = EA::XHTML::Layout::RoundFloat(local.mEdges[3].mBorder.ToPixelsNonNeg(base, local.mFontMetrics));
        mBorderWidth.mRight = EA::XHTML::Layout::RoundFloat(local.mEdges[1].mBorder.ToPixelsNonNeg(base, local.mFontMetrics));
        mBorderWidth.mTop = EA::XHTML::Layout::RoundFloat(local.mEdges[0].mBorder.ToPixelsNonNeg(base, local.mFontMetrics));
        mBorderWidth.mBottom = EA::XHTML::Layout::RoundFloat(local.mEdges[2].mBorder.ToPixelsNonNeg(base, local.mFontMetrics));
        mPadding.mLeft = EA::XHTML::Layout::RoundFloat(local.mEdges[3].mPadding.ToPixelsNonNeg(base, local.mFontMetrics));
        mPadding.mRight = EA::XHTML::Layout::RoundFloat(local.mEdges[1].mPadding.ToPixelsNonNeg(base, local.mFontMetrics));
        mPadding.mTop = EA::XHTML::Layout::RoundFloat(local.mEdges[0].mPadding.ToPixelsNonNeg(base, local.mFontMetrics));
        mPadding.mBottom = EA::XHTML::Layout::RoundFloat(local.mEdges[2].mPadding.ToPixelsNonNeg(base, local.mFontMetrics));
    }
}

// @ 0x008f16c0
void TableRow::Dispose()
{
    TableCell** first = mCells.mpBegin;
    TableCell** last = mCells.mpEnd;
    memcpy(
        first, last,
        static_cast<const char*>(static_cast<const void*>(mCells.mpEnd)) -
            static_cast<const char*>(static_cast<const void*>(last)));
    mCells.mpEnd += -(last - first);
    Item::Dispose();
}

// @ 0x008f1700
void TableRow::Build(Table* pTable)
{
    ((PointerVector<TableRow*>&)pTable->mRows).push_back(this);
    ((PointerVector<TableCell*>&)mCells).clear();

    for (Item* pItem = ItemFromNode(mChildItems.mAnchor.mpNext);
         pItem != ItemFromNode(&mChildItems.mAnchor);
         pItem = ItemFromNode(pItem->mpNext)) {
        if (pItem->mItemType != 7)
            continue;

        TableCell* pCell = static_cast<TableCell*>(pItem);
        TableCell& cell = *pCell;
        if (cell.mpElement) {
            const wchar_t* pValue = cell.mpElement->GetAttrValue(L"colspan");
            if (pValue)
                cell.mColSpan = eastl_max<int>(_wtol(pValue), 1);
            pValue = cell.mpElement->GetAttrValue(L"rowspan");
            if (pValue)
                cell.mRowSpan = eastl_max<int>(_wtol(pValue), 1);
        }
        ((PointerVector<TableCell*>&)mCells).push_back(pCell);
    }
}

// @ 0x008f1850
void Table::Dispose()
{
    char* il2c_e0;
    int t1004 = *(int*)((char*)this + 216);
    int t1006 = *(int*)((char*)this + 220);
    copy_Rec20((TableColumn*)t1006, (TableColumn*)t1006, (TableColumn*)t1004);
    int t1017 = (t1006 - t1004) / (-20);
    int t1018 = t1017 + (t1017 * 4);
    int t1019 = t1018 + t1018;
    *(int*)((char*)this + 220) += (t1019 + t1019);
    il2c_e0 = (char*)this + 236;
    int t1021 = *(int*)(il2c_e0 + 4);
    int t1022 = *(int*)il2c_e0;
    memcpy((void*)t1022, (const void*)t1021, (unsigned int)(*(int*)((char*)this + 240) - t1021));
    int t1030 = -((t1021 - t1022) >> 2);
    int t1031 = t1030 + t1030;
    *(int*)((char*)this + 240) += (t1031 + t1031);
    ((EA::XHTML::Layout::Item*)this)->Dispose();
}

// @ 0x008f18c0
void TableColumnVector::resize(uint32_t n)
{
    TableColumn* end = mpEnd;
    const uint32_t count = static_cast<uint32_t>(end - mpBegin);
    if (n > count) {
        TableColumn tmp;
        tmp.mMinWidth = 0.0f;
        tmp.mMaxWidth = 0.0f;
        tmp.mPercentWidth = 0.0f;
        tmp.mXPos = 0.0f;
        tmp.mWidth = 0.0f;
        DoInsertValues(mpEnd, n - count, &tmp);
        return;
    }
    TableColumn* newEnd = mpBegin + n;
    EA::XHTML::Layout::copy_Rec20(end, end, newEnd);
    mpEnd -= (end - newEnd);
}

namespace EA { namespace XHTML { namespace Layout {
// The items of a container; the end is the item of the list's anchor.
struct ChildIter {
    Item* mpItem;
    explicit ChildIter(Item* p) : mpItem(p) {}
    ChildIter(const ChildIter& o) : mpItem(o.mpItem) {}
    Item* operator->() const { return mpItem; }
    Item* operator*() const { return mpItem; }
    bool operator!=(const ChildIter& o) const { return mpItem != o.mpItem; }
    ChildIter& operator++() { mpItem = static_cast<Item*>(mpItem->mpNext); return *this; }
};
struct Children {
    eastl::intrusive_list_node mAnchor;
    ChildIter begin() { return ChildIter(static_cast<Item*>(mAnchor.mpNext)); }
    ChildIter end() { return ChildIter(static_cast<Item*>(&mAnchor)); }
};
// A thead, tbody or tfoot: its rows go into the table.
struct RowGroup : ContainerItem {
    __forceinline void Build(Table* pTable)
    {
        for (ChildIter it = ((Children&)mChildItems).begin(); it != ((Children&)mChildItems).end(); ++it) {
            if (it->mItemType == 8)
                static_cast<TableRow*>(*it)->Build(pTable);
        }
    }
};
// eastl::vector<TableColumn>::erase, with the copy and the loop over the leftover elements written out.
struct ColumnVector {
    TableColumn* mpBegin;
    TableColumn* mpEnd;

    static __forceinline TableColumn* Copy(TableColumn* first, TableColumn* last, TableColumn* to)
    {
        for (; first != last; ++to, ++first)
            *to = *first;
        return to;
    }
    __forceinline TableColumn* erase(TableColumn* first, TableColumn* last)
    {
        TableColumn* position = Copy(last, mpEnd, first);
        for (; position < mpEnd; ++position)
            position->~TableColumn();
        mpEnd -= last - first;
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
// The cells that span down into later rows, with the allocator's two words behind the vector's head.
struct SpanningCells : public PointerVector<TableCell*> {
    uint32_t mAllocator[2];

    SpanningCells() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~SpanningCells()
    {
        for (TableCell** it = mpBegin; it != mpEnd; ++it) {}  // eastl destroys the elements: nothing to do for pointers
        if (IsHeapAllocated(mpBegin))
            operator delete[](mpBegin);
    }
    TableCell** erase(TableCell** position)
    {
        TableCell** const next = position + 1;
        if (next < mpEnd)
            memcpy(position, next, (char*)mpEnd - (char*)next);
        --mpEnd;
        return position;
    }
};
} } }

// Collects the rows, also those of row groups, and gives every cell its row and column, past the cells that still span
// down from earlier rows.
// @ 0x008f1960
void Table::Build()
{
    using namespace EA::XHTML::Layout;
    ((PointerVector<TableRow*>&)mRows).clear();
    for (ChildIter it = ((Children&)mChildItems).begin(); it != ((Children&)mChildItems).end(); ++it) {
        if (it->mItemType == 8)
            static_cast<TableRow*>(*it)->Build(this);
        else if (it->mItemType == 9)
            static_cast<RowGroup*>(*it)->Build(this);
    }

    mColCount = 0;
    mColIndex = 0;
    mRowIndex = 0;
    SpanningCells spanning;
    ((ColumnVector&)mCols).clear();

    for (TableRow** row = mRows.mpBegin; row != mRows.mpEnd; ++row) {
        for (TableCell** cellIt = (*row)->mCells.mpBegin; cellIt != (*row)->mCells.mpEnd; ++cellIt) {
            TableCell* pCell = *cellIt;
            bool bMoved;
            do {
                bMoved = false;
                for (TableCell** span = spanning.mpBegin; span != spanning.mpEnd; ++span) {
                    TableCell* const pSpan = *span;
                    if (mColIndex < pSpan->mColSpan + pSpan->mColPos && mColIndex + pCell->mColSpan > pSpan->mColPos) {
                        mColIndex = pSpan->mColSpan + pSpan->mColPos;
                        bMoved = true;
                    }
                }
            } while (bMoved);

            pCell->mColPos = mColIndex;
            pCell->mRowPos = mRowIndex;
            mColIndex += pCell->mColSpan;
            if (mColCount < mColIndex) {
                mColCount = mColIndex;
                mCols.resize(mColCount);
            }
            if (pCell->mRowSpan > 1)
                spanning.push_back(pCell);
        }
        ++mRowIndex;
        mColIndex = 0;
        for (TableCell** span = spanning.mpBegin; span != spanning.mpEnd;) {
            if ((*span)->mRowPos + (*span)->mRowSpan < mRowIndex)
                span = spanning.erase(span);
            else
                ++span;
        }
    }
}

#pragma function(floor)

static inline float MeasureContent_RoundFloat(float f)
{
    return static_cast<float>(floor(static_cast<double>(f + 0.5f)));
}

static inline void MeasureContent_Distribute2(float& remaining, float& runSum, float colArg, float& add)
{
    if (runSum > 0.0f && remaining > 0.0f) {
        float a = static_cast<float>(floor(static_cast<double>(((remaining * colArg + runSum) - 1.0f) / runSum)));
        remaining = remaining - a;
        runSum = runSum - colArg;
        add = a;
    } else {
        add = 0.0f;
    }
}

// @ 0x008f1c40
void Table::MeasureContent(SizingContext& sc, EA::XHTML::Style::StyleState& style)
{
    if (!mBuilt) {
        mBuilt = true;
        Build();
    }

    const float enclosing = sc.mEnclosingWidth;
    mRowSpacing = MeasureContent_RoundFloat(style.mBorderSpacingV.ToPixelsNonNeg(enclosing, style.mFontMetrics));
    mColSpacing = MeasureContent_RoundFloat(style.mBorderSpacingH.ToPixelsNonNeg(enclosing, style.mFontMetrics));

    SizingContext sizing(enclosing);
    ContainerItem::MeasureContent(sizing, style);

    for (TableColumn* col = mCols.mpBegin; col != mCols.mpEnd; ++col) {
        col->mMinWidth = 0.0f;
        col->mMaxWidth = 0.0f;
        col->mPercentWidth = 0.0f;
    }

    for (TableRow** rowIt = mRows.mpBegin; rowIt != mRows.mpEnd; ++rowIt) {
        TableRow* row = *rowIt;
        TableCell** cellIt = row->mCells.mpBegin;
        TableCell** cellEnd = row->mCells.mpEnd;
        for (; cellIt != cellEnd; ++cellIt) {
            TableCell* cell = *cellIt;
            float extra = ((cell->mPadding.mRight + cell->mPadding.mLeft) + cell->mBorderWidth.mRight) + cell->mBorderWidth.mLeft;
            float minW = cell->mMinWidth + extra;
            float maxW = cell->mMaxWidth + extra;
            float pctW = cell->mPercentWidth;

            if (cell->mColSpan == 1) {
                TableColumn& col = mCols.mpBegin[cell->mColPos];
                col.mMinWidth = EA::XHTML::Layout::MaxFloat(col.mMinWidth, minW);
                col.mMaxWidth = EA::XHTML::Layout::MaxFloat(col.mMaxWidth, maxW);
                col.mPercentWidth = EA::XHTML::Layout::MaxFloat(col.mPercentWidth, cell->mPercentWidth);
            } else {
                float sumMin = 0.0f, sumMax = 0.0f, sumPct = 0.0f;
                const float spacing = static_cast<float>(cell->mColSpan - 1) * mColSpacing;
                for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                    TableColumn& col = mCols.mpBegin[c];
                    sumMin += col.mMinWidth;
                    sumMax += col.mMaxWidth;
                    sumPct += col.mPercentWidth;
                }

                // Min widths.
                if (sumMin < minW - spacing) {
                    float remaining = (minW - spacing) - sumMin;
                    float runSum = sumMin;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        float add = 0.0f;
                        const float colValue = col->mMinWidth;
                        MeasureContent_Distribute2(remaining, runSum, col->mMinWidth, add);
                        if (colValue > 0.0f && colValue > -1.0f && colValue > -2.0f) {
                            col->mMinWidth = colValue + add;
                        } else {
                            col->mMinWidth = colValue + add;
                        }
                    }
                }

                // Percent widths.
                if (cell->mPercentWidth != 0.0f && sumPct < pctW - spacing) {
                    float remaining = pctW - sumPct;
                    float runSum = sumPct;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        float add = 0.0f;
                        const float colValue = col->mPercentWidth;
                        MeasureContent_Distribute2(remaining, runSum, col->mPercentWidth, add);
                        if (colValue > 0.0f && colValue > -1.0f && colValue > -2.0f) {
                            col->mPercentWidth = colValue + add;
                        } else {
                            col->mPercentWidth = colValue + add;
                        }
                    }
                }

                // Max widths.
                if (sumMax < maxW) {
                    float remaining = maxW - spacing - sumMax;
                    float runSum = sumMax;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        float add = 0.0f;
                        const float colValue = col->mMaxWidth;
                        MeasureContent_Distribute2(remaining, runSum, col->mMaxWidth, add);
                        if (colValue > 0.0f && colValue > -1.0f && colValue > -2.0f) {
                            col->mMaxWidth = colValue + add;
                        } else {
                            col->mMaxWidth = colValue + add;
                        }
                    }
                }
            }
        }
    }

    mMinWidth = 0.0f;
    mMaxWidth = 0.0f;
    for (int i = 0; i < mColCount; ++i) {
        mMinWidth = mMinWidth + mCols.mpBegin[i].mMinWidth;
        mMaxWidth = mCols.mpBegin[i].mMaxWidth + mMaxWidth;
    }
    mMinWidth = (static_cast<float>(mColCount + 1) * mColSpacing) + mMinWidth;
    mMaxWidth = static_cast<float>(mColCount + 1) * mColSpacing + mMaxWidth;
    sc.mMinWidth = mMinWidth;
    sc.mMaxWidth = mMaxWidth;
}

#pragma intrinsic(floor)

// @ 0x008ef870
__declspec(noinline) SizingContext::SizingContext(float enclosingWidth)
    : EA::Text::Typesetter(0)
{
    mMaxWidth = 0.0f;
    mMinWidth = 0.0f;
    mEnclosingWidth = enclosingWidth;
    Reset(true);
}
