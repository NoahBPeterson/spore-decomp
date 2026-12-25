// src/game/UTFSpore_Win32/ListItem.cpp -- EA::XHTML::Layout::ListItem & UpdateThrottle
#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/XHTML/Layout/Page.h"
#include "eastl/list.h"
#include "eastl/string.h"

#include <intrin.h>
#include <math.h>
#include <stddef.h>
#define __PLACEMENT_NEW_INLINE
#include <new>
#include <string.h>
extern wchar_t gEmptyString16[];
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
struct TripleFloat {  // defined in UTFSpore_Win32/_at_00890000.cpp
    void Set(float, float, float);  // 0x00897640
};

inline void operator delete(void*, void*) {}
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(wcscmp)

extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (EASTL allocate)

struct CSpuiLayout;
struct LayoutStreamRefOps {  // defined in SPGonzago/SmallFunctions.cpp
    LayoutStreamRefOps& assign(CSpuiLayout* q);                     // 0x00572620
};
namespace eastl {
class StoredList_00a66170 {  // defined in SPEditors/SPUIRegistration.cpp
public:
    ~StoredList_00a66170();
};
}
namespace Style {
struct StyleState {  // defined in UTFSpore_Win32/Form.cpp
    int GetCounter(const wchar_t* pName);                           // 0x008fbda0
};
}

// ---- Throttle helper (0x00615c70) ----
template <typename T>
struct ThrottleRefPtr {
    T* mpObject;
    ThrottleRefPtr() : mpObject(0) {}
    __forceinline void AssignOutOfLine(T* o) {                      // 0x00572620
        reinterpret_cast<LayoutStreamRefOps*>(this)->assign(reinterpret_cast<CSpuiLayout*>(o));
    }
    __forceinline ThrottleRefPtr& operator=(T* o) {
        if (o != mpObject) {
            T* t = mpObject;
            if (o) o->AddRef();
            mpObject = o;
            if (t) t->Release();
        }
        return *this;
    }
};

struct IThrottleObj {
    virtual void slot0();
    virtual int AddRef();
    virtual int Release();
};

struct cThrottleObj : public IThrottleObj {
    int mnRefCount;
    cThrottleObj();                                                 // 0x0093c430
};

struct cThrottleOwner {
    unsigned char mReserved0[0x43c];
    int mnCount;                                                    // +0x43c
    unsigned char mReserved1[0xf3c - 0x440];
    ThrottleRefPtr<IThrottleObj> mpThrottle;                        // +0xf3c
};

// ---- Retail constants & helpers ----
extern "C" const wchar_t kStr_None[];                                   // 0x01437ce8
extern "C" const wchar_t kStr_Disc[];                                   // 0x01437ce4
extern "C" const wchar_t kStr_Circle[];                                 // 0x01437ce0
extern const wchar_t kStr_DecimalFmt[] = L"%d.";                             // 0x01437cd8
extern const wchar_t kStr_list[] = L"list";                                   // 0x013f58ac (L"list")
extern const unsigned short kRomanSizes[26] = { 1000, 0, 900, 0, 500, 0, 400, 0, 100, 0, 90, 0, 50, 0, 40, 0, 10, 0, 9, 0, 5, 0, 4, 0, 1, 0 };                          // 0x0154cf5c
extern const wchar_t* const kRomanUpperStr[];                       // 0x0154cfc4
extern const wchar_t* const kRomanLowerStr[];                       // 0x0154cf90

static const float kHalf = 0.5f;                                    // 0x01471064
static const float kSixteen = 16.0f;                                // 0x014763b0
static const float kNegEight = -8.0f;                               // 0x01437c88
static const float kEight = 8.0f;                                   // 0x013eeda0

struct MarkerWString : eastl::basic_string<wchar_t, eastl::allocator> {
    MarkerWString* Assign(const wchar_t* pSrc);                         // 0x005c3d90
};
struct MarkerWString_008eb250 : MarkerWString {
    MarkerWString_008eb250() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
};

