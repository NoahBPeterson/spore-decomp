// src/game/include/EA/UTFWin/AllocAligned.h -- hand-written (not generated): declares UTFWin's aligned allocation helper
// (retail 0x009512d0). It allocates `size` bytes plus an 8-byte header from `allocator` (or the default memory pool when
// null), records the allocator in the header and returns the memory after it.
#ifndef GAME_EA_UTFWIN_ALLOCALIGNED_H
#define GAME_EA_UTFWIN_ALLOCALIGNED_H
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

void* AllocAligned(uint32_t size, uint32_t align, const char* name, EA::Allocator::ICoreAllocator* allocator);  // 0x009512d0

#endif
