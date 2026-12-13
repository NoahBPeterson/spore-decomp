#pragma once

#include "vector_copy.h"

namespace VectorCopy {
    // The tail copy reuses the saved source end for its output iterator.
    // Read the input bound before passing the same slot to the callee.
    template<class T> struct CopyCursor {
        T* volatile current;
    };

    // For elements with trivial destructors, copy into the live prefix and
    // construct only the part that extends beyond it.
    template<class Vector, class T, class Count>
    __forceinline Vector& assign(Vector& dst, const Vector& src,
                                T* (Vector::*allocate)(Count, T*, T*),
                                T* (*copy)(T*, T*, T*),
                                CopyCursor<T>* (*construct)(CopyCursor<T>*, T*, T*, T*, Tag),
                                void (*release)(void*))
    {
        if (&src != &dst) {
            const unsigned n = src.mpEnd - src.mpBegin;
            if (n > unsigned(dst.mpCapacity - dst.mpBegin)) {
                T* data = (dst.*allocate)(n, src.mpBegin, src.mpEnd);
                if (ownsStorage(dst.mpBegin))
                    release(dst.mpBegin);
                dst.mpBegin = data;
                dst.mpCapacity = data + n;
            } else if (n > unsigned(dst.mpEnd - dst.mpBegin)) {
                copy(src.mpBegin, src.mpBegin + (dst.mpEnd - dst.mpBegin), dst.mpBegin);
                CopyCursor<T> output = { src.mpEnd };
                T* dest = dst.mpEnd;
                T* first = src.mpBegin + (dest - dst.mpBegin);
                construct(&output, first, output.current, dest, Tag());
            } else {
                copy(src.mpBegin, src.mpEnd, dst.mpBegin);
            }
            dst.mpEnd = dst.mpBegin + n;
        }
        return dst;
    }
}
