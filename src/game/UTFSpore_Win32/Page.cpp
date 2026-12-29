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
#include "EA/Thread/Mutex.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <wchar.h>
#include <wctype.h>
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/Text/LineLayout.h"
#include <math.h>
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/GlyphInfo.h"
namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }
namespace EA { namespace Text { unsigned int __stdcall ComputeStyleHash(void const *); }}
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct DocX {  // defined in UTFSpore_Win32/_at_008e0000.cpp
    int LookupStyle();  // 0x008e24a0
};
class Page;
namespace Style {  // defined in UTFSpore_Win32/Form.cpp
struct StyleState {
    StyleState(::Page* pPage);  // 0x008fbe00
};
}
class Element {  // defined in UTFSpore_Win32/Element.cpp
public:
    unsigned short* GetAttrValue(const unsigned short* pName);  // 0x008e45b0
};
struct FormElement;
class Node {  // defined in UTFSpore_Win32/Node.cpp
public:
    FormElement* AsElement();  // 0x008e52f0
};
struct node_008ebbe0;
struct TextStyleHashtable {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void DoFreeNodes(node_008ebbe0** pBuckets, unsigned int count);  // 0x008ebbe0
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char* p, unsigned int count, unsigned int blockSize, unsigned int align, unsigned int extra);  // 0x00921260
};
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    int GetBucketCount(int key);  // 0x009213c0
};
struct RectF;
struct StackingContext {  // defined in UTFSpore_Win32/Table.cpp
    void SetContextRect(const RectF& r);      // 0x008efc80
};
struct DocumentExt {  // defined in UTFSpore_Win32/Document.cpp
    int mVtbl;                  // +0x00
    void* FindBody();           // 0x008e2810
    bool CheckFlag(bool flag);  // 0x008e29e0
};
namespace EA { namespace Text { bool operator==(const TextStyle& a, const TextStyle& b); } }  // 0x008942a0
namespace eastl { extern void* gpEmptyBucketArray[]; }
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
    // Links the whole chain starting at pHead in front of this list.
    __forceinline void Prepend(Property* pHead)
    {
        if (pHead) {
            Property* pTail;
            Property* p = pHead;
            do {
                pTail = p;
                p = p->mpNext;
            } while (p);
            pTail->mpNext = mpFirst;
            mpFirst = pHead;
        }
    }
};

class PropertyCollection {
public:
    PropertyList mList[2];  // +0x00, +0x04
    PropertyCollection() { memset(this, 0, sizeof(*this)); }
};

class Rule {
public:
    Rule* mpNext;                      // +0x00
    Selector* mpSelectors;             // +0x04
    PropertyCollection* mpProperties;  // +0x08
    int mSpecificity;                  // +0x0c
    Rule(PropertyCollection* p, int n) : mpNext(0), mpSelectors(0), mpProperties(p), mSpecificity(n) {}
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
 public:                                           // 0x008E8650
    bool HasBorder() const;                                            // 0x008FBA80
    bool HasBackground() const;
};
typedef char sizeof_check_StyleState[(sizeof(StyleState) == 0x450) ? 1 : -1];

}  // namespace Style

namespace DOM {

struct AttrHeader {
    void* mpVtable;         // +0x00
};

struct AttrNode : public AttrHeader, public eastl::intrusive_list_node /* +0x04 */ {
    uint32_t mType;         // +0x0c
    void* mpDocument;       // +0x10
    void* mpOwner;          // +0x14
    wchar_t* mpName;        // +0x18
    wchar_t* mpValue;       // +0x1c
};

class Link {
public:
    uint32_t mHeader[3];  // +0x00..+0x0b
    LinkState mState;     // +0x0c
};

class Element {
public:
    const wchar_t* GetAttrValue(const wchar_t* pName)
    {
        return (const wchar_t*)((::Element*)this)->GetAttrValue((const unsigned short*)pName);
    }

    uint32_t mNodeFields[8];  // +0x00..+0x1f
    eastl::intrusive_list_node mAttributes;  // +0x20 (anchor of the attribute list)
    uint32_t mTagId;          // +0x28
    uint32_t mField2c;        // +0x2c
    int mHoverState;          // +0x30
};

class Node {
public:
    Element* AsElement() { return (Element*)((::Node*)this)->AsElement(); }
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
    virtual void Dispose() = 0;                                                    // +0x04
    virtual void Measure() = 0;                                                    // +0x08
    virtual void LayoutFlow(StackingContext* ctx, Style::StyleState* state) = 0;   // +0x0c
    virtual void PlaceControls(EA::RectT<float>* pRect) = 0;                       // +0x10
    virtual void Render(RenderingContextStorage* pCtx) = 0;                        // +0x14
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
    void init(void* pBegin, uint32_t nSize, uint32_t nNodeSize, uint32_t nAlign, uint32_t nFlags)
    {
        ((::FixedPool*)this)->init((unsigned char*)pBegin, nSize, nNodeSize, nAlign, nFlags);
    }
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

    struct PoolRehashPolicy {
        float mfMaxLoad;  // +0x00
        float mfGrowth;   // +0x04
        uint32_t mNextResize;  // +0x08

        PoolRehashPolicy() {}
        PoolRehashPolicy(float fMaxLoad) : mfMaxLoad(fMaxLoad), mfGrowth(2.0f), mNextResize(0) {}
        uint32_t NextBucketCount(uint32_t nElementCount) const
        {
            return ((::PoolRehashPolicy*)this)->GetBucketCount((int)nElementCount);
        }
    };

    TextStyleHashtable(const HashTag& h, const EqTag& e = HashTag());            // 0x008ec6b0
    void DoRehash(unsigned int nNewBucketCount);                                 // 0x008ebb30
    TextStyleHashNode* AllocNode(const EA::Text::TextStyle* pStyle);             // 0x008ec0e0
    static TextStyleHashNode* __stdcall FindNodeInBucket(
        TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle,
        unsigned int hash);                                                      // 0x008ec130
    TextStyleHashNode* DoFindNode(TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle,
                                  unsigned int hash) const;                      // 0x008ec130 (thiscall view)
    void Find(TextStyleHashIter* pOut, const EA::Text::TextStyle* pStyle);       // 0x008ec200
    struct IterV;                                                                // eastl hashtable iterator by value
    IterV find(const EA::Text::TextStyle* pStyle);                               // 0x008ec200 (by-value view)
    struct UniqueTag {};                   // eastl true_type: unique-key insert, passed by value (4 bytes)
    TextStyleHashInsertResult* DoInsertValue(TextStyleHashInsertResult* pOut,
                       const EA::Text::TextStyle* pStyle, UniqueTag tag);        // 0x008ec280
    void DoFreeNodes(void* pBuckets, uint32_t count)
    {
        ((::TextStyleHashtable*)this)->DoFreeNodes((::node_008ebbe0**)pBuckets, count);
    }
    TextStyleHashNode** DoAllocateBuckets(uint32_t n);                           // external
    void CommitInit(void* pBuckets, const HashTag& a2, const EmptyFunctor& a3,
                    const EmptyFunctor& a4, const EqTag& a5,
                    const EmptyFunctor& a6, const PoolDesc& pDesc);              // 0x008ec020

    uint32_t mHashBase;                     // +0x000
    TextStyleHashNode** mpBuckets;          // +0x004
    unsigned int mnBucketCount;             // +0x008
    unsigned int mnSize;                    // +0x00c
    PoolRehashPolicy mPolicy;                         // +0x010 .. +0x01b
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
    void SetContextRect(const EA::RectT<float>& r)
    {
        ((::StackingContext*)this)->SetContextRect(*(const ::RectF*)&r);
    }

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
    PickingContext(const struct Vec2* screenRect);  // 0x008ee240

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
    void FilterRuleList(const DOM::Element* pElement, RuleVec* pIn, RuleVec* pOut);      // 0x008ecc10
};

// External helpers called by Page methods.
extern "C" Resource::IResourceProvider* GetResourceProvider() throw(...);                                      // 0x008fe480
void* Hashtable_PrimeRehash(uint32_t n);                                                 // 0x00921340
bool RuleVec_NotEqual(const RuleVec* a, const RuleVec* b);                               // 0x008eba70

}  // namespace Layout

namespace DOM {
extern "C" void Fn8e3fa0(Layout::WString* pOut, const wchar_t* pBase, const wchar_t* pURL) throw(...);  // 0x008e3fa0
}  // namespace DOM

}  // namespace XHTML
}  // namespace EA

