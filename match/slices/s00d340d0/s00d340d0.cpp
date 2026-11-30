// 0x00d340d0: the eastl::quick_sort instance the creature-mode input strategy uses on its pick-object list.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <stddef.h>

namespace SP {

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};

// The comparator, passed by value (0x1c bytes).
struct SortCompare {
    Vector3 mVector00;
    Vector3 mVector0c;
    float   mField18;
};

struct SortRef {
    void* mpObject;
};

void __cdecl IntrosortLoop(SortRef* first, SortRef* last, int depth, SortCompare compare);  // 0x00d33ce0
void __cdecl InsertionSort(SortRef* first, SortRef* last, SortCompare compare);             // 0x00d2f630
void __cdecl InsertionSortRest(SortRef* first, SortRef* last, SortCompare compare);         // 0x00d2f710

const int kSortLimit = 28;  // EASTL kQuickSortLimit

// eastl::Internal::Log2
template <typename Size>
inline Size Log2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x00d340d0
void __cdecl Sort(SortRef* first, SortRef* last, SortCompare compare)
{
    if (first != last) {
        IntrosortLoop(first, last, 2 * Log2(last - first), compare);

        if ((last - first) > (ptrdiff_t)kSortLimit) {
            InsertionSort(first, first + kSortLimit, compare);
            InsertionSortRest(first + kSortLimit, last, compare);
        } else {
            InsertionSort(first, last, compare);
        }
    }
}

}  // namespace SP
