// src/game/UTFSpore_Win32/_at_00554fb0.cpp -- an unoptimized EASTL instantiation (/Od /Ob1), moved from match/slices/s00554c30.

#include "game/types.h"
#include "eastl/string.h"

extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)

namespace eastl {

// @ 0x00554fb0
template <class T> inline bool operator==(const basic_string<T>& a, const basic_string<T>& b)
{
    return ((a.length() == b.length()) && (memcmp(a.c_str(), b.c_str(), (unsigned int)a.length()) == 0));
}
template bool operator==<char>(const basic_string<char>&, const basic_string<char>&);

}  // namespace eastl
