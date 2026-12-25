// Hand-written (not generated from the debug database).
// The list cGameNounManager::GetGameDataVector keeps for the nouns of one type, with the callbacks that make and empty it.
// Their code is the same for every type, so retail's linker merged them (Create 0x00cd7d10, Clear 0x00d3d420). A function
// that fetches lists of two or more types needs one pair per type: the compiler sees different addresses in the source.
#ifndef SP_GAMEDATALISTOF_H
#define SP_GAMEDATALISTOF_H

#include <new>
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Trace/ILogReporter.h"

namespace SP {

struct GameDataListBase {
    bool mDirty;                          // +0x00
    __declspec(noinline) GameDataListBase() : mDirty(true) {}   // 0x00b1e540
};

template <class T> struct GameDataListOf : GameDataListBase {
    // a vector of AutoRefCount<T>; its erase is merged for every T under this name (0x00e25bd0)
    typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> Nouns;
    Nouns mNouns;                         // +0x04

    GameDataListOf() { mNouns.mpBegin = 0; mNouns.mpEnd = 0; mNouns.mpCapacity = 0; }
    static GameDataListOf* Create()
    {
        return new (::operator new[](sizeof(GameDataListOf), "Simulator/tGameDataVectorT", 0, 0, 0, 0)) GameDataListOf;
    }
    static void Clear(GameDataListOf* list)
    {
        Nouns& nouns = list->mNouns;
        nouns.erase(nouns.begin(), nouns.end());
    }
};

}  // namespace SP

#endif
