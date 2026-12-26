// eastl::insertion_sort for a 0x18-byte element ordered by its first word.
#include "types.h"

#pragma pack(push, 4)

struct Elem18_s004c1b80 {
    uint32_t v[6];
    bool operator<(const Elem18_s004c1b80& x) const { return v[0] < x.v[0]; }
};

namespace eastl {

template <class It> void insertion_sort(It first, It last);

// @ 0x004c1b80
template <> void insertion_sort<Elem18_s004c1b80*>(Elem18_s004c1b80* first, Elem18_s004c1b80* last)
{
    if (first != last) {
        Elem18_s004c1b80* iCurrent;
        Elem18_s004c1b80* iNext;
        Elem18_s004c1b80* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const Elem18_s004c1b80 temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (temp < *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

}  // namespace eastl

#pragma pack(pop)
