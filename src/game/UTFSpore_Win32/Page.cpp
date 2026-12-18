// src/game/UTFSpore_Win32/Page.cpp -- EA::XHTML::Layout::Page, layout item constructors, and text-style cache
// Object file: UTFSpore_Win32/Page.obj.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include <new>
#pragma intrinsic(_ReadWriteBarrier)
#include <stddef.h>
#include <string.h>
#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Drawing/IDrawContext.h"
#include "EA/RectT.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/XHTML/DOM/LinkState.h"
#include "EA/XHTML/Layout/Page.h"
#include "EA/XHTML/Style/Stylesheet.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/list.h"
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct DocX {  // defined in UTFSpore_Win32/_at_008e0000.cpp
    int LookupStyle();  // 0x008e24a0
};
struct FixedPtrVec {  // defined in UTFSpore_Win32/Document.cpp
    void Free();  // 0x008e2b20
};
void operator delete[](void*);  // 0x00f47380

// Retail vtables relocated here for layout item constructors and destructors.
extern "C" char vtbl_ContainerItem[];  // 0x01437c00
extern "C" char vtbl_InlineItem[];     // 0x01437dc4
extern "C" char vtbl_TableCell[];      // 0x01437e18
extern "C" char vtbl_TableGroup[];     // 0x01437e58
extern "C" char vtbl_TableRow[];       // 0x01437e8c

namespace EA {

template <typename T>
struct Point2DT {
    T mX;
    T mY;
};

}  // namespace EA

namespace EA {
namespace XHTML {

namespace Resource {

struct JobInfo {
    int mStatus;           // +0x00
    int mJobId;            // +0x04
    unsigned char mFlag8;  // +0x08
    int mReserved0c;       // +0x0c
    int mResult;           // +0x10
};

class IResourceProvider {
public:
    virtual void vf00();
    virtual void Request(uint32_t* pJobIdOut, const wchar_t* pURL, void* pCallback,
                         void* pContext, void* pErrorListener, int flag);  // +0x04
    virtual void CancelJob(uint32_t jobId);                                // +0x08
};

}  // namespace Resource

namespace Style {

class Selector {
public:
    virtual void vf00();
    virtual bool Matches(DOM::Element* pElement, int flag);  // +0x04
};

class Property {
public:
    uint32_t mKind;    // +0x00
    Property* mpNext;  // +0x04
};

class PropertyList {
public:
    Property* mpFirst;  // +0x00
};

class PropertyCollection {
public:
    PropertyList mList[2];  // +0x00, +0x04
};

class Rule {
public:
    Rule* mpNext;                      // +0x00
    Selector* mpSelectors;             // +0x04
    PropertyCollection* mpProperties;  // +0x08
    int mSpecificity;                  // +0x0c
};

class StyleState {
public:
    StyleState(const Layout::Page* pPage);  // 0x008fbe00
    ~StyleState();                          // 0x008e8650

    uint32_t mHeader[3];                    // +0x000
    EA::Text::TextStyle mTextStyle;         // +0x00c (0x278 bytes -> +0x284)
    uint32_t mBoxFields[(0x37c - 0x284) / 4];
    int mFloat;                             // +0x37c
    int mClearFloat;                        // +0x380
    int mPosition;                          // +0x384
    uint32_t mBoxOffsets[(0x3a8 - 0x388) / 4];
    int mDisplay;                           // +0x3a8
    int mWhiteSpace;                        // +0x3ac
    int mListStyleType;                     // +0x3b0
    const wchar_t* mListStyleImage;         // +0x3b4
    uint32_t mTail[(0x450 - 0x3b8) / 4];
};
typedef char sizeof_check_StyleState[(sizeof(StyleState) == 0x450) ? 1 : -1];

}  // namespace Style

namespace DOM {

struct AttrNode {
    uint32_t mHeader;       // +0x00
    AttrNode* mpNextLink;   // +0x04 (intrusive link at +0x04 -> next AttrNode is link - 4)
    uint32_t mExtra[5];     // +0x08..+0x1b
    uint32_t mValue;        // +0x1c

};

class Link {
public:
    uint32_t mHeader[3];  // +0x00..+0x0b
    LinkState mState;     // +0x0c
};

class Element {
public:
    const wchar_t* GetAttrValue(const wchar_t* pName);  // 0x008e45b0

    uint32_t mNodeFields[7];  // +0x00..+0x1b
    uint32_t mAttrAnchor;     // +0x1c
    AttrNode* mpFirstAttrLink; // +0x20
    uint32_t mField24;        // +0x24
    uint32_t mTagId;          // +0x28
    uint32_t mField2c;        // +0x2c
    int mHoverState;          // +0x30
};

class Node {
public:
    Element* AsElement();  // 0x008e52f0
    Node* Parent();        // 0x00ff0420
};

struct DocumentSelectionHost {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void DispatchNotification(int* pEvent, int flag);  // +0x24
};

}  // namespace DOM

namespace Layout {

class Background;
class Block;
class Border;
class ContainerItem;
class PickingContext;
class StackingContext;
struct PickResult;

struct WString {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
};

struct ItemList : public eastl::intrusive_list_node {
    void Destroy();  // 0x00620230 (eastl::intrusive_list_base::~intrusive_list_base)
};

// Raw stack storage for RenderingContext (constructed conditionally in Page::Render).
struct RenderingContextStorage {
    void Construct(EA::Drawing::IDrawContext* pDraw,
                   const EA::RectT<float>* pClipRect,
                   const EA::RectT<float>* pViewRect);  // 0x008ee810

    void DestroyTypesetter()
    {
        reinterpret_cast<EA::Text::Typesetter*>(mTypesetterBuf)->~Typesetter();
    }

    EA::Drawing::IDrawContext* mpDC;      // +0x000
    unsigned char mTypesetterBuf[0x530];  // +0x004
    unsigned char mStateBuf[0x44];        // +0x534
};
typedef char sizeof_check_RenderingContextStorage[(sizeof(RenderingContextStorage) == 0x578) ? 1 : -1];

class ImageRequester {
public:
    virtual void vf00();
    virtual void OnImageLoaded(int result);  // +0x04

