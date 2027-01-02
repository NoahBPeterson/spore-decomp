#pragma once

#include "assign_vector_range.h"

void* __cdecl operator new[](unsigned bytes, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0

namespace VectorCopy {
    // The element block an EASTL vector allocates under its allocator's name; none for an empty vector.
    template<class T>
    __forceinline T* allocateElements(unsigned n, const char* name)
    {
        return n ? static_cast<T*>(operator new[](n * sizeof(T), name, 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)) : 0;
    }

    template<class T>
    __forceinline void allocateElements(T*& data, unsigned n, const char* name) { data = allocateElements<T>(n, name); }

    // The storage of a vector that is being copy constructed: an empty block that fits the source exactly. The constructor
    // then names its range constructor itself. Called through a pointer that this header passes on, cl would read the
    // returned iterator through eax, where retail reads the stack slot.
    template<class Vector>
    __forceinline void allocateForCopy(Vector& dst, const Vector& src, const char* name)
    {
        const unsigned n = src.mpEnd - src.mpBegin;
        allocateElements(dst.mpBegin, n, name);
        dst.mpEnd = dst.mpBegin;
        dst.mpCapacity = dst.mpBegin + n;
    }
}
