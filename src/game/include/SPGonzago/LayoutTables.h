// src/game/include/SPGonzago/LayoutTables.h -- hand-written (not generated): the layout manager defined in
// src/game/SPGonzago/LayoutTables.cpp (retail 0x00af0a60..0x00af13b0), declared so other files can call it by name
// instead of as FUN_<address>. Neither retail nor the dev build names this class; LayoutMgr / HashTable are our names.
//
// Callers get the singleton with CreateLayoutManager() (0x00af13b0: creates it on first use, returns it) and then
// call a lookup on it, e.g. CreateLayoutManager()->LookupB(pCitizen, 4, 0).
#pragma once
#include "game/types.h"

namespace SP { class cSPCreatureBase; class cTribe; }
struct LayoutHashNode;

// eastl::hash_map<uint32_t, (per-key tree of {key, t0, t1, value})>, 0x20 bytes.
struct LayoutHashTable
{
    uint32_t unk00;      // +0x00
    LayoutHashNode** buckets;  // +0x04
    uint32_t bucketCount;// +0x08
    uint32_t size;       // +0x0c
    float f10;           // +0x10
    float f14;           // +0x14
    uint32_t unk18;      // +0x18
    uint32_t pad1c;      // +0x1c (padding: object is 0x20 bytes)

    void __thiscall FreeChains(LayoutHashNode** buckets, uint32_t count);  // 0x00af0db0
    void* __thiscall GetOrCreate(const uint32_t* key);              // 0x00af0f70
};

// The layout manager singleton (0x44 bytes, held in g_singleton_167ad74).
struct LayoutTableManager
{
    LayoutHashTable t1;   // +0x00
    LayoutHashTable t2;   // +0x20
    uint8_t mbInit; // +0x40

    void ClearBucketChains();                                              // 0x00af0f30
    void BuildTables();                                                    // 0x00af1020
    bool LookupA(SP::cSPCreatureBase* creature, int key, float* out);      // 0x00af0af0
    bool LookupB(SP::cSPCreatureBase* creature, int key, float* out);      // 0x00af0bd0
    bool LookupC(SP::cTribe* tribe, int key, float* out);                  // 0x00af0c90
};

extern "C" LayoutTableManager* g_singleton_167ad74;   // 0x0167ad74

LayoutTableManager* __cdecl CreateLayoutManager();    // 0x00af13b0
