// src/game/cmn/_at_011302e0.cpp -- rw::audio::core::AiffPlayer_setChannel (RenderWare 4 audio core, VC .NET 2003).
#include "sse_helpers.h"

int F_0113ff00(int handle, int value);  // 0x0113ff00

namespace rw { namespace audio { namespace core {

// Only the fields this function touches.
struct AiffPlayer_s011302e0 {
    char pad00[0xa8];
    int  mStartHandle;  // +0xa8
};

// @ 0x011302e0
int AiffPlayer_setChannel(const float* params, AiffPlayer_s011302e0* self)
{
    F_0113ff00(self->mStartHandle, SseRoundToInt(params[0] * 127.0f));
    return 0;
}

} } }
