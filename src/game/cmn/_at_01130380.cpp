// rw::audio::core: what the AIFF stream player reports about itself.
#include "game/types.h"

namespace rw { namespace audio { namespace core {
// The AIFF stream player, as far as the three queries below read it.
struct AiffPlayer {
    char     mPad00[8];
    int      mSamplesDone;    // +0x08
    int      mState;          // +0x0c
    int      mStarted;        // +0x10
    char     mPad14[0x78];
    uint16_t mFrameSamples;   // +0x8c
    char     mPad8E[0x22];
    unsigned mSampleCount;    // +0xb0
    float    mFrameRate;      // +0xb4
};

// @ 0x01130380
// Read the player's state word.
int AiffPlayer_getState(AiffPlayer* self, int* out)
{
    *out = self->mState;
    return 0;
}

// @ 0x01130390
int AiffPlayer_getProgress(AiffPlayer* self, float* out)
{
    *out = (float)self->mSamplesDone / (float)(unsigned short)self->mFrameSamples;
    return 0;
}

// @ 0x011303c0
int AiffPlayer_getPosition(AiffPlayer* self, float* out)
{
    if (self->mStarted == 1 && self->mState != 0 && self->mState != 1) {
        *out = -1.0f;
        return 0;
    }
    unsigned v = self->mSampleCount;
    if (v != 0) {
        *out = (float)v / self->mFrameRate;
        return 0;
    }
    *out = -1.0f;
    return 0;
}

}}}  // namespace rw::audio::core