namespace EA { namespace Allocator { class cStackAllocator; } }
namespace EA { namespace XHTML { namespace Style {
enum Units { kUnitsPixels = 1 };
struct IErrorListener;
class CSSParser {  // defined in UTFSpore_Win32/CSSParser.cpp
public:
    static bool ParsePropertyByID(int propID, wchar_t* pSource, Allocator::cStackAllocator* pAllocator,
                                  PropertyList* pList, Units units, IErrorListener* pErrorListener);  // 0x008f8cb0
};
}}}

// External helpers in the global namespace.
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

static inline const EA::XHTML::DOM::AttrNode* AttrFromNode(const eastl::intrusive_list_node* pNode)
{
    return static_cast<const EA::XHTML::DOM::AttrNode*>(pNode);
}

// RefMin/RefMax are the byte-exact helpers of Page::SetSelectionRange (0x008eba20).
inline const unsigned int& RefMin(const unsigned int& x, const unsigned int& y)
{
    return y < x ? y : x;
}
inline const unsigned int& RefMax(const unsigned int& x, const unsigned int& y)
{
    return x < y ? y : x;
}

// Byte-faithful stand-in for Page::SetSelectionRange (0x008eba20).  The generated
// Page header declares that method, but its definition still lives in
// _at_008eb250_b.cpp, so defining EA::XHTML::Layout::Page::SetSelectionRange here
// would duplicate the symbol at link time.  The field offsets below are the
// retail ones (also relaid into Page.h at the same offsets).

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

bool IsSpace(wchar_t c);  // 0x008eb760, in _at_008e0000.cpp

// @ 0x008eb7a0
__declspec(noinline) void EA::XHTML::Layout::Page::CancelLoads()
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

struct il2c_vc0_s008eb980 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc1_s008eb980 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc2_s008eb980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
// @ 0x008eb980
void EA::XHTML::Layout::Page::ImageRequestCallback(const EA::XHTML::Resource::JobInfo* pMsg)
{
    int t1008, t5;
    int v_l8[2];
    int t1004 = (int)this + 600;
    if ((int)mpImagesLoading != 0) {
        for (;;) {
            t1008 = *(int*)t1004;
            if (*(int*)((char*)t1008 + 8) != *(int*)((char*)pMsg + 4)) {
                t1004 = t1008 + 4;
                if (*(int*)((char*)t1008 + 4) != 0) {
                    continue;
                }
                return;
            }
            break;
        }
        if (*(int*)(char*)pMsg == 2) {
            t5 = *(int*)((char*)pMsg + 16);
            ((il2c_vc0_s008eb980*)t1008)->s1(t5);
        } else {
            t5 = 0;
            ((il2c_vc1_s008eb980*)t1008)->s1(t5);
        }
        if (*(int*)(char*)pMsg != 4) {
            if (*(unsigned char*)((char*)pMsg + 8) == 0) {
                int t1020 = (int)((DocumentExt*)*(int*)((char*)this + 36))->FindBody();
                (v_l8[1]) = 6;
                (v_l8[0]) = t1020;
                ((il2c_vc2_s008eb980*)t1020)->s9(((int)&v_l8), 1);
            }
        }
        *(int*)t1004 = *(int*)((char*)*(int*)t1004 + 4);
    }
}