    ImageRequester* mpNextLoading;           // +0x04
    uint32_t mnJobId;                        // +0x08
};

class Item : public eastl::intrusive_list_node {
public:
    Item(Page* pPage, int itemType);                                           // 0x008eae40
    virtual ~Item();                                                           // +0x00
    virtual void Dispose();                                                    // +0x04
    virtual void Measure();                                                    // +0x08
    virtual void LayoutFlow(StackingContext* ctx, Style::StyleState* state);   // +0x0c
    virtual void PlaceControls(EA::RectT<float>* pRect);                       // +0x10
    virtual void Render(RenderingContextStorage* pCtx);                        // +0x14
    virtual char Pick(PickingContext* ctx, uint32_t* out);                     // +0x18

    Page* mpPage;                   // +0x0c
    int mItemType;                  // +0x10
    unsigned int mSelectableIndex;  // +0x14
};

class TextItem : public Item {
public:
    TextItem(Page* pPage, const wchar_t* pText, int nLength);  // 0x008eb6f0

    const wchar_t* mpCharData;  // +0x18
    int mLength;                // +0x1c
    void* mpTextStyle;          // +0x20
};

class ContainerItem : public Item {
public:
    __forceinline ContainerItem(Page* pPage, int type) : Item(pPage, type) {}

    ItemList mChildItems;         // +0x18
    DOM::Element* mpElement;      // +0x20
    void* mStyleRules;            // +0x24
    unsigned int mnRuleCount;     // +0x28
    int mDisplay;                 // +0x2c
    int mPosition;                // +0x30
    int mPlacement;               // +0x34
    unsigned int mFgColor;        // +0x38
    unsigned int mBgColor;        // +0x3c
    Border* mpBorder;             // +0x40
    Background* mpBackground;     // +0x44
    uint32_t mParaStyle[2];       // +0x48..+0x4f
};

class Block : public ContainerItem {
public:
    Block(Page* pPage, DOM::Element* pElement, int type);  // 0x008e7f90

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
typedef char sizeof_check_Block[(sizeof(Block) == 0xc4) ? 1 : -1];

class InlineItem : public ContainerItem {
public:
    InlineItem(Page* pPage, DOM::Element* pElement, int type);  // 0x008ebc50

    uint32_t mInlineFields[3];  // +0x50..+0x5b
};

class TableCell : public Block {
public:
    TableCell(Page* pPage, DOM::Element* pElement);  // 0x008ebca0

    int mRowSpan;     // +0xc4
    int mColSpan;     // +0xc8
    int mRow;         // +0xcc
    int mCol;         // +0xd0
    float mMinWidth;  // +0xd4
    float mMaxWidth;  // +0xd8
};

class TableRow : public ContainerItem {
public:
    TableRow(Page* pPage, DOM::Element* pElement);   // 0x008ec170
    void* ScalarDeletingDestructor(unsigned char flags);  // 0x008ec1c0

    uint32_t mRowHeader[3];  // +0x50..+0x5b
    int* mpCellsBegin;       // +0x5c
    int* mpCellsEnd;         // +0x60
    int* mpCellsCapacity;    // +0x64
};

class TableGroup : public ContainerItem {
public:
    TableGroup(Page* pPage, DOM::Element* pElement, int type);  // 0x008ebd00

    uint32_t mGroupHeader[3];  // +0x50..+0x5b
    int mGroupType;            // +0x5c
};

struct TextStyleHashNode {
    EA::Text::TextStyle mStyle;  // +0x000 (0x278 bytes)
    TextStyleHashNode* mpNext;   // +0x278
};
typedef char sizeof_check_TextStyleHashNode[(sizeof(TextStyleHashNode) == 0x27c) ? 1 : -1];

struct TextStyleHashIter {
    TextStyleHashNode* mpNode;
    TextStyleHashNode** mpBucket;
};

// eastl::pair<iterator, bool>
struct TextStyleHashInsertResult {
    TextStyleHashIter first;
    bool second;
};

struct RehashHint {
    bool mbNeedRehash;
    unsigned int mnNewBuckets;
};

struct FixedPool {
    void* mpHead;         // +0x00
    void* mpReserved;     // +0x04
    void* mpNext;         // +0x08
    void* mpCapacity;     // +0x0c
    uint32_t mnNodeSize;  // +0x10
    void init(void* pBegin, uint32_t nSize, uint32_t nNodeSize, uint32_t nAlign, uint32_t nFlags);  // 0x00921260
};

// eastl::fixed_hash_set<EA::Text::TextStyle, 64, 64, 1, ...> storage inside Page::mStyleCache.
class TextStyleHashtable {
public:
    struct HashTag { HashTag() {} };
    typedef HashTag EqTag;
    struct EmptyFunctor { EmptyFunctor() {} };

    struct PoolDesc {
        FixedPool mPool;        // +0x00 .. +0x13
        void* mpInlineBuckets;  // +0x14
        PoolDesc(void* pNodes, void* pBuckets) {
            mPool.mpHead = 0;
            mPool.init(pNodes, 0x9f00, 0x27c, 4, 0);
            mPool.mpNext = pNodes;
            mPool.mpCapacity = static_cast<char*>(pNodes) + 0x9f00;
            mPool.mnNodeSize = 0x27c;
            mpInlineBuckets = pBuckets;
        }
    };

    struct Policy {
        float mfMaxLoad;  // +0x00
        float mfGrowth;   // +0x04
        uint32_t mNextResize;  // +0x08

        Policy() {}
        Policy(float fMaxLoad) : mfMaxLoad(fMaxLoad), mfGrowth(2.0f), mNextResize(0) {}
        uint32_t NextBucketCount(uint32_t nElementCount) const;  // 0x009213c0
    };

    TextStyleHashtable(const HashTag& h, const EqTag& e = HashTag());            // 0x008ec6b0
    void DoRehash(unsigned int nNewBucketCount);                                 // 0x008ebb30
    TextStyleHashNode* AllocNode(const EA::Text::TextStyle* pStyle);             // 0x008ec0e0
    static TextStyleHashNode* __stdcall FindNodeInBucket(
        TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle,
        unsigned int hash);                                                      // 0x008ec130
    void Find(TextStyleHashIter* pOut, const EA::Text::TextStyle* pStyle);       // 0x008ec200
    struct IterV;                                                                // eastl hashtable iterator by value
    IterV find(const EA::Text::TextStyle* pStyle);                               // 0x008ec200 (by-value view)
    TextStyleHashNode* DoFindNode(TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle,
                                  unsigned int hash) const;                      // 0x008ec130 (thiscall view)
    struct UniqueTag {};                   // eastl true_type: unique-key insert, passed by value (4 bytes)
    void DoInsertValue(TextStyleHashInsertResult* pOut,
                       const EA::Text::TextStyle* pStyle, UniqueTag tag);        // 0x008ec280
    void DoFreeNodes(void* pBuckets, uint32_t count);                            // 0x008ebbe0
    TextStyleHashNode** DoAllocateBuckets(uint32_t n);                           // external
    void CommitInit(void* pBuckets, const HashTag& a2, const EmptyFunctor& a3,
                    const EmptyFunctor& a4, const EqTag& a5,
                    const EmptyFunctor& a6, const PoolDesc& pDesc);              // 0x008ec020

