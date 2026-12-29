// SPGonzago/SPCellGame.obj: operator[] of the cell game's sorted cell id -> cell id map.
// A file of its own: with this body in SPCellGame.cpp the /LTCG rows there see it and change.
#include "game/types.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"

KeyPair* LowerBoundPair(KeyPair* first, KeyPair* last, const KeyPair* key);   // 0x005701b0

struct KeyMap4 {
    int* Index(void* key);
    KeyPair* FUN_00e65340(KeyPair* pos, const KeyPair* val);   // 0x00e65340 (thiscall, ret 8)
    KeyPair* mpBegin;
    KeyPair* mpEnd;
    char     pad08[0x2018 - 8];
    KeyPairCompare mCompare;           // +0x2018
};

// @ 0x00e65840
int* KeyMap4::Index(void* key)
{
    typedef KeyPair* (__cdecl* LowerBound3)(KeyPair*, KeyPair*, const KeyPair*);
    typedef KeyPair* (__cdecl* LowerBound4)(KeyPair*, KeyPair*, const void*, KeyPairCompare);
    KeyPair* const end = mpEnd;
    KeyPair* it = reinterpret_cast<LowerBound4>((LowerBound3)LowerBoundPair)(mpBegin, end, key, mCompare);
    if (it == end || *(unsigned*)key < *(unsigned*)it) {
        unsigned local[2];
        local[0] = *(unsigned*)key;
        local[1] = 0;
        it = FUN_00e65340(it, (const KeyPair*)local);
    }
    return (int*)it + 1;
}
