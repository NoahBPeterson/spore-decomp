// src/game/SPEngine/_at_00740000.cpp -- migrated from slice(s) s00742b30 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00740000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cModelInstance.h"
#include "rw/graphics/EmbeddedState.h"
#include <intrin.h>
#include <new>
#include <math.h>

// @ 0x00743910
extern "C" uint8_t __cdecl FlagsNotBit0(int param_1) throw(...)
{
    uint8_t v = *(uint8_t*)(param_1 + 4);
    return (uint8_t)(~v) & 1;
}

// @ 0x00743920
extern "C" int __cdecl CompareFloatAt10(int param_1, int param_2) throw(...)
{
    return *(float*)(param_1 + 0x10) > *(float*)(param_2 + 0x10);
}

// A deque of 28-byte elements, eight per map block.  No generated header defines a
// class with this layout, so keep the stand-in under a slice-specific name.
struct Elem28_s007476c0 { char b[28]; };
struct DequeOwner_s007476c0 {
    char pad[0x28c];
    Elem28_s007476c0* mBeginCur;      // +0x28c
    Elem28_s007476c0* mBeginFirst;    // +0x290
    Elem28_s007476c0* mBeginLast;     // +0x294
    Elem28_s007476c0** mBeginMap;     // +0x298
    Elem28_s007476c0* mEndCur;        // +0x29c
    Elem28_s007476c0* mEndFirst;      // +0x2a0
    Elem28_s007476c0* mEndLast;       // +0x2a4
    Elem28_s007476c0** mEndMap;       // +0x2a8
    int Size() const;
};

// @ 0x007476c0
int DequeOwner_s007476c0::Size() const
{
    return (int)(mEndCur - mEndFirst) + (int)(mEndMap - mBeginMap) * 8 + (int)(mBeginLast - mBeginCur) - 8;
}

void FUN_007478b0();

// @ 0x0074a910
void FUN_0074a910()
{
    FUN_007478b0();
}