    uint32_t mHashBase;                     // +0x000
    TextStyleHashNode** mpBuckets;          // +0x004
    unsigned int mnBucketCount;             // +0x008
    unsigned int mnSize;                    // +0x00c
    Policy mPolicy;                         // +0x010 .. +0x01b
    void* mpFreeList;                       // +0x01c
    uint32_t mPoolHeader;                   // +0x020
    void* mpPoolBegin;                      // +0x024
    void* mpPoolEnd;                        // +0x028
    unsigned int mnNodeSize;                // +0x02c
    void* mpInlineBuckets;                  // +0x030
    void* mInlineBucketStorage[0x41];       // +0x034 .. +0x137
    uint8_t mNodePool[64 * sizeof(TextStyleHashNode)];  // +0x138 .. +0xa037
};

class StackingContext {
public:
    StackingContext(Item* pOwner);                   // 0x008efad0
    void SetContextRect(const EA::RectT<float>& r);  // 0x008efc80

    Item* mpOwner;                   // +0x000
    EA::Text::Typesetter mTypesetter; // +0x004
    EA::RectT<float> mContextRect;   // +0x534
    EA::RectT<float> mBoundsRect;    // +0x544
    float mf554;                     // +0x554
    float mf558;                     // +0x558
    float mf55c;                     // +0x55c
    float mf560;                     // +0x560
    float mf564;                     // +0x564
    float mf568;                     // +0x568
    float mf56c;                     // +0x56c
    float mf570;                     // +0x570
    uint8_t mbAtLineBreak;           // +0x574
    void* mpFloatsHead;              // +0x578
    void* mpFloatsTail;              // +0x57c
    void* mpOutOfFlow;               // +0x580
};

class PickingContext {
public:
    PickingContext(const void* screenRect);  // 0x008ee240

    EA::Text::Typesetter mTypesetter;  // +0x000
    EA::RectT<float> mContextRect;     // +0x530
    EA::RectT<float> mViewRect;        // +0x540
    uint32_t mPickState[5];            // +0x550..+0x563
    void* mpPickBegin;                 // +0x564
    void* mpPickEnd;                   // +0x568
    void* mpPickCap;                   // +0x56c
    uint32_t mPickAlloc;               // +0x570
    void* mpInlineBuffer;              // +0x574
    uint32_t mInlineStorage[(0xb84 - 0x578) / 4];
};

typedef eastl::fixed_vector<Style::Rule*, 16, true> RuleVec;

struct FixedRuleVector : public RuleVec {
    FixedRuleVector()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mpBegin + 16;
    }
    ~FixedRuleVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
    }
};

struct ResourceTableOps : public eastl::fixed_vector<EA::AutoRefCount<EA::COM::IUnknown32>, 127, true> {
    void InitInPlace()
    {
        mpPoolBegin = GetBuffer();
        mpEnd = GetBuffer();
        mpBegin = GetBuffer();
        mpCapacity = mpBegin + 127;
    }
    void Grow(EA::AutoRefCount<EA::COM::IUnknown32>* pEnd, EA::COM::IUnknown32** pOut);  // 0x00962210
    void Erase(EA::AutoRefCount<EA::COM::IUnknown32>* pFirst,
               EA::AutoRefCount<EA::COM::IUnknown32>* pLast);                            // 0x00e25bd0
};

// Helper subclass for Page::Pick (commented UNDECLARABLE in EA/XHTML/Layout/Page.h).
class PagePicker : public Page {
public:
    char Pick(const void* screenRect, uint32_t* out);                                    // 0x008ec4f0
    void CollectElementRules(const DOM::Element* pElement, RuleVec* pOut);               // 0x008ec970
    void FilterRuleList(const DOM::Element* pElement, RuleVec* pIn, RuleVec* pOut);      // 0x008ecc10
};

// External helpers called by Page methods.
extern "C" Resource::IResourceProvider* FUN_008fe480() throw(...);                                      // 0x008fe480
extern "C" void ImageRequestCallbackThunk() throw(...);                                                        // 0x008ec010
extern "C" int __stdcall FUN_008ecc10(int a4, int a8, int a12);                              // 0x008ecc10
void* Hashtable_PrimeRehash(uint32_t n);                                                 // 0x00921340
bool RuleVec_NotEqual(const RuleVec* a, const RuleVec* b);                               // 0x008eba70

}  // namespace Layout

namespace DOM {
extern "C" void Fn8e3fa0(Layout::WString* pOut, const wchar_t* pBase, const wchar_t* pURL) throw(...);  // 0x008e3fa0
}  // namespace DOM

}  // namespace XHTML
}  // namespace EA

// External helpers in the global namespace.
void CreateAttributeStyleFn(unsigned int propId, unsigned int attrValue,
                            EA::XHTML::Layout::Page* pPage,
                            EA::XHTML::Style::PropertyList* pOut,
                            int flag, void* pListener);  // 0x008f8cb0 (CSSParser::ParsePropertyByID, cdecl)
EA::XHTML::DOM::DocumentSelectionHost* Page_GetSelectionInterface(EA::XHTML::DOM::Document* pDoc);  // 0x008e2810
unsigned int __stdcall ComputeStyleHash(const EA::Text::TextStyle* pStyle);                                  // 0x00894440
bool TextStyle_Equals(const EA::Text::TextStyle* a, const EA::Text::TextStyle* b);                 // 0x008942a0
EA::XHTML::Layout::TextStyleHashNode* TextStyle_CopyCtor(void* pDst,
                                                         const EA::Text::TextStyle* pSrc);         // 0x008945a0
void Hashtable_GetRehashHint(EA::XHTML::Layout::RehashHint* pOut,
                             unsigned int nBucketCount, unsigned int nSize, int a);

