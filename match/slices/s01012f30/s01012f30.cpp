// Copy a key and its array of 32-bit entries.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"

extern "C" void* __cdecl FUN_011e0744(void* destination, const void* source, size_t byteCount);

template <class T> inline T* CopyRange(const T* first, const T* last, T* destination)
{
    const uint32_t byteCount = static_cast<uint32_t>(reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first));
    return static_cast<T*>(FUN_011e0744(destination, first, byteCount)) + (last - first);
}

namespace keyed_array {

struct AllocationState {
    uint32_t mWords[2];
};

struct CopyVectorStorage {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    AllocationState mAllocator;

    void FUN_00b93c60(uint32_t count, const AllocationState& allocator);

    CopyVectorStorage(uint32_t count, const AllocationState& allocator)
    {
        FUN_00b93c60(count, allocator);
    }
};

struct CopyVector : CopyVectorStorage {
    CopyVector(const CopyVector& source)
        : CopyVectorStorage((uint32_t)(source.mpEnd - source.mpBegin), source.mAllocator)
    {
        uint32_t* end = CopyRange(source.mpBegin, source.mpEnd, mpBegin);
        mpEnd = end;
    }
};

struct KeyedArrayCopy {
    uint32_t mKey;
    CopyVector mValues;

    KeyedArrayCopy(const KeyedArrayCopy& source);
};

// @ 0x01012f30
KeyedArrayCopy::KeyedArrayCopy(const KeyedArrayCopy& source)
    : mKey(source.mKey), mValues(source.mValues)
{}

} // namespace keyed_array
