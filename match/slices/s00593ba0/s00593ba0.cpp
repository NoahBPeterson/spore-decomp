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

// @ 0x00593ba0
IntPair* __cdecl FUN_00593ba0(IntPair* first, IntPair* last)
{
    first = AdjacentFind(first, last);
    if (first != last) {
        IntPair* dest = first;
        for (++first; first != last; ++first) {
            if (!(*dest == *first))
                *++dest = *first;
        }
        return ++dest;
    }
    return last;
}