namespace EA {
namespace XHTML {

namespace DOM {
class Element {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void GetIntrinsicSize(float* pSize);                    // +0x10
};
} // namespace DOM

namespace Style {

class Rule;

struct FontMetrics {
    float mfFontSize;
    float mfEmSize;
    float mfExSize;
    float mfAscent;
    float mfDescent;
};

struct Length {
    float mValue;
    int mUnits;
};

struct StyleHashTable {
    unsigned int mField00;
    void* mpBuckets;
    unsigned int mnBuckets;
    unsigned int mnElements;
    unsigned int mReserved[4];
};

class StyleState {
public:
    __forceinline int GetCounter(const wchar_t* pName) const {      // 0x008fbda0
        return reinterpret_cast< ::Style::StyleState*>(const_cast<StyleState*>(this))->GetCounter(pName);
    }
    struct Edge {
        Length mMargin;
        Length mPadding;
        Length mBorder;
        int mBorderStyle;
        unsigned int mBorderColor;
    };

    StyleState* mpBase;                                             // +0x000
    unsigned int mReserved004[(0x250 - 0x004) / 4];
    unsigned int mBoxWidthPx;                                       // +0x250
    unsigned int mReserved254;
    unsigned int mBoxHeightPx;                                      // +0x258
    unsigned int mBorderMask;                                       // +0x25c
    unsigned int mReserved260[(0x28c - 0x260) / 4];
    unsigned int mColor;                                            // +0x28c
    unsigned int mReserved290[(0x2bc - 0x290) / 4];
    unsigned int mBackgroundColor;                                  // +0x2bc
    unsigned int mReserved2c0[(0x2ec - 0x2c0) / 4];
    Edge mEdges[4];                                                 // +0x2ec
    Length mBoxWidth;                                               // +0x36c
    Length mBoxHeight;                                              // +0x374
    int mFloat;                                                     // +0x37c
    int mClearFloat;                                                // +0x380
    int mPosition;                                                  // +0x384
    Length mBoxOffset[4];                                           // +0x388
    int mDisplay;                                                   // +0x3a8
    int mWhiteSpace;                                                // +0x3ac
    int mListStyleType;                                             // +0x3b0
    const wchar_t* mListStyleImage;                                 // +0x3b4
    unsigned int mReserved3b8;
    StyleHashTable mFonts;                                          // +0x3bc
    StyleHashTable mColors;                                         // +0x3dc
    StyleHashTable mRules;                                          // +0x3fc
    unsigned int mReserved41c[(0x430 - 0x41c) / 4];
    FontMetrics mFontMetrics;                                       // +0x430
    unsigned int mReserved444[(0x450 - 0x444) / 4];
};

} // namespace Style

namespace Layout {

class Border;
class Background;
class PickEntry;
class PickBox;
class PickingContext;

struct IntrusiveListNode {
    IntrusiveListNode* mpNext;
    IntrusiveListNode* mpPrev;
};

struct IntrusiveListMember : IntrusiveListNode {
    ~IntrusiveListMember() { reinterpret_cast<eastl::StoredList_00a66170*>(this)->~StoredList_00a66170(); }  // 0x00620230
};

class TypesetterHelper : public EA::Text::Typesetter {
public:
};

class StackingContext;

class RenderingContext {
public:
    void SetScrollColor(unsigned int color);                        // 0x008ee7a0
    void DrawImage2(float, float, float, float, void*); // 0x008eec80

