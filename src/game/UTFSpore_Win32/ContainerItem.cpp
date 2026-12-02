// src/game/UTFSpore_Win32/ContainerItem.cpp
// Object file: UTFSpore_Win32/ContainerItem.obj.

#include "game/types.h"
#include "eastl/list.h"

namespace EA {
namespace XHTML {
namespace Style {
class StyleState;
}
namespace Layout {
class SizingContext;

class Item : public eastl::intrusive_list_node {
public:
    virtual void v00();                                                  // +0x00
    virtual void v04(unsigned int nColor);                               // +0x04
    virtual void Measure(SizingContext& sc, Style::StyleState& style);   // +0x08
    virtual void v0c();                                                  // +0x0c
    virtual void PlaceControls(unsigned int nArg);                       // +0x10

    void*        mpPage;           // +0x0c
    int          mItemType;        // +0x10
    unsigned int mSelectableIndex; // +0x14
};

class ItemList : public eastl::intrusive_list<Item> {
public:
    class list_iter {
    public:
        Item* mpNode;
        explicit list_iter(Item* pNode) : mpNode(pNode) {}
        __forceinline Item* operator->() const { return mpNode; }
        __forceinline list_iter& operator++()
        {
            mpNode = static_cast<Item*>(mpNode->mpNext);
            return *this;
        }
        __forceinline bool operator!=(const list_iter& x) const { return mpNode != x.mpNode; }
    };

    __forceinline list_iter begin() { return list_iter(static_cast<Item*>(mAnchor.mpNext)); }
    __forceinline list_iter end()   { return list_iter(static_cast<Item*>(&mAnchor)); }
};

class ContainerItem : public Item {
public:
    virtual void PlaceControls(unsigned int nArg);                               // +0x10 0x008e85d0
    virtual void MeasureContent(SizingContext& sc, Style::StyleState& style);    // +0x20 0x008eaa90

    ItemList mChildItems; // +0x18
};

// @ 0x008e85d0
void ContainerItem::PlaceControls(unsigned int nArg)
{
    for (ItemList::list_iter it = mChildItems.begin(); it != mChildItems.end(); ++it)
        it.mpNode->PlaceControls(nArg);
}

// @ 0x008eaa90
void ContainerItem::MeasureContent(SizingContext& sc, Style::StyleState& style)
{
    for (ItemList::list_iter it = mChildItems.begin(); it != mChildItems.end(); ++it)
        it->Measure(sc, style);
}

}  // namespace Layout
}  // namespace XHTML
}  // namespace EA
