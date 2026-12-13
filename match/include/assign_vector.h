#pragma once

#include <intrin.h>

namespace VectorAssignment {
    // Uninitialized copy takes an empty dispatch tag by value.
    struct CopyTag { CopyTag() {} };
    template<class T> struct Iterator {
        T* current;
        Iterator();
    };

    // Some instantiations return the iterator through a hidden result slot.
    template<class T>
    __forceinline void copyTail(T* const& srcBegin, T* const& srcEnd, T* const& begin, T* const& end,
                                Iterator<T> (*copy)(T*, T*, T*, CopyTag))
    {
        T* dest = end;
        T* last = srcEnd;
        T* first = srcBegin + (end - begin);
        _ReadWriteBarrier();
        copy(first, last, dest, CopyTag());
    }

    // Others reuse the source end slot for the output iterator. Keep the
    // load from that slot before the call that overwrites it.
    template<class T> struct OutputIterator {
        T* volatile current;
    };

    template<class T>
    __forceinline void copyTail(T* const& srcBegin, T* const& srcEnd, T* const& begin, T* const& end,
                                OutputIterator<T>* (*copy)(OutputIterator<T>*, T*, T*, T*, CopyTag))
    {
        OutputIterator<T> cursor = { srcEnd };
        T* dest = end;
        T* first = srcBegin + (end - begin);
        copy(&cursor, first, cursor.current, dest, CopyTag());
    }

    template<class Vector, class T>
    __forceinline Vector& assign(Vector& dst, const Vector& src,
                                T* Vector::*begin, T* Vector::*end, T* Vector::*capacity)
    {
        if (&src != &dst) {
            T* const& first = src.*begin;
            T* const& last = src.*end;
            const unsigned n = last - first;
            if (n > unsigned(dst.*capacity - dst.*begin)) {
                T* data = dst.AllocateAndCopy(n, first, last);
                dst.DestroyRange(dst.*begin, dst.*end);
                if (dst.*begin && reinterpret_cast<const int*>(dst.*begin)[-1])
                    Vector::Free(dst.*begin);
                dst.*begin = data;
                dst.*capacity = data + n;
            } else if (n > unsigned(dst.*end - dst.*begin)) {
                Vector::Copy(first, first + (dst.*end - dst.*begin), dst.*begin);
                copyTail(first, last, dst.*begin, dst.*end, Vector::UninitializedCopy);
            } else {
                T* tail = Vector::Copy(first, last, dst.*begin);
                dst.DestroyRange(tail, dst.*end);
            }
            dst.*end = dst.*begin + n;
        }
        return dst;
    }

    template<class Vector>
    __forceinline Vector& assign(Vector& dst, const Vector& src)
    {
        return assign(dst, src, &Vector::mpBegin, &Vector::mpEnd, &Vector::mpCapacity);
    }
}
