// eastl::bitset<N> -- hand-written (not generated): N bits in 32-bit words, with the inlined constructor (clears), set() and test().
// Retail passes and returns them by value (0x004f3b40 compares two eastl::bitset<128>).
#ifndef GAME_EASTL_BITSET_H
#define GAME_EASTL_BITSET_H
#include "game/types.h"

namespace eastl {

template <size_t N>
class bitset {
 public:
  uint32_t mWord[(N + 31) / 32];
  bitset() { for (size_t i = 0; i < (N + 31) / 32; ++i) mWord[i] = 0; }
  bitset& set(size_t i) { if (i < N) mWord[i >> 5] |= (uint32_t)1 << (i & 31); return *this; }
  bitset& set(size_t i, bool value) {
    if (i < N) {
      if (value) mWord[i >> 5] |= (uint32_t)1 << (i & 31);
      else mWord[i >> 5] &= ~((uint32_t)1 << (i & 31));
    }
    return *this;
  }
  bool operator[](size_t i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }   // no range check
  bool test(size_t i) const { return i < N && ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};

}  // namespace eastl

#endif
