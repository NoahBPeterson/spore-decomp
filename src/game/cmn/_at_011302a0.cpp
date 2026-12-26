// src/game/cmn/_at_011302a0.cpp -- rw::audio::core::AiffPlayer_setStart (RenderWare 4 audio core, VC .NET 2003).
#include "sse_helpers.h"

extern "C" int F_0113fba0(int handle, unsigned value) throw(...);  // 0x0113fba0

namespace rw { namespace audio { namespace core {

// Only the fields this function touches.
struct AiffPlayer_s011302a0 {
    char pad00[0xc];
    int  mState;        // +0x0c
    char pad10[0xa8 - 0x10];
    int  mStartHandle;  // +0xa8
};

// @ 0x011302a0
int AiffPlayer_setStart(const float* params, AiffPlayer_s011302a0* self)
{
    F_0113fba0(self->mStartHandle, SseRoundToInt(params[1] * 4096.0f));
    self->mState = 0;
    return 0;
}

} } }
