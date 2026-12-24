// Slice s00b211e0 -- SP::cGameNounManager: counting the managed nouns by noun type.
// Class and member names are coined from usage where the shipped binary does not show them.
#include "game/types.h"

namespace eastl {

struct true_type {};

// 8-aligned: the shipped function realigns its frame (and esp,-8) for its pair temporaries.
template <class A, class B>
struct __declspec(align(8)) pair {
    A first;
    B second;
    pair(const A& a, const B& b) : first(a), second(b) {}
};

struct rbtree_node_base {
    rbtree_node_base* mpNodeRight;
    rbtree_node_base* mpNodeLeft;
    rbtree_node_base* mpNodeParent;
    char              mColor;
};

// eastl::map<uint32_t, int>
struct CountMap {
    typedef pair<uint32_t, int> value_type;
    struct node_type : rbtree_node_base { value_type mValue; };     // value at +0x10
    struct iterator {
        node_type* mpNode;
        iterator() {}
        explicit iterator(node_type* pNode) : mpNode(pNode) {}
        value_type* operator->() const { return &mpNode->mValue; }
        bool operator==(const iterator& x) const { return mpNode == x.mpNode; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    struct insert_return_type { iterator first; bool second; };

    int              mCompare;
    rbtree_node_base mAnchor;                                       // +0x04
    uint32_t         mnSize;                                        // +0x14

    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator lower_bound(const uint32_t& key)
    {
        node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
        node_type* pRangeEnd = (node_type*)&mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent  = (node_type*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (node_type*)pCurrent->mpNodeRight;
            }
        }
        return iterator(pRangeEnd);
    }
    iterator find(const uint32_t& key)
    {
        const iterator itLower(lower_bound(key));
        if (itLower == end() || key < itLower.mpNode->mValue.first)
            return end();
        return itLower;
    }
    insert_return_type DoInsertValue(const value_type& value, true_type);  // 0x00579bd0
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};

}  // namespace eastl

namespace SP {

struct NounListNode {
    NounListNode* mpNext;
    NounListNode* mpPrev;
};

struct NounBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t GetNounID();                                   // +0x20
    int mField04;
    int mField08;
};

struct cGameData : NounBase, NounListNode {};                       // list node at +0x0c

// intrusive list of nouns
struct NounList {
    NounListNode mAnchor;
    struct iterator {
        cGameData* mpNode;
        explicit iterator(cGameData* pNode) : mpNode(pNode) {}
        cGameData* operator*() const { return mpNode; }
        iterator& operator++() { mpNode = static_cast<cGameData*>(mpNode->mpNext); return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    iterator begin() { return iterator(static_cast<cGameData*>(mAnchor.mpNext)); }
    iterator end() { return iterator(static_cast<cGameData*>(&mAnchor)); }
};

// eastl::list<cGameData*>
struct NounPtrList {
    struct NodeBase { NodeBase* mpNext; NodeBase* mpPrev; };
    struct Node : NodeBase { cGameData* mValue; };
    struct iterator {
        Node* mpNode;
        explicit iterator(NodeBase* pNode) : mpNode((Node*)pNode) {}
        cGameData*& operator*() const { return mpNode->mValue; }
        iterator& operator++() { mpNode = (Node*)mpNode->mpNext; return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    NodeBase mAnchor;
    iterator begin() { return iterator(mAnchor.mpNext); }
    iterator end() { return iterator(&mAnchor); }
};

struct cGameNounManager {
    char        pad00[0x78];
    NounList    mNouns;                                             // +0x78
    char        pad80[0x10c - 0x80];
    NounPtrList mPendingNouns;                                      // +0x10c

    void CountNounsByType(eastl::CountMap& counts, eastl::CountMap& pendingCounts);
};

}  // namespace SP

// @ 0x00b211e0
void SP::cGameNounManager::CountNounsByType(eastl::CountMap& counts, eastl::CountMap& pendingCounts)
{
    for (NounList::iterator it = mNouns.begin(); it != mNouns.end(); ++it) {
        eastl::CountMap::iterator found = counts.find((*it)->GetNounID());
        if (found == counts.end())
            counts.insert(eastl::CountMap::value_type((*it)->GetNounID(), 1));
        else
            ++found->second;
    }
    for (NounPtrList::iterator it = mPendingNouns.begin(); it != mPendingNouns.end(); ++it) {
        eastl::CountMap::iterator found = pendingCounts.find((*it)->GetNounID());
        if (found == pendingCounts.end())
            pendingCounts.insert(eastl::CountMap::value_type((*it)->GetNounID(), 1));
        else
            ++found->second;
    }
}
