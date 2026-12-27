// src/game/cmn/_at_011313f0.cpp -- rw::audio::core MP3 player accessors (RenderWare 4 audio core, VC .NET 2003).
#include "game/types.h"
#include "sse_helpers.h"

extern "C" int F_0113fba0(int handle, unsigned value) throw(...);  // 0x0113fba0

namespace rw { namespace audio { namespace core {

// Only the fields these functions touch.
struct Mp3Player {
    char     pad00[0x4];
    int      mBytes;         // +0x04
    int      mState;         // +0x08
    char     pad0c[0x98 - 0xc];
    uint16_t mSampleRate;    // +0x98
    char     pad9a[0xb4 - 0x9a];
    int      mStartHandle;   // +0xb4
};

// @ 0x011313f0
int Mp3Player_start(Mp3Player* self)
{
    F_0113fba0(self->mStartHandle, 0);
    self->mState = 1;
    return 0;
}

// @ 0x01131420
int Mp3Player_setStart(void* fmt, Mp3Player* self)
{
    F_0113fba0(self->mStartHandle, SseRoundToInt(*(float*)((unsigned char*)fmt + 4) * 4096.0f));
    self->mState = 0;
    return 0;
}

// @ 0x011315e0
int Mp3Player_getState(Mp3Player* self, int* out)
{
    *out = self->mState;
    return 0;
}

// @ 0x011315f0
int Mp3Player_getProgress(Mp3Player* self, float* out)
{
    unsigned rate = self->mSampleRate;
    if ((unsigned short)rate == 0) {
        *out = 0.0f;
        return 0;
    }
    *out = (float)self->mBytes / (float)(unsigned short)rate;
    return 0;
}

} } }  // namespace rw::audio::core
