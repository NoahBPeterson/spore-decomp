// SP::tUniversePair's copy constructor (SPGonzago/SPSimulatorUniverse.cpp calls it).  It has a file of its own because the
// action vector needs its copy constructor in sight, and SPSimulatorUniverse.cpp's other functions match only with a
// plain-data vector.
#include "game/types.h"

extern "C" void* __cdecl memcpy(void* destination, const void* source, unsigned int size);
struct V_00b93c60 {  // defined in SPGonzago/SPLinkMissingB.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};

static __forceinline int* CopyActions(const int* first, const int* last, int* destination)
{
    const unsigned int bytes = (unsigned int)((const char*)last - (const char*)first);
    return (int*)memcpy(destination, first, bytes) + (last - first);
}

namespace SP {
struct tActionAllocator {
    void* mpPool;                                        // +0x00
    void* mpOwner;                                       // +0x04
};
// eastl::vector<UniverseAction*, sp_vector_allocator>: the storage base allocates, then the copy constructor copies the
// elements over.
struct tUniverseActionStorage {
    int*              mpBegin;                           // +0x00
    int*              mpEnd;                             // +0x04
    int*              mpCapacity;                        // +0x08
    tActionAllocator  mAllocator;                        // +0x0c
    __forceinline tUniverseActionStorage(unsigned int count, const tActionAllocator& allocator)
    {
        ((::V_00b93c60*)this)->init(count, (int)&allocator);
    }
};
struct tUniverseActionVector : tUniverseActionStorage {
    __forceinline tUniverseActionVector(const tUniverseActionVector& x)
        : tUniverseActionStorage((unsigned int)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        int* end = CopyActions(x.mpBegin, x.mpEnd, mpBegin);
        mpEnd = end;
    }
};
struct tUniversePair {
    void*                 mpEvent;                       // +0x00
    tUniverseActionVector mActions;                      // +0x04

    __declspec(noalias) tUniversePair(const tUniversePair& value);           // 0x01012f30
};

// @ 0x01012f30
tUniversePair::tUniversePair(const tUniversePair& value)
    : mpEvent(value.mpEvent), mActions(value.mActions)
{
}
}  // namespace SP
