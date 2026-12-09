// Hand-written: eastl::fixed_string with the RETAIL layout (begin/end/capacity, the overflow allocator, the pool
// pointer at +0x10, the inline buffer at +0x14; fixed_string<wchar_t,16,true> is 0x34 bytes). The destructor
// fixed_string<wchar_t,16,true>::~fixed_string is retail 0x0057cb80 (src/game/UTFSpore_Win32/EALocale.cpp).
#ifndef GAME_EASTL_FIXED_STRING_H
#define GAME_EASTL_FIXED_STRING_H
#include "game/types.h"
#include "eastl/allocator.h"
#include "eastl/string.h"

namespace eastl {

class fixed_vector_allocator {
public:
    allocator mOverflowAllocator;  // +0x0c in the string
    void*     mpPoolBegin;         // +0x10 in the string
    void deallocate(void* p) { if (p != mpPoolBegin) operator delete[](p); }
};

template <typename T, int nodeCount, bool bEnableOverflow = true>
class fixed_string : public basic_string<T, fixed_vector_allocator> {
public:
    ~fixed_string();

    T mBuffer[nodeCount];  // +0x14
};

}  // namespace eastl

#endif
