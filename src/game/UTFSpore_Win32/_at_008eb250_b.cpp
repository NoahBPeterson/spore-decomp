// Functions near 0x008eb250 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include <stddef.h>

namespace eastl {

struct intrusive_list_node {
    intrusive_list_node* mpNext;
    intrusive_list_node* mpPrev;
    void Destroy();  // 0x00620230
};

}  // namespace eastl

namespace EA {
namespace Allocator {

class StackAllocator {
public:
    unsigned int mnDefaultBlockSize;  // +0x00
    void* mpCurrentBlock;             // +0x04
    char* mpCurrentBlockEnd;          // +0x08
    char* mpCurrentObjectBegin;       // +0x0c
    char* mpCurrentObjectEnd;         // +0x10
    void* mpCoreAllocationFunction;   // +0x14
    void* mpCoreFreeFunction;         // +0x18
    void* mpCoreFunctionContext;      // +0x1c
    void* mpTopBookmark;              // +0x20
};

}  // namespace Allocator
}  // namespace EA

namespace EA {
namespace XHTML {

namespace Style {

class StyleState { public:
    uint32_t pad000[0x37c / 4];
    int mFloat;                      // +0x37c
    uint32_t pad380;
    int mPosition;                   // +0x384
    uint32_t pad388[(0x3a8 - 0x388) / 4];
    int mDisplay;                    // +0x3a8
    int mWhiteSpace;                 // +0x3ac
    int mListStyleType;              // +0x3b0
    const wchar_t* mListStyleImage;  // +0x3b4
    uint32_t pad3b8[(0x450 - 0x3b8) / 4];
};

}  // namespace Style

namespace Text {

struct TextStyle { uint32_t mData[0x27c / 4]; };

class Typesetter {
public:
    uint32_t mData[0x240 / 4];
    void Reset(bool bReset);
    void SetWidth(float fLineWidth, float x, float y);
    int LayoutLine(const wchar_t* pText, unsigned int nLength, float fLineWidth, float fY,
                   const TextStyle* pStyle);
    void* GetLineLayout();
};

}  // namespace Text

namespace Layout {

class Page;
class Item;
class ContainerItem;
class Block;
class ListItem;
class Border;
class Background;
class TextStyleHashtable;

class ImageRequester {
public:
    virtual ~ImageRequester();
    virtual void vf04();
    virtual void OnImageRequest(void* pArg);
    void* mpVf1;            // +0x04
    unsigned int mnJobId;   // +0x08
};

class Item : public eastl::intrusive_list_node {
public:
    Item(Page* pPage, int itemType);  // 0x008EAE40
    virtual ~Item();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    Page* mpPage;                   // +0x0c
    int mItemType;                  // +0x10
    unsigned int mSelectableIndex;  // +0x14
};

class TextItem : public Item {
public:
    TextItem(Page* pPage, const wchar_t* pText, int nLength);  // 0x008EB6F0
    wchar_t* mpCharData;  // +0x18
    int mLength;          // +0x1c
    void* mpTextStyle;    // +0x20
};

class ContainerItem : public Item {
public:
    __forceinline ContainerItem(Page* pPage, int type) : Item(pPage, type) {}
    eastl::intrusive_list_node mChildItems;  // +0x18
    void* mpElement;                         // +0x20
    void* mStyleRules;                       // +0x24
    unsigned int mnRuleCount;                // +0x28
    int mDisplay;                            // +0x2c
    int mPosition;                           // +0x30
    int mPlacement;                          // +0x34
    unsigned int mFgColor;                   // +0x38
    unsigned int mBgColor;                   // +0x3c
    Border* mpBorder;                        // +0x40
    Background* mpBackground;                // +0x44
    uint32_t mParaStyle[(0x50 - 0x48) / 4];
};

class Block : public ContainerItem {
public:
    Block(Page* pPage, void* pElement, int type);  // 0x008E7F90
    uint32_t pad50[(0xc4 - 0x50) / 4];
};

class InlineItem : public ContainerItem {
public:
    InlineItem(Page* pPage, void* pElement, int type);  // 0x008EBC50
    uint32_t pad50[(0x5c - 0x50) / 4];
};

class ListItem : public Block, public ImageRequester {
public:
    ListItem(Page* pPage, void* pElement);  // 0x008EB250
    ~ListItem();                            // 0x008EB2E0

    void FormatMarkerText(unsigned int index);                            // 0x008EB350
    void PlaceContent(void* pLayoutContext, const Style::StyleState& s);  // 0x008EB520

