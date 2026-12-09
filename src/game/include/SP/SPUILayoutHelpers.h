// Hand-written (not generated): retail helpers of Spui/SPUILayout.cpp that other files call by address.
// Retail map storage (eastl::map header at +0x00 compare, +0x04 anchor, +0x14 size) and the cSPUILayout
// non-virtual destructor body / deleting destructor, which cl cannot be made to emit from ~cSPUILayout()
// (the AutoRefCount member makes it add an EH frame retail does not have).
#ifndef GAME_SP_SPUILAYOUTHELPERS_H
#define GAME_SP_SPUILAYOUTHELPERS_H
#include "game/types.h"
#include "cSPUILayout.h"
#include "eastl/map.h"

struct RetailRBNodeBase {
    RetailRBNodeBase *mpNodeRight;
    RetailRBNodeBase *mpNodeLeft;
    RetailRBNodeBase *mpNodeParent;
    union {
        unsigned char mColor;
        unsigned int mColorWord;
    };
};

struct RetailRBTree {
    unsigned char mCompare;           // +0x00
    RetailRBNodeBase mAnchor;         // +0x04
    unsigned int mnSize;              // +0x14
};

// Free-standing node deletion shared by every eastl::map whose nodes need no destructor.
struct WorldMapStorage : RetailRBTree {
    void __thiscall DoNukeSubtree(eastl::rbtree_node_base *node);      // 0x009a9600
    ~WorldMapStorage() { DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base *>(mAnchor.mpNodeParent)); }
};

struct LayoutVptr {
    void *vtbl;
};

// View of a cSPUILayout for its destructor body and deleting destructor (call as
// static_cast<LayoutHelper *>(layout)->DestroyLayout()).
struct LayoutHelper : public cSPUILayout {
    void __thiscall DestroyLayout();                                   // 0x00811fe0
    void *__thiscall ScalarDestroyLayout(unsigned char flag);          // 0x00812090
};
#endif
