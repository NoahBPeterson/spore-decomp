// The pick-priority records an input strategy hands to cGameViewManager::SetPickPriorities, and the
// eastl::vector<PickPriority> it builds them in.
#ifndef SPPICKPRIORITYLIST_H
#define SPPICKPRIORITYLIST_H

#include <new>
#include "EA/Allocator/GlobalOperators.h"

namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
// eastl::uninitialized_copy of a 12-byte element, folded with the audio plug-in config's (0x00a11310)
rw::audio::core::PlugInConfig* CopyPlugInConfigs(const rw::audio::core::PlugInConfig* first,
                                                 const rw::audio::core::PlugInConfig* last,
                                                 rw::audio::core::PlugInConfig* dest);

namespace Simulator {

// Bounded retail view of the twelve-byte records used by the game-view picker.
struct PickPriority {
    unsigned mType;
    int mKind;
    int mPriority;
    PickPriority(unsigned type, int kind, int priority)
        : mType(type), mKind(kind), mPriority(priority) {}
};

struct PickPriorityVector {
    PickPriority* mpBegin;
    PickPriority* mpEnd;
    PickPriority* mpCapacity;
    unsigned mAllocator[2];

    // Imported eastl::vector assignment, 0x00b375f0; ECX=destination, ret4.
    PickPriorityVector& operator=(const PickPriorityVector& other);   // 0x00b375f0
};

// The vector with the members its builders inline. DoInsertValue needs its body here: retail's callers were compiled
// with the template in sight, so cl knows the inserted record's address does not escape.
struct PickPriorityList : PickPriorityVector {
    PickPriorityList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PickPriorityList() { Free(); }

    void push_back(const PickPriority& value) {
        if (mpEnd < mpCapacity) {
            PickPriority* __restrict slot = mpEnd;
            mpEnd = slot + 1;
            if (slot)
                *slot = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }

private:
    typedef rw::audio::core::PlugInConfig Config;

    void Free() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    static PickPriority* Copy(const PickPriority* first, const PickPriority* last, PickPriority* dest) {
        return (PickPriority*)CopyPlugInConfigs((const Config*)first, (const Config*)last, (Config*)dest);
    }
    void DoInsertValue(PickPriority* position, const PickPriority& value);   // 0x00b535d0, folded with other 12-byte elements
};

__declspec(noinline) inline void PickPriorityList::DoInsertValue(PickPriority* position, const PickPriority& value)
{
    if (mpEnd != mpCapacity) {
        const PickPriority* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        PickPriority* dest = mpEnd;
        PickPriority* last = dest - 1;
        while (last != position)
            *--dest = *--last;
        *position = *source;
        ++mpEnd;
        return;
    }
    const int size = (int)(mpEnd - mpBegin);
    const int capacity = size ? size * 2 : 1;
    PickPriority* const buffer = (PickPriority*)operator new[](capacity * sizeof(PickPriority), "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    PickPriority* const inserted = Copy(mpBegin, position, buffer);
    if (inserted)
        *inserted = value;
    PickPriority* const end = Copy(position, mpEnd, inserted + 1);
    Free();
    mpBegin = buffer;
    mpEnd = end;
    mpCapacity = buffer + capacity;
}

} // namespace Simulator

#endif
