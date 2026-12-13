#pragma once

namespace GonzagoHeap {
    // Each position-based comparator has its own sift-down helper.
    template<class Base, class T, class Position>
    __forceinline void sort(T* first, T* last, const Position& position,
                            void (*adjust)(Base, int, int, int, T, Position))
    {
        while (last - first > 1) {
            T value = last[-1];
            last[-1] = *first;
            Position origin(position);
            adjust(first, 0, last - first - 1, 0, value, origin);
            --last;
        }
    }
}
