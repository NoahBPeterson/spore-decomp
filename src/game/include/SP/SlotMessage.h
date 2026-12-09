// src/game/include/SP/SlotMessage.h -- hand-written (not generated): the retail message object whose constructor is
// 0x00421c80 (dev name SP::MessageBasicRC<5>::MessageBasicRC<5>; its retail layout does not agree with the dev PDB's
// MessageBasicRC<5>, so it stays a separate class).  32 slots of 8 bytes follow the reference count; the constructor's
// argument lives at +0x30 and the listener mask at +0x38.
#ifndef GAME_SP_SLOTMESSAGE_H
#define GAME_SP_SLOTMESSAGE_H
#include "game/types.h"

struct SlotMessage {
    const void* vptr;          // +0x00
    volatile long refCount;    // +0x04
    uint32_t body[0x2c];       // +0x08 .. : 32 slots of 8 bytes; arg lives at +0x30, listener mask at +0x38

    SlotMessage* Construct(uint32_t arg);   // 0x00421c80
    void Destruct();
};

#endif