    Item* mpContextRoot;                                            // +0x000
    TypesetterHelper mTypesetter;                                   // +0x004
    EA::RectT<float> mContextRect;                                  // +0x534
    EA::RectT<float> mBoundsRect;                                   // +0x544
    float mMarginLeft;                                              // +0x554
    float mMarginRight;                                             // +0x558
    float mYPos;                                                    // +0x55c
    float mPendingCollapse;                                         // +0x560
    float mMaxBreak;                                                // +0x564
    float mMinBreak;                                                // +0x568
    float mFirstLineBaseline;                                       // +0x56c
    float mFirstLineHeight;                                         // +0x570
    void* mpPlaceChain;                                             // +0x574
};

class Item : public IntrusiveListNode {
public:
    Item(Page* pPage, int nType);                                   // 0x008eae40
    virtual ~Item() {}                                              // +0x00
    virtual void v04(unsigned int nColor) = 0;                          // +0x04
    virtual void Measure(void* sc, Style::StyleState& style) = 0;       // +0x08
    virtual void LayoutFlow(StackingContext& ctx, Style::StyleState& style) = 0; // +0x0c
    virtual void PlaceControls(unsigned int nArg) = 0;                  // +0x10
    virtual void Render(RenderingContext& ctx) = 0;                     // +0x14
    virtual bool Pick(PickingContext& ctx, PickEntry* pEntry) = 0;      // +0x18
    virtual void v1c() = 0;                                             // +0x1c
    virtual void MeasureContent(void* sc, Style::StyleState& style) = 0;// +0x20
    virtual void v24(RenderingContext& ctx, Style::StyleState& style) = 0; // +0x24
    virtual void PlaceControlsContent(unsigned int nArg) = 0;           // +0x28
    virtual void RenderContent(void* pArg) = 0;                         // +0x2c
    virtual bool PickContent(PickingContext& ctx, PickEntry* pEntry) = 0; // +0x30
    virtual void Layout(StackingContext& ctx, Style::StyleState& style) = 0; // +0x34
    virtual void Scroll(EA::RectT<float> rect) = 0;                     // +0x38
    virtual void PlaceOutOfFlow(RenderingContext& ctx, Style::StyleState& style) = 0; // +0x3c

    Page* mpPage;                                                   // +0x0c
    int mItemType;                                                  // +0x10
    unsigned int mSelectableIndex;                                  // +0x14
};

class ContainerItem : public Item {
public:
    __forceinline ContainerItem(Page* pPage, int type) : Item(pPage, type) {}
    virtual void LayoutFlow(StackingContext& ctx, Style::StyleState& style); // +0x0c, 0x008eaaf0
    IntrusiveListMember mChildItems;                                // +0x18
    DOM::Element* mpElement;                                        // +0x20
};

class Block : public ContainerItem {
public:
    Block(Page* pPage, DOM::Element* pElement, int nType);          // 0x008e7f90
    void DrawContent(RenderingContext& ctx);                        // 0x008e6a20
    virtual void Layout(StackingContext& ctx, Style::StyleState& style); // +0x34, 0x008e95c0

    Style::Rule** mStyleRules;                                      // +0x24
    unsigned int mnRuleCount;                                       // +0x28
    int mDisplay;                                                   // +0x2c
    int mPosition;                                                  // +0x30
    int mPlacement;                                                 // +0x34
    unsigned int mFgColor;                                          // +0x38
    unsigned int mBgColor;                                          // +0x3c
    Border* mpBorder;                                               // +0x40
    Background* mpBackground;                                       // +0x44
    unsigned int mBoxWidthPx;                                       // +0x48
    unsigned int mBoxHeightPx;                                      // +0x4c
    void* mpPlaceChain;                                             // +0x50
    unsigned int mPlaceStateA;                                      // +0x54
    unsigned int mPlaceStateB;                                      // +0x58
    Block* mpNextFloat;                                             // +0x5c
    Block* mpNextOOF;                                               // +0x60
    EA::RectT<float> mOuterRect;                                    // +0x64
    EA::RectT<float> mBorderRect;                                   // +0x74
    EA::RectT<float> mPaddingRect;                                  // +0x84
    EA::RectT<float> mContentRect;                                  // +0x94
    EA::RectT<float> mPickRect;                                     // +0xa4
    EA::RectT<float> mBorderWidth;                                  // +0xb4
};

class ImageRequester {
public:
    ImageRequester() : mpVf1(0), mnJobId(0) {}
    virtual ~ImageRequester() {}
    virtual void vf04() = 0;
    virtual void OnImageRequest(void* pArg) = 0;
    void* mpVf1;                                                    // +0x04
    unsigned int mnJobId;                                           // +0x08
};

class ListItem : public Block, public ImageRequester {
public:
    ListItem(Page* pPage, DOM::Element* pElement);                  // 0x008eb250
    ~ListItem();                                                    // 0x008eb2e0

