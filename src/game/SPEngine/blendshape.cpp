// src/game/SPEngine/blendshape.cpp -- migrated from slice(s) s006c0db0 by tools/migrate/rewrite.py
// Object file: SPEngine/blendshape.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
namespace rw { namespace core { namespace arena { void * ArenaTypeRegGetType(int); }}}

// ---- items of slice s006c0db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
// ---- items of slice s006c0db0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

unsigned int FixupArena(int* p);                            // 0x006c1180 arena pointer fixup

// @ 0x006c12a0
void RegisterArenaReadCallbacks()
{
    u32* t = (u32*)rw::core::arena::ArenaTypeRegGetType(0x200af);
    t[1] = 0;
    t[2] = 0;
    t[3] = (u32)&FixupArena;
    t[4] = 0;
}
