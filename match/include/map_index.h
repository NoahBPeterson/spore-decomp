#pragma once

// eastl::map::operator[]: finds the element with a key, or inserts a default one. The insert function is defined here, not only
// declared, because the code of operator[] depends on the compiler seeing that the dispatch tag is never read.

namespace MapIndex {

struct NodeBase {
    NodeBase* mpNodeRight;   // +0x00
    NodeBase* mpNodeLeft;    // +0x04
    NodeBase* mpNodeParent;  // +0x08
    char mColor;             // +0x0c
};

struct UniqueKeys {};

void InsertNode(NodeBase* node, NodeBase* parent, NodeBase* anchor, int side);  // eastl::RBTreeInsert
void* AllocateNode(unsigned size);

template <class Key, class T>
struct Map {
    struct Value {
        Key first;
        T second;
        Value(const Key& key, const T& value) : first(key), second(value) {}
    };
    struct Node : NodeBase {
        Value mValue;
    };
    struct Iterator {
        Node* mpNode;
        explicit Iterator(const NodeBase* node) : mpNode(static_cast<Node*>(const_cast<NodeBase*>(node))) {}
        Iterator(const Iterator& other) : mpNode(other.mpNode) {}
        Value* operator->() const { return &mpNode->mValue; }
    };

    char mCompare;     // +0x00
    NodeBase mAnchor;  // +0x04

    __declspec(noinline) T& operator[](const Key& key);
    Iterator LowerBound(const Key& key);
    Iterator Insert(Iterator position, const Value& value) { return DoInsertValue(position, value, UniqueKeys()); }
    Iterator DoInsertValue(Iterator position, const Value& value, UniqueKeys);
};

template <class Key, class T>
__forceinline typename Map<Key, T>::Iterator Map<Key, T>::LowerBound(const Key& key)
{
    Node* current = static_cast<Node*>(mAnchor.mpNodeParent);
    NodeBase* lower = &mAnchor;
    while (current) {
        if (!(current->mValue.first < key)) {
            lower = current;
            current = static_cast<Node*>(current->mpNodeLeft);
        } else {
            current = static_cast<Node*>(current->mpNodeRight);
        }
    }
    return Iterator(lower);
}

// The shape of the hinted insert: the caller has checked that the key is new.
template <class Key, class T>
__declspec(noinline) typename Map<Key, T>::Iterator Map<Key, T>::DoInsertValue(Iterator position, const Value& value, UniqueKeys)
{
    Node* const node = static_cast<Node*>(AllocateNode(sizeof(Node)));
    if (node) {
        node->mValue.first = value.first;
        node->mValue.second = value.second;
    }
    InsertNode(node, position.mpNode, &mAnchor, 0);
    return Iterator(node);
}

template <class Key, class T>
T& Map<Key, T>::operator[](const Key& key)
{
    Iterator lower(LowerBound(key));
    if (lower.mpNode == &mAnchor || key < lower->first)
        lower = Insert(lower, Value(key, T()));
    return lower->second;
}

}  // namespace MapIndex
