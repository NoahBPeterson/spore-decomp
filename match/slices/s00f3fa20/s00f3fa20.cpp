// Slice s00f3fa20: build the "tutorial action" object for a world item (0x00f3fa20, 162 bytes).
// Retail takes the action record in eax and the world item in esi (a register convention
// plain C++ cannot spell), plus the caller's `this` and the active tutorial on the stack.
// Here they are ordinary cdecl parameters, so this source is complete but not byte-exact.
#include "types.h"

typedef unsigned int u32;

struct Noun { char pad[0x18]; void* mpItem; u32 mKey; };       // result: +0x18 item, +0x1c key

struct ActionItem                                              // the world item (esi in retail)
{
    u32   mKey;                                                // +0x00
    float mPos[3];                                             // +0x04
    float mRot[4];                                             // +0x10
    float mScale;                                              // +0x20
    char  pad24[4];
    char* mpBegin;                                             // +0x28  array of 0x34-byte entries
    char* mpEnd;                                               // +0x2c
};

struct ActionRec { char pad[0x8c]; ActionItem* mpItem8c; };    // eax in retail

struct DataObj { bool fn25ed0(); };                            // 0x00f25ed0
struct ActionTable { DataObj* FUN_00f3e8a0(u32 key); };        // 0x00f3e8a0 (thiscall)
struct Globals { char pad74[0x74]; ActionTable* mpTable; char pad78[0xcc - 0x78]; int mMode; };

extern "C" Globals* g_16c7aa4;                                 // 0x016c7aa4
Noun* FUN_00f238e0(ActionItem* item);                          // 0x00f238e0
Noun* FUN_00eede20(void* thisArg, float* pos, float* rot, float scale, bool flag,
                   u32 key, ActionItem* item, char* first, void* active);   // 0x00eede20

// @ 0x00f3fa20
Noun* FUN_00f3fa20(ActionRec* rec, ActionItem* item, void* thisArg, void* active)
{
    bool same = (item == rec->mpItem8c);
    if (!same && g_16c7aa4->mpTable->FUN_00f3e8a0(item->mKey)->fn25ed0() && g_16c7aa4->mMode == 2) {
        Noun* n = FUN_00f238e0(item);
        n->mKey = item->mKey;
        n->mpItem = item;
        return n;
    }
    char* first = ((item->mpEnd - item->mpBegin) / 0x34) != 0 ? item->mpBegin : 0;
    Noun* n = FUN_00eede20(thisArg, item->mPos, item->mRot, item->mScale, same,
                           item->mKey, item, first, active);
    n->mKey = item->mKey;
    n->mpItem = item;
    return n;
}
