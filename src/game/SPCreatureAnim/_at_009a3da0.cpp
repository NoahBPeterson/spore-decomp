// eastl::rbtree hinted insert for the (object, id)-keyed animation cache.
#include "types.h"
#include <new>

struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);                                              // 0x00921580
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);   // 0x009216a0
struct AnimKey;
struct AnimNode;
struct AnimUnique {};
struct AnimTree {
    struct InsertResult { AnimNode* mpNode; bool mbInserted; };
    AnimNode* DoCreateNode(const AnimKey& value);                                    // 0x009a3890
    InsertResult DoInsertValue(const AnimKey& value, AnimUnique);                    // 0x009a3b10
};
struct S9a3a10 { void f(int*, int, unsigned*, char); };                              // 0x009a3a10

namespace hint_009a3da0 {
// eastl::rbtree::DoInsertValue(position, value, true_type): the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintKey { unsigned a, b; };
static inline bool HintLess(const HintKey& x, const HintKey& y) { return x.a < y.a || (!(y.a < x.a) && x.b < y.b); }
struct HintValue { HintKey first; };                  // the mapped value follows
struct HintValueNode : HintNode { HintValue mValue; };
struct HintTag {};
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
struct HintIter {
    HintNode* mpNode;
    HintIter() {}
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = (HintNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
};
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    HintNode* DoCreateNode(const HintValue& value) { return (HintNode*)((AnimTree*)this)->DoCreateNode((const AnimKey&)value); }
    HintIter* DoInsertValue(HintIter* pOut, HintIter position, const HintValue& value, HintTag);   // 0x009a3da0
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        RBTreeInsert_009216a0(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
// @ 0x009a3da0
// Returns the iterator through pOut, as 0x009a3a10 does.
HintIter* HintTree::DoInsertValue(HintIter* pOut, HintIter position, const HintValue& value, HintTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight) {
                *pOut = InsertHere(itNext.mpNode, value, true);
                return pOut;
            }
            ((S9a3a10*)this)->f((int*)pOut, (int)position.mpNode, (unsigned*)&value, false);
            return pOut;
        }
        const AnimTree::InsertResult itResult(((AnimTree*)this)->DoInsertValue((const AnimKey&)value.first, AnimUnique()));
        pOut->mpNode = (HintNode*)itResult.mpNode;
        return pOut;
    } else {
        if (mnSize && HintLess(KeyOf(mAnchor.mpNodeRight), value.first)) {
            *pOut = InsertHere(mAnchor.mpNodeRight, value, false);
            return pOut;
        }
        const AnimTree::InsertResult itResult(((AnimTree*)this)->DoInsertValue((const AnimKey&)value.first, AnimUnique()));
        pOut->mpNode = (HintNode*)itResult.mpNode;
        return pOut;
    }
}
}   // namespace hint_009a3da0
