// src/game/include/SP/DirtyState.h -- hand-written (not generated): a 12-byte key with dirty flags and a revision counter
// (retail 0x00571d40 SetKey), and the 0x16c-slot owner handle whose Notify forwards to its target (retail 0x00571d90).
#ifndef GAME_SP_DIRTYSTATE_H
#define GAME_SP_DIRTYSTATE_H
#include "game/types.h"

struct DirtyStateKey {
    uint32_t mA;
    uint32_t mB;
    uint32_t mC;
    bool operator<(const DirtyStateKey& rhs) const;      // 0x5715d0
};
struct Block36 { uint32_t mData[9]; };
struct DirtyState {
    uint16_t mDirtyFlags;
    uint16_t mRevision;
    DirtyStateKey mKey;            // +0x04
    uint32_t mPad10;       // +0x10
    Block36 mBlock;        // +0x14

    void SetBlock(const Block36& b);
    __declspec(noalias) void SetKey(const DirtyStateKey& k);             // 0x00571d40
};

#define DIRTYSTATE_PVCAT2(a, b) a##b
#define DIRTYSTATE_PVCAT(a, b) DIRTYSTATE_PVCAT2(a, b)
#define DIRTYSTATE_PV virtual void DIRTYSTATE_PVCAT(pv_, __COUNTER__)();
#define DIRTYSTATE_PV2 DIRTYSTATE_PV DIRTYSTATE_PV
#define DIRTYSTATE_PV4 DIRTYSTATE_PV2 DIRTYSTATE_PV2
#define DIRTYSTATE_PV8 DIRTYSTATE_PV4 DIRTYSTATE_PV4
#define DIRTYSTATE_PV16 DIRTYSTATE_PV8 DIRTYSTATE_PV8
struct OwnerHandle;
struct OwnerTarget {
    DIRTYSTATE_PV16 DIRTYSTATE_PV16 DIRTYSTATE_PV16 DIRTYSTATE_PV16 DIRTYSTATE_PV16 DIRTYSTATE_PV8 DIRTYSTATE_PV2 DIRTYSTATE_PV
    virtual void Notify(OwnerHandle* h, int arg);   // +0x16c
};
#undef DIRTYSTATE_PV16
#undef DIRTYSTATE_PV8
#undef DIRTYSTATE_PV4
#undef DIRTYSTATE_PV2
#undef DIRTYSTATE_PV
#undef DIRTYSTATE_PVCAT
#undef DIRTYSTATE_PVCAT2
struct OwnerHandle {
    OwnerTarget* mpTarget;
    void Notify();                           // 0x00571d90
};

#endif
