// rw::audio::core: starting, stopping and measuring the WAVE player.
#include "sse_helpers.h"

namespace rw { namespace audio { namespace core {
// @ 0x0112f0c0 -- start playback (state 1).
extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0
int FUN_0112f0c0(int p)
{
    F_0113fba0(*(int*)(p + 0xa4), 0);
    *(int*)(p + 0xc) = 1;
    return 0;
}

// @ 0x0112f0f0 -- stop playback (state 0) with the current gain.
int FUN_0112f0f0(int p, int obj)
{
    int gain = SseRoundToInt(*(float*)(p + 4) * 4096.0f);
    F_0113fba0(*(int*)(obj + 0xa4), gain);
    *(int*)(obj + 0xc) = 0;
    return 0;
}

// The WAVE player's state, as far as the progress query reads it.
struct WavePlayerProgress
{
    unsigned char pad00[0xc];
    int mState;               // +0x0c
    int mStarted;             // +0x10
    unsigned char pad14[0xa4];
    unsigned mSamplesPlayed;  // +0xb8
    unsigned mSampleRate;     // +0xbc
};

// @ 0x0112f2d0 -- playback progress (looped samples / total), or -1.
int FUN_0112f2d0(WavePlayerProgress* self, float* out)
{
    if (self->mStarted == 1 && self->mState != 0 && self->mState != 1) {
        *out = -1.0f;
        return 0;
    }
    unsigned v = self->mSamplesPlayed;
    if (v != 0) {
        *out = (float)v / self->mSampleRate;
        return 0;
    }
    *out = -1.0f;
    return 0;
}

}}}  // namespace rw::audio::core
