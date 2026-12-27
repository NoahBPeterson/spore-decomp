// rw::audio::core: restarting the AIFF stream player.

extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0

namespace rw { namespace audio { namespace core {
// The AIFF stream player, as far as the function below uses it.
struct AiffPlayer {
    char     mPad00[0x0c];
    int      mState;          // +0x0c
    char     mPad10[0x98];
    int      mStartHandle;    // +0xa8
};

// @ 0x01130270
// Start playback from the beginning.
int AiffPlayer_start(AiffPlayer* self)
{
    F_0113fba0(self->mStartHandle, 0);
    self->mState = 1;
    return 0;
}

}}}  // namespace rw::audio::core
