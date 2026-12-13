#pragma once

#include <intrin.h>

namespace VectorAssignment {
    // Uninitialized copy returns an iterator through a hidden result slot
    // and takes an empty dispatch tag by value.
    struct CopyTag { CopyTag() {} };
    template<class T> struct Iterator {
        T* current;
        Iterator();
    };

    template<class Vector>
    __forceinline Vector& assign(Vector& dst, const Vector& src)
    {
        typedef typename Vector::Value Value;
        if (&src != &dst) {
            const unsigned n = src.mpEnd - src.mpBegin;
            if (n > unsigned(dst.mpCapacity - dst.mpBegin)) {
                Value* data = dst.AllocateAndCopy(n, src.mpBegin, src.mpEnd);
                dst.DestroyRange(dst.mpBegin, dst.mpEnd);
                if (dst.mpBegin && reinterpret_cast<const int*>(dst.mpBegin)[-1])
                    Vector::Free(dst.mpBegin);
                dst.mpBegin = data;
                dst.mpCapacity = data + n;
            } else if (n > unsigned(dst.mpEnd - dst.mpBegin)) {
                Vector::Copy(src.mpBegin, src.mpBegin + (dst.mpEnd - dst.mpBegin), dst.mpBegin);
                Value* dest = dst.mpEnd;
                Value* last = src.mpEnd;
                Value* first = src.mpBegin + (dst.mpEnd - dst.mpBegin);
                // Finish loading the ranges before setting up the iterator result.
                _ReadWriteBarrier();
                Vector::UninitializedCopy(first, last, dest, CopyTag());
            } else {
                Value* tail = Vector::Copy(src.mpBegin, src.mpEnd, dst.mpBegin);
                dst.DestroyRange(tail, dst.mpEnd);
            }
            dst.mpEnd = dst.mpBegin + n;
        }
        return dst;
    }
}