// @ 0x008eba20
void EA::XHTML::Layout::Page::SetSelectionRange(unsigned int a, unsigned int b)
{
    mCursorPos = a;
    mAnchorPos = b;
    mSelectionStart = RefMin(a, b);
    mSelectionEnd = RefMax(a, b);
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

struct C_00894440_s008ebb30 { int FUN_00894440(unsigned int); };
struct C_008ebac0_s008ebb30 { int FUN_008ebac0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x008ebb30
void EA::XHTML::Layout::TextStyleHashtable::DoRehash(unsigned int nNewBucketCount)
{
    int t1007 = (int)((C_008ebac0_s008ebb30*)this)->FUN_008ebac0(nNewBucketCount);
    int t1010 = 0;
    if ((unsigned int)*(int*)((char*)this + 8) > t1010) {
        do {
            int t1013 = *(int*)((char*)(((int)(*(volatile int*)((char*)this + 4)))) + t1010*4);
            if (t1013 != 0) {
                do {
                    int t1015 = (int)((C_00894440_s008ebb30*)(((int)((int)this + 2))))->FUN_00894440(t1013);
                    unsigned int t1020 = (unsigned int)((unsigned int)t1015 % nNewBucketCount);
                    *(int*)((char*)(((int)(*(volatile int*)((char*)this + 4)))) + t1010*4) = (int)(((int)(*(int*)((char*)t1013 + 632))));
                    *(int*)((char*)t1013 + 632) = (int)(((int)(*(int*)((char*)t1007 + (int)t1020*4))));
                    *(int*)((char*)t1007 + (int)t1020*4) = t1013;
                    t1013 = *(int*)((char*)(((int)(*(volatile int*)((char*)this + 4)))) + t1010*4);
                } while (t1013 != 0);
            }
            t1010 = t1010 + 1;
        } while ((unsigned int)t1010 < (unsigned int)*(int*)((char*)this + 8));
    }
    int t1025 = *(int*)((char*)this + 4);
    if ((unsigned int)*(int*)((char*)this + 8) > 1) {
        if (t1025 != *(int*)((char*)this + 48)) {
            if ((unsigned int)t1025 >= (unsigned int)*(int*)((char*)this + 36)) {
                if ((unsigned int)t1025 < (unsigned int)*(int*)((char*)this + 40)) {
                    *(int*)t1025 = (int)(((int)(*(int*)((char*)this + 28))));
                    *(int*)((char*)this + 28) = t1025;
                    char* op1 = (char*)this + 4;
                    *(int*)op1 = t1007;
                    *(int*)((char*)this + 8) = (int)nNewBucketCount;
                    return;
                }
            }
            operator delete[]((void *)t1025);
        }
    }
    *(int*)((char*)this + 4) = t1007;
    *(int*)((char*)this + 8) = (int)nNewBucketCount;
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
__declspec(noinline) void EA::XHTML::Layout::Page::DestroyLayoutItems(EA::XHTML::Layout::Item* pItem)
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
__declspec(noinline) void EA::XHTML::Layout::Page::CreateAttributeStyles(const EA::XHTML::DOM::Element* pElement,
                                                    EA::XHTML::Style::PropertyList& out)
{
    Style::IErrorListener* pListener = (Style::IErrorListener*)mpDocument->mpErrorListener;

    const DOM::AttrNode* pFirst = AttrFromNode(pElement->mAttributes.mpNext);
    for (const DOM::AttrNode* pAttr = pFirst; pAttr != AttrFromNode(&pElement->mAttributes); pAttr = AttrFromNode(pAttr->mpNext)) {
        const unsigned int tagId = pElement->mTagId;
        const int attrId = ((DocX*)pAttr)->LookupStyle();
        wchar_t* pValue = pAttr->mpValue;
        switch (attrId) {
        case 0x21:
            if (tagId == 2 || tagId == 0x10 || tagId == 0x12)
                Style::CSSParser::ParsePropertyByID(0xa, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x23:
            if (tagId == 2)
                Style::CSSParser::ParsePropertyByID(8, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x22:
            if (tagId == 2 || tagId == 0x10 || tagId == 0x11 || tagId == 0x12)
                Style::CSSParser::ParsePropertyByID(9, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x1d:
            if (tagId == 0x10 || tagId == 9)
                Style::CSSParser::ParsePropertyByID(0x2e, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x1e:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12)
                Style::CSSParser::ParsePropertyByID(0x48, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 7:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12 || tagId == 9)
                Style::CSSParser::ParsePropertyByID(0x36, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 8:
            if (tagId == 0x10 || tagId == 0x11 || tagId == 0x12 || tagId == 9)
                Style::CSSParser::ParsePropertyByID(0x37, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x24:
        case 0x25:
        case 0x26:   // these attributes set no style property
            continue;
        case 0x27:
            if (tagId == 0xe || tagId == 0x10)
                Style::CSSParser::ParsePropertyByID(0x14, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x20:
            if (tagId == 0x12)
                Style::CSSParser::ParsePropertyByID(0x12, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x10:
            if (tagId == 0xf)
                Style::CSSParser::ParsePropertyByID(4, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x28:
            if (tagId == 0xf)
                Style::CSSParser::ParsePropertyByID(8, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        case 0x29:
            if (tagId == 0xf)
                Style::CSSParser::ParsePropertyByID(0, pValue, (Allocator::cStackAllocator*)this, &out, Style::kUnitsPixels, pListener);
            break;
        }
    }
}

namespace EA { namespace XHTML { namespace Layout {
}}}

// @ 0x008ec010
extern "C" void ImageRequestCallbackThunk(int* pMsg, EA::XHTML::Layout::Page* pPage) throw(...)
{
    pPage->ImageRequestCallback((const EA::XHTML::Resource::JobInfo *)pMsg);
}

extern "C" char const kEastlAllocFile[];
extern "C" char const kEastlTag[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct TextStyleCopy_s008ec0e0 { void FUN_008945a0(unsigned int); };  // 0x008945a0

namespace EA { namespace Allocator { class LinearAllocator {  // size 0x24
public:
    bool AllocateNewBlock(unsigned int nSize);  // 0x00928BA0
    void Reset(void* p);                        // 0x00928c40

    __forceinline void* Malloc(unsigned int nSize)
    {
        if ((mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)nSize < 0) {
            if (!AllocateNewBlock(nSize))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + nSize;
        mpCurrentObjectEnd = p + nSize;
        return p;
    }

    unsigned int mnDefaultBlockSize;  // +0x00
    void* mpCurrentBlock;             // +0x04
    char* mpCurrentBlockEnd;          // +0x08
    char* mpCurrentObjectBegin;       // +0x0c
    char* mpCurrentObjectEnd;         // +0x10
    void* mpCoreAllocationFunction;   // +0x14
    void* mpCoreFreeFunction;         // +0x18
    void* mpCoreFunctionContext;      // +0x1c
    void* mpTopBookmark;              // +0x20
}; }}

// @ 0x008ec0e0
EA::XHTML::Layout::TextStyleHashNode* EA::XHTML::Layout::TextStyleHashtable::AllocNode(
    const EA::Text::TextStyle* pStyle)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    t1002 = (int)(*(int*)((char*)((int)(this)) + 28));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)((int)(this)) + 28) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)((int)(this)) + 44));
        t1007 = (int)::operator new[]((unsigned int)((t1004)), (const char*)((unsigned int)(kEastlTag)), (int)((unsigned int)(0)), (unsigned int)(((int)0)), (const char*)((unsigned int)(kEastlAllocFile)), (int)((unsigned int)(209)));
        t1002 = (int)(t1007);
    }
    if (t1002 != (int)0) {
        t1008 = (int)((pStyle));
        t1009 = (int)(t1002);
        ((TextStyleCopy_s008ec0e0*)(t1009))->FUN_008945a0((unsigned int)(t1008));
    }
    t1013 = (int)(t1002);
    *(int*)((char*)(t1002) + 632) = (int)(0);
    return (EA::XHTML::Layout::TextStyleHashNode*)(t1013);
}

// @ 0x008ec130
EA::XHTML::Layout::TextStyleHashNode* __stdcall EA::XHTML::Layout::TextStyleHashtable::FindNodeInBucket(
    TextStyleHashNode* pNode, const EA::Text::TextStyle* pStyle, unsigned int hash)
{
    for (;;) {
        if (!pNode)
            return 0;
        if (EA::Text::operator==(*pStyle, pNode->mStyle))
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
    ((eastl::StoredList_00a66170*)&mChildItems)->~StoredList_00a66170();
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
    unsigned int h = EA::Text::ComputeStyleHash(pStyle);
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

struct il2c_dw_s008ec280 { int x; };
struct il2c_gm_s008ec280 { int m(il2c_dw_s008ec280); int f(unsigned int, il2c_dw_s008ec280, unsigned int); void h(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm_s008ec280::*il2c_gp_s008ec280)(il2c_dw_s008ec280);
typedef int (il2c_gm_s008ec280::*il2c_gf_s008ec280)(unsigned int, il2c_dw_s008ec280, unsigned int);
typedef void (il2c_gm_s008ec280::*il2c_gh_s008ec280)(unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x008ec280
EA::XHTML::Layout::TextStyleHashInsertResult* EA::XHTML::Layout::TextStyleHashtable::DoInsertValue(TextStyleHashInsertResult* pOut, const EA::Text::TextStyle* pStyle, UniqueTag)
{
    int t1006;
    int t1008;
    int t1011;
    unsigned int t1014;
    int t1016;
    int t1017;
    int t3;
    int t1020;
    int t1021;
    int t1024;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1040;
    unsigned int t1042;
    int t1043;
    int t19;
    int t1048;
    int t1051;
    int t1052;
    int t1058;
    int t1060;
    il2c_dw_s008ec280 a8;
    a8.x = (int)pStyle;
    int a4 = (int)pOut;
    void* fHash = (void*)&EA::Text::ComputeStyleHash;
    void* fFind = (void*)&TextStyleHashtable::FindNodeInBucket;
    void* fHint = (void*)&Hashtable_GetRehashHint;
    t1006 = (int)this;
    t1008 = (((il2c_gm_s008ec280*)(t1006 + 2))->**(il2c_gp_s008ec280*)&fHash)(a8);
    t1011 = (int)(t1008);
    ((unsigned int)(t1008) / (unsigned int)*(unsigned int*)((char*)(t1006) + 8));
    t1014 = (unsigned int)((unsigned int)(t1008) % (unsigned int)*(unsigned int*)((char*)(t1006) + 8));
    t1016 = (int)(t1006);
    t1017 = (int)((int)(t1014));
    t3 = (int)(t1017 * (int)4);
    t1020 = (int)(t3);
    t1021 = (((il2c_gm_s008ec280*)t1016)->**(il2c_gf_s008ec280*)&fFind)((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 4)))) + (t1017)*4)))), a8, (unsigned int)(t1011));
    t1024 = (int)(t1021);
    if (t1024 == (int)0) {
        int v_l8[2];
        (((il2c_gm_s008ec280*)(t1006 + 16))->**(il2c_gh_s008ec280*)&fHint)((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 12)))), (unsigned int)((int)1));
        t1033 = (int)(t1006);
        t1034 = (int)((TextStyleHashtable*)t1033)->AllocNode((const EA::Text::TextStyle*)a8.x);
        t1037 = (int)(t1034);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1040 = (int)(t1011);
            t1038 = (int)((*(int*)&v_l8[1]));
            t1042 = (unsigned int)((unsigned int)(t1040) % (unsigned int)(t1038));
            t1043 = (int)(t1006);
            t1017 = (int)((int)(t1042));
            ((TextStyleHashtable*)t1043)->DoRehash((unsigned int)(t1038));
        }
        t19 = (int)(t1017 * (int)4);
        t1048 = (int)(t19);
        *(int*)((char*)(t1037) + 632) = (int)(((int)(*(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1006) + 4)))))));
        *(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1006) + 4)))) = (int)(t1037);
        *(int*)((char*)(t1006) + 12) += (int)1;
        int* lq1 = (int*)((char*)(t1006) + 4);
        t1051 = (int)(*lq1);
        t1052 = (int)(t1051 + t1048);
        *(int*)((char*)((int)(a4))) = (int)(t1037);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1052);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
    } else {
        t1058 = (int)(*(int*)((char*)(t1006) + 4));
        t1060 = (int)(t1058 + t1020);
        *(int*)((char*)((int)(a4))) = (int)(t1024);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1060);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
    }
    return (TextStyleHashInsertResult*)a4;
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