    int mListStyleType;              // +0xd0
    const wchar_t* mMarkerImageURI;  // +0xd4
    wchar_t* mMarkerTextBegin;       // +0xd8
    wchar_t* mMarkerTextEnd;         // +0xdc
    wchar_t* mMarkerTextCapacity;    // +0xe0
    uint32_t pade4[(0xec - 0xe4) / 4];
    float mMarkerWidth;  // +0xec
    uint32_t padf0[2];
    void* mpTextStyle;    // +0xf8
    int mImageTableIndex;  // +0xfc
};

class TableCell : public Block {
public:
    TableCell(Page* pPage, void* pElement);  // 0x008EBCA0
    int mRowSpan;      // +0xc4
    int mColSpan;      // +0xc8
    int mRow;          // +0xcc
    int mCol;          // +0xd0
    float mMinWidth;   // +0xd4
    float mMaxWidth;   // +0xd8
};

class TableRow : public ContainerItem {
public:
    TableRow(Page* pPage, void* pElement);  // 0x008EC170
    uint32_t pad50[(0x5c - 0x50) / 4];
    void* mpCellsBegin;     // +0x5c
    void* mpCellsEnd;       // +0x60
    void* mpCellsCapacity;  // +0x64
};

class TableGroup : public ContainerItem {
public:
    TableGroup(Page* pPage, void* pElement, int type);  // 0x008EBD00
    uint32_t pad50[3];
    void* mpField5c;  // +0x5c
};

class RefItem {
public:
    virtual void vf0();
    virtual void Release(int flag);
};

class Page {
public:
    EA::Allocator::StackAllocator mAllocator;  // +0x00
    uint32_t pad24[(0x3c - 0x24) / 4];
    Item* mpRootItem;  // +0x3c
    void* mpLastWS;    // +0x40
    uint32_t pad44[(0x258 - 0x44) / 4];
    void* mpResources;       // +0x258
    void* mpImageRequester;  // +0x25c
    void* mpFocusItem;       // +0x260
    uint32_t pad264[2];
    unsigned int mSelStart;  // +0x26c
    unsigned int mSelEnd;    // +0x270
    unsigned int mSelMin;    // +0x274
    unsigned int mSelMax;    // +0x278
    uint32_t pad27c[(0x2a0 - 0x27c) / 4];

    void Render(Text::Typesetter* pTS, const float* pRect, const void* pState);  // 0x008EB870
    void* GetResource(int index);                                                // 0x008EB960
    void* GetTextStyle(const Style::StyleState& s);                              // 0x008EC580
    void NotifyImagesAbandoned();                                                // 0x008EB7A0
    void SetImageRequester(void* pNew, int flag);                                // 0x008EB7E0
    void SetChildItem(unsigned int index, void* pItem);                          // 0x008EB910
    void ImageRequestCallback(int* pMsg);                                        // 0x008EB980
    void SetSelectionRange(unsigned int a, unsigned int b);                      // 0x008EBA20
    void CreateAttributeStyles(void* pElement, void* pOut);                      // 0x008EBDE0
    static void DestroyItem(ContainerItem* pItem);                               // 0x008EBD50
};

}  // namespace Layout
}  // namespace XHTML
}  // namespace EA

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
};

struct IntrusiveListReceiver { void* next; void* prev; void Destroy(); }; // 0x00620230

using namespace EA::XHTML;
using namespace EA::XHTML::Layout;
using EA::XHTML::Style::StyleState;

// @ 0x008eba20
namespace {
inline const unsigned int& RefMin(const unsigned int& x, const unsigned int& y)
{
    return y < x ? y : x;
}
inline const unsigned int& RefMax(const unsigned int& x, const unsigned int& y)
{
    return x < y ? y : x;
}
}  // namespace

void Page::SetSelectionRange(unsigned int a, unsigned int b)
{
    mSelStart = a;
    mSelEnd = b;
    mSelMin = RefMin(a, b);
    mSelMax = RefMax(a, b);
}

struct IntRange {
    int* mpBegin;
    int* mpEnd;
};

namespace EA {
namespace XHTML {
namespace Layout {

class TextStyleHashtable {
public:
    void DoRehash(unsigned int nNewBucketCount);                     // 0x008EBB30
    void* AllocNode(const void* pStyle);                            // 0x008EC0E0
    static void* __stdcall FindNodeInBucket(void* pNode, const void* pStyle,
                                           unsigned int hash);  // 0x008EC130
    void Find(void* pOut, const void* pStyle);                      // 0x008EC200
    void DoInsertValue(void* pOut, const void* pStyle);             // 0x008EC280
    void* Destroy(unsigned char flags);                             // 0x008EC1C0

    void* mVptr;                 // +0x00
    void** mpBuckets;            // +0x04
    unsigned int mnBucketCount;  // +0x08
    unsigned int mnSize;         // +0x0c
    uint32_t mAllocator0;        // +0x10
    uint32_t mAllocator1;        // +0x14
    union {
        struct { void* mListNext; void* mpFreeList; };
        IntrusiveListReceiver mList18; // +0x18
    };
    uint32_t pad20;              // +0x20
    uint32_t pad24;              // +0x24
    void* mpPoolEnd;             // +0x28
    unsigned int mPoolStorage;   // +0x2c
    void* mpPoolBegin;           // +0x30
    void* mpPoolBegin2;          // +0x34
    uint32_t pad38[(0x5c - 0x38) / 4];
    void* mpSecondary;           // +0x5c
};
typedef char TextStyleHashtable_list_offset_check[(offsetof(TextStyleHashtable, mList18) == 0x18) ? 1 : -1];
typedef char TextStyleHashtable_free_offset_check[(offsetof(TextStyleHashtable, mpFreeList) == 0x1c) ? 1 : -1];
typedef char TextStyleHashtable_secondary_offset_check[(offsetof(TextStyleHashtable, mpSecondary) == 0x5c) ? 1 : -1];
typedef char TextStyleHashtable_prefix_size_check[(sizeof(TextStyleHashtable) == 0x60) ? 1 : -1];

}  // namespace Layout
}  // namespace XHTML
}  // namespace EA

using EA::XHTML::Layout::TextStyleHashtable;

int Hashtable_GetNextBucketCount(unsigned int nSize)
{
    return (int)nSize;
}

void Hashtable_GetRehashHint(void* pOut, unsigned int nBucketCount, unsigned int nSize, int a);

