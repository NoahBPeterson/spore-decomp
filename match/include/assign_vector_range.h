#pragma once

#include "vector_copy.h"

namespace VectorCopy {
    // Iterator passed to and returned by the uninitialized copy, by value.
    template<class T> struct CopyIterator {
        T* current;
        explicit CopyIterator(T* position) : current(position) {}
    };

    // Inlined in the caller: the returned iterator stays in a stack slot that nothing reads.
    template<class T>
    inline T* constructRange(T* first, T* last, T* dest,
                             CopyIterator<T> (*construct)(CopyIterator<T>, CopyIterator<T>, CopyIterator<T>, Tag))
    {
        const CopyIterator<T> end(construct(CopyIterator<T>(first), CopyIterator<T>(last), CopyIterator<T>(dest), Tag()));
        return end.current;
    }

    // Whether dst's storage must be released. Vectors that never use fixed storage have their own overload.
    template<class Vector>
    __forceinline bool releasesStorage(const Vector& vector) { return ownsStorage(vector.mpBegin); }

    // For elements with trivial destructors, copy into the live prefix and
    // construct only the part that extends beyond it.
    template<class Vector, class T, class Count>
    __forceinline Vector& assign(Vector& dst, const Vector& src,
                                T* (Vector::*allocate)(Count, T*, T*),
                                T* (*copy)(T*, T*, T*),
                                CopyIterator<T> (*construct)(CopyIterator<T>, CopyIterator<T>, CopyIterator<T>, Tag),
                                void (*release)(void*))
    {
        if (&src != &dst) {
            const unsigned n = src.mpEnd - src.mpBegin;
            if (n > unsigned(dst.mpCapacity - dst.mpBegin)) {
                T* const data = (dst.*allocate)(n, src.mpBegin, src.mpEnd);
                if (releasesStorage(dst))
                    release(dst.mpBegin);
                dst.mpBegin = data;
                dst.mpCapacity = dst.mpBegin + n;
            } else if (n > unsigned(dst.mpEnd - dst.mpBegin)) {
                copy(src.mpBegin, src.mpBegin + (dst.mpEnd - dst.mpBegin), dst.mpBegin);
                constructRange(src.mpBegin + (dst.mpEnd - dst.mpBegin), src.mpEnd, dst.mpEnd, construct);
            } else {
                copy(src.mpBegin, src.mpEnd, dst.mpBegin);
            }
            dst.mpEnd = dst.mpBegin + n;
        }
        return dst;
    }
}
