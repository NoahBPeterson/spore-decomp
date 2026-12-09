// src/game/include/SP/StrWriter.h -- hand-written (not generated): the 4-byte-element vector with a fixed (inline)
// buffer that SPGonzago/SPCastingManager.cpp defines Free for, so other files can call it. Its layout is the
// eastl::fixed_vector header (eastl/fixed_vector.h); that class cannot take a destructor without changing every owner.
#ifndef GAME_SP_STRWRITER_H
#define GAME_SP_STRWRITER_H
#include "game/types.h"

struct StrWriter {
    int* mBegin;     // +0
    int* mEnd;       // +4
    int* mCapacity;  // +8
    int pad0c;       // +0xc  the overflow allocator
    int* mInline;    // +0x10 the fixed buffer (the pool begin)
    int* Init(uint32_t a, uint32_t b);   // 0x004c0570
    void Free();                         // 0x004c0b80: frees the buffer unless it is the inline one
};

#endif  // GAME_SP_STRWRITER_H
