// src/game/cmn/_at_01131540.cpp -- rw::audio::core::Mp3Player_setChannel (RenderWare 4 audio core, VC .NET 2003).
#include "sse_helpers.h"

int F_0113ff00(int handle, int value);  // 0x0113ff00

namespace rw { namespace audio { namespace core {

// Only the fields this function touches.
struct Mp3Player_s01131540 {
    char pad00[0xb4];
    int  mStartHandle;  // +0xb4
};

// @ 0x01131540
int Mp3Player_setChannel(const float* params, Mp3Player_s01131540* self)
{
    F_0113ff00(self->mStartHandle, SseRoundToInt(params[0] * 127.0f));
    return 0;
}

} } }
