// src/game/include/EA/Allocator/GlobalOperators.h -- hand-written (not generated): the global array allocation operators
// and the core free function that route to the game's cache manager (retail 0x00f47380..0x00f47410).
// The two operator new[] overloads are EASTL's allocation entry points: (size, name, flags, debugFlags, file, line) and
// the aligned form (size, alignment, alignmentOffset, name, flags, debugFlags, file, line).
#ifndef GAME_EA_ALLOCATOR_GLOBALOPERATORS_H
#define GAME_EA_ALLOCATOR_GLOBALOPERATORS_H
#include <stddef.h>
#include "game/types.h"

void operator delete[](void* p);                                                                                  // 0x00f47380
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new[](size_t size, size_t alignment, size_t alignmentOffset, const char* pName, int flags,
                     unsigned debugFlags, const char* pFile, int line);                                          // 0x00f473d0

// Core free function handed to EA allocators (EA::Allocator::StackAllocator, FixedAllocatorBase); ignores its context.
void f_47410(void* p, void* pContext);                                                                           // 0x00f47410

#endif
