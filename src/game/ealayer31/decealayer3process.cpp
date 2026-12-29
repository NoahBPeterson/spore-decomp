// src/game/ealayer31/decealayer3process.cpp -- migrated from slice(s) s01148fd0 by tools/migrate/rewrite.py
// Object file: ealayer31/decealayer3process.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <string.h>
#pragma function(memset)
#pragma function(memcpy)
#pragma function(memmove)

// ---- items of slice s01148fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
class System_s0114_8fd0 {
public:
    void* Alloc(unsigned int size, const char* name, unsigned int align, unsigned int flags);  // 0x0112c820 (rw::audio::core::System::Alloc)
    void  Free(void* p, unsigned int flags);  // 0x0112c850 (rw::audio::core::System::Free)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class Decoder {
public:
    void** vftable;                           // +0x00
    System_s0114_8fd0* mpSystem;                         // +0x04
    void* mpDecoder;                          // +0x08
    void* mpReleaseEvent;                     // +0x0c
    void* mSampleBufferStorage;               // +0x10
    void* mpDecodeEvent;                      // +0x14
    unsigned int mGuid;                       // +0x18
    int mDecodeSlotSamplesDecoded;            // +0x1c
    unsigned int mInstanceSize;               // +0x20
    unsigned int mRequestDescOffset;          // +0x24
    unsigned int mSampleBufferOffset;         // +0x28
    unsigned short mDecodedSamplesAvailable;  // +0x2c
    unsigned char mNumChannels;               // +0x2e
    unsigned char mFeedSlot;                  // +0x2f
    unsigned char mPrepareSlot;               // +0x30
    unsigned char mDecodeSlot;                // +0x31
    unsigned char mMaxSlots;                  // +0x32
    unsigned char mIsBlockBased;              // +0x33

    int GetCurrentRequestDesc(char* param_2, int* param_3, int param_4,
                              unsigned int* param_5, unsigned int* param_6,
                              unsigned int* param_7, int param_8);
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class EALayer3Core;
}
}
}
namespace rw {
namespace audio {
namespace core {
class EaLayer3DecBase : public Decoder {
public:
    EALayer3Core*  mpLoadedEALayer3Core;      // +0x34
    unsigned char* mpEncodedSample;           // +0x38
    EALayer3Core** mppEaLayer3Core;           // +0x3c
    int  mRemainingSamples;                   // +0x40
    int  mTotalChannels;                      // +0x44
    int  mNumEaLayer3CoreInstances;           // +0x48
    int  mLatency;                            // +0x4c
    int  mSkipSamples;                        // +0x50
    char mVersion;                            // +0x54
    bool mNewFeed;                            // +0x55

    void SkipBlocks();

    // The decode callback the base Decoder invokes.  It reaches its two
    // operands (the instance and the caller's sample-buffer descriptor) from
    // the stack -- the binary does NOT read `this` from ecx -- so it is a
    // static member, i.e. an ordinary __cdecl function.
    static int DecodeEvent(EaLayer3DecBase* self, char* param_2);
};
}
}
}
// ---- items of slice s01148fd0 end

// @ 0x011495b0
namespace rw { namespace audio { namespace core {
struct DecodeRequest {
    int             field_0;
    unsigned short* mpBlockSizes;             // +0x04, big-endian
    int             field_8;
    int             mbInUse;                  // +0x0c
    int             field_10;
};
static __forceinline int SwapBytes(int value)
{
    union { int all; unsigned char bytes[2]; short result; } swapped;
    swapped.all = 0;
    swapped.bytes[0] = (unsigned char)(value >> 8);
    swapped.bytes[1] = (unsigned char)value;
    return swapped.result;
}
static __forceinline int ReadBigEndian16(const unsigned short* data) { return SwapBytes(*data); }

static __forceinline DecodeRequest* RequestAt(Decoder* decoder, unsigned int offset, int slot) { return (DecodeRequest*)((char*)decoder + offset) + slot; }
static __forceinline DecodeRequest* CurrentRequest(Decoder* decoder, unsigned int offset, int slot)
{
    DecodeRequest* const request = RequestAt(decoder, offset, slot);
    if (request->mbInUse)
        return request;
    return 0;
}
static __forceinline int FrameSize(const unsigned char* frame) { return ((frame[0] << 8) | frame[1]) & 0xfff; }
static __forceinline int SamplesToFrames(int samples) { return samples / 576; }
static __forceinline int FramesToSamples(int frames) { return frames * 576; }
static __forceinline int FramesToBlocks(int frames) { return (frames - 1) / 10; }
static __forceinline int BlocksToFrames(int blocks) { return blocks * 10; }
// Moves the read position past the frames that lie wholly inside the samples to skip.
void EaLayer3DecBase::SkipBlocks()
{
    if (mSkipSamples > 0) {
        if (mNewFeed && mSkipSamples < 47 && mVersion != 1)
            mLatency -= 576;
        else
            mLatency = 0;

        int frames;
        int samples = 0;
        if (mNewFeed && mVersion != 1) {
            frames = SamplesToFrames(mSkipSamples + 1105);
            if (frames > 1)
                samples = FramesToSamples(frames) - 1105;
        } else {
            frames = SamplesToFrames(mSkipSamples);
            samples = FramesToSamples(frames);
        }
        mSkipSamples -= samples;

        int blocks = FramesToBlocks(frames);
        if (mVersion == 0)
            blocks = frames;
        int offset = 0;
        const unsigned short* sizes = CurrentRequest(this, mRequestDescOffset, mDecodeSlot)->mpBlockSizes;
        for (int i = 0; i < blocks; i++)
            offset += ReadBigEndian16(sizes++);

        const int left = frames - BlocksToFrames(blocks);
        if (left > 0) {
            const unsigned char* data = mpEncodedSample + offset;
            for (int f = left; f != 0; f--) {
                for (int i = 0; i < mNumEaLayer3CoreInstances; i++) {
                    const int size = FrameSize(data);
                    data += size;
                    offset += size;
                }
            }
        }
        mpEncodedSample += offset;
    }
}
}}}  // namespace rw::audio::core
