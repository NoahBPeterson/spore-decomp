// Slice 0x004E4C30: eastl::rbtree<Key, pair<const Key, KeyValue>>::DoInsertValueImpl, from an
// unoptimized (/Od /Ob1 /MD /Gy /TP) module. Types mirror those in slices/s004e3e10.
#include "types.h"

typedef unsigned int size_t;

namespace EA { namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator<(const Key& a, const Key& b)
{
    bool r;
    if (a.mInstance != b.mInstance)
        r = a.mInstance < b.mInstance;
    else if (a.mGroup != b.mGroup)
        r = a.mGroup < b.mGroup;
    else
        r = a.mType < b.mType;
    return r;
}
} }
using EA::ResourceMan::Key;

struct sp_vector_allocator { const char* mpName; };
struct PtrVectorBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    sp_vector_allocator mAllocator;
};
struct KeyValue : PtrVectorBase {
    uint32_t mExtra;
};
struct rbtree_node_base {
    rbtree_node_base* mpNodeRight;
    rbtree_node_base* mpNodeLeft;
    rbtree_node_base* mpNodeParent;
    char mColor;
};
struct value_type {
    Key first;
    KeyValue second;
};
struct Node : rbtree_node_base {
    value_type mValue;
};
struct MapIterator {
    Node* mpNode;
    MapIterator(Node* pNode);                          // 0x00566C50
};
struct less_Key {
    bool operator()(const Key& a, const Key& b) const { return a < b; }
};

namespace eastl {
enum RBTreeSide { kRBTreeSideRight, kRBTreeSideLeft };
void RBTreeInsert(rbtree_node_base* pNode, rbtree_node_base* pNodeParent,
                  rbtree_node_base* pNodeAnchor, RBTreeSide insertionSide);  // 0x009216A0
}

struct KeyMap {
    less_Key mCompare;
    rbtree_node_base mAnchor;
    size_t mnSize;
    sp_vector_allocator mAllocator;

    Node* DoAllocateNode(const value_type& value);     // 0x004E4D10
    MapIterator DoInsertValueImpl(rbtree_node_base* pNodeParent, const value_type& value, bool bForceToLeft);
};

// @ 0x004E4C30
MapIterator KeyMap::DoInsertValueImpl(rbtree_node_base* pNodeParent, const value_type& value, bool bForceToLeft)
{
    // The single-letter names are load-bearing: /Od hands out frame slots by name.
    Node* a;
    uint32_t c;
    uint32_t b;
    if (bForceToLeft || pNodeParent == &mAnchor || value.first < ((Node*)pNodeParent)->mValue.first)
        c = 0;
    else
        c = 1;
    a = DoAllocateNode(value);
    eastl::RBTreeInsert(a, pNodeParent, &mAnchor, (eastl::RBTreeSide)c);
    ++mnSize;
    return MapIterator(a);
}
