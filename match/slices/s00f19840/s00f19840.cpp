// Slice s00f19840 -- scenario play progress bar: map a slot to its display index.
//
//   0x00f19840  ByIndex: looks the definition up and maps the slot's kind to an icon index
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

namespace SP {
struct cDefTable {
    unsigned Lookup(unsigned id);               // 0x00f3e8a0 (ret 4)
};
}

struct SlotArray_s00f1_9840 {
    char pad[0x4a8];
    int  mKind;                                 // +0x4a8 of each 0x4e0-byte slot
};

struct Definition_s00f1_9840 {
    char pad[0x70];
    char* mpSlots;                              // +0x70, slots of 0x4e0 bytes
};

struct GameGlobals_s00f1_9840 {
    char pad[0x74];
    SP::cDefTable* mpDefs;                      // +0x74
};

extern "C" GameGlobals_s00f1_9840* g_16c7aa4;   // 0x016c7aa4

struct cScenarioPlayProgressBar_s00f1_9840 {
    char pad[0xb8];
    int  mSlotIndex;                            // +0xb8

    int ByIndex(unsigned int key);              // 0x00f19840
};

// @ 0x00f19840
int __thiscall cScenarioPlayProgressBar_s00f1_9840::ByIndex(unsigned int key)
{
    Definition_s00f1_9840* def = (Definition_s00f1_9840*)g_16c7aa4->mpDefs->Lookup(key);
    if (!def)
        return -1;
    int result = key + 0x100;
    int kind = *(int*)(def->mpSlots + mSlotIndex * 0x4e0 + 0x4a8);
    switch (kind) {
    case 2: result = 1; break;
    case 3: result = 2; break;
    case 4: result = 3; break;
    case 5: result = 4; break;
    }
    return result;
}
