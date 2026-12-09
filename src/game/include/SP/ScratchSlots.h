// src/game/include/SP/ScratchSlots.h -- hand-written (not generated): ScratchSlots<N>() reserves N dwords of stack in a
// function, to reproduce the frame size of an out-of-line helper the retail compiler emitted inline.
#ifndef GAME_SP_SCRATCHSLOTS_H
#define GAME_SP_SCRATCHSLOTS_H
#include "game/types.h"
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
#endif  // GAME_SP_SCRATCHSLOTS_H
