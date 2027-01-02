// The player's inventory in space, as its callers see it; defined in SPGonzago/SPPlayerInventory.cpp.
#pragma once

struct cFillEntry;
struct cInvItem;

struct cSPPlayerInventory {
    unsigned char mPad000[0x8c];
    cInvItem* mpActiveTool;                 // +0x8c, the name in the game's own property table
    unsigned char mPad090[0x76c - 0x90];
    int mWarpMode;                          // +0x76c

    cInvItem* GetActiveTool();              // 0x00ff3f00
    void FUN_00ff45e0(cFillEntry* entry);   // 0x00ff45e0
};
