// Copy a tag and its vector of 32-bit entries.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"

extern "C" void* __cdecl FUN_011e0744(void* destination, const void* source, size_t byteCount);

template <class T> inline T* CopyRange(const T* first, const T* last, T* destination)
{
    const uint32_t byteCount = static_cast<uint32_t>(reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first));
    return static_cast<T*>(FUN_011e0744(destination, first, byteCount)) + (last - first);
}

namespace tagged_vector {

struct AllocationState {
    uint32_t mWords[2];
};

struct CopyVectorStorage {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    AllocationState mAllocator;

    void FUN_004aa350(uint32_t count, const AllocationState& allocator);

    CopyVectorStorage(uint32_t count, const AllocationState& allocator)
    {
        FUN_004aa350(count, allocator);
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

struct TaggedVectorCopy {
    uint32_t mKey;
    CopyVector mValues;

    TaggedVectorCopy(const TaggedVectorCopy& source);
};

// @ 0x009fd7f0
TaggedVectorCopy::TaggedVectorCopy(const TaggedVectorCopy& source)
    : mKey(source.mKey), mValues(source.mValues)
{}

} // namespace tagged_vector
