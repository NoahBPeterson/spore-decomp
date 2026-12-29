#include "game/types.h"

// 0x00e65030's map: eastl::map<unsigned, a 12-byte value>.  Node = {right, left, parent, color, key, value}.
struct RbValue_s00e65030 { int a, b, c; RbValue_s00e65030() : a(0), b(0), c(0) {} };
struct RbPair_s00e65030 {
    const unsigned first;
    RbValue_s00e65030 second;
    RbPair_s00e65030(const unsigned& k, const RbValue_s00e65030& v) : first(k), second(v) {}
};
struct RbNode_s00e65030 {
    RbNode_s00e65030* mpRight;
    RbNode_s00e65030* mpLeft;
    RbNode_s00e65030* mpParent;
    int mColor;
    unsigned mKey;
    RbValue_s00e65030 mValue;
};
struct RbIter_s00e65030 {
    RbNode_s00e65030* mpNode;
    explicit RbIter_s00e65030(RbNode_s00e65030* p) : mpNode(p) {}
    RbIter_s00e65030(const RbIter_s00e65030& x) : mpNode(x.mpNode) {}
};
struct RbTrueType_s00e65030 {};
struct RbTree_s00e65030 {
    char  mCompare[4];
    void* mAnchor;                                      // +4
    void* mpAnchorLeft;                                 // +8
    void* mpRoot;                                       // +0xc
    void* insert(const unsigned* key);                  // 0x00e65030 (operator[])
    RbIter_s00e65030 DoInsertValue(RbIter_s00e65030 position, const RbPair_s00e65030& value, RbTrueType_s00e65030);  // 0x01011280
    RbIter_s00e65030 insert(RbIter_s00e65030 position, const RbPair_s00e65030& value) {
        return DoInsertValue(position, value, RbTrueType_s00e65030());
    }
};

// @ 0x00e65030
void* RbTree_s00e65030::insert(const unsigned* key)
{
    // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
    RbNode_s00e65030* pLower = (RbNode_s00e65030*)&mAnchor;
    RbNode_s00e65030* pNode = (RbNode_s00e65030*)mpRoot;
    while (pNode) {
        if (!(pNode->mKey < *key)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    RbIter_s00e65030 it(pLower);
    if (it.mpNode == (RbNode_s00e65030*)&mAnchor || *key < it.mpNode->mKey)
        it = insert(it, RbPair_s00e65030(*key, RbValue_s00e65030()));
    return &it.mpNode->mValue;
}
