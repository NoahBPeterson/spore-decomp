// src/game/Spui/SPUIAnimatedIconWin.cpp -- migrated from slice(s) s012b4a70 by tools/migrate/rewrite.py
// Object file: Spui/SPUIAnimatedIconWin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl sqrt(double);
#include <xmmintrin.h>
#pragma intrinsic(sqrt)

// ---- items of slice s012b4a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
// ---- items of slice s012b4a70 end

// One entry of the table filled below; the field meanings are inferred from the values.
struct DescEntry {
    uint mId;                // +0x00
    unsigned short mType;    // +0x04
    uint mOffset;            // +0x08
    uint mCount;             // +0x0c
    uint m10;                // +0x10
    uint m14;                // +0x14
};
extern "C" DescEntry g_15424b0[4];

// @ 0x012f5e60
void __cdecl InitDescTable()
{
    g_15424b0[0].mCount = 1;
    g_15424b0[0].m10 = 0;
    g_15424b0[0].m14 = 0;
    g_15424b0[1].mId = 0xeec1d007;
    g_15424b0[1].mType = 5;
    g_15424b0[1].mOffset = 0x230;
    g_15424b0[1].mCount = 1;
    g_15424b0[1].m10 = 0;
    g_15424b0[1].m14 = 0;
    g_15424b0[2].mId = 0xeec1d008;
    g_15424b0[2].mType = 5;
    g_15424b0[2].mOffset = 0x23c;
    g_15424b0[2].mCount = 1;
    g_15424b0[2].m10 = 0;
    g_15424b0[2].m14 = 0;
    g_15424b0[3].mId = 0xeec1d009;
    g_15424b0[3].mType = 5;
    g_15424b0[3].mOffset = 0x240;
    g_15424b0[3].mCount = 1;
}
