#pragma once

#include "vector_copy.h"

// Keep the CRT declaration local to memcpy. Some callers declare memmove separately.
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned bytes);

namespace VectorCopy {
    template<class T>
    __forceinline void copyTrivialRange(T* first, T* last, T* dest)
    {
        const unsigned bytes = reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first);
        memcpy(dest, first, bytes);
    }

    // Each vector supplies its own bounds and allocation helper. Keep references
    // to the source bounds so the tail copy sees the ranges after the prefix copy.
    template<class Vector, class T>
    __forceinline Vector& assignTrivial(Vector& dst, const Vector& src,
                                       T* Vector::*begin, T* Vector::*end, T* Vector::*capacity)
    {
        if (&src != &dst) {
            T* const& first = src.*begin;
            T* const& last = src.*end;
            const unsigned n = last - first;
            if (n > unsigned(dst.*capacity - dst.*begin)) {
                T* data = dst.AllocateAndCopy(n, first, last);
                if (ownsStorage(dst.*begin))
                    operator delete[](dst.*begin);
                dst.*begin = data;
                dst.*capacity = data + n;
            } else if (n > unsigned(dst.*end - dst.*begin)) {
                copyTrivialRange(first, first + (dst.*end - dst.*begin), dst.*begin);
                copyTrivialRange(first + (dst.*end - dst.*begin), last, dst.*end);
            } else {
                copyTrivialRange(first, last, dst.*begin);
            }
            dst.*end = dst.*begin + n;
        }
        return dst;
    }
}