struct il2c_vc0_s008ec4f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual bool s6(int, int);
};
struct C_0089c540_s008ec4f0 { void FUN_0089c540(); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x008ec4f0
char EA::XHTML::Layout::PagePicker::Pick(const void* screenRect, uint32_t* out)
{
    int v_l2948[737];
    int t1006 = (int)this;
    *(int*)(char*)out = 0;
    *(int*)((char*)out + 4) = 0;
    *(int*)((char*)out + 16) = 0;
    *(int*)((char*)out + 20) = 0;
    *(int*)((char*)out + 24) = 0;
    if ((int)mpRootItem != 0) {
        ((EA::XHTML::Layout::PickingContext*)&v_l2948)->EA::XHTML::Layout::PickingContext::PickingContext((EA::XHTML::Layout::Vec2 const *)screenRect);
        bool t1020 = ((il2c_vc0_s008ec4f0*)(*(int*)&mpRootItem))->s6(((int)&v_l2948), (int)out);
        int t1021 = (v_l2948[345]);
        if (t1021 != 0) {
            if (t1021 != (v_l2948[349])) {
                operator delete[]((void *)t1021);
            }
        }
        ((C_0089c540_s008ec4f0*)&v_l2948)->FUN_0089c540();
        return t1020;
    }
    return false;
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
struct FixedWString96_008ec5e0 : EA::XHTML::Layout::WString {
    int mAllocator;
    wchar_t* mpPool;
    wchar_t mBuffer[96];
    __forceinline FixedWString96_008ec5e0()
    {
        mpPool = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 96;
        *mpBegin = 0;
    }
    __forceinline ~FixedWString96_008ec5e0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) {
            if (mpBegin != mpPool)
                operator delete[](mpBegin);
        }
    }
};
void EA::XHTML::Layout::Page::LoadImage(EA::XHTML::Layout::ImageRequester* pRequester,
                                        const wchar_t* pURL)
{
    if (!mpResourceProvider)
        return;

    FixedWString96_008ec5e0 url;

    const wchar_t* pBase = mpDocument->mpBaseURI;
    if (!pBase)
        pBase = mpDocument->mpDocumentURI;
    DOM::Fn8e3fa0(&url, pBase, pURL);

    pRequester->mpNextLoading = mpImagesLoading;
    mpImagesLoading = pRequester;

    mpResourceProvider->Request(&pRequester->mnJobId, url.mpBegin,
                                reinterpret_cast<void*>(&ImageRequestCallbackThunk), this,
                                mpDocument->mpErrorListener, 0);
}