    void Place(RenderingContext& ctx, Style::StyleState& style);    // 0x008eafa0
    void DrawContent(RenderingContext& ctx);                        // 0x008eb000
    void FormatMarkerText(unsigned int index);                      // 0x008eb350
    void PlaceContent(RenderingContext& ctx, const Style::StyleState& s); // 0x008eb520

    int mListStyleType;                                             // +0xd0
    const wchar_t* mMarkerImageURI;                                 // +0xd4
    MarkerWString_008eb250 mMarkerText;                             // +0xd8
    unsigned int mReservedE8;                                       // +0xe8
    float mMarkerWidth;                                             // +0xec
    float mLineY;                                                   // +0xf0
    float mLineHeight;                                              // +0xf4
    EA::Text::TextStyle* mpTextStyle;                               // +0xf8
    int mImageTableIndex;                                           // +0xfc
};

} // namespace Layout
} // namespace XHTML
} // namespace EA

struct ImageInterfaceProxy {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* AsInterface(unsigned int id);                     // +0x0c
};


static const EA::COM::InterfaceId kImageInterfaceId = static_cast<EA::COM::InterfaceId>(0xee3f516e);
static const unsigned int kImageSizeInterfaceId = 0x02f84737;

// @ 0x00615c70
bool __stdcall UpdateThrottle(cThrottleOwner* o)
{
    if (o) {
        int n = o->mnCount;
        if (n >= 400) {
            cThrottleObj* t = new ("Pollinator", 0, 0, 0, 0) cThrottleObj();
            o->mpThrottle = t;
        } else if (n >= 300) {
            cThrottleObj* t = new ("Pollinator", 0, 0, 0, 0) cThrottleObj();
            o->mpThrottle.AssignOutOfLine(t);
        }
        return true;
    }
    return false;
}

// @ 0x008eafa0
void EA::XHTML::Layout::ListItem::Place(EA::XHTML::Layout::RenderingContext& ctx, Style::StyleState& style)
{
    Block::Layout(reinterpret_cast<StackingContext&>(ctx), style);
    mLineY = ctx.mFirstLineBaseline;
    mLineHeight = ctx.mFirstLineHeight;
}

// ---- stand-ins from slice s008eafd0 (by address) ----

// @ 0x008eafd0
extern "C" void __fastcall FUN_008eafd0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 56) == (int)(-1)) {
        t1003 = (int)(*(int*)((char*)(t1002) - 184));
        t1006 = (int)((EA::XHTML::Layout::Page*)(t1003))->AllocateResourceSlot();
        *(int*)((char*)(t1002) + 56) = (int)(t1006);
    }
    t1007 = (int)((int)(a4));
    t1008 = (int)(*(int*)((char*)(t1002) + 56));
    t1009 = (int)(*(int*)((char*)(t1002) - 184));
    ((EA::XHTML::Layout::Page*)(t1009))->SetResource((unsigned int)(t1008), (EA::COM::IUnknown32 *)((unsigned int)(t1007)));
    return;
}