static inline int Hashtable_GetNextBucketCount(unsigned int nSize)
{
    return static_cast<int>(nSize);
}

struct SizeNode {
    virtual void vf0();
    virtual void vf1();
    virtual int GetSize();

    SizeNode* mpNext;  // +0x04
};

struct NodeSizeIter {
    int mValue;        // +0x00
    SizeNode* mpNode;  // +0x04
    int mCount;        // +0x08
    int mTotal;        // +0x0c

    NodeSizeIter* Init(SizeNode* pNode, int a, int b);  // 0x008eb720
};

namespace {

static __forceinline void SetObjectVtable(void* obj, void* vtbl)
{
    *reinterpret_cast<void**>(obj) = vtbl;
}

static __forceinline EA::Point2DT<int>& PageViewportSize(EA::XHTML::Layout::Page* p)
{
    return *reinterpret_cast<EA::Point2DT<int>*>(p->mViewportSize);
}

static __forceinline EA::Point2DT<int>& PageSizeRef(EA::XHTML::Layout::Page* p)
{
    return *reinterpret_cast<EA::Point2DT<int>*>(p->mPageSize);
}

static __forceinline EA::XHTML::Layout::TextStyleHashtable* PageStyleCache(EA::XHTML::Layout::Page* p)
{
    return reinterpret_cast<EA::XHTML::Layout::TextStyleHashtable*>(p->mStyleCache);
}

static __forceinline EA::XHTML::Layout::ResourceTableOps* PageResourceTable(EA::XHTML::Layout::Page* p)
{
    return static_cast<EA::XHTML::Layout::ResourceTableOps*>(&p->mResourceTable);
}

static __forceinline EA::XHTML::DOM::AttrNode* AttrNodeFromLink(EA::XHTML::DOM::AttrNode* link)
{
    if (!link)
        return 0;
    return reinterpret_cast<EA::XHTML::DOM::AttrNode*>(reinterpret_cast<char*>(link) - 4);
}

}  // namespace

// @ 0x008eb6f0
EA::XHTML::Layout::TextItem::TextItem(EA::XHTML::Layout::Page* pPage, const wchar_t* pText, int nLength)
    : EA::XHTML::Layout::Item(pPage, 1)
{
    mpCharData = pText;
    mLength = nLength;
    mpTextStyle = 0;
}

// @ 0x008eb720
NodeSizeIter* NodeSizeIter::Init(SizeNode* pNode, int a, int b)
{
    mValue = 0;
    mpNode = pNode;
    mCount = a;
    mTotal = b;
    while (pNode) {
        mTotal += pNode->GetSize();
        pNode = pNode->mpNext;
    }
    return this;
}

// @ 0x008eb760
bool IsSpace(wchar_t c)
{
    return c == 0x20 || c == 9 || c == 0x0c || c == 0x0d || c == 0x0a || c == 0x200b;
}

// @ 0x008eb7a0
void EA::XHTML::Layout::Page::CancelLoads()
{
    if (mpResourceProvider) {
        ImageRequester* req = mpImagesLoading;
        while (req) {
            mpResourceProvider->CancelJob(req->mnJobId);
            req = mpImagesLoading;
        }
    }
}

// @ 0x008eb7e0
void EA::XHTML::Layout::Page::SetActiveLink(EA::XHTML::DOM::Link* pLink, EA::XHTML::DOM::LinkState state)
{
    if (mpActiveLink) {
        mpActiveLink->mState = EA::XHTML::DOM::LinkState_Link;
    }
    mpActiveLink = pLink;
    if (pLink) {
        pLink->mState = state;
    }
}

// @ 0x008eb870
void EA::XHTML::Layout::Page::Render(EA::Drawing::IDrawContext* pDraw,
                                     const EA::RectT<float>& clipRect,
                                     const EA::RectT<float>& viewRect)
{
    RenderingContextStorage ctx;
    if (mpRootItem) {
        ctx.Construct(pDraw, &clipRect, &viewRect);
        mpRootItem->Render(&ctx);
        ctx.DestroyTypesetter();
        return;
    }
    pDraw->SetColor(0x7fffffff);
    pDraw->Fill(viewRect.mLeft, viewRect.mTop, viewRect.mRight, viewRect.mBottom);
}

// @ 0x008eb910
void EA::XHTML::Layout::Page::SetResource(unsigned int index, EA::COM::IUnknown32* pResource)
{
    unsigned int nCount = mResourceTable.size();
    if (index >= nCount)
        return;
    EA::AutoRefCount<EA::COM::IUnknown32>* pSlot =
        *static_cast<EA::AutoRefCount<EA::COM::IUnknown32>* volatile*>(&mResourceTable.mpBegin) + index;
    EA::COM::IUnknown32* pOld = pSlot->mpObject;
    if (pResource == pOld)
        return;
    if (pResource)
        pResource->AddRef();
    pSlot->mpObject = pResource;
    if (pOld)
        pOld->Release();
}

// @ 0x008eb980
void EA::XHTML::Layout::Page::ImageRequestCallback(const EA::XHTML::Resource::JobInfo* pMsg)
{
    if (!mpImagesLoading)
        return;
    ImageRequester** pSlot = &mpImagesLoading;
    uint32_t jobId = static_cast<uint32_t>(pMsg->mJobId);
    ImageRequester* pNode;
    for (;;) {
        pNode = *pSlot;
        if (pNode->mnJobId == jobId)
            break;
        if (pNode->mpNextLoading == 0)
            return;
        pSlot = &pNode->mpNextLoading;
    }
    if (pMsg->mStatus == 2)
        pNode->OnImageLoaded(pMsg->mResult);
    else
        pNode->OnImageLoaded(0);
    if (pMsg->mStatus != 4 && pMsg->mFlag8 == 0) {
        DOM::DocumentSelectionHost* pHost = Page_GetSelectionInterface(mpDocument.mpObject);
        int eventData[2];
        eventData[0] = 6;
        eventData[1] = reinterpret_cast<int>(pHost);
        pHost->DispatchNotification(eventData, 1);
    }
    *pSlot = (*pSlot)->mpNextLoading;
}

struct IntRange {
    int* mpBegin;
    int* mpEnd;
};

extern "C" int IntRange_Equals(IntRange* a, IntRange* b) throw(...);  // 0x008eba70

