// eastl::unique over (int, int) pairs: drop consecutive duplicates in place, return the new end.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

struct IntPair {
    int mFirst;
    int mSecond;
};

inline bool operator==(const IntPair& a, const IntPair& b) { return a.mFirst == b.mFirst && a.mSecond == b.mSecond; }

static IntPair* AdjacentFind(IntPair* first, IntPair* last)
{
    if (first != last) {
        IntPair* next = first;
        for (++next; next != last; first = next, ++next) {
            if (*first == *next)
                return first;
        }
    }
    return last;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

static __forceinline bool Differs(int a, int b) { return a != b; }

// @ 0x00593ba0
IntPair* __cdecl FUN_00593ba0(IntPair* first, IntPair* last)
{
    first = AdjacentFind(first, last);
    if (first != last) {
        IntPair* dest = first;
        for (++first; first != last; ++first) {
            int x = ((const volatile int*)first)[0];
            int k = ((const int*)dest)[0];
            int y = ((const volatile int*)first)[1];
            if (k == x) {
                k = ((const int*)dest)[1];
                _ReadWriteBarrier();
                if (k == y)
                    continue;
            }
            ++dest;
            ((int*)dest)[0] = x;
            ((int*)dest)[1] = y;
        }
        return ++dest;
    }
    return last;
}
