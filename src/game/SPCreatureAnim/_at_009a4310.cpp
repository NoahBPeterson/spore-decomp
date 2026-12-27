// The hash-keyed animation cache: map<unsigned, AutoRefCount<animation_static_data> >::operator[].
#include "types.h"
#include <new>

struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);                                              // 0x00921580
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base*); }   // 0x009215c0
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);   // 0x009216a0
void* operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0

struct S_0099c660 { int f(); };                                                      // 0x0099c660 AddRef (SmallFunctions.cpp)

namespace nSPCreatureAnim {

struct AnimNode {
    AnimNode* mpNodeRight;    // +0x00
    AnimNode* mpNodeLeft;     // +0x04
    AnimNode* mpNodeParent;   // +0x08
    char      mColor;         // +0x0c
    char      mPad0[3];
};

// Tree A's eastl::rbtree insert path (map<unsigned, AutoRefCount<animation_static_data> >): the pieces
// AnimTree::FUN_009a4310 (operator[]) uses.
struct AnimRefA {                 // AutoRefCount<animation_static_data>
    void* mpObject;
    AnimRefA() : mpObject(0) {}
    inline AnimRefA(const AnimRefA& x);   // AddRefs through 0x0099c660
};
struct AnimPairA {                // pair<const unsigned, AutoRefCount<animation_static_data> >
    unsigned first;
    AnimRefA second;
    AnimPairA(const unsigned& k, const AnimRefA& v) : first(k), second(v) {}
};
struct AnimPairNodeA : AnimNode {
    AnimPairA mValue;         // +0x10
};
struct AnimIterA {                // rbtree_iterator, passed and returned by value
    AnimPairNodeA* mpNode;
    explicit AnimIterA(AnimPairNodeA* p) : mpNode(p) {}
    AnimIterA(const AnimIterA& x) : mpNode(x.mpNode) {}
    bool operator==(const AnimIterA& x) const { return mpNode == x.mpNode; }
};
struct AnimTagA {};               // eastl::true_type

struct AnimTree {
    int        mCompare;       // +0x00
    AnimNode   mAnchor;        // +0x04
    unsigned   mnSize;         // +0x14
    const char* mpAllocator;   // +0x18

    void** FUN_009a4310(unsigned* key);                        // 0x009a4310

    // Tree A's insert path (0x009a3980 in match/slices/s009a3980, 0x009a3a80 and 0x009a3cd0 in match/synth) is
    // repeated here: FUN_009a4310 is only byte-exact when compiled with the whole insert path visible.
    struct InsertResultA {
        AnimIterA first;
        bool second;
        InsertResultA(const AnimIterA& a, bool b) : first(a), second(b) {}
    };
    AnimPairNodeA* DoCreateNodeA(const AnimPairA& value)
    {
        AnimPairNodeA* const pNode = static_cast<AnimPairNodeA*>(::operator new[](sizeof(AnimPairNodeA), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1));
        ::new (&pNode->mValue) AnimPairA(value);
        return pNode;
    }
    __declspec(noinline) AnimIterA DoInsertValueImplA(AnimNode* pNodeParent, const AnimPairA& value, bool bForceToLeft)  // 0x009a3980
    {
        int side;
        if (bForceToLeft || pNodeParent == &mAnchor || value.first < static_cast<AnimPairNodeA*>(pNodeParent)->mValue.first)
            side = 0;
        else
            side = 1;
        AnimPairNodeA* const pNodeNew = DoCreateNodeA(value);
        RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
        ++mnSize;
        return AnimIterA(pNodeNew);
    }
    __declspec(noinline) InsertResultA DoInsertValueA(const AnimPairA& value, AnimTagA)  // 0x009a3a80
    {
        AnimPairNodeA* pCurrent = (AnimPairNodeA*)mAnchor.mpNodeParent;
        AnimPairNodeA* pLowerBound = (AnimPairNodeA*)&mAnchor;
        AnimPairNodeA* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.first < pCurrent->mValue.first;
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeLeft;
            else
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeRight;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (AnimPairNodeA*)mAnchor.mpNodeLeft)
                pLowerBound = (AnimPairNodeA*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
            else
                return InsertResultA(DoInsertValueImplA(pLowerBound, value, false), true);
        }
        if (pLowerBound->mValue.first < value.first)
            return InsertResultA(DoInsertValueImplA(pParent, value, false), true);
        return InsertResultA(AnimIterA(pLowerBound), false);
    }
    __declspec(noinline) AnimIterA DoInsertValueA(AnimIterA position, const AnimPairA& value, AnimTagA)  // 0x009a3cd0
    {
        if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
            AnimIterA itNext(position);
            itNext.mpNode = (AnimPairNodeA*)RBTreeIncrement((RBNode*)itNext.mpNode);
            if (position.mpNode->mValue.first < value.first && value.first < itNext.mpNode->mValue.first) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImplA(itNext.mpNode, value, true);
                return DoInsertValueImplA(position.mpNode, value, false);
            }
            return DoInsertValueA(value, AnimTagA()).first;
        }
        if (mnSize && ((AnimPairNodeA*)mAnchor.mpNodeRight)->mValue.first < value.first)
            return DoInsertValueImplA(mAnchor.mpNodeRight, value, false);
        return DoInsertValueA(value, AnimTagA()).first;
    }
    AnimIterA insertA(AnimIterA position, const AnimPairA& value)
    {
        return DoInsertValueA(position, value, AnimTagA());
    }
    AnimIterA endA() { return AnimIterA((AnimPairNodeA*)&mAnchor); }
    AnimIterA lower_boundA(const unsigned& key)
    {
        AnimPairNodeA* pCurrent = (AnimPairNodeA*)mAnchor.mpNodeParent;
        AnimNode* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (AnimPairNodeA*)pCurrent->mpNodeRight;
        }
        return AnimIterA((AnimPairNodeA*)pRangeEnd);
    }
};

inline AnimRefA::AnimRefA(const AnimRefA& x) : mpObject(x.mpObject)
{
    if (mpObject)
        ((S_0099c660*)mpObject)->f();
}

// AnimTree::FUN_009a4310 - find-or-insert in the hash-keyed cache (tree A).
// Returns the address of the node's AutoRefCount payload slot.
// @ 0x009a4310
void** AnimTree::FUN_009a4310(unsigned* key)
{
    const unsigned& k = *key;
    AnimIterA itLower(lower_boundA(k));
    if ((itLower == endA()) || k < itLower.mpNode->mValue.first)
        itLower = insertA(itLower, AnimPairA(k, AnimRefA()));
    return &itLower.mpNode->mValue.second.mpObject;
}

}  // namespace nSPCreatureAnim