// @ 0x008eba70
extern "C" int IntRange_Equals(IntRange* a, IntRange* b) throw(...)
{
    if ((b->mpEnd - b->mpBegin) == (a->mpEnd - a->mpBegin)) {
        int* p = a->mpBegin;
        int* pEnd = a->mpEnd;
        int* q = b->mpBegin;
        if (p != pEnd) {
            do {
                if (*p != *q)
                    return 1;
                ++p;
                ++q;
            } while (p != pEnd);
        }
        return 0;
    }
    return 1;
}

// The retail function's real C++ name; callers use this spelling.  This
// thin, non-inlined alias keeps the byte-exact IntRange_Equals body intact.
__declspec(noinline) bool EA::XHTML::Layout::RuleVec_NotEqual(const RuleVec* a, const RuleVec* b)
{
    return IntRange_Equals(reinterpret_cast<IntRange*>(const_cast<RuleVec*>(a)),
                           reinterpret_cast<IntRange*>(const_cast<RuleVec*>(b))) != 0;
}

// @ 0x008ebb30
void EA::XHTML::Layout::TextStyleHashtable::DoRehash(unsigned int nNewBucketCount)
{
    TextStyleHashNode** pBucketsNew =
        reinterpret_cast<TextStyleHashNode**>(Hashtable_GetNextBucketCount(nNewBucketCount));
    for (unsigned int i = 0; i < mnBucketCount; i++) {
        TextStyleHashNode* pNode = mpBuckets[i];
        while (pNode) {
            unsigned int h = ComputeStyleHash(&pNode->mStyle);
            mpBuckets[i] = pNode->mpNext;
            pNode->mpNext = pBucketsNew[h % nNewBucketCount];
            pBucketsNew[h % nNewBucketCount] = pNode;
            pNode = mpBuckets[i];
        }
    }
    TextStyleHashNode** pOld = mpBuckets;
    if (mnBucketCount > 1 && pOld != mpInlineBuckets) {
        if (mpPoolBegin <= pOld && pOld < mpPoolEnd) {
            *reinterpret_cast<void**>(pOld) = mpFreeList;
            mpFreeList = pOld;
            mpBuckets = pBucketsNew;
            mnBucketCount = nNewBucketCount;
            return;
        }
        operator delete[](pOld);
    }
    mpBuckets = pBucketsNew;
    mnBucketCount = nNewBucketCount;
}

// @ 0x008ebc50
EA::XHTML::Layout::InlineItem::InlineItem(EA::XHTML::Layout::Page* pPage,
                                          EA::XHTML::DOM::Element* pElement,
                                          int type)
    : EA::XHTML::Layout::ContainerItem(pPage, type)
{
    eastl::intrusive_list_node& node = mChildItems;
    node.mpPrev = &node;
    node.mpNext = &node;
    mStyleRules = 0;
    mnRuleCount = 0;
    mPlacement = 0;
    mFgColor = 0;
    mBgColor = 0;
    mpBorder = 0;
    mpBackground = 0;
    mpElement = pElement;
    SetObjectVtable(this, vtbl_InlineItem);
}

// @ 0x008ebca0
EA::XHTML::Layout::TableCell::TableCell(EA::XHTML::Layout::Page* pPage,
                                        EA::XHTML::DOM::Element* pElement)
    : EA::XHTML::Layout::Block(pPage, pElement, 7)
{
    mRowSpan = 1;
    mColSpan = 1;
    mRow = 0;
    mCol = 0;
    SetObjectVtable(this, vtbl_TableCell);
    mMinWidth = 0.0f;
    mMaxWidth = 0.0f;
}

// @ 0x008ebd00
EA::XHTML::Layout::TableGroup::TableGroup(EA::XHTML::Layout::Page* pPage,
                                          EA::XHTML::DOM::Element* pElement,
                                          int type)
    : EA::XHTML::Layout::ContainerItem(pPage, 9)
{
    eastl::intrusive_list_node& node = mChildItems;
    node.mpPrev = &node;
    node.mpNext = &node;
    mStyleRules = 0;
    mnRuleCount = 0;
    mPlacement = 0;
    mFgColor = 0;
    mBgColor = 0;
    mpBorder = 0;
    mpBackground = 0;
    mpElement = pElement;
    SetObjectVtable(this, vtbl_TableGroup);
    mGroupType = type;
}

static inline EA::XHTML::Layout::Item* ItemList_End_008ebd50(eastl::intrusive_list_node* pAnchor)
{
    return static_cast<EA::XHTML::Layout::Item*>(pAnchor);
}

// @ 0x008ebd50
void EA::XHTML::Layout::Page::DestroyLayoutItems(EA::XHTML::Layout::Item* pItem)
{
    if (!pItem)
        return;
    if (pItem->mItemType <= 1)
        return;
    ContainerItem* pContainer = static_cast<ContainerItem*>(pItem);
    Item* it = static_cast<Item*>(pContainer->mChildItems.mpNext);
    while (it != ItemList_End_008ebd50(&pContainer->mChildItems)) {
        Item* pChild = it;
        Item* pPrev = static_cast<Item*>(it->mpPrev);
        Item* pNext = static_cast<Item*>(it->mpNext);
        pPrev->mpNext = pNext;
        pNext->mpPrev = pPrev;
        pChild->mpNext = 0;
        _ReadWriteBarrier();
        pChild->mpPrev = 0;
        DestroyLayoutItems(pChild);
        it = pNext;
    }
    pContainer->Dispose();
}

