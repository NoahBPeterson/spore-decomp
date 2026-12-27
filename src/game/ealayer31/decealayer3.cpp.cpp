// src/game/ealayer31/decealayer3.cpp.cpp -- migrated from slice(s) s011369e0 by tools/migrate/rewrite.py
// Object file: ealayer31/decealayer3.cpp.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"

#include <string.h>
#include <new>
// the EALayer3Core constructor (0x01149f70), defined in ealayer31/ealayer3core.cpp
namespace rw { namespace audio { namespace core {
class EALayer3Core {
public:
    EALayer3Core(int n);
    char mData[0x2dc];
    System* mpSystem;                           // +0x2dc
};
} } }
#pragma function(memset)

// rw::audio::core::EaLayer3DecBase, the fields used here (the decoder part ends at +0x34).
struct EaLayer3DecBase {
    void*         vftable;                      // +0x00
    rw::audio::core::System* mpSystem;          // +0x04
    char          mPad08[0x26];
    unsigned char mNumChannels;                 // +0x2e
    char          mPad2f[5];
    void*         mpLoadedEALayer3Core;         // +0x34
    void*         mpEncodedSample;              // +0x38
    int*          mppEaLayer3Core;              // +0x3c  EALayer3Core pointers, kept as ints
    int           mRemainingSamples;            // +0x40
    int           mTotalChannels;               // +0x44
    int           mNumEaLayer3CoreInstances;    // +0x48
    int           mLatency;                     // +0x4c
    int           mSkipSamples;                 // +0x50
    unsigned char mVersion;                     // +0x54
    bool          mNewFeed;                     // +0x55
    char          mPad56[2];
    int           mCoreStorage[1];              // +0x58
};

static inline void AddCoreSize(int* pTotal, unsigned int size)
{
    *pTotal = (*pTotal + 0xf) & ~0xf;
    *pTotal += size;
}

static inline void TakeCoreMemory(void** ppMemory, char** ppCursor, unsigned int size)
{
    *ppMemory = (void*)(((uint32_t)*ppCursor + 0xf) & ~0xf);
    *ppCursor = (char*)*ppMemory + size;
}

// @ 0x01136cc0  rw::audio::core::EaLayer3DecBase::CreateInstance
bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2)
{
    using namespace rw::audio::core;
    EaLayer3DecBase* self = (EaLayer3DecBase*)param_1;
    self->mVersion = param_2;
    self->mTotalChannels = self->mNumChannels;
    self->mRemainingSamples = 0;
    self->mNumEaLayer3CoreInstances = (self->mTotalChannels + 1) / 2;
    self->mpEncodedSample = 0;
    void** ppCoreStorage = (void**)&self->mppEaLayer3Core;
    *ppCoreStorage = self->mCoreStorage;

    int total = 0;
    for (int i = 0; i < self->mNumEaLayer3CoreInstances; i++)
        AddCoreSize(&total, sizeof(EALayer3Core));

    char* cursor = (char*)self->mpSystem->Alloc(total, "EALayer3Core Instances", 0x10, 0);
    for (int i = 0; i < self->mNumEaLayer3CoreInstances; i++)
    {
        // An odd channel count leaves one channel for the last core.
        const int channels = (i != self->mTotalChannels / 2) + 1;
        TakeCoreMemory((void**)&self->mppEaLayer3Core[i], &cursor, sizeof(EALayer3Core));
        memset((void*)self->mppEaLayer3Core[i], 0, sizeof(EALayer3Core));
        self->mppEaLayer3Core[i] = (int)new ((void*)self->mppEaLayer3Core[i]) EALayer3Core(channels);
        ((EALayer3Core*)self->mppEaLayer3Core[i])->mpSystem = self->mpSystem;
    }
    self->mSkipSamples = 0;
    self->mNewFeed = false;
    self->mLatency = 0x451;
    return true;
}

// @ 0x01136de0
void __cdecl FUN_01136de0(int param_1)
{
    extern bool __cdecl FUN_01136cc0(int param_1, uint8_t param_2);
    FUN_01136cc0(param_1, 2);
}
