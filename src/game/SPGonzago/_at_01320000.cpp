// src/game/SPGonzago/_at_01320000.cpp -- migrated from slice(s) s0132ea70 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01320000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/Hash/HashString.h"

// ---- items of slice s0132ea70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned int       u32;
typedef int                i32;
struct cRbtreeSentinel;
extern "C" int atexit(void (__cdecl*)());  // 0x011e07ef
struct cRbtreeSentinel {
    void* mpSelf;                       // 0x00
    void* mpNext;                       // 0x04
    u32   mField08;                     // 0x08
    union {
        u32 mField0c;                   // 0x0c
        u8  mField0cB;                  // 0x0c
    };
    void* mpField10;                    // 0x10
    u8    mPad14[0x1c - 0x14];          // 0x14
};
// ---- items of slice s0132ea70 end

struct cNodeBase_0132ff90 {
    cNodeBase_0132ff90* mpRight;   // +0x00
    cNodeBase_0132ff90* mpLeft;    // +0x04
    cNodeBase_0132ff90* mpParent;  // +0x08
    union {
        u32 mColorWord;            // +0x0c
        u8  mColor;                // +0x0c
    };
};
struct cRbtree_0132ff90 {
    u32 mCompare;                  // +0x00
    cNodeBase_0132ff90 mAnchor;    // +0x04
    u32 mnSize;                    // +0x14
    u32 mAlloc;                    // +0x18
};
extern char gTemplateSlotTable[];   // 0x0168caf0, three trees of 0x1c bytes (SPBuildings.cpp)
extern void __cdecl f_013c33a0();

extern u32 g_0168cac4;
extern u32 g_0168cac8;

// @ 0x0132ff40
void FUN_0132ff40() { g_0168cac4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0132ff60
void FUN_0132ff60() { g_0168cac8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x0132ff90
void __cdecl InitRbtreeSentinels()
{
    cRbtree_0132ff90* tree = (cRbtree_0132ff90*)gTemplateSlotTable;
    i32 i = 2;
    do {
        tree->mAnchor.mColorWord = 0;
        tree->mAnchor.mpRight = &tree->mAnchor;
        tree->mAnchor.mpLeft = &tree->mAnchor;
        tree->mAnchor.mpParent = 0;
        tree->mAnchor.mColor = 0;
        tree->mnSize = 0;
        tree += 1;
    } while (--i >= 0);
    atexit(&f_013c33a0);
}

// Globals this file owns
u32 g_0168cac4;   // 0x0168cac4
u32 g_0168cac8;   // 0x0168cac8