// @ 0x008eb000
void EA::XHTML::Layout::ListItem::DrawContent(EA::XHTML::Layout::RenderingContext& ctx)
{
    ctx.SetScrollColor(mFgColor);

    if (mMarkerImageURI != 0) {
        if (mImageTableIndex != -1) {
            EA::COM::IUnknown32* pResource = mpPage->GetResource(mImageTableIndex);
            if (pResource != 0) {
                void* pImage = pResource->AsInterface(kImageInterfaceId);
                if (pImage != 0) {
                    float markerSize[2] = { kSixteen, kSixteen };
                    int* pSize = static_cast<int*>(
                        static_cast<ImageInterfaceProxy*>(pImage)->AsInterface(kImageSizeInterfaceId));
                    if (pSize != 0) {
                        markerSize[0] = static_cast<float>(pSize[0]);
                        markerSize[1] = static_cast<float>(pSize[1]);
                    }
                    float markerOffset[2];
                    markerOffset[0] = kNegEight - markerSize[0];
                    markerOffset[1] = static_cast<float>(floor(static_cast<double>((mLineHeight - markerSize[1]) * kHalf)));
                    ctx.SetScrollColor(0xffffffff);
                    ctx.DrawImage2(mContentRect.mLeft + markerOffset[0], mContentRect.mTop + markerOffset[1],
                                   markerSize[0], markerSize[1], pImage);
                    EA::XHTML::Layout::Block::DrawContent(ctx);
                    return;
                }
            }
        }
    } else if (mListStyleType != 0) {
        ctx.mTypesetter.Reset(true);
        ((TripleFloat*)&ctx.mTypesetter)->Set(ctx.mMarginRight - ctx.mMarginLeft - mMarkerWidth,
                                 ctx.mMarginLeft, ctx.mContextRect.mTop);
        const float x = ctx.mContextRect.mLeft + mContentRect.mLeft - mMarkerWidth - kEight;
        const float yy = mContentRect.mTop + ctx.mContextRect.mTop;
        ctx.mTypesetter.LayoutLine(mMarkerText.c_str(), mMarkerText.length(),
                                   x, yy, mpTextStyle);
        EA::Text::LineLayout& line = ctx.mTypesetter.GetLineLayout();
        mMarkerWidth = line.mLineMetrics.mfSpace;
        int nGlyphs = static_cast<int>(line.mGlyphLayoutInfoArray.mpEnd - line.mGlyphLayoutInfoArray.mpBegin);
        line.OffsetSegment(0.0f,
                           static_cast<float>(floor(static_cast<double>(mLineY - line.mLineMetrics.mfBaseline))), 0, nGlyphs);
        ctx.mpContextRoot->RenderContent(&line);
        ctx.mTypesetter.Reset(true);
    }

    EA::XHTML::Layout::Block::DrawContent(ctx);
}

// @ 0x008eb250
EA::XHTML::Layout::ListItem::ListItem(EA::XHTML::Layout::Page* pPage, EA::XHTML::DOM::Element* pElement)
: EA::XHTML::Layout::Block(pPage, pElement, 5)
, EA::XHTML::Layout::ImageRequester()
, mMarkerImageURI(0)
, mMarkerText()
, mpTextStyle(0)
, mImageTableIndex(-1)
{
}

// @ 0x008eb2e0
EA::XHTML::Layout::ListItem::~ListItem()
{
    _ReadWriteBarrier();
    int nBytes = static_cast<int>(
        reinterpret_cast<char*>(mMarkerText.mpCapacity) - reinterpret_cast<char*>(mMarkerText.mpBegin)) & 0xfffffffe;
    if (nBytes > 2 && mMarkerText.mpBegin != 0)
        delete[] reinterpret_cast<char*>(mMarkerText.mpBegin);
}

