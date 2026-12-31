// SP::KeyModeMap -- a sorted vector of (id, value) pairs, eastl::vector_map<uint32_t, uint32_t> in the original.
// find() is defined here on purpose: a file that also sees LowerBound's body tells cl that a lookup only reads its key,
// and cl then keeps the key in a register across the call (0x00611860).
#ifndef GAME_SP_KEYMODEMAP_H
#define GAME_SP_KEYMODEMAP_H
#include "game/types.h"

namespace SP {

struct KeyModePair {
    uint32_t first;
    uint32_t second;
};

// The first pair in the sorted range whose key is not less than *pKey (defined in SPEditors/SPPollinator.cpp).
__declspec(noalias) KeyModePair* __cdecl LowerBound(KeyModePair* pFirst, KeyModePair* pLast, const uint32_t* pKey,
                                                    uint8_t nFlag);  // 0x005701b0

struct KeyModeMap {
    KeyModePair* mpBegin;
    KeyModePair* mpEnd;
    KeyModePair* mpCapacity;
    uint32_t     mAlloc[2];
    uint8_t      mbFlag14;
    uint8_t      mReserved15[3];
    uint32_t     mReserved18;
    uint32_t     mReserved1c;

    uint32_t* operator[](const uint32_t& nKey);                              // 0x00eaa910
    uint32_t& at(uint32_t nKey) { return *(*this)[nKey]; }
    KeyModePair* find(const uint32_t& key) const;                            // 0x00ea9bb0
    KeyModePair* end() const { return mpEnd; }
};

// @ 0x00ea9bb0
__declspec(noinline) inline KeyModePair* KeyModeMap::find(const uint32_t& key) const
{
    KeyModePair* end = mpEnd;
    KeyModePair* it = LowerBound(mpBegin, end, &key, mbFlag14);
    if (it == end || key < it->first || it == it + 1)
        it = end;
    return it;
}

}  // namespace SP

#endif  // GAME_SP_KEYMODEMAP_H