// 0x008ec020
void EA::XHTML::Layout::TextStyleHashtable::CommitInit(
    void* pBuckets, const HashTag&, const EmptyFunctor&,
    const EmptyFunctor&, const EqTag&, const EmptyFunctor&, const PoolDesc& pDesc)
{
    uint32_t nBucketCount = reinterpret_cast<uint32_t>(pBuckets);
    mnBucketCount = 0;
    mnSize = 0;
    mPolicy = PoolRehashPolicy(1.0f);
    char* p = static_cast<char*>(pDesc.mPool.mpHead);
    mpFreeList = 0;
    reinterpret_cast<FixedPool*>(&mpFreeList)->init(p, 0x9f00, 0x27c, 4, 0);
    mpPoolBegin = p;
    mpPoolEnd = p + 0x9f00;
    mnNodeSize = 0x27c;
    mpInlineBuckets = pDesc.mpInlineBuckets;
    if (nBucketCount < 2) {
        mnBucketCount = 1;
        mpBuckets = reinterpret_cast<TextStyleHashNode**>(&eastl::gpEmptyBucketArray[0]);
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
        static __forceinline void SetPolicy(TextStyleHashtable* self, const PoolRehashPolicy& pol) {
            self->mPolicy = pol;
            uint32_t n = pol.NextBucketCount(self->mnSize);
            if (n > self->mnBucketCount)
                self->DoRehash(n);
        }
    };
    InitHelper::InitTable(this, h, e, PoolDesc(mNodePool, mInlineBucketStorage));
    InitHelper::SetPolicy(this, PoolRehashPolicy(10000.0f));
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
    mpResourceProvider = GetResourceProvider();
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

    ResourceTableOps& table = static_cast<ResourceTableOps&>(mResourceTable);
    table.Erase(table.mpBegin, table.mpEnd);

    ((EA::Allocator::LinearAllocator*)this)->Reset(0);

    TextStyleHashtable& c = *reinterpret_cast<TextStyleHashtable*>(mStyleCache);

    c.DoFreeNodes(c.mpBuckets, c.mnBucketCount);

    void* pBuckets = c.mpBuckets;
    c.mnSize = 0;
    if (c.mnBucketCount > 1 && pBuckets != c.mpInlineBuckets) {
        if (pBuckets >= c.mpPoolBegin && pBuckets < c.mpPoolEnd) {
            *(void**)pBuckets = c.mpFreeList;
            c.mpFreeList = pBuckets;
        } else {
            operator delete(pBuckets);
        }
    }

    ((FixedPtrVec&)table).Free();

    // mpBuiltInStyles / mpDocument are EA::AutoRefCount members: their inline
    // destructors perform the vf04()/Release calls the slice spells out here.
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
    EA::AutoRefCount<EA::COM::IUnknown32>* pEnd = mResourceTable.mpEnd;
    ResourceTableOps* pv = PageResourceTable(this);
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

// Stand-in view of Page used only by the CreateLayoutItems decompilation below
// (0x008ec970): the generated Page header declares a different overload at this
// address, so this byte-faithful view carries the real member offsets instead.
struct PageView_s008ec970 {
    EA::Allocator::StackAllocator mAllocator;                         // 0x00
    EA::AutoRefCount<EA::XHTML::DOM::Document> mpDocument;            // 0x24
    EA::AutoRefCount<EA::XHTML::Style::Stylesheet> mpBuiltInStyles;   // 0x28

    void CreateAttributeStyles(const EA::XHTML::DOM::Element*, EA::XHTML::Style::PropertyList&);  // 0x008ebde0
    void CreateLayoutItems(EA::XHTML::DOM::Element* pElement, EA::XHTML::Layout::RuleVec* pOut);
};
struct SheetVec_s008ec970 {
    EA::XHTML::Style::Stylesheet** mpBegin;  // +0x00
    EA::XHTML::Style::Stylesheet** mpEnd;    // +0x04
};
extern "C" int __fastcall FUN_008e37e0(char* self, int edx_unused);  // 0x008e37e0, Document.cpp
struct StyleNode_s008ec970 {
    __forceinline SheetVec_s008ec970* GetStylesheets()
    {
        return (SheetVec_s008ec970*)((int(__fastcall*)(void*))&FUN_008e37e0)(this);
    }
};
bool CSSParser_ParsePropertyCollection(const wchar_t* pStr, void* pPage,
                                       void* pBuf, void* pListener);  // 0x008f9000

struct RuleVecOps_s008ec970 : EA::XHTML::Layout::RuleVec {
    // noalias: the caller keeps its members in registers across the grow call, as retail does.
    __declspec(noalias) void DoPushBack(EA::XHTML::Style::Rule** pEnd, EA::XHTML::Style::Rule* const* pValue);  // 0x00899480
};
static inline void RuleVecPush_s008ec970(EA::XHTML::Layout::RuleVec* v, EA::XHTML::Style::Rule* const& r)
{
    EA::XHTML::Style::Rule** p = v->mpEnd;
    if (p < v->mpCapacity) {
        v->mpEnd = p + 1;
        if (p)
            *p = r;
    } else {
        static_cast<RuleVecOps_s008ec970*>(v)->DoPushBack(p, &r);
    }
}

// The slice's StackAllocator::Malloc is force-inlined: grow via AllocateNewBlock
// only when the current object cannot hold nSize, then bump begin/end in place.
static __forceinline void* StackAllocMalloc_s008ec970(EA::Allocator::StackAllocator& a, unsigned int nSize)
{
    if ((a.mpCurrentBlockEnd - a.mpCurrentObjectBegin) - (int)nSize < 0) {
        if (!((EA::Allocator::LinearAllocator*)&a)->AllocateNewBlock(nSize))
            return 0;
    }
    char* p = a.mpCurrentObjectBegin;
    a.mpCurrentObjectBegin = p + nSize;
    a.mpCurrentObjectEnd = p + nSize;
    return p;
}

// @ 0x008ec970
void PageView_s008ec970::CreateLayoutItems(EA::XHTML::DOM::Element* pElement, EA::XHTML::Layout::RuleVec* pOut)
{
    using EA::XHTML::Style::Property;
    using EA::XHTML::Style::PropertyCollection;
    using EA::XHTML::Style::PropertyList;
    using EA::XHTML::Style::Rule;
    using EA::XHTML::Style::Stylesheet;

    SheetVec_s008ec970* pSheets =
        reinterpret_cast<StyleNode_s008ec970*>(pElement->mNodeFields[4])->GetStylesheets();

    Stylesheet* pBuiltIn = mpBuiltInStyles.mpObject;
    if (pBuiltIn) {
        for (Rule* r = pBuiltIn->mpFirst; r; r = r->mpNext) {
            if (r->mpSelectors->Matches(pElement, 1))
                RuleVecPush_s008ec970(pOut,r);
        }
    }

    for (Stylesheet** it = pSheets->mpBegin; it != pSheets->mpEnd; ++it) {
        for (Rule* r = (*it)->mpFirst; r; r = r->mpNext) {
            if (r->mpSelectors->Matches(pElement, 1))
                RuleVecPush_s008ec970(pOut,r);
        }
    }

    PropertyList props;
    props.mpFirst = 0;
    ((EA::XHTML::Layout::Page*)this)->CreateAttributeStyles(pElement, props);
    if (props.mpFirst) {
        PropertyCollection* pc = new (StackAllocMalloc_s008ec970(mAllocator, 8)) PropertyCollection;
        pc->mList[0].Prepend(props.mpFirst);
        RuleVecPush_s008ec970(pOut, new (StackAllocMalloc_s008ec970(mAllocator, 0x10)) Rule(pc, 0));
    }

    const wchar_t* pStyle = pElement->GetAttrValue(L"style");
    if (!pStyle)
        return;

    PropertyCollection* pcInline = new (StackAllocMalloc_s008ec970(mAllocator, 8)) PropertyCollection;
    void* pListener = mpDocument->mpErrorListener;
    if (!CSSParser_ParsePropertyCollection(pStyle, this, pcInline, pListener))
        return;

    Rule* pRule = new (StackAllocMalloc_s008ec970(mAllocator, 0x10)) Rule(pcInline, 0x3e8);
    RuleVecPush_s008ec970(pOut, pRule);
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

                    ((PageView_s008ec970*)pSelf)->CreateLayoutItems(e, &rules);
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

                    ((PageView_s008ec970*)pSelf)->CreateLayoutItems(e, &rules);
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

struct il2c_vc0_s008ecc10 {
    virtual void s0();
    virtual int s1(int, int);
};
// @ 0x008ecc10
__declspec(noinline) void EA::XHTML::Layout::PagePicker::FilterRuleList(const EA::XHTML::DOM::Element* pElement, RuleVec* pIn, RuleVec* pOut)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t2;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int a4 = (int)pElement;
    int a8 = (int)pIn;
    int a12 = (int)pOut;
    t1001 = (int)((int)(a8));
    t1002 = (int)(*(int*)((char*)(t1001)));
    t1003 = (int)(*(int*)((char*)(t1001) + 4));
    t1004 = (int)(t1003 - t1002);
    t1006 = (int)(t1004 >> (int)2);
    t1007 = (int)((int)0);
    if ((unsigned int)(t1006) > (unsigned int)0) {
        t1010 = (int)((int)(a12));
        do {
            t2 = (int)(t1007 << (int)2);
            t1011 = (int)(t2);
            t1012 = (int)(*(int*)((char*)(t1011) + t1002));
            t1013 = (int)(*(int*)((char*)(t1012) + 4));
            if (t1013 == (int)0 || (t1015 = (int)((int)(a4)), t1017 = (int)((il2c_vc0_s008ecc10*)(t1013))->s1((int)(t1015), (int)((int)0)), (unsigned char)(t1017) != (unsigned char)0)) {
                t1020 = (int)(*(int*)((char*)(t1001)));
                t1021 = (int)(*(int*)((char*)(t1010) + 4));
                t1022 = (int)(t1020 + t1011);
                if ((unsigned int)(t1021) < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                    t1023 = (int)(t1021 + (int)4);
                    *(int*)((char*)(t1010) + 4) = (int)(t1023);
                    if (t1021 != (int)0) {
                        t1024 = (int)(*(int*)((char*)(t1022)));
                        *(int*)((char*)(t1021)) = (int)(t1024);
                    }
                } else {
                    t1025 = (int)(t1010);
                    ((RuleVecOps_s008ec970*)t1025)->DoPushBack((EA::XHTML::Style::Rule**)t1021, (EA::XHTML::Style::Rule* const*)t1022);
                }
            }
            t1002 = (int)(*(int*)((char*)(t1001)));
            t1029 = (int)(*(int*)((char*)(t1001) + 4));
            t1030 = (int)(t1029 - t1002);
            t1007 = (int)(t1007 + (int)1);
            t1031 = (int)(t1030 >> (int)2);
        } while ((unsigned int)(t1007) < (unsigned int)(t1031));
    }
}

// ===========================================================================
// 0x008ecfa0 -- recursive CreateLayoutItems that builds the layout item tree.
//
// The generated Page header declares a different overload at 0x008ec970, so the
// real Page:: signature cannot be defined here.  The faithful slice decompilation
// is carried below under renamed stand-ins (all suffixed _s008ecfa0), which keeps
// the retail member offsets and the exact control flow without redefining any
// class that a generated header owns.
// ===========================================================================
namespace ns008ecfa0 {

class Page_s008ecfa0;

// ---- EASTL pieces (intrusive_list node_type == T, fixed_vector with overflow) ----
namespace eastl_s008ecfa0 {

struct intrusive_list_node_s008ecfa0 {
    intrusive_list_node_s008ecfa0* mpNext;
    intrusive_list_node_s008ecfa0* mpPrev;
};

template <typename T>
class intrusive_list_iterator_s008ecfa0 {
public:
    T* mpNode;
    intrusive_list_iterator_s008ecfa0() {}
    explicit intrusive_list_iterator_s008ecfa0(T* pNode) : mpNode(pNode) {}
    intrusive_list_iterator_s008ecfa0(const intrusive_list_iterator_s008ecfa0& x) : mpNode(x.mpNode) {}
    __forceinline T& operator*() const { return *mpNode; }
    __forceinline T* operator->() const { return mpNode; }
    __forceinline intrusive_list_iterator_s008ecfa0& operator++()
    {
        mpNode = static_cast<T*>(mpNode->mpNext);
        return *this;
    }
    __forceinline bool operator==(const intrusive_list_iterator_s008ecfa0& x) const { return mpNode == x.mpNode; }
    __forceinline bool operator!=(const intrusive_list_iterator_s008ecfa0& x) const { return mpNode != x.mpNode; }
};

class intrusive_list_base_s008ecfa0 {
public:
    intrusive_list_node_s008ecfa0 mAnchor;
    __forceinline intrusive_list_base_s008ecfa0() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
};

template <typename T>
class intrusive_list_s008ecfa0 : public intrusive_list_base_s008ecfa0 {
public:
    typedef T node_type;
    typedef intrusive_list_iterator_s008ecfa0<T> iterator;

    __forceinline iterator begin() { return iterator(static_cast<T*>(mAnchor.mpNext)); }
    __forceinline iterator end() { return iterator(static_cast<T*>(&mAnchor)); }

    __forceinline void push_back(T& x)
    {
        x.mpPrev = mAnchor.mpPrev;
        x.mpNext = &mAnchor;
        mAnchor.mpPrev = &x;
        x.mpPrev->mpNext = &x;
    }

    __forceinline iterator insert(iterator pos, T& x)
    {
        node_type& next = *pos.mpNode;
        node_type& prev = *static_cast<node_type*>(next.mpPrev);
        prev.mpNext = next.mpPrev = &x;
        x.mpPrev = &prev;
        x.mpNext = &next;
        return iterator(&x);
    }

    __forceinline void splice(iterator pos, intrusive_list_s008ecfa0& /*x*/, iterator first, iterator last)
    {
        if (first != last) {
            node_type& insertPrev = *first.mpNode;
            node_type& insertNext = *static_cast<node_type*>(last.mpNode->mpPrev);

            insertNext.mpNext->mpPrev = insertPrev.mpPrev;
            insertPrev.mpPrev->mpNext = insertNext.mpNext;

            node_type& next = *pos.mpNode;
            node_type& prev = *static_cast<node_type*>(next.mpPrev);

            prev.mpNext = &insertPrev;
            insertPrev.mpPrev = &prev;
            insertNext.mpNext = &next;
            next.mpPrev = &insertNext;
        }
    }
};

class allocator_s008ecfa0 { public:
    allocator_s008ecfa0() {}
    void deallocate(void* p) { delete[] (char*)p; }
};

template <typename T, int N>
class fixed_vector_s008ecfa0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s008ecfa0 mOverflowAllocator;
    T* mpPoolBegin;
    uint32_t mUnused;
    T mBuffer[N];

    fixed_vector_s008ecfa0()
    {
        mpBegin = mpEnd = mpPoolBegin = mBuffer;
        mpCapacity = mBuffer + N;
    }
    ~fixed_vector_s008ecfa0()
    {
        if (mpBegin) {
            if (mpBegin != mpPoolBegin)
                mOverflowAllocator.deallocate(mpBegin);
        }
    }
    __forceinline T* begin() { return mpBegin; }
    __forceinline T* end() { return mpEnd; }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline T* erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};

}  // namespace eastl_s008ecfa0

} namespace ns008ecfa0 { using ::EA::Allocator::LinearAllocator;

namespace DOM_s008ecfa0 {

class Node_s008ecfa0 : public eastl_s008ecfa0::intrusive_list_node_s008ecfa0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual bool vf14();
    virtual bool vf18();
    uint32_t pad0c[(0x18 - 0x0c) / 4];

    int Type();  // 0x00FC7E50 (1 = element, 2 = text)
};

class Element_s008ecfa0 : public Node_s008ecfa0 {
public:
    eastl_s008ecfa0::intrusive_list_s008ecfa0<Node_s008ecfa0> mChildNodes;  // +0x18
    uint32_t pad20[2];
    int mTag;  // +0x28
};

class Text_s008ecfa0 : public Node_s008ecfa0 {
public:
    wchar_t* mpText;  // +0x18
    int mLength;      // +0x1c
};

}  // namespace DOM_s008ecfa0

} namespace EA { namespace XHTML { namespace Style { using namespace ::ns008ecfa0;  }}} namespace ns008ecfa0 { using ::EA::XHTML::Style::StyleState;

enum ItemType_s008ecfa0 {
    Item_None_s008ecfa0 = 0, Item_Text_s008ecfa0 = 1, Item_Inline_s008ecfa0 = 2,
    Item_Block_s008ecfa0 = 3, Item_AnonymousBox_s008ecfa0 = 4, Item_ListItem_s008ecfa0 = 5,
    Item_Table_s008ecfa0 = 6, Item_TableCell_s008ecfa0 = 7, Item_TableRow_s008ecfa0 = 8,
    Item_TableGroup_s008ecfa0 = 9
};

extern "C" char g_1437da4[];  // LineBreakItem
extern "C" char g_1437e18[];  // TableCell
extern "C" char g_1437e8c[];  // TableRow
extern "C" char g_1437df8[];  // AnonymousBox

static __forceinline void SetVtbl_s008ecfa0(void* pObject, void* pVtbl)
{
    *reinterpret_cast<void**>(pObject) = pVtbl;
}

class Background_s008ecfa0 {
public:
    explicit Background_s008ecfa0(Page_s008ecfa0* pPage);  // 0x008E6130
    uint32_t mData[0x48 / 4];
};

class Border_s008ecfa0 {
public:
    uint32_t mData[0x34 / 4];
};

class __declspec(novtable) Item_s008ecfa0 : public eastl_s008ecfa0::intrusive_list_node_s008ecfa0 {
public:
    Item_s008ecfa0(Page_s008ecfa0* pPage, ItemType_s008ecfa0 type);  // 0x008EAE40
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int GetPlacement();  // +0x1c

    Page_s008ecfa0* mpPage;           // +0x0c
    ItemType_s008ecfa0 mItemType;    // +0x10
    unsigned int mSelectableIndex;   // +0x14
};

typedef eastl_s008ecfa0::intrusive_list_s008ecfa0<Item_s008ecfa0> ItemList_s008ecfa0;

class __declspec(novtable) LineBreakItem_s008ecfa0 : public Item_s008ecfa0 {
public:
    __forceinline explicit LineBreakItem_s008ecfa0(Page_s008ecfa0* pPage)
        : Item_s008ecfa0(pPage, Item_None_s008ecfa0) { SetVtbl_s008ecfa0(this, g_1437da4); }
};

class __declspec(novtable) TextItem_s008ecfa0 : public Item_s008ecfa0 {
public:
    TextItem_s008ecfa0(Page_s008ecfa0* pPage, const wchar_t* pText, int nLength);  // 0x008EB6F0
    wchar_t* mpCharData;  // +0x18
    int mLength;          // +0x1c
    void* mpTextStyle;    // +0x20
};

class __declspec(novtable) ContainerItem_s008ecfa0 : public Item_s008ecfa0 {
public:
    __forceinline ContainerItem_s008ecfa0(Page_s008ecfa0* pPage, ItemType_s008ecfa0 type)
        : Item_s008ecfa0(pPage, type), mpElement(0), mStyleRules(0), mnRuleCount(0), mPlacement(0),
          mFgColor(0), mBgColor(0), mpBorder(0), mpBackground(0) {}

    ItemList_s008ecfa0 mChildItems;                   // +0x18
    DOM_s008ecfa0::Element_s008ecfa0* mpElement;      // +0x20
    EA::XHTML::Style::Rule** mStyleRules;             // +0x24
    unsigned int mnRuleCount;                         // +0x28
    int mDisplay;                                     // +0x2c
    int mPosition;                                    // +0x30
    int mPlacement;                                   // +0x34
    unsigned int mFgColor;                            // +0x38
    unsigned int mBgColor;                            // +0x3c
    Border_s008ecfa0* mpBorder;                       // +0x40
    Background_s008ecfa0* mpBackground;               // +0x44
    uint32_t mParaStyle[(0x50 - 0x48) / 4];           // +0x48
};

class __declspec(novtable) InlineItem_s008ecfa0 : public ContainerItem_s008ecfa0 {
public:
    InlineItem_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement, ItemType_s008ecfa0 type);  // 0x008EBC50
    uint32_t pad50[3];
};