// @ 0x008eb350
void EA::XHTML::Layout::ListItem::FormatMarkerText(unsigned int index)
{
    MarkerWString* pStr = &mMarkerText;
    switch (mListStyleType) {
    case 0:
    case 1:
        pStr->Assign(kStr_None);
        return;
    case 2:
        pStr->Assign(kStr_Disc);
        return;
    case 3:
        pStr->Assign(kStr_Circle);
        return;
    case 4:
        pStr->sprintf(kStr_DecimalFmt, index);
        return;
    case 5:
    case 6:
    {
        const wchar_t* const* pTable = (mListStyleType != 6) ? kRomanLowerStr : kRomanUpperStr;
        wchar_t* pBegin = mMarkerText.mpBegin;
        if (pBegin != mMarkerText.mpEnd) {
            *pBegin = 0;
            mMarkerText.mpEnd = pBegin;
        }
        const unsigned short* pSizes = kRomanSizes;
        for (int i = 0; i < 13; i++) {
            while (index >= static_cast<unsigned int>(pSizes[i])) {
                const wchar_t* pCur = *pTable;
                const wchar_t* pCurEnd = pCur;
                while (*pCurEnd)
                    pCurEnd++;
                ((WStr_s0042_92a0*)pStr)->Append((unsigned short const*)pCur, (unsigned short const*)pCurEnd);
                index -= pSizes[i];
            }
            pTable++;
        }
        ((wstring*)pStr)->push_back(L'.');
        return;
    }
    case 7:
    {
        wchar_t* pBegin = mMarkerText.mpBegin;
        if (pBegin != mMarkerText.mpEnd) {
            *pBegin = 0;
            mMarkerText.mpEnd = pBegin;
        }
        if (index - 1 < 0x1a) {
            ((wstring*)pStr)->push_back(static_cast<wchar_t>(index + 0x60));
            ((wstring*)pStr)->push_back(L'.');
            return;
        }
        ((wstring*)pStr)->push_back(L'?');
        ((wstring*)pStr)->push_back(L'.');
        return;
    }
    case 8:
    {
        wchar_t* pBegin = mMarkerText.mpBegin;
        if (pBegin != mMarkerText.mpEnd) {
            *pBegin = 0;
            mMarkerText.mpEnd = pBegin;
        }
        if (index - 1 < 0x1a) {
            ((wstring*)pStr)->push_back(static_cast<wchar_t>(index + 0x40));
            ((wstring*)pStr)->push_back(L'.');
            return;
        }
        ((wstring*)pStr)->push_back(L'?');
        ((wstring*)pStr)->push_back(L'.');
        return;
    }
    default:
        return;
    }
}

// @ 0x008eb520
void EA::XHTML::Layout::ListItem::PlaceContent(EA::XHTML::Layout::RenderingContext& ctx, const Style::StyleState& s)
{
    int counter = s.GetCounter(kStr_list);

    mListStyleType = s.mListStyleType;
    mMarkerImageURI = s.mListStyleImage;

    if (mMarkerImageURI) {
        bool bUseImage = false;
        if (mImageTableIndex != -1) {
            EA::COM::IUnknown32* pRes = mpPage->GetResource(mImageTableIndex);
            if (pRes && pRes->AsInterface(kImageInterfaceId) != 0)
                bUseImage = true;
        }
        if (!bUseImage && !EA::XHTML::Layout::ImageRequester::mnJobId)
            mpPage->LoadImage(this, mMarkerImageURI);

        if (mImageTableIndex != -1) {
            EA::COM::IUnknown32* pRes = mpPage->GetResource(mImageTableIndex);
            if (pRes) {
                void* pImg = pRes->AsInterface(kImageInterfaceId);
                if (pImg) {
                    mMarkerWidth = 16.0f;
                    int* val = static_cast<int*>(
                        static_cast<ImageInterfaceProxy*>(pImg)->AsInterface(kImageSizeInterfaceId));
                    if (val)
                        mMarkerWidth = static_cast<float>(val[1]);
                }
            }
        }
    } else if (mListStyleType) {
        mpTextStyle = mpPage->GetTextStyle(const_cast<Style::StyleState&>(s));
        FormatMarkerText(static_cast<unsigned int>(counter));

        ctx.mTypesetter.Reset(true);
        ((TripleFloat*)&ctx.mTypesetter)->Set(ctx.mMarginRight - ctx.mMarginLeft,
                                 ctx.mMarginLeft, ctx.mContextRect.mTop);
        ctx.mTypesetter.LayoutLine(*(const wchar_t* volatile*)&mMarkerText.mpBegin, static_cast<unsigned int>(mMarkerText.mpEnd - mMarkerText.mpBegin),
                                   0.0f, 0.0f, mpTextStyle);
        EA::Text::LineLayout& line = ctx.mTypesetter.GetLineLayout();
        mMarkerWidth = line.mLineMetrics.mfSpace;
        ctx.mTypesetter.Reset(true);
    }
    EA::XHTML::Layout::ContainerItem::LayoutFlow(reinterpret_cast<EA::XHTML::Layout::StackingContext&>(ctx), const_cast<Style::StyleState&>(s));
}