// @ 0x008ebde0
void EA::XHTML::Layout::Page::CreateAttributeStyles(const EA::XHTML::DOM::Element* pElement,
                                                    EA::XHTML::Style::PropertyList& out)
{
    void* pListener = mpDocument->mpErrorListener;
    const DOM::AttrNode* pCur = AttrNodeFromLink(pElement->mpFirstAttrLink);
    const DOM::AttrNode* pAnchor = reinterpret_cast<const DOM::AttrNode*>(&pElement->mAttrAnchor);
    while (pCur != pAnchor) {
        unsigned int tagId = pElement->mTagId;
        unsigned int kind = ((DocX*)pCur)->LookupStyle();
        switch (kind) {
        case 7:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12 || tagId == 9)
                CreateAttributeStyleFn(0x36, pCur->mValue, this, &out, 1, pListener);
            break;
        case 8:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12 || tagId == 9)
                CreateAttributeStyleFn(0x37, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x10:
            if (tagId == 0xf)
                CreateAttributeStyleFn(4, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x1d:
            if (tagId == 0x10 || tagId == 9)
                CreateAttributeStyleFn(0x2e, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x1e:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12)
                CreateAttributeStyleFn(0x48, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x20:
            if (tagId == 0x12)
                CreateAttributeStyleFn(0x12, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x21:
            if (tagId == 2 || tagId == 0x10 || tagId == 0x12)
                CreateAttributeStyleFn(10, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x22:
            if (tagId == 2 || tagId == 0x10 || tagId == 0x11 || tagId == 0x12)
                CreateAttributeStyleFn(9, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x23:
            if (tagId == 2)
                CreateAttributeStyleFn(8, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x27:
            if (tagId == 0xe || tagId == 0x10)
                CreateAttributeStyleFn(0x14, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x28:
            if (tagId == 0xf)
                CreateAttributeStyleFn(8, pCur->mValue, this, &out, 1, pListener);
            break;
        case 0x29:
            if (tagId == 0xf)
                CreateAttributeStyleFn(0, pCur->mValue, this, &out, 1, pListener);
            break;
        default:
            break;
        }
        pCur = AttrNodeFromLink(pCur->mpNextLink);
    }
}

// 0x008ec0e0: not byte-exact; the byte-exact version is in match/slices/s008ec0e0/s008ec0e0.cpp
EA::XHTML::Layout::TextStyleHashNode* EA::XHTML::Layout::TextStyleHashtable::AllocNode(
    const EA::Text::TextStyle* pStyle)
{
    void* pMem = mpFreeList;
    if (!pMem) {
        pMem = operator new[](mnNodeSize, "EASTL", 0, 0,
                          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\"
                          "UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                          0xd1);
    } else {
        mpFreeList = *reinterpret_cast<void**>(pMem);
    }
    TextStyleHashNode* pNode = 0;
    if (pMem)
        pNode = TextStyle_CopyCtor(pMem, pStyle);
    pNode->mpNext = 0;
    return pNode;
}

// @ 0x008ec130
EA::XHTML::Layout::TextStyleHashNode* __stdcall EA::XHTML::Layout::TextStyleHashtable::FindNodeInBucket(
    TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle, unsigned int hash)
{
    for (;;) {
        if (!pNode)
            return 0;
        if (TextStyle_Equals(pStyle, &pNode->mStyle))
            break;
        pNode = pNode->mpNext;
    }
    return pNode;
}

// @ 0x008ec170
EA::XHTML::Layout::TableRow::TableRow(EA::XHTML::Layout::Page* pPage,
                                      EA::XHTML::DOM::Element* pElement)
    : EA::XHTML::Layout::ContainerItem(pPage, 8)
{
    eastl::intrusive_list_node& node = mChildItems;
    node.mpPrev = &node;
    node.mpNext = &node;
    mStyleRules = 0;
    mnRuleCount = 0;
    mPlacement = 0;
    mFgColor = 0;
    mBgColor = 0;
    mpBorder = 0;
    mpBackground = 0;
    mpElement = pElement;
    SetObjectVtable(this, vtbl_TableRow);
    int** pCells = &mpCellsBegin;
    pCells[0] = 0;
    pCells[1] = 0;
    pCells[2] = 0;
}

// @ 0x008ec1c0
void* EA::XHTML::Layout::TableRow::ScalarDeletingDestructor(unsigned char flags)
{
    if (mpCellsBegin && mpCellsBegin[-1] != 0)
        operator delete[](mpCellsBegin);
    mChildItems.Destroy();
    SetObjectVtable(this, vtbl_ContainerItem);
    if (flags & 1)
        operator delete[](this);
    return this;
}

struct EA::XHTML::Layout::TextStyleHashtable::IterV {
    TextStyleHashNode* mpNode;
    TextStyleHashNode** mpBucket;
    IterV(TextStyleHashNode* n, TextStyleHashNode** b) : mpNode(n), mpBucket(b) {}
    explicit IterV(TextStyleHashNode** b) : mpNode(*b), mpBucket(b) {}
    IterV(const IterV& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
// eastl::hash<TextStyle> functor (thiscall on the empty member at +2)
struct StyleHashFn_8ec200 {
    unsigned int operator()(const EA::Text::TextStyle* pStyle) const;  // 0x00894440
};

// @ 0x008ec200
EA::XHTML::Layout::TextStyleHashtable::IterV
EA::XHTML::Layout::TextStyleHashtable::find(const EA::Text::TextStyle* pStyle)
{
    const unsigned int h = (*(const StyleHashFn_8ec200*)((char*)this + 2))(pStyle);
    const unsigned int n = h % mnBucketCount;
    TextStyleHashNode* const pNode = DoFindNode(mpBuckets[n], pStyle, h);
    return pNode ? IterV(pNode, mpBuckets + n) : IterV(mpBuckets + mnBucketCount);
}

// Out-pointer form used by Page::GetTextStyle (the same function as find above).
void EA::XHTML::Layout::TextStyleHashtable::Find(TextStyleHashIter* pOut,
                                                 const EA::Text::TextStyle* pStyle)
{
    unsigned int h = ComputeStyleHash(pStyle);
    unsigned int bucket = h % mnBucketCount;
    TextStyleHashNode* pNode = FindNodeInBucket(mpBuckets[bucket], pStyle, h);
    if (pNode) {
        pOut->mpNode = pNode;
        pOut->mpBucket = &mpBuckets[bucket];
    } else {
        pOut->mpNode = mpBuckets[mnBucketCount];
        pOut->mpBucket = &mpBuckets[mnBucketCount];
    }
}

// @ 0x008ec280
void EA::XHTML::Layout::TextStyleHashtable::DoInsertValue(TextStyleHashInsertResult* pOut,
                                                          const EA::Text::TextStyle* pStyle, UniqueTag)
{
    unsigned int h = ComputeStyleHash(pStyle);
    unsigned int bucket = h % mnBucketCount;
    TextStyleHashNode* pNode = FindNodeInBucket(mpBuckets[bucket], pStyle, h);
    if (pNode) {
        pOut->first.mpBucket = &mpBuckets[bucket];
        pOut->first.mpNode = pNode;
        pOut->second = false;
        return;
    }
    RehashHint hint;
    Hashtable_GetRehashHint(&hint, mnBucketCount, mnSize, 1);
    TextStyleHashNode* pNew = AllocNode(pStyle);
    if (hint.mbNeedRehash) {
        bucket = h % hint.mnNewBuckets;
        DoRehash(hint.mnNewBuckets);
    }
    pNew->mpNext = mpBuckets[bucket];
    mpBuckets[bucket] = pNew;
    mnSize += 1;
    pOut->first.mpNode = pNew;
    pOut->first.mpBucket = &mpBuckets[bucket];
    pOut->second = true;
}

static __forceinline const float& MaxFloat(const float& a, const float& b)
{
    return (a > b) ? a : b;
}

// @ 0x008ec360
void EA::XHTML::Layout::Page::Layout()
{
    if (!mpRootItem)
        return;
    if (PageViewportSize(this).mX <= 0)
        return;
    if (PageViewportSize(this).mY <= 0)
        return;

    StackingContext ctx(mpRootItem);
    EA::RectT<float> rect;
    EA::Point2DT<int> vp1 = PageViewportSize(this);
    PageSizeRef(this).mY = 0;
    PageSizeRef(this).mX = 0;
    rect.mLeft = 0.0f;
    rect.mTop = 0.0f;
    rect.mRight = static_cast<float>(vp1.mX);
    rect.mBottom = static_cast<float>(vp1.mY);
    ctx.SetContextRect(rect);

    Style::StyleState state(this);
    mpRootItem->LayoutFlow(&ctx, &state);

    EA::Point2DT<int> vp2 = PageViewportSize(this);
    rect.mLeft = 0.0f;
    rect.mTop = 0.0f;
    rect.mRight = static_cast<float>(vp2.mX);
    rect.mBottom = static_cast<float>(vp2.mY);
    mpRootItem->PlaceControls(&rect);

    if (mpRootItem->mItemType == 3) {
        Block* __restrict pRootBlock = static_cast<Block*>(mpRootItem);
        rect.mLeft = ctx.mBoundsRect.mLeft;
        rect.mTop = ctx.mBoundsRect.mTop;
        rect.mRight = ctx.mBoundsRect.mRight;
        rect.mBottom = ctx.mBoundsRect.mBottom;
        float maxW = MaxFloat(pRootBlock->mBorderRect.mRight - pRootBlock->mBorderRect.mLeft, rect.mRight);
        float maxH = MaxFloat(pRootBlock->mOuterRect.mBottom - pRootBlock->mOuterRect.mTop, rect.mBottom);
        PageSizeRef(this).mX = static_cast<int>(maxW);
        PageSizeRef(this).mY = static_cast<int>(maxH);
    }
}

// @ 0x008ec4f0
char EA::XHTML::Layout::PagePicker::Pick(const void* screenRect, uint32_t* out)
{
    out[0] = 0;
    out[1] = 0;
    out[4] = 0;
    out[5] = 0;
    out[6] = 0;
    if (!mpRootItem)
        return 0;
    PickingContext ctx(screenRect);
    char result = mpRootItem->Pick(&ctx, out);
    if (ctx.mpPickBegin && ctx.mpPickBegin != ctx.mpInlineBuffer)
        operator delete(ctx.mpPickBegin);
    return result;
}

// @ 0x008ec580
EA::Text::TextStyle* EA::XHTML::Layout::Page::GetTextStyle(EA::XHTML::Style::StyleState& state)
{
    TextStyleHashInsertResult res;
    TextStyleHashtable* pCache = PageStyleCache(this);
    const EA::Text::TextStyle* key = &state.mTextStyle;
    TextStyleHashIter iter;
    pCache->Find(&iter, key);
    if (iter.mpNode == pCache->mpBuckets[pCache->mnBucketCount]) {
        pCache->DoInsertValue(&res, key, TextStyleHashtable::UniqueTag());
        iter = res.first;
    }
    return &iter.mpNode->mStyle;
}

// @ 0x008ec5e0
void EA::XHTML::Layout::Page::LoadImage(EA::XHTML::Layout::ImageRequester* pRequester,
                                        const wchar_t* pURL)
{
    if (!mpResourceProvider)
        return;

    wchar_t buf[96];
    WString url;
    url.mpBegin = buf;
    url.mpEnd = buf;
    url.mpCapacity = buf + 96;
    buf[0] = 0;
    const wchar_t* pBuf = buf;

    const wchar_t* pBase = mpDocument->mpBaseURI;
    if (!pBase)
        pBase = mpDocument->mpDocumentURI;
    DOM::Fn8e3fa0(&url, pBase, pURL);

    pRequester->mpNextLoading = mpImagesLoading;
    mpImagesLoading = pRequester;

    mpResourceProvider->Request(&pRequester->mnJobId, url.mpBegin,
                                reinterpret_cast<void*>(&ImageRequestCallbackThunk), this,
                                mpDocument->mpErrorListener, 0);

    wchar_t* pData = url.mpBegin;
    if (static_cast<int>(static_cast<unsigned int>(url.mpCapacity - pData) & 0xfffffffe) > 2) {
        if (pData && pData != pBuf)
            operator delete(pData);
    }
}

extern void* gpEmptyBucketArray[2];

// 0x008ec020
void EA::XHTML::Layout::TextStyleHashtable::CommitInit(
    void* pBuckets, const HashTag&, const EmptyFunctor&,
    const EmptyFunctor&, const EqTag&, const EmptyFunctor&, const PoolDesc& pDesc)
{
    uint32_t nBucketCount = reinterpret_cast<uint32_t>(pBuckets);
    mnBucketCount = 0;
    mnSize = 0;
    mPolicy = Policy(1.0f);
    char* p = static_cast<char*>(pDesc.mPool.mpHead);
    mpFreeList = 0;
    reinterpret_cast<FixedPool*>(&mpFreeList)->init(p, 0x9f00, 0x27c, 4, 0);
    mpPoolBegin = p;
    mpPoolEnd = p + 0x9f00;
    mnNodeSize = 0x27c;
    mpInlineBuckets = pDesc.mpInlineBuckets;
    if (nBucketCount < 2) {
        mnBucketCount = 1;
        mpBuckets = reinterpret_cast<TextStyleHashNode**>(&gpEmptyBucketArray[0]);
        mnSize = 0;
        mPolicy.mNextResize = 0;
    } else {
        mnBucketCount = mPolicy.NextBucketCount(nBucketCount);
        mpBuckets = DoAllocateBuckets(mnBucketCount);
    }
}

// @ 0x008ec6b0
EA::XHTML::Layout::TextStyleHashtable::TextStyleHashtable(const HashTag& h, const EqTag& e)
{
    struct InitHelper {
        static __forceinline void InitTable(TextStyleHashtable* self, const HashTag& h, const EqTag& e,
                                            const PoolDesc& desc) {
            void* pBuckets = Hashtable_PrimeRehash(0x40);
            self->CommitInit(pBuckets, h, EmptyFunctor(), EmptyFunctor(), e, EmptyFunctor(), desc);
        }
        static __forceinline void SetPolicy(TextStyleHashtable* self, const Policy& pol) {
            self->mPolicy = pol;
            uint32_t n = pol.NextBucketCount(self->mnSize);
            if (n > self->mnBucketCount)
                self->DoRehash(n);
        }
    };
    InitHelper::InitTable(this, h, e, PoolDesc(mNodePool, mInlineBucketStorage));
    InitHelper::SetPolicy(this, Policy(10000.0f));
}

// @ 0x008ec790
EA::XHTML::Layout::Page::Page()
    : mAllocator(0, 0xffffffffu, 0, 0, 0),
      mpDocument(),
      mpBuiltInStyles()
{
    mpRootItem = 0;
    PageResourceTable(this)->InitInPlace();
    mpImagesLoading = 0;
    mpResourceProvider = FUN_008fe480();
    mpActiveLink = 0;
    mpHoverNode = 0;
    mCursorPos = 0;
    mAnchorPos = 0;
    mSelectionStart = 0;
    mSelectionEnd = 0;
    PageStyleCache(this)->TextStyleHashtable::TextStyleHashtable(TextStyleHashtable::HashTag());
}

// @ 0x008ec810
EA::XHTML::Layout::Page::~Page()
{
    CancelLoads();
    DestroyLayoutItems(mpRootItem);

    ResourceTableOps* table = PageResourceTable(this);
    TextStyleHashtable* cache = PageStyleCache(this);

    table->Erase(table->mpBegin, table->mpEnd);
    mAllocator.Reset();

    cache->DoFreeNodes(cache->mpBuckets, cache->mnBucketCount);

    void* pBuckets = cache->mpBuckets;
    cache->mnSize = 0;
    if (cache->mnBucketCount > 1 && pBuckets != cache->mpInlineBuckets) {
        if (pBuckets >= cache->mpPoolBegin && pBuckets < cache->mpPoolEnd) {
            *reinterpret_cast<void**>(pBuckets) = cache->mpFreeList;
            cache->mpFreeList = pBuckets;
        } else {
            operator delete(pBuckets);
        }
    }

    ((FixedPtrVec*)table)->Free();

    if (mpBuiltInStyles.mpObject)
        mpBuiltInStyles.mpObject->Release();
    if (mpDocument.mpObject)
        mpDocument.mpObject->Release();
}

// @ 0x008ec8c0
void EA::XHTML::Layout::Page::SetViewportSize(float w, float h)
{
    EA::Point2DT<int>* __restrict vp = &PageViewportSize(this);
    if (w != (float)vp->mX || h != (float)vp->mY) {
        vp->mX = (int)w;
        vp->mY = (int)h;
        if (mpRootItem)
            Layout();
    }
}

// @ 0x008ec910
unsigned int EA::XHTML::Layout::Page::AllocateResourceSlot()
{
    ResourceTableOps* pv = PageResourceTable(this);
    EA::AutoRefCount<EA::COM::IUnknown32>* pEnd = pv->mpEnd;
    EA::COM::IUnknown32* pObj = 0;
    unsigned int n = pv->size();
    if (pEnd < pv->mpCapacity) {
        pv->mpEnd = pEnd + 1;
        if (pEnd)
            pEnd->mpObject = 0;
    } else {
        pv->Grow(pEnd, &pObj);
        if (pObj)
            pObj->Release();
    }
    return n;
}

// @ 0x008ecc90
bool EA::XHTML::Layout::Page::SetElementHover(const EA::XHTML::DOM::Node* pNew)
{
    DOM::Node* pNewNode = const_cast<DOM::Node*>(pNew);
    if (pNewNode != mpHoverNode) {
        bool bChanged = false;
        PagePicker* pSelf = static_cast<PagePicker*>(this);

        if (mpHoverNode) {
            DOM::Node* n = mpHoverNode;
            do {
                DOM::Element* e = n->AsElement();
                if (e) {
                    FixedRuleVector rules, b, a;

                    pSelf->CollectElementRules(e, &rules);
                    pSelf->FilterRuleList(e, &rules, &a);
                    e->mHoverState = 0;
                    pSelf->FilterRuleList(e, &rules, &b);
                    if (RuleVec_NotEqual(&a, &b))
                        bChanged = true;
                }
                n = n->Parent();
            } while (n);
        }

        mpHoverNode = pNewNode;

        if (pNewNode) {
            DOM::Node* n = pNewNode;
            do {
                DOM::Element* e = n->AsElement();
                if (e) {
                    FixedRuleVector rules, a, b;

                    pSelf->CollectElementRules(e, &rules);
                    pSelf->FilterRuleList(e, &rules, &a);
                    e->mHoverState = 1;
                    pSelf->FilterRuleList(e, &rules, &b);

                    if ((a.mpEnd - a.mpBegin) == (b.mpEnd - b.mpBegin)) {
                        Style::Rule** p = b.mpBegin;
                        Style::Rule** pEnd = b.mpEnd;
                        Style::Rule** q = a.mpBegin;
                        while (p != pEnd) {
                            if (*p != *q) {
                                bChanged = true;
                                break;
                            }
                            ++p;
                            ++q;
                        }
                    } else {
                        bChanged = true;
                    }
                }
                n = n->Parent();
            } while (n);
        }

        return bChanged;
    }

    return false;
}

// @ 0x008ecc10
// The retail function's real C++ name; the body lives in _at_008ecc10.cpp
// under its C placeholder spelling FUN_008ecc10.  This non-inlined alias
// gives callers the decorated name they expect without changing that body.
__declspec(noinline) void EA::XHTML::Layout::PagePicker::FilterRuleList(
    const EA::XHTML::DOM::Element* pElement, RuleVec* pIn, RuleVec* pOut)
{
    FUN_008ecc10(reinterpret_cast<int>(const_cast<EA::XHTML::DOM::Element*>(pElement)),
                 reinterpret_cast<int>(pIn), reinterpret_cast<int>(pOut));
}