class __declspec(novtable) Block_s008ecfa0 : public ContainerItem_s008ecfa0 {
public:
    Block_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement, ItemType_s008ecfa0 type);  // 0x008E7F90
    uint32_t pad50[(0xc4 - 0x50) / 4];
};

class __declspec(novtable) ListItem_s008ecfa0 : public Block_s008ecfa0 {
public:
    ListItem_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement);  // 0x008EB250
    uint32_t padc4[(0x100 - 0xc4) / 4];
};

class __declspec(novtable) Table_s008ecfa0 : public Block_s008ecfa0 {
public:
    Table_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement);  // 0x008F1120
    uint32_t padc4[(0x10c - 0xc4) / 4];
};

class __declspec(novtable) TableCell_s008ecfa0 : public Block_s008ecfa0 {
public:
    TableCell_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement);  // 0x008EBCA0
    __forceinline explicit TableCell_s008ecfa0(Page_s008ecfa0* pPage)
        : Block_s008ecfa0(pPage, 0, Item_TableCell_s008ecfa0)
    {
        SetVtbl_s008ecfa0(this, g_1437e18);
        mRowSpan = 1;
        mColSpan = 1;
        mRow = 0;
        mCol = 0;
        mMinWidth = 0.0f;
        mMaxWidth = 0.0f;
    }
    int mRowSpan;    // +0xc4
    int mColSpan;    // +0xc8
    int mRow;        // +0xcc
    int mCol;        // +0xd0
    float mMinWidth; // +0xd4
    float mMaxWidth; // +0xd8
    uint32_t paddc[(0xf8 - 0xdc) / 4];
};

class __declspec(novtable) TableRow_s008ecfa0 : public ContainerItem_s008ecfa0 {
public:
    TableRow_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement);  // 0x008EC170
    __forceinline explicit TableRow_s008ecfa0(Page_s008ecfa0* pPage)
        : ContainerItem_s008ecfa0(pPage, Item_TableRow_s008ecfa0)
    {
        SetVtbl_s008ecfa0(this, g_1437e8c);
        mpCellsBegin = 0;
        mpCellsEnd = 0;
        mpCellsCapacity = 0;
    }
    uint32_t pad50[(0x5c - 0x50) / 4];
    void* mpCellsBegin;    // +0x5c
    void* mpCellsEnd;      // +0x60
    void* mpCellsCapacity; // +0x64
    uint32_t pad68[(0x80 - 0x68) / 4];
};

class __declspec(novtable) TableGroup_s008ecfa0 : public ContainerItem_s008ecfa0 {
public:
    TableGroup_s008ecfa0(Page_s008ecfa0* pPage, DOM_s008ecfa0::Element_s008ecfa0* pElement, int groupType);  // 0x008EBD00
    uint32_t pad50[4];
};

