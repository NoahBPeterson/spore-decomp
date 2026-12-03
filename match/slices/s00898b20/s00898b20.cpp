// Slice s00898b20: eastl::rbtree<EA::Text::Rectangle, ...>::erase (dev public
// 0x010e0de0 -> retail 0x00898b20).  This is EA::Text::RectSet::erase from the
// sibling slices s0089b520 / s008eebb0 (EATextTypesetter): a node header of
// right/left/parent/colour, a sentinel anchor at tree+4, and a fixed node pool
// whose free-list head sits at +0x18.  The `erase(iterator)` overload
// returns the next iterator by value (hidden sret in eax).
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

typedef unsigned int u32;

struct RectNode {
    RectNode* mpRight;                  // +0x00 (a freed node keeps its next-free link here)
    RectNode* mpLeft;                   // +0x04
    RectNode* mpParent;                 // +0x08
    int       mColor;                   // +0x0c
};

RectNode* __cdecl RBTreeIncrement(RectNode* p);                       // 0x00921580
void __cdecl RBTree_RemoveNode(RectNode* p, void* anchor);            // 0x00921880
void __cdecl operator delete(void* p);                                // 0x00f47380

struct RectIter {
    RectNode* mpNode;
    RectIter() {}
    RectIter(RectNode* p) : mpNode(p) {}
    RectIter(const RectIter& o) : mpNode(o.mpNode) {}
    RectIter& operator++() {
        mpNode = RBTreeIncrement(mpNode);
        return *this;
    }
};

// eastl::rbtree<Rectangle,...>: allocator, sentinel anchor, size, node pool.
struct RectSet {
    void*     mpAllocator;              // +0x00
    RectNode  mAnchor;                  // +0x04  sentinel, leftmost at +0x08
    u32       mnSize;                   // +0x14
    RectNode* mpFreeList;               // +0x18
    u32       mPad1c;                   // +0x1c
    char*     mpNodeBegin;              // +0x20  fixed pool range
    char*     mpNodeEnd;                // +0x24

    RectIter erase(RectIter position);
};

// @ 0x00898b20
// Unlinks one node, advances position to the next iterator, hands the node
// back to the fixed pool (or frees it on the heap), and returns the next iterator.
RectIter RectSet::erase(RectIter position)
{
    const RectIter iErase(position);
    --mnSize;
    ++position;
    RBTree_RemoveNode(iErase.mpNode, &mAnchor);
    RectNode* p = iErase.mpNode;
    if ((char*)p >= mpNodeBegin && (char*)p < mpNodeEnd) {
        p->mpRight = mpFreeList;
        mpFreeList = p;
    } else {
        operator delete(p);
    }
    return position;
}
