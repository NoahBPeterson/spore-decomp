// src/game/UTFSpore_Win32/Table.cpp -- EA::XHTML::Layout table, border, background, and layout context methods.
// Object file: UTFSpore_Win32/Table.obj. Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include <math.h>
#include <new>
#include <stddef.h>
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

struct FontMetrics {
    float mfFontSize;
    float mfEmSize;
    float mfExSize;
    float mfAscent;
    float mfDescent;
};

struct Length {
    float mValue;  // +0x00
    int mUnits;    // +0x04

    float ToPixels(float reference, const FontMetrics& fm) const;        // 0x008f95c0
    float ToPixelsNonNeg(float reference, const FontMetrics& fm) const;  // 0x008f9660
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
    void Resolve();                      // 0x008fc670
    bool HasBorder() const;              // 0x008fba80
    bool HasBackground() const;          // 0x008fba70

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

    int Type();                                      // 0x00fc7e50
    Element* Parent();                               // 0x00ff0420
    void* GetImageResource();                        // 0x008e42d0

    uint32_t mNodeFields[0x3c / 4];                  // +0x04..+0x3f
    void* mpDocument;                                // +0x40
};

}  // namespace DOM

namespace Layout {

class Background;
class Block;
class Border;
class ContainerItem;
class Item;
class PickingContext;
class RenderingContext;
class SizingContext;
class StackingContext;
class Table;
class TableCell;
class TableRow;
struct PickBox;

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

    int mBorderColor[4];       // +0x00
    int mBorderStyle[4];       // +0x10
    float mBorderWidth[4];     // +0x20
    unsigned char mbVisible;   // +0x30
};

class SizingContext : public EA::Text::Typesetter {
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
};

struct ItemList : public eastl::intrusive_list<Item> {
    void Destroy();  // 0x00620230 (eastl::intrusive_list_base::~intrusive_list_base)
    bool empty() const { return mAnchor.mpPrev == &mAnchor; }
};

class RenderingContext {
public:
    void EndContent();                                                                         // 0x008f0010
    void Reset();                                                                              // 0x008ef6d0
    void SetColor(int color);                                                                  // 0x008ee7a0
    void FillRect(float x0, float y0, float x1, float y1);                                     // 0x008ee7b0
    void GetParagraphStyle(Style::ParagraphStyle* pOut);                                       // 0x008ee770
    void SetParagraphStyle(const Style::ParagraphStyle& ps);                                   // 0x008ee740
    void DrawQuad(const float* p0, uint32_t v0, const float* p1, uint32_t v1,
                  const float* p2, uint32_t v2, const float* p3, uint32_t v3);                 // 0x008eebb0
    void DrawImage(float l, float t, float r, float b, void* pImage);                          // 0x008eec80
    void SetContextRectRelative(FloatRectArg rect);                                            // 0x008eedb0
    void SetContextRectRelative(float l, float t, float r, float b);                           // 0x008eedb0
    void AddLineBreak(const wchar_t* s, unsigned n, const EA::Text::TextStyle* style);         // 0x008efa90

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
    bool FlushAll(PickResult* pResult);              // 0x008ee4a0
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
    StackingContext* Init(uint32_t owner, uint32_t a1, const Style::StyleState* style);  // 0x008efba0
    void InsertFloat(int kind);                                                          // 0x008efcd0
    void RecomputeFloatLimits();                                                         // 0x008efd50
    void AddFloats(EA::Text::LineLayout* line);                                          // 0x008efde0
    void FlushLines(int count);                                                          // 0x008efe80
    void FlushAllLines();                                                                // 0x008f0010
    void RegisterFloat(Block* pFloat);                                                   // 0x008f0280

    uint32_t mOwner;                      // +0x000
    TypesetterStorage mTypesetter;        // +0x004 (0x530 bytes)
    union {
        FloatRectPair mRects;             // +0x534
        struct {
            EA::RectT<float> mContextRect;  // +0x534
            EA::RectT<float> mBoundsRect;   // +0x544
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
    Item(Page* pPage, int nType);                                                    // 0x008eae40
    virtual ~Item();                                                                 // +0x00
    virtual void v04(unsigned int nColor);                                           // +0x04
    virtual void Measure(SizingContext& sc, Style::StyleState& style);               // +0x08
    virtual void LayoutFlow(StackingContext& ctx, Style::StyleState& style);         // +0x0c
    virtual void PlaceControls(unsigned int nArg);                                   // +0x10
    virtual void Render(RenderingContext& ctx);                                      // +0x14
    virtual bool Pick(PickingContext& ctx, PickResult* pResult);                     // +0x18
    virtual void v1c();                                                              // +0x1c
    virtual void MeasureContent(SizingContext& sc, Style::StyleState& style);        // +0x20
    virtual void LayoutChildren(StackingContext& sc, Style::StyleState& style);      // +0x24
    virtual void PlaceControlsContent(unsigned int nArg);                            // +0x28
    virtual void RenderContent(void* pArg);                                          // +0x2c
    virtual bool PickContent(PickingContext& ctx, PickResult* pResult);              // +0x30
    virtual void Layout(StackingContext& sc, Style::StyleState& style);              // +0x34
    virtual void SetMargins(StackingContext& sc, Style::StyleState& style);          // +0x38
    virtual void PlaceOutOfFlow(StackingContext& sc, Style::StyleState& style);      // +0x3c

    void Dispose();  // 0x008eae70