// The box's own table goes in before its list is built.
class __declspec(novtable) AnonymousBoxBase_s008ecfa0 : public Item_s008ecfa0 {
public:
    __forceinline explicit AnonymousBoxBase_s008ecfa0(Page_s008ecfa0* pPage)
        : Item_s008ecfa0(pPage, Item_AnonymousBox_s008ecfa0) { SetVtbl_s008ecfa0(this, g_1437df8); }
};
class __declspec(novtable) AnonymousBox_s008ecfa0 : public AnonymousBoxBase_s008ecfa0 {
public:
    __forceinline explicit AnonymousBox_s008ecfa0(Page_s008ecfa0* pPage) : AnonymousBoxBase_s008ecfa0(pPage) {}
    ItemList_s008ecfa0 mChildItems;  // +0x18
    uint32_t pad20[(0x40 - 0x20) / 4];
};

class Page_s008ecfa0 {
public:
    LinearAllocator mAllocator;  // +0x00
    uint32_t pad24[(0x40 - 0x24) / 4];
    TextItem_s008ecfa0* mpLastWS;         // +0x40
    uint32_t pad44[(0x268 - 0x44) / 4];
    unsigned int mCursorPos;              // +0x268

    void CollectMatchingRules(DOM_s008ecfa0::Element_s008ecfa0* pElement,
                              eastl_s008ecfa0::fixed_vector_s008ecfa0<EA::XHTML::Style::Rule*, 16>& rules)
    {
        ((PageView_s008ec970*)this)->CreateLayoutItems((EA::XHTML::DOM::Element*)pElement,
                                                       (EA::XHTML::Layout::RuleVec*)&rules);  // 0x008EC970
    }
    ContainerItem_s008ecfa0* CreateLayoutItems(DOM_s008ecfa0::Element_s008ecfa0* pElement,
                                               const StyleState& parentState, bool bCollapseWS);  // 0x008ECFA0

    void TrimLastWhiteSpace();
};

}  // namespace ns008ecfa0

// Placement allocation helpers at global scope so class-scope `new` lookup finds them.
__forceinline void* operator new(unsigned int nSize, ns008ecfa0::LinearAllocator& allocator) throw()
{
    return allocator.Malloc(nSize);
}
inline void operator delete(void*, ns008ecfa0::LinearAllocator&) throw() {}
void* operator new(unsigned int nSize, ns008ecfa0::Page_s008ecfa0* pPage) throw();  // 0x008E2540
inline void operator delete(void*, ns008ecfa0::Page_s008ecfa0*) throw() {}

using namespace ns008ecfa0;

void ApplyStyles_s008ecfa0(DOM_s008ecfa0::Element_s008ecfa0* pElement, EA::XHTML::Style::Rule** pRules,
                           int nRules, StyleState& state);  // 0x008EAE80

static __forceinline bool IsWhiteSpaceChar_s008ecfa0(wchar_t c)
{
    return c == ' ' || c == '\t' || c == '\f' || c == '\r' || c == '\n' || c == 0x200b;
}

static __forceinline void SetAnonymous_s008ecfa0(ContainerItem_s008ecfa0* pItem)
{
    pItem->mPlacement = 2;
    pItem->mStyleRules = 0;
    pItem->mnRuleCount = 0;
    pItem->mDisplay = 0xe;
    pItem->mPosition = 0;
}

__forceinline void Page_s008ecfa0::TrimLastWhiteSpace()
{
    if (mpLastWS) {
        while (mpLastWS->mLength > 0) {
            if (!IsWhiteSpaceChar_s008ecfa0(mpLastWS->mpCharData[mpLastWS->mLength - 1]))
                break;
            mpLastWS->mLength--;
        }
        mpLastWS = 0;
    }
}

