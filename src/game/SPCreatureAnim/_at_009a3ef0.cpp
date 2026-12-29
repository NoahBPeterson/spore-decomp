// The animation manager's cache shutdown: empties both global animation cache trees.
#include "types.h"

struct S9a3c40 { void f(void*); };                                             // 0x009a3c40 (animation.cpp)
namespace nSPCreatureAnim { struct AnimTree_s009a3c80 { void FUN_009a3c80(void*); }; }   // 0x009a3c80

namespace nSPCreatureAnim {

struct AnimNode {
    AnimNode* mpNodeRight;    // +0x00
    AnimNode* mpNodeLeft;     // +0x04
    AnimNode* mpNodeParent;   // +0x08
    char      mColor;         // +0x0c
};

struct AnimTree {
    int        mCompare;       // +0x00
    AnimNode   mAnchor;        // +0x04
    unsigned   mnSize;         // +0x14

    // A (the 0x166c058 tree) frees with 0x009a3c40; B (0x166c05c) with 0x009a3c80.
    void ClearA()
    {
        ((S9a3c40*)this)->f(mAnchor.mpNodeParent);
        AnimNode* base = &mAnchor;
        mAnchor.mpNodeRight = base;
        mAnchor.mpNodeLeft = base;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void ClearB()
    {
        ((AnimTree_s009a3c80*)this)->FUN_009a3c80(mAnchor.mpNodeParent);
        AnimNode* base = &mAnchor;
        mAnchor.mpNodeRight = base;
        mAnchor.mpNodeLeft = base;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

extern AnimTree* g_animTreeA;      // 0x0166c058
extern AnimTree* g_animTreeB;      // 0x0166c05c

// @ 0x009a3ef0
void FUN_009a3ef0()
{
    if (g_animTreeA != 0)
        g_animTreeA->ClearA();
    if (g_animTreeB != 0)
        g_animTreeB->ClearB();
}

}  // namespace nSPCreatureAnim