    Page* mpPage;                   // +0x0c
    ItemType mItemType;             // +0x10
    unsigned int mSelectableIndex;  // +0x14
};

class ContainerItem : public Item {
public:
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

class Block : public ContainerItem {
public:
    Block(Page* pPage, DOM::Element* pElement, int nType);                           // 0x008e7f90
    void Construct(Page* pPage, DOM::Element* pElement, int nType);                  // 0x008e7f90
    void DrawContent(RenderingContext& ctx);                                         // 0x008e6a20
    void SetUpBox(SizingContext& sc, Style::StyleState& style);                      // 0x008eaa20
    void SetUpBox(RenderingContext& ctx, Style::StyleState& style);                  // 0x008eac20
    void MoveTo(float x, float y);                                                   // 0x008e7e00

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
void __cdecl ComputeBorderGradient(int color, float factor, uint32_t* out, int count);                           // 0x008e9900
void __stdcall BorderDrawSolidEdges(RenderingContext* ctx, float* a, float* b, int* c, unsigned char flags);     // 0x008e9a10
void __stdcall BorderDrawDashedEdges(RenderingContext* ctx, float* a, float* b, int* c, unsigned char flags,
                                     float step);                                                                // 0x008e9b10
void __stdcall BorderDrawGradients(RenderingContext* ctx, float* a, float* b, int* c, float x,
                                   unsigned char flags);                                                         // 0x008e9fe0
void __stdcall BorderDrawGradientRamp(RenderingContext* rc, float* a, float* b, int* c, const float* colors,
                                      unsigned char flags);                                                      // 0x008e9fe0

void MoveMemoryBytes(void* dest, void* src, int nbytes);                                                         // 0x011e0744 (memmove)
void CopyColumnsOverlap(TableColumn* first, TableColumn* last, TableColumn* dst);                                // 0x00951bf0
TableColumn* UninitializedCopyColumns(const TableColumn* first, const TableColumn* last, TableColumn* dst);      // 0x00951bb0
void MoveColumnsBackward(TableColumn* first, TableColumn* last, TableColumn* dstEnd);                            // 0x00c50ad0
void FillColumnRange(TableColumn* first, TableColumn* last, const TableColumn* value);                           // 0x00f96e70
void FillTableColumns(TableColumn* dst, unsigned int count, const TableColumn* src);                             // 0x008f0640
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first,
                                              GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst,
                                              FalseType);                                                        // 0x008f05f0
void ComputeElementStyle(DOM::Element* pElement, Style::Rule** rules, uint32_t count, Style::StyleState* style); // external
void DestroyIntrusiveList(eastl::intrusive_list<Item>* list);                                                    // 0x00620230

extern double iat_floor(double);                                                                                 // 0x011e0906
extern "C" void* operator_new(uint32_t size, const char* name, int a, int b, const char* file, int line);
extern "C" void operator_delete(void* p);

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

const float kHalf = 0.5f;             // 0x01471064
const float kThree = 3.0f;            // 0x013eb95c
const float kNegPointOne = -0.1f;     // 0x013eb964
const float kNegPointTwo = -0.2f;     // 0x013f6a3c
const float kPointOne = 0.1f;         // 0x01488874
const float kPointTwo = 0.2f;         // 0x013ec480
const float kOneThird = 1.0f / 3.0f;  // 0x013f26dc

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
using EA::XHTML::Layout::StackingContext;
using EA::XHTML::Layout::Table;
using EA::XHTML::Layout::TableCell;
using EA::XHTML::Layout::TableColumn;
using EA::XHTML::Layout::TableColumnVector;
using EA::XHTML::Layout::TableRow;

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
        if (pNode->Type() == 1) {
            void* pDocument = pNode->mpDocument;
            self->mpDocument = pDocument;
            if (pDocument != 0)
                break;
        }
        pNode = pNode->Parent();
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e6a20
namespace EA { namespace XHTML { namespace Layout {
void Block::DrawContent(RenderingContext& ctx)
{
    if (mpElement != 0) {
        if (mpElement->IsReplaced()) {
            void* pControl = mpElement->GetImageResource();
            ctx.SetContextRectRelative(mContentRect.mLeft, mContentRect.mTop, mContentRect.mRight,
                                       mContentRect.mBottom);
            ctx.SetColor(-1);
            if (pControl == 0)
                return;
            ctx.DrawImage(0.0f, 0.0f, mContentRect.mRight - mContentRect.mLeft,
                          mContentRect.mBottom - mContentRect.mTop, pControl);
            return;
        }
        if (mpElement->IsHidden())
            return;
    }

    Style::ParagraphStyle saved;
    ctx.GetParagraphStyle(&saved);
    ctx.SetParagraphStyle(mParaStyle);
    ctx.SetContextRectRelative(mContentRect.mLeft, mContentRect.mTop, mContentRect.mRight,
                               mContentRect.mBottom);
    ctx.mYPos = 0.0f;
    ContainerItem::Render(ctx);
    ctx.Reset();
    ctx.SetParagraphStyle(saved);
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e9a10
namespace EA { namespace XHTML { namespace Layout {
void __stdcall BorderDrawSolidEdges(RenderingContext* ctx, float* a, float* b, int* c, unsigned char flags)
{
    if (flags & 8) {
        ctx->SetColor(c[0]);
        ctx->FillRect(a[0], b[1], b[0], b[3]);
    }
    if (flags & 1) {
        ctx->SetColor(c[1]);
        ctx->FillRect(a[0], a[1], a[2], b[1]);
    }
    if (flags & 2) {
        ctx->SetColor(c[2]);
        ctx->FillRect(b[2], b[1], a[2], b[3]);
    }
    if (flags & 4) {
        ctx->SetColor(c[3]);
        ctx->FillRect(a[0], b[3], a[2], a[3]);
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e9b10
namespace EA { namespace XHTML { namespace Layout {
void __stdcall BorderDrawDashedEdges(RenderingContext* ctx, float* a, float* b, int* c, unsigned char flags, float step)
{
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
                ctx->FillRect(a[0], cur, b[0], next);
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
                ctx->FillRect(cur, a[1], next, b[1]);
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
                ctx->FillRect(b[2], cur, a[2], next);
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
                ctx->FillRect(cur, b[3], next, a[3]);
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
    float pts[8];
    __declspec(align(8)) uint32_t grad[4];
    int last = 0;

    ctx->SetColor(-1);

    if (flags & 8) {
        ComputeBorderGradient(c[0], x, grad, 4);
        pts[6] = a[3];
        pts[7] = a[0];
        pts[4] = b[3];
        last = c[0];
        pts[5] = b[0];
        pts[2] = b[1];
        pts[0] = a[1];
        pts[3] = pts[5];
        pts[1] = pts[7];
        ctx->DrawQuad(&pts[1], grad[0], &pts[3], grad[1],
                      &pts[5], grad[1], &pts[7], grad[0]);
    }
    if (flags & 1) {
        if (last != c[1] || last == 0)
            ComputeBorderGradient(c[1], x, grad, 4);
        last = c[1];
        pts[1] = b[0];
        pts[3] = b[2];
        pts[2] = b[1];
        pts[5] = a[2];
        pts[7] = a[0];
        pts[6] = a[1];
        pts[4] = pts[6];
        pts[0] = pts[2];
        ctx->DrawQuad(&pts[7], grad[0], &pts[5], grad[0],
                      &pts[3], grad[1], &pts[1], grad[1]);
    }
    if (flags & 2) {
        if (last != c[2] || last == 0)
            ComputeBorderGradient(c[2], x, grad, 4);
        last = c[2];
        pts[0] = b[3];
        pts[7] = b[2];
        pts[2] = a[3];
        pts[5] = a[2];
        pts[4] = a[1];
        pts[6] = b[1];
        pts[3] = pts[5];
        pts[1] = pts[7];
        ctx->DrawQuad(&pts[7], grad[2], &pts[5], grad[3],
                      &pts[3], grad[3], &pts[1], grad[2]);
    }
    if (flags & 4) {
        if (last != c[3] || last == 0)
            ComputeBorderGradient(c[3], x, grad, 4);
        last = c[3];
        pts[3] = b[2];
        pts[1] = a[2];
        pts[5] = b[0];
        pts[4] = b[3];
        pts[6] = a[3];
        pts[7] = a[0];
        pts[2] = pts[4];
        pts[0] = pts[6];
        ctx->DrawQuad(&pts[7], grad[3], &pts[5], grad[2],
                      &pts[3], grad[2], &pts[1], grad[3]);
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008ea290
void Border::Draw(RenderingContext& rc, const EA::RectT<float>* pRect, unsigned char flags)
{
    // Per-phrase edge mask: a phrase only draws the edges it is selected for.
    volatile unsigned short edgeFlags[9] = {0};
    edgeFlags[mBorderStyle[0]] |= 8;
    edgeFlags[mBorderStyle[2]] |= 2;
    edgeFlags[mBorderStyle[1]] |= 1;
    edgeFlags[mBorderStyle[3]] |= 4;

    float borderLeft = mBorderWidth[0];
    float borderRight = mBorderWidth[2];
    float borderTop = mBorderWidth[1];
    float borderBottom = mBorderWidth[3];
    if (flags & 8)
        borderLeft = 0.0f;
    if (flags & 2)
        borderRight = 0.0f;
    if (flags & 1)
        borderTop = 0.0f;
    if (flags & 4)
        borderBottom = 0.0f;

    if (!((borderLeft != 0.0f && mBorderStyle[0] != 0) ||
          (borderRight != 0.0f && mBorderStyle[2] != 0) ||
          (borderTop != 0.0f && mBorderStyle[1] != 0) ||
          (borderBottom != 0.0f && mBorderStyle[3] != 0)))
        return;

    const EA::RectT<float>& rect = *pRect;
    const float width = rect.mRight - rect.mLeft;
    const float height = rect.mBottom - rect.mTop;

    if (borderLeft + borderRight > width) {
        const float half = EA::XHTML::Layout::FloorFloat(width * EA::XHTML::Layout::kHalf);
        if (borderLeft > half)
            borderLeft = half;
        borderRight = width - borderLeft;
    }
    if (borderTop + borderBottom > height) {
        const float half = EA::XHTML::Layout::FloorFloat(height * EA::XHTML::Layout::kHalf);
        if (borderTop > half)
            borderTop = half;
        borderBottom = height - borderTop;
    }

    // Outer rect and the rect inset by the resolved border widths.
    float a[4];
    float b[4];
    a[0] = rect.mLeft;
    a[1] = rect.mTop;
    a[2] = rect.mRight;
    a[3] = rect.mBottom;

    b[0] = rect.mLeft + borderLeft;
    b[1] = rect.mTop + borderTop;
    b[2] = rect.mRight - borderRight;
    b[3] = rect.mBottom - borderBottom;

    if (edgeFlags[3] != 0)
        EA::XHTML::Layout::BorderDrawSolidEdges(&rc, a, b, mBorderColor, static_cast<unsigned char>(edgeFlags[3]));
    if (edgeFlags[1] != 0)
        EA::XHTML::Layout::BorderDrawDashedEdges(&rc, a, b, mBorderColor, static_cast<unsigned char>(edgeFlags[1]), 1.0f);
    if (edgeFlags[2] != 0)
        EA::XHTML::Layout::BorderDrawDashedEdges(&rc, a, b, mBorderColor, static_cast<unsigned char>(edgeFlags[2]), EA::XHTML::Layout::kThree);

    // One-third-inset edge bands, drawn from the outer rect inwards and from
    // the inner rect outwards.
    if (edgeFlags[4] != 0) {
        const float f1 = EA::XHTML::Layout::RoundFloat(borderLeft * EA::XHTML::Layout::kOneThird);
        const float f2 = EA::XHTML::Layout::RoundFloat(borderTop * EA::XHTML::Layout::kOneThird);
        const float f3 = EA::XHTML::Layout::RoundFloat(borderRight * EA::XHTML::Layout::kOneThird);
        const float f4 = EA::XHTML::Layout::RoundFloat(borderBottom * EA::XHTML::Layout::kOneThird);
        float outerIn[4];
        float innerOut[4];
        outerIn[0] = a[0] + f1;
        outerIn[1] = a[1] + f2;
        outerIn[2] = a[2] - f3;
        outerIn[3] = a[3] - f4;
        innerOut[0] = b[0] - f1;
        innerOut[1] = b[1] - f2;
        innerOut[2] = b[2] + f3;
        innerOut[3] = b[3] + f4;
        EA::XHTML::Layout::BorderDrawSolidEdges(&rc, a, outerIn, mBorderColor, static_cast<unsigned char>(edgeFlags[4]));
        EA::XHTML::Layout::BorderDrawSolidEdges(&rc, innerOut, b, mBorderColor, static_cast<unsigned char>(edgeFlags[4]));
    }

    // Corner banks: two 4-colour ramps swept in opposite directions.
    const float colsNeg[4] = {EA::XHTML::Layout::kNegPointTwo, EA::XHTML::Layout::kNegPointOne,
                              EA::XHTML::Layout::kPointOne, EA::XHTML::Layout::kPointTwo};
    const float colsPos[4] = {EA::XHTML::Layout::kPointTwo, EA::XHTML::Layout::kPointOne,
                              EA::XHTML::Layout::kNegPointOne, EA::XHTML::Layout::kNegPointTwo};
    if (edgeFlags[5] != 0 || edgeFlags[6] != 0) {
        const float h1 = EA::XHTML::Layout::FloorFloat(borderLeft * EA::XHTML::Layout::kHalf);
        const float h2 = EA::XHTML::Layout::FloorFloat(borderTop * EA::XHTML::Layout::kHalf);
        const float h3 = EA::XHTML::Layout::FloorFloat(borderRight * EA::XHTML::Layout::kHalf);
        const float h4 = EA::XHTML::Layout::FloorFloat(borderBottom * EA::XHTML::Layout::kHalf);
        float outerIn[4];
        float innerOut[4];
        outerIn[0] = a[0] + h1;
        outerIn[1] = a[1] + h2;
        outerIn[2] = a[2] - h3;
        outerIn[3] = a[3] - h4;
        innerOut[0] = b[0] - h1;
        innerOut[1] = b[1] - h2;
        innerOut[2] = b[2] + h3;
        innerOut[3] = b[3] + h4;
        if (edgeFlags[5] != 0) {
            EA::XHTML::Layout::BorderDrawGradientRamp(&rc, a, outerIn, mBorderColor, colsNeg, static_cast<unsigned char>(edgeFlags[5]));
            EA::XHTML::Layout::BorderDrawGradientRamp(&rc, innerOut, b, mBorderColor, colsPos, static_cast<unsigned char>(edgeFlags[5]));
        }
        if (edgeFlags[6] != 0) {
            EA::XHTML::Layout::BorderDrawGradientRamp(&rc, a, outerIn, mBorderColor, colsPos, static_cast<unsigned char>(edgeFlags[6]));
            EA::XHTML::Layout::BorderDrawGradientRamp(&rc, innerOut, b, mBorderColor, colsNeg, static_cast<unsigned char>(edgeFlags[6]));
        }
    }
    if (edgeFlags[7] != 0)
        EA::XHTML::Layout::BorderDrawGradientRamp(&rc, a, b, mBorderColor, colsNeg, static_cast<unsigned char>(edgeFlags[7]));
    if (edgeFlags[8] != 0)
        EA::XHTML::Layout::BorderDrawGradientRamp(&rc, a, b, mBorderColor, colsPos, static_cast<unsigned char>(edgeFlags[8]));
}

// @ 0x008ea9d0
void __stdcall RenderingContext_EndContentThunk(RenderingContext* pCtx, void* pArg)
{
    (void)pArg;
    pCtx->EndContent();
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

// 0x008eaa20: not byte-exact; the byte-exact version is the lifted one in match/slices/s008eaa20/s008eaa20.cpp
void Block::SetUpBox(SizingContext& sc, EA::XHTML::Style::StyleState& style)
{
    if (mpBorder == 0 && style.HasBorder()) {
        Border* pBorder = 0;
        EA::Allocator::StackAllocator* pAlloc = &mpPage->mAllocator;
        char* p = pAlloc->mpCurrentObjectBegin;
        if (pAlloc->mpCurrentBlockEnd - pAlloc->mpCurrentObjectBegin - 0x38 >= 0) {
            p = pAlloc->mpCurrentObjectBegin;
            pAlloc->mpCurrentObjectBegin = p + 0x38;
            pAlloc->mpCurrentObjectEnd = p + 0x38;
            pBorder = static_cast<Border*>(static_cast<void*>(p));
        }
        mpBorder = pBorder;
    }
    if (mpBorder != 0)
        mpBorder->Compute(&style, sc.mEnclosingWidth);
}

// @ 0x008eaaf0
void ContainerItem::LayoutFlow(StackingContext& ctx, EA::XHTML::Style::StyleState& style)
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

// @ 0x008eac20
void Block::SetUpBox(RenderingContext& ctx, EA::XHTML::Style::StyleState& style)
{
    mFgColor = style.mColor;
    mBgColor = style.mBackgroundColor;
    if (mpBorder == 0 && style.HasBorder()) {
        Border* pBorder = 0;
        EA::Allocator::StackAllocator* pAlloc = &mpPage->mAllocator;
        char* p = pAlloc->mpCurrentObjectBegin;
        if (pAlloc->mpCurrentBlockEnd - pAlloc->mpCurrentObjectBegin - 0x38 >= 0) {
            p = pAlloc->mpCurrentObjectBegin;
            pAlloc->mpCurrentObjectBegin = p + 0x38;
            pAlloc->mpCurrentObjectEnd = p + 0x38;
            pBorder = static_cast<Border*>(static_cast<void*>(p));
        }
        mpBorder = pBorder;
    }
    if (mpBorder != 0)
        mpBorder->Compute(&style, ctx.mContextRect.mRight - ctx.mContextRect.mLeft);

    if (mpBackground == 0 && style.HasBackground()) {
        Background* pBg = 0;
        EA::Allocator::StackAllocator* pAlloc = &mpPage->mAllocator;
        char* p = pAlloc->mpCurrentObjectBegin;
        if (pAlloc->mpCurrentBlockEnd - pAlloc->mpCurrentObjectBegin - 0x48 >= 0) {
            p = pAlloc->mpCurrentObjectBegin;
            pAlloc->mpCurrentObjectBegin = p + 0x48;
            pAlloc->mpCurrentObjectEnd = p + 0x48;
            if (p != 0)
                pBg = new (p) Background(&mpPage->mAllocator);
        }
        mpBackground = pBg;
    }
    if (mpBackground != 0)
        mpBackground->SetStyle(style);

    mBoxWidthPx = static_cast<unsigned int>(style.mTextStyle.mTextWrap);
    mBoxHeightPx = static_cast<unsigned int>(style.mTextStyle.mHAlignment);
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

// @ 0x008ef870
SizingContext::SizingContext(float enclosingWidth)
    : EA::Text::Typesetter(0)
{
    mMaxWidth = 0.0f;
    mMinWidth = 0.0f;
    mEnclosingWidth = enclosingWidth;
    Reset(true);
}

// @ 0x008ef8b0
void SizingContext::Clear()
{
    float z = 0.0f;
    mMaxWidth = z;
    mMinWidth = z;
    Reset(true);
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

// @ 0x008efa90
void RenderingContext::AddLineBreak(const wchar_t* s, unsigned n, const EA::Text::TextStyle* style)
{
    (void)s;
    (void)n;
    mTypesetter.SetDefaultTextStyle(style);
    mTypesetter.AddLineBreak();
    mFlag574 = 0;
    mfSelectionStart = 0.0f;
}

// @ 0x008efba0
StackingContext* StackingContext::Init(uint32_t owner, uint32_t a1, const EA::XHTML::Style::StyleState* style)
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
    mTypesetter.SetDefaultTextStyle(&style->mTextStyle);
    return this;
}

// @ 0x008efcd0
void StackingContext::InsertFloat(int kind)
{
    Block* p;
    Block** pp;
    for (p = mpFloatsHead; p != 0; p = p->mpNextFloat) {
        if (kind == 3 || kind == p->mFloat) {
            if (mYPos < p->mOuterRect.mBottom)
                mYPos = p->mOuterRect.mBottom;
        }
    }
    pp = &mpFloatsHead;
    while (*pp != 0) {
        p = *pp;
        if (mYPos < p->mOuterRect.mBottom)
            pp = &p->mpNextFloat;
        else
            *pp = p->mpNextFloat;
    }
}

// @ 0x008efe80
void StackingContext::FlushLines(int count)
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
        mYPos += h - static_cast<float>(EA::XHTML::Layout::iat_floor(static_cast<double>(descent)));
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
void StackingContext::FlushAllLines()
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
        mYPos += h - static_cast<float>(EA::XHTML::Layout::iat_floor(static_cast<double>(descent)));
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

// @ 0x008f0280
void StackingContext::RegisterFloat(Block* pFloat)
{
    int kind = pFloat->mFloat;
    float cur = mYPos;
    float lo = cur;
    float hi = cur;
    float zero = 0.0f;
    float width = mContextRect.mRight - mContextRect.mLeft;
    Block* p;
    Block* match = 0;
    float best = hi;

    for (p = mpFloatsHead; p != 0; p = p->mpNextFloat) {
        if (p->mFloat == kind) {
            best = (p->mOuterRect.mBottom <= best) ? best : p->mOuterRect.mBottom;
            hi = best;
            match = p;
        }
    }
    if (match != 0) {
        lo = (match->mOuterRect.mTop <= cur) ? cur : match->mOuterRect.mTop;
        cur = lo;
        if (kind == 1)
            zero = match->mOuterRect.mRight;
        else
            width = match->mOuterRect.mLeft;
    }
    for (p = mpFloatsHead; p != 0; p = p->mpNextFloat) {
        if (p->mFloat != kind && lo < p->mOuterRect.mBottom) {
            if (kind == 2) {
                zero = (p->mOuterRect.mRight <= zero) ? zero : p->mOuterRect.mRight;
            } else {
                width = (width < p->mOuterRect.mLeft || width == p->mOuterRect.mLeft) ? width : p->mOuterRect.mLeft;
            }
        }
    }
    {
        float b = lo;
        if (kind == 1) {
            float c = zero;
            if (width - zero < pFloat->mOuterRect.mRight - pFloat->mOuterRect.mLeft) {
                c = 0.0f;
                b = hi;
            }
            pFloat->MoveTo(c, b);
        } else {
            if (width - zero < pFloat->mOuterRect.mRight - pFloat->mOuterRect.mLeft) {
                width = mContextRect.mRight - mContextRect.mLeft;
                b = hi;
            }
            pFloat->MoveTo(width - (pFloat->mOuterRect.mRight - pFloat->mOuterRect.mLeft), b);
        }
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
void ContainerItem::LayoutChildrenOfType7(StackingContext& ctx, EA::XHTML::Style::StyleState& style)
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
void ContainerItem::LayoutChildrenOfType8(StackingContext& ctx, EA::XHTML::Style::StyleState& style)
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

// @ 0x008f0740
void Table::LayoutRows(StackingContext* ctx, EA::XHTML::Style::StyleState* style)
{
    float width = mContentRect.mRight - mContentRect.mLeft;
    uint32_t rowCount = static_cast<uint32_t>(mRows.mpEnd - mRows.mpBegin);

    // Every column starts at its minimum width.
    for (int i = 0; i < mColCount; ++i)
        mCols.mpBegin[i].mWidth = mCols.mpBegin[i].mMinWidth;

    // Distribute extra width to columns (percent columns first by percentage).
    if (width > mMinWidth) {
        float extra = width - mMinWidth;
        float flex = mMaxWidth - mMinWidth;
        for (int i = 0; i < mColCount; ++i) {
            TableColumn* c = &mCols.mpBegin[i];
            float pct = c->mPercentWidth;
            if (pct > 0.0f) {
                c->mWidth = EA::XHTML::Layout::RoundFloat((width - static_cast<float>(mColCount + 1) * mColSpacing) * pct);
            } else {
                float range = c->mMaxWidth - c->mMinWidth;
                float add;
                if (flex > 0.0f && extra > 0.0f) {
                    add = EA::XHTML::Layout::FloorFloat(((range * extra + flex) - 1.0f) / flex);
                    extra = extra - add;
                    flex = flex - range;
                } else {
                    add = 0.0f;
                }
                c->mWidth = c->mWidth + add;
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
            cell->mBorderRect = cell->mOuterRect;
            cell->mPaddingRect = cell->mBorderRect;
            cell->mPaddingRect.mLeft = cell->mBorderWidth.mLeft + cell->mPaddingRect.mLeft;
            cell->mPaddingRect.mRight = cell->mPaddingRect.mRight - cell->mBorderWidth.mRight;
            cell->mPaddingRect.mTop = cell->mBorderWidth.mTop + cell->mPaddingRect.mTop;
            cell->mPaddingRect.mBottom = cell->mPaddingRect.mBottom - cell->mBorderWidth.mBottom;
            cell->mContentRect = cell->mPaddingRect;
            cell->mContentRect.mLeft = cell->mPadding.mLeft + cell->mContentRect.mLeft;
            cell->mContentRect.mRight = cell->mContentRect.mRight - cell->mPadding.mRight;
            cell->mContentRect.mTop = cell->mPadding.mTop + cell->mContentRect.mTop;
            cell->mContentRect.mBottom = cell->mContentRect.mBottom - cell->mPadding.mBottom;
        }
    }

    // Lay out child items that are row groups / rows.
    for (Item* it = EA::XHTML::Layout::ItemFromNode(mChildItems.mAnchor.mpNext);
         it != EA::XHTML::Layout::ItemFromNode(&mChildItems.mAnchor);
         it = EA::XHTML::Layout::ItemFromNode(it->mpNext)) {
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
                int first = cell->mRowPos;
                int end = cell->mRowSpan + first;
                float sum = 0.0f;
                for (int i = first; i < end; ++i)
                    sum += mRows.mpBegin[i]->mHeight;
                float avail = cellH - static_cast<float>(cell->mRowSpan - 1) * mRowSpacing;
                if (sum < avail) {
                    float extra = avail - sum;
                    for (int i = cell->mRowPos; i < end; ++i) {
                        TableRow* sr = mRows.mpBegin[i];
                        float h = sr->mHeight;
                        float add;
                        if (sum > 0.0f && extra > 0.0f) {
                            add = EA::XHTML::Layout::FloorFloat(((extra * h + sum) - 1.0f) / sum);
                            extra = extra - add;
                            sum = sum - h;
                        } else {
                            add = 0.0f;
                        }
                        sr->mHeight = h + add;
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
        float sum = total - static_cast<float>(rowCount + 1) * mRowSpacing;
        for (TableRow** r = mRows.mpBegin; r != mRows.mpEnd; ++r) {
            TableRow* row = *r;
            float h = row->mHeight;
            float add;
            if (sum > 0.0f && extra > 0.0f) {
                add = EA::XHTML::Layout::FloorFloat(((extra * h + sum) - 1.0f) / sum);
                extra = extra - add;
                sum = sum - h;
            } else {
                add = 0.0f;
            }
            row->mHeight = row->mHeight + add;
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
            float contentH = cell->mContentRect.mBottom - cell->mContentRect.mTop;
            float top = row->mTop;
            if (endRow > rowCount)
                endRow = rowCount;
            TableRow* lastRow = mRows.mpBegin[endRow - 1];
            cell->mBorderRect.mTop = top;
            cell->mOuterRect.mTop = top;
            cell->mPaddingRect.mTop = cell->mBorderWidth.mTop + cell->mBorderRect.mTop;
            cell->mContentRect.mTop = cell->mPadding.mTop + cell->mPaddingRect.mTop;
            cell->mBorderRect.mBottom = lastRow->mBottom;
            cell->mOuterRect.mBottom = lastRow->mBottom;
            cell->mPaddingRect.mBottom = cell->mBorderRect.mBottom - cell->mBorderWidth.mBottom;
            cell->mContentRect.mBottom = cell->mPaddingRect.mBottom - cell->mPadding.mBottom;
            cell->mPickRect = cell->mContentRect;
            switch (cell->mVAlign) {
            case 0:
            case 5:
            case 7:
                cell->mContentRect.mTop = cell->mContentRect.mBottom - contentH;
                break;
            case 3:
                cell->mContentRect.mTop = EA::XHTML::Layout::FloorFloat(((cell->mContentRect.mBottom - cell->mContentRect.mTop) - contentH) * 0.5f) + cell->mContentRect.mTop;
                break;
            case 9:
                cell->mContentRect.mTop = EA::XHTML::Layout::RoundFloat(((cell->mContentRect.mBottom - cell->mContentRect.mTop) - contentH) * cell->mValignPct) + cell->mContentRect.mTop;
                break;
            }
            cell->mContentRect.mBottom = contentH + cell->mContentRect.mTop;
        }
    }
}

// @ 0x008f1120
Table* Table::Construct(Page* pPage, EA::XHTML::DOM::Element* pElement)
{
    Block::Construct(pPage, pElement, 6);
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
        EA::XHTML::Layout::operator_delete(rows);

    TableColumn* cols = mCols.mpBegin;
    if (EA::XHTML::Layout::IsHeapAllocated(cols))
        EA::XHTML::Layout::operator_delete(cols);

    mChildItems.Destroy();
    *static_cast<void***>(static_cast<void*>(this)) = EA::XHTML::Layout::sBlockVftable;

    if (flags & 1)
        EA::XHTML::Layout::operator_delete(this);

    return this;
}

// @ 0x008f1210
void TableColumnVector::DoInsertValues(TableColumn* pos, uint32_t n, const TableColumn* value)
{
    uint32_t cap = static_cast<uint32_t>(mpCapacity - mpEnd);

    if (n > cap) {
        uint32_t have = static_cast<uint32_t>(mpEnd - mpBegin);
        uint32_t grow = have * 2;
        if (have == 0)
            grow = 1;
        uint32_t want = have + n;
        if (want < grow)
            want = grow;

        TableColumn* mem = 0;
        if (want != 0)
            mem = static_cast<TableColumn*>(EA::XHTML::Layout::operator_new(
                want * sizeof(TableColumn), "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1));

        TableColumn* mid = EA::XHTML::Layout::UninitializedCopyColumns(mpBegin, pos, mem);
        EA::XHTML::Layout::FillTableColumns(mid, n, value);
        TableColumn* tail = EA::XHTML::Layout::UninitializedCopyColumns(pos, mpEnd, mid + n);

        if (EA::XHTML::Layout::IsHeapAllocated(mpBegin))
            EA::XHTML::Layout::operator_delete(mpBegin);

        mpBegin = mem;
        mpEnd = tail;
        mpCapacity = mem + want;
    } else if (n != 0) {
        TableColumn val = *value;
        TableColumn* end = mpEnd;
        uint32_t have2 = static_cast<uint32_t>(end - pos);

        if (n < have2) {
            TableColumn* last = end - n;
            EA::XHTML::Layout::CopyTableColumns(GenericIterator<const TableColumn>(last),
                                                GenericIterator<const TableColumn>(end),
                                                GenericIterator<TableColumn>(end),
                                                FalseType());
            end += n;
            mpEnd = end;
            EA::XHTML::Layout::MoveColumnsBackward(pos, last, end);
            EA::XHTML::Layout::FillColumnRange(pos, pos + n, &val);
            return;
        }

        uint32_t extra = n - have2;
        EA::XHTML::Layout::FillTableColumns(end, extra, &val);
        mpEnd += extra;
        EA::XHTML::Layout::CopyTableColumns(GenericIterator<const TableColumn>(pos),
                                            GenericIterator<const TableColumn>(end),
                                            GenericIterator<TableColumn>(mpEnd),
                                            FalseType());
        mpEnd += have2;
        EA::XHTML::Layout::FillColumnRange(pos, end, &val);
    }
}

// @ 0x008f13f0
void TableCell::MeasureCell(SizingContext* ctx, EA::XHTML::Style::StyleState* style)
{
    EA::XHTML::Style::StyleState local(*style);
    float base = ctx->mEnclosingWidth;
    if (local.mDisplay != 0) {
        if (mpElement != 0)
            EA::XHTML::Layout::ComputeElementStyle(mpElement, mStyleRules, mnRuleCount, &local);
        local.Resolve();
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
    EA::XHTML::Layout::MoveMemoryBytes(
        first, last,
        static_cast<const char*>(static_cast<const void*>(mCells.mpEnd)) -
            static_cast<const char*>(static_cast<const void*>(last)));
    mCells.mpEnd += -(last - first);
    Item::Dispose();
}

// @ 0x008f1850
void Table::Dispose()
{
    EA::XHTML::Layout::CopyColumnsOverlap(mCols.mpEnd, mCols.mpEnd, mCols.mpBegin);
    mCols.mpEnd -= (mCols.mpEnd - mCols.mpBegin);
    EA::XHTML::Layout::MoveMemoryBytes(mRows.mpBegin, mRows.mpEnd, 0);
    mRows.mpEnd -= (mRows.mpEnd - mRows.mpBegin);
    Item::Dispose();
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
    EA::XHTML::Layout::CopyColumnsOverlap(end, end, newEnd);
    mpEnd -= (end - newEnd);
}

// @ 0x008f1c40
void Table::MeasureContent(SizingContext& sc, EA::XHTML::Style::StyleState& style)
{
    if (!mBuilt) {
        mBuilt = true;
        Build();
    }

    const float enclosing = sc.mEnclosingWidth;
    mRowSpacing = EA::XHTML::Layout::RoundFloat(style.mBorderSpacingV.ToPixelsNonNeg(enclosing, style.mFontMetrics));
    mColSpacing = EA::XHTML::Layout::RoundFloat(style.mBorderSpacingH.ToPixelsNonNeg(enclosing, style.mFontMetrics));

    SizingContext sizing(enclosing);
    ContainerItem::MeasureContent(sizing, style);

    for (TableColumn* col = mCols.mpBegin; col != mCols.mpEnd; ++col) {
        col->mMinWidth = 0.0f;
        col->mMaxWidth = 0.0f;
        col->mPercentWidth = 0.0f;
    }

    for (TableRow** rowIt = mRows.mpBegin; rowIt != mRows.mpEnd; ++rowIt) {
        TableRow* row = *rowIt;
        TableCell** cellEnd = row->mCells.mpEnd;
        for (TableCell** cellIt = row->mCells.mpBegin; cellIt != cellEnd; ++cellIt) {
            TableCell* cell = *cellIt;
            float extra = ((cell->mPadding.mRight + cell->mPadding.mLeft) + cell->mBorderWidth.mRight) + cell->mBorderWidth.mLeft;
            float minW = cell->mMinWidth + extra;
            float maxW = cell->mMaxWidth + extra;
            float pctW = cell->mPercentWidth;
            const int span = cell->mColSpan;

            if (span == 1) {
                TableColumn& col = mCols.mpBegin[cell->mColPos];
                col.mMinWidth = EA::XHTML::Layout::MaxFloat(col.mMinWidth, minW);
                col.mMaxWidth = EA::XHTML::Layout::MaxFloat(col.mMaxWidth, maxW);
                col.mPercentWidth = EA::XHTML::Layout::MaxFloat(col.mPercentWidth, cell->mPercentWidth);
            } else {
                const float spacing = static_cast<float>(span - 1) * mColSpacing;
                const int first = cell->mColPos;
                const int last = first + span;
                float sumMin = 0.0f, sumMax = 0.0f, sumPct = 0.0f;
                for (int c = first; c < last; ++c) {
                    sumMin += mCols.mpBegin[c].mMinWidth;
                    sumMax += mCols.mpBegin[c].mMaxWidth;
                    sumPct += mCols.mpBegin[c].mPercentWidth;
                }

                // Min widths.
                if (sumMin < minW - spacing) {
                    float remaining = (minW - spacing) - sumMin;
                    float runSum = sumMin;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        const float colValue = col->mMinWidth;
                        float add = 0.0f;
                        if (runSum > 0.0f && remaining > 0.0f) {
                            add = EA::XHTML::Layout::FloorFloat(((remaining * colValue + runSum) - 1.0f) / runSum);
                            remaining = remaining - add;
                            runSum = runSum - colValue;
                        }
                        col->mMinWidth = colValue + add;
                    }
                }

                // Percent widths.
                if (cell->mPercentWidth != 0.0f && sumPct < pctW - spacing) {
                    float remaining = pctW - sumPct;
                    float runSum = sumPct;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        const float colValue = col->mPercentWidth;
                        float add = 0.0f;
                        if (runSum > 0.0f && remaining > 0.0f) {
                            add = EA::XHTML::Layout::FloorFloat(((remaining * colValue + runSum) - 1.0f) / runSum);
                            remaining = remaining - add;
                            runSum = runSum - colValue;
                        }
                        col->mPercentWidth = colValue + add;
                    }
                }

                // Max widths.
                if (sumMax < maxW) {
                    float remaining = (maxW - spacing) - sumMax;
                    float runSum = sumMax;
                    for (int c = cell->mColPos; c < cell->mColPos + cell->mColSpan; ++c) {
                        TableColumn* col = &mCols.mpBegin[c];
                        const float colValue = col->mMaxWidth;
                        float add = 0.0f;
                        if (runSum > 0.0f && remaining > 0.0f) {
                            add = EA::XHTML::Layout::FloorFloat(((remaining * colValue + runSum) - 1.0f) / runSum);
                            remaining = remaining - add;
                            runSum = runSum - colValue;
                        }
                        col->mMaxWidth = colValue + add;
                    }
                }
            }
        }
    }

    const int colCount = mColCount;
    mMinWidth = 0.0f;
    mMaxWidth = 0.0f;
    for (int i = 0; i < colCount; ++i) {
        mMinWidth = mMinWidth + mCols.mpBegin[i].mMinWidth;
        mMaxWidth = mCols.mpBegin[i].mMaxWidth + mMaxWidth;
    }
    const float spacingTotal = static_cast<float>(colCount + 1) * mColSpacing;
    mMinWidth = spacingTotal + mMinWidth;
    mMaxWidth = spacingTotal + mMaxWidth;
    sc.mMinWidth = mMinWidth;
    sc.mMaxWidth = mMaxWidth;
}