// @ 0x008ecfa0
ContainerItem_s008ecfa0* Page_s008ecfa0::CreateLayoutItems(DOM_s008ecfa0::Element_s008ecfa0* pElement,
                                                           const StyleState& parentState, bool bCollapseWS)
{
    eastl_s008ecfa0::fixed_vector_s008ecfa0<EA::XHTML::Style::Rule*, 16> rules;
    StyleState state(parentState);

    if (pElement->mTag == 0xb)
        return 0;

    rules.clear();
    CollectMatchingRules(pElement, rules);
    const int nRules = rules.size();
    EA::XHTML::Style::Rule** pRules = (EA::XHTML::Style::Rule**)mAllocator.Malloc((nRules * sizeof(EA::XHTML::Style::Rule*) + 7) & ~7);
    memcpy(pRules, rules.begin(), nRules * sizeof(EA::XHTML::Style::Rule*));
    ApplyStyles_s008ecfa0(pElement, pRules, nRules, state);

    if (pElement->mTag == 0xd) {
        if (state.mDisplay == 0)
            return 0;
        return (ContainerItem_s008ecfa0*)new (this) LineBreakItem_s008ecfa0(this);
    }

    int placement = 0;
    if (parentState.mDisplay == 1) {
        placement = 3;
        state.mDisplay = 2;
    } else if (state.mPosition == 2 || state.mPosition == 3) {
        placement = 5;
    } else if (state.mFloat != 0) {
        placement = 4;
    } else if (state.mDisplay == 3 || state.mDisplay == 7 || state.mDisplay == 4) {
        placement = 1;
    } else if (state.mDisplay != 0) {
        placement = 2;
    }

    const bool b14 = pElement->vf14();
    const bool b18 = pElement->vf18();

    ContainerItem_s008ecfa0* pItem;
    switch (state.mDisplay) {
    case 2:
    case 4:
        pItem = new (this) Block_s008ecfa0(this, pElement, Item_Block_s008ecfa0);
        break;
    case 3:
        if (placement == 1 && !b14 && !b18)
            pItem = new (this) InlineItem_s008ecfa0(this, pElement, Item_Inline_s008ecfa0);
        else
            pItem = new (this) Block_s008ecfa0(this, pElement, Item_Block_s008ecfa0);
        break;
    case 5:
        pItem = new (this) ListItem_s008ecfa0(this, pElement);
        break;
    case 6:
    case 7:
        pItem = new (this) Table_s008ecfa0(this, pElement);
        break;
    case 8:
        pItem = new (this) TableRow_s008ecfa0(this, pElement);
        break;
    case 9:
        pItem = new (this) TableGroup_s008ecfa0(this, pElement, 0);
        break;
    case 10:
        pItem = new (this) TableGroup_s008ecfa0(this, pElement, 1);
        break;
    case 11:
        pItem = new (this) TableGroup_s008ecfa0(this, pElement, 2);
        break;
    case 13:
        pItem = new (this) TableGroup_s008ecfa0(this, pElement, 3);
        break;
    case 14:
        pItem = new (this) TableCell_s008ecfa0(this, pElement);
        placement = 2;
        break;
    default:
        pItem = 0;
        break;
    }

    if (pItem == 0)
        return 0;

    mCursorPos++;
    pItem->mStyleRules = pRules;
    pItem->mPlacement = placement;
    pItem->mnRuleCount = nRules;
    pItem->mDisplay = state.mDisplay;
    pItem->mPosition = state.mPosition;
    if (state.HasBorder())
        pItem->mpBorder = new (this) Border_s008ecfa0;
    if (state.HasBackground())
        pItem->mpBackground = new (this) Background_s008ecfa0(this);

    bool bCollapse = true;
    if (state.mWhiteSpace == 1 || state.mWhiteSpace == 2)
        bCollapse = false;
    if (bCollapseWS || state.mDisplay != 3)
        bCollapseWS = bCollapse;

    if (placement != 1)
        TrimLastWhiteSpace();

    for (eastl_s008ecfa0::intrusive_list_s008ecfa0<DOM_s008ecfa0::Node_s008ecfa0>::iterator itNode = pElement->mChildNodes.begin();
         itNode != pElement->mChildNodes.end(); ++itNode) {
        DOM_s008ecfa0::Node_s008ecfa0* pNode = itNode.mpNode;
        ContainerItem_s008ecfa0* pNewItem = 0;
        if (pNode->Type() == 1) {
            pNewItem = CreateLayoutItems(static_cast<DOM_s008ecfa0::Element_s008ecfa0*>(pNode), state, bCollapseWS);
            bCollapseWS = bCollapse;
            if (pNewItem && pNewItem->mPlacement != 2)
                bCollapseWS = false;
            else
                TrimLastWhiteSpace();
        } else if (pNode->Type() == 2) {
            DOM_s008ecfa0::Text_s008ecfa0* pTextNode = static_cast<DOM_s008ecfa0::Text_s008ecfa0*>(pNode);
            const wchar_t* pText = pTextNode->mpText;
            int nLength = pTextNode->mLength;
            if (bCollapseWS) {
                while (nLength > 0 && IsWhiteSpaceChar_s008ecfa0(*pText)) {
                    nLength--;
                    pText++;
                }
            }
            if (nLength <= 0)
                continue;
            pNewItem = (ContainerItem_s008ecfa0*)new (this) TextItem_s008ecfa0(this, pText, nLength);
            mCursorPos += nLength;
            if (::IsSpace(pText[nLength - 1])) {
                bCollapseWS = bCollapse;
                mpLastWS = (TextItem_s008ecfa0*)pNewItem;
            } else {
                mpLastWS = 0;
                bCollapseWS = false;
            }
        } else {
            continue;
        }
        if (pNewItem)
            pItem->mChildItems.push_back(*pNewItem);
    }

    // Tables: wrap runs of non-cell children into anonymous cells ...
    if (state.mDisplay == 6 || state.mDisplay == 7 || state.mDisplay == 8) {
        ItemList_s008ecfa0::iterator it = pItem->mChildItems.begin();
        while (it != pItem->mChildItems.end()) {
            if (it->mItemType <= Item_Table_s008ecfa0) {
                ItemList_s008ecfa0::iterator itEnd = it;
                while (itEnd != pItem->mChildItems.end() && itEnd->mItemType <= Item_Table_s008ecfa0)
                    ++itEnd;
                TableCell_s008ecfa0* pCell = new (mAllocator) TableCell_s008ecfa0(this);
                SetAnonymous_s008ecfa0(pCell);
                pCell->mChildItems.splice(pCell->mChildItems.end(), pItem->mChildItems, it, itEnd);
                pItem->mChildItems.insert(itEnd, *pCell);
                it = itEnd;
            } else {
                ++it;
            }
        }
        // ... and runs of cells into anonymous rows.
        if (state.mDisplay == 6 || state.mDisplay == 7) {
            ItemList_s008ecfa0::iterator it = pItem->mChildItems.begin();
            while (it != pItem->mChildItems.end()) {
                if (it->mItemType == Item_TableCell_s008ecfa0) {
                    ItemList_s008ecfa0::iterator itEnd = it;
                    while (itEnd != pItem->mChildItems.end() && itEnd->mItemType == Item_TableCell_s008ecfa0)
                        ++itEnd;
                    TableRow_s008ecfa0* pRow = new (mAllocator) TableRow_s008ecfa0(this);
                    SetAnonymous_s008ecfa0(pRow);
                    pRow->mChildItems.splice(pRow->mChildItems.end(), pItem->mChildItems, it, itEnd);
                    pItem->mChildItems.insert(itEnd, *pRow);
                    it = itEnd;
                } else {
                    ++it;
                }
            }
        }
    }

    // Blocks with both inline and block children: wrap inline runs into anonymous boxes.
    if (pItem->mPlacement != 1 && pItem->mPlacement != 0) {
        bool bHasInline = false;
        bool bHasBlock = false;
        ItemList_s008ecfa0::iterator it;
        for (it = pItem->mChildItems.begin(); it != pItem->mChildItems.end(); ++it) {
            if (it->GetPlacement() == 1)
                bHasInline = true;
            else if (it->GetPlacement() == 2)
                bHasBlock = true;
        }
        if (bHasInline && bHasBlock) {
            it = pItem->mChildItems.begin();
            while (it != pItem->mChildItems.end()) {
                if (it->GetPlacement() == 1) {
                    ItemList_s008ecfa0::iterator itFirst = it;
                    ItemList_s008ecfa0::iterator itRunEnd = it;
                    while (it != pItem->mChildItems.end() && it->GetPlacement() != 2 && it->GetPlacement() != 5) {
                        if (it->GetPlacement() == 1) {
                            ++it;
                            itRunEnd = it;
                        } else {
                            ++it;
                        }
                    }
                    AnonymousBox_s008ecfa0* pBox = new (mAllocator) AnonymousBox_s008ecfa0(this);
                    pBox->mChildItems.splice(pBox->mChildItems.end(), pItem->mChildItems, itFirst, itRunEnd);
                    pItem->mChildItems.insert(itRunEnd, *pBox);
                } else {
                    ++it;
                }
            }
        }
    }
    return pItem;
}

// FUN_008edc30 (CreatePageLayout) is defined in UTFSpore_Win32/_at_008e0000.cpp
// (byte-exact in match/slices/s008edc30).  It must not be defined here too: that
// duplicates the symbol at link time.  The declaration below is enough for the
// PageView_s008edc90::SetDocument body (0x008edc90) that follows.
extern "C" void __fastcall FUN_008edc30(char* self, int edx_unused);  // 0x008edc30

// Stand-in view of the page and its collaborators for the byte-exact
// SetDocument body below (0x008edc90).  The member offsets are the retail ones.
struct PageView_s008edc90 {
    unsigned char mPad00[0x24];
    void* mpNode24;                       // +0x24
    unsigned char mPad28[0x14];           // +0x28 .. +0x3b
    void* mpLayout3c;                     // +0x3c
    int mVal40;                           // +0x40
    struct Blocks {
        void* mpBegin;                    // +0x44
        void* mpEnd;                      // +0x48
        unsigned char mPad[0x260 - 0x4c];
    } mBlocks44;
    int mVal260;                          // +0x260
    int mVal264;                          // +0x264

    __forceinline void CreatePageLayout() { ((void(__fastcall*)(void*))&FUN_008edc30)(this); }
    void SetDocument(void* document);     // 0x008edc90
};
struct BlockVector_s008edc90 {
    void* f(void** begin, void** end);    // 0x00e25bd0
};

// @ 0x008edc30
__declspec(noinline) extern "C" void __fastcall FUN_008edc30(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int v_l1104[276];
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    t1002 = (int)((self));
    if ((int)*(int*)((char*)(t1002) + 60) == (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 36));
        t1007 = (int)((DocumentExt*)(t1003))->FindBody();
        t1008 = (int)(t1007);
        if (t1008 != (int)0) {
            t1009 = (int)(&v_l1104);
            ((Style::StyleState*)(t1009))->Style::StyleState::StyleState((::Page*)(t1002));
            t1013 = (int)(&v_l1104);
            t1014 = (int)(t1002);
            *(int*)((char*)(t1002) + 64) = (int)(0);
            *(int*)((char*)(t1002) + 616) = (int)(0);
            t1017 = (int)((ns008ecfa0::Page_s008ecfa0*)(t1014))->CreateLayoutItems((ns008ecfa0::DOM_s008ecfa0::Element_s008ecfa0*)(t1008), *(const EA::XHTML::Style::StyleState*)(t1013), true);
            t1018 = (int)(&v_l1104);
            *(int*)((char*)(t1002) + 60) = (int)(t1017);
            ((EA::XHTML::Style::StyleState*)(t1018))->~StyleState();
        }
    }
    return;
}

// @ 0x008edc90
void PageView_s008edc90::SetDocument(void* document)
{
    if (mpNode24 == document)
        return;
    ((EA::XHTML::Layout::Page*)this)->CancelLoads();
    ((EA::XHTML::Layout::Page*)this)->DestroyLayoutItems((EA::XHTML::Layout::Item*)mpLayout3c);
    ((BlockVector_s008edc90*)&mBlocks44)->f((void**)mBlocks44.mpBegin, (void**)mBlocks44.mpEnd);
    ((EA::Allocator::LinearAllocator*)this)->Reset(0);
    void* old = mpNode24;
    if (document != old) {
        if (document)
            (*(void(__thiscall**)(void*))(*(int*)document))(document);   // AddRef
        mpNode24 = document;
        if (old)
            (*(void(__thiscall**)(void*))(*(int*)old + 4))(old);        // Release
    }
    mpLayout3c = 0;
    mVal260 = 0;
    mVal264 = 0;
    if (mpNode24 && !((DocumentExt*)mpNode24)->CheckFlag(1))
        CreatePageLayout();
}
