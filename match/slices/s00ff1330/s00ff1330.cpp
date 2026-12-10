// Slice s00ff1330: uninitialized-copy loop over the 52-byte (0x34) element used by the vector at 0x00ff18a0.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include <new>
#include "types.h"

typedef unsigned int uint;

struct TElement {
    float mf00, mf04, mf08, mf0c;
    float mf10, mf14, mf18, mf1c;
    uint  mu20, mu24, mu28, mu2c;
    uint  mu30;

    TElement(const TElement& o)
        : mf00(o.mf00), mf04(o.mf04), mf08(o.mf08), mf0c(o.mf0c),
          mf10(o.mf10), mf14(o.mf14), mf18(o.mf18), mf1c(o.mf1c),
          mu20(o.mu20), mu24(o.mu24), mu28(o.mu28), mu2c(o.mu2c), mu30(o.mu30) {}
};

// @ 0x00ff1330
TElement* __cdecl CopyRange(const TElement* first, const TElement* last, TElement* dest)
{
    for (; first != last; ++first, ++dest)
    {
        if (dest)
            ::new ((void*)dest) TElement(*first);
    }
    return dest;
}
