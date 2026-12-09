// src/game/include/SP/NoOp.h -- hand-written (not generated): the shared empty function at retail 0x00c2e4e0 (a single `ret`).
// Retail's linker folds every empty cdecl/thiscall function into it, so callers use it as a debug printf that prints
// nothing, as an empty destructor and as a "no callback" function pointer.
#ifndef GAME_SP_NOOP_H
#define GAME_SP_NOOP_H

void NoOp();   // 0x00c2e4e0

#endif  // GAME_SP_NOOP_H
