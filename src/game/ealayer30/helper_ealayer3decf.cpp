// src/game/ealayer30/helper_ealayer3decf.cpp -- migrated from slice(s) s01148fd0, s01148050 by tools/migrate/rewrite.py
// Object file: ealayer30/helper_ealayer3decf.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <string.h>
#include <xmmintrin.h>
#include <new>
#pragma function(memset)

// ---- items of slice s01148050 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
class System_s0114_8050 {
public:
    void  Free(void* p, unsigned int flags);  // 0x0112c850 (rw::audio::core::System::Free)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System;
extern System* gSystem;                               // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3 {
public:
    HELPER_CEALayer3();
    ~HELPER_CEALayer3();                                  // 0x01159920
    char mData[0x1d4];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class EaLayer3DecoderInstance {
public:
    HELPER_CEALayer3 mDecoder;   // +0x000
    int  mDecodedCount;     // +0x1d4
    int  mDecodedStart;     // +0x1d8
    int  mLatency;          // +0x1dc
    bool mReset;            // +0x1e0
    char pad1e1[3];
    float* mpRawIntData;    // +0x1e4
    int  mRawSamples;       // +0x1e8
    int  mRawOffset;        // +0x1ec
    int  mRawSamplesConsumed; // +0x1f0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3DecF {
public:
    unsigned char* mInputData;        // +0x00
    int mMaxSamples;                  // +0x04
    int mNumChannels;                 // +0x08
    float** mppResidueArrays;         // +0x0c
    int mResidueArrayInstances;       // +0x10
    EaLayer3DecoderInstance* pDecoderInstanceArray;  // +0x14
    int decoderInstanceCount;         // +0x18

    HELPER_CEALayer3DecF();
    void ResetDecoders();
    int Feed(unsigned char* pData, int numSamples, unsigned int numChannels);
};
}
}
}
// ---- items of slice s01148050 end

// ---- items of slice s01148fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma function(memcpy)
#pragma function(memmove)
namespace rw {
namespace audio {
namespace core {
class System_s0114_8fd0 {
public:
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern System* gSystem;                               // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
class EaLayer3DecoderInstance_s0114_8fd0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3_s0114_8fd0 {
public:
    virtual int v0();                         // slot 0 (+0)
    virtual int v1b();                        // slot 1 (+4)
    virtual int v2(void* p, int flags);       // slot 2 (+8)   parse header
    virtual int v3(void* p);                  // slot 3 (+0xc) feed
    virtual int v4();                         // slot 4 (+0x10) get info
    virtual int v5();                         // slot 5 (+0x14) decode granule
    int Real_mSampFreq;                       // +0x04
    int mSampFreq;                            // +0x08
    int mBitRate;                             // +0x0c
    int cFrameSize;                           // +0x10
    unsigned short mFrameSamples;             // +0x14
    unsigned char mLayer;                     // +0x16
    unsigned char mOpened;                    // +0x17
    char pad18[0x24];                         // +0x18 .. +0x3b
    unsigned char mChannels;                  // +0x3c
    char pad3d[0x1c8 - 0x3d];                 // +0x3d .. +0x1c7
    void* mTail1c8;                           // +0x1c8
    int   mFrameStart;                        // +0x1cc
    float* mpDecodedFrame;                    // +0x1d0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class EaLayer3DecoderInstance_s0114_8fd0 {
public:
    HELPER_CEALayer3_s0114_8fd0 mDecoder;                // +0x000
    int  mDecodedCount;                       // +0x1d4
    int  mDecodedStart;                       // +0x1d8
    int  mLatency;                            // +0x1dc
    bool mReset;                              // +0x1e0
    char pad1e1[3];
    float* mpRawIntData;                      // +0x1e4
    int  mRawSamples;                         // +0x1e8
    int  mRawOffset;                          // +0x1ec
    int  mRawSamplesConsumed;                 // +0x1f0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3DecF_s0114_8fd0 {
public:
    unsigned char* mInputData;                // +0x00
    int mMaxSamples;                          // +0x04
    int mNumChannels;                         // +0x08
    float** mppResidueArrays;                 // +0x0c
    int mResidueArrayInstances;               // +0x10
    EaLayer3DecoderInstance_s0114_8fd0* pDecoderInstanceArray;  // +0x14
    int decoderInstanceCount;                 // +0x18

    ~HELPER_CEALayer3DecF_s0114_8fd0();
    int DecodeGranules(int a2, int a3, int a4, int a5, int* a6);  // 0x01149020 (rw::audio::core::HELPER_CEALayer3DecF::DecodeGranules)
    int Decode(int a2, int* a3);
};
}
}
}
// ---- items of slice s01148fd0 end

namespace rw { namespace audio { namespace core {
struct DecoderPlace_01148eb0;
}}}
inline void* operator new(size_t, rw::audio::core::DecoderPlace_01148eb0* where) throw() { return where; }
// @ 0x01148eb0
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3DecF::Feed(unsigned char* pData, int numSamples, unsigned int numChannels)
{
    const int samplesLeft = *(volatile int*)&mMaxSamples;
    if (samplesLeft != 0 && samplesLeft > 0)
        return -1;
    mInputData = pData;
    mMaxSamples = numSamples;
    if (!mppResidueArrays) {
        const int channels = (int)numChannels;
        mNumChannels = channels;
        const int odd = channels % 2;
        if (odd != 0)
            mResidueArrayInstances = channels + 1;
        else
            mResidueArrayInstances = channels;
        if (channels == 1 || channels == 2)
            decoderInstanceCount = 1;
        else
            decoderInstanceCount = odd != 0 ? channels / 2 + 1 : channels / 2;
        char* const memory = (char*)((rw::audio::core::System*)gSystem)->Alloc(mResidueArrayInstances * 0x1b04 + decoderInstanceCount * sizeof(EaLayer3DecoderInstance), "CEALayer3DecF-Arrays", 0x10, 0);
        if (!memory)
            return -1;
        mppResidueArrays = (float**)memory;
        char* arrays = memory + mResidueArrayInstances * sizeof(float*);
        for (int i = 0; i < mResidueArrayInstances; ++i) {
            mppResidueArrays[i] = (float*)arrays;
            arrays += 0x1b00;
        }
        pDecoderInstanceArray = (EaLayer3DecoderInstance*)arrays;
        for (int i = 0; i < decoderInstanceCount; ++i) {
            new ((DecoderPlace_01148eb0*)&pDecoderInstanceArray[i]) HELPER_CEALayer3();
            pDecoderInstanceArray[i].mLatency = 0x451;
            pDecoderInstanceArray[i].mDecodedCount = 0;
            pDecoderInstanceArray[i].mpRawIntData = 0;
            pDecoderInstanceArray[i].mReset = true;
        }
    }
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x01148fd0
namespace rw { namespace audio { namespace core {
HELPER_CEALayer3DecF_s0114_8fd0::~HELPER_CEALayer3DecF_s0114_8fd0()
{
    if (mppResidueArrays != 0) {
        for (int i = 0; i < decoderInstanceCount; ++i)
            ((HELPER_CEALayer3*)((char*)pDecoderInstanceArray + i * 500))->~HELPER_CEALayer3();
        if (mppResidueArrays != 0)
            ((rw::audio::core::System*)gSystem)->Free(mppResidueArrays, 0);
    }
}
}}}  // namespace rw::audio::core

// One 16-bit sample while its two bytes are swapped. The size (6 bytes) decides which
// stack slots DecodeGranules' locals share.
#pragma pack(push, 2)
struct RawSample16 {
    union {
        short value;
        unsigned short raw;
        int word;
        struct { char low; char high; };
    };
    short unused;
};
#pragma pack(pop)

// Reads a big-endian 32-bit number.
static __forceinline void ReadBig32(int& to, const unsigned char* from)
{
    const int v = *(const int*)from;
    char* p = (char*)&to;
    p[0] = (char)(v >> 24);
    p[1] = (char)(v >> 16);
    p[2] = (char)(v >> 8);
    p[3] = (char)v;
}

// Decodes granules of one pair of channels: feeds the MP3-like frame, takes over samples that were stored unpacked, skips
// the decoder's delay, and copies what is left to the two outputs.  Returns the number of bytes used, or -1.
// @ 0x01149020
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3DecF_s0114_8fd0::DecodeGranules(int left, int right, int pair, int granules, int* total)
{
    int used = 0;
    *total = 0;
    float* out[2] = { (float*)left, (float*)right };
    int offset = 0;
    for (; granules != 0; --granules) {
        int raw;
        if (*mInputData++ == 0)
            raw = 0;
        else
            raw = 1;
        ++used;
        if (pDecoderInstanceArray[pair].mReset) {
            if (pDecoderInstanceArray[pair].mDecoder.v2(mInputData, 0) < 0) {
                --mInputData;
                return -1;
            }
            pDecoderInstanceArray[pair].mReset = false;
        } else {
            pDecoderInstanceArray[pair].mDecoder.v3(mInputData);
        }
        if (pDecoderInstanceArray[pair].mDecoder.v5() < 0) {
            if (pDecoderInstanceArray[pair].mDecoder.mpDecodedFrame)
                memset(pDecoderInstanceArray[pair].mDecoder.mpDecodedFrame, 0, pDecoderInstanceArray[pair].mDecoder.mChannels * pDecoderInstanceArray[pair].mDecoder.mFrameSamples * sizeof(float));
        }
        int size = pDecoderInstanceArray[pair].mDecoder.cFrameSize;
        mInputData += size;
        used += size;
        pDecoderInstanceArray[pair].mDecodedCount = 576;
        pDecoderInstanceArray[pair].mDecodedStart = 0;
        if (raw) {
            const unsigned char* head = mInputData;
            ReadBig32(pDecoderInstanceArray[pair].mRawSamples, head);
            head += 4;
            ReadBig32(pDecoderInstanceArray[pair].mRawOffset, head);
            pDecoderInstanceArray[pair].mpRawIntData = (float*)((rw::audio::core::System*)gSystem)->Alloc(
                pDecoderInstanceArray[pair].mDecoder.mChannels * pDecoderInstanceArray[pair].mRawSamples * sizeof(float), "CEALayer3DecF-rawSamples", 0x10, 0);
            if (pDecoderInstanceArray[pair].mpRawIntData == 0)
                return -1;
            pDecoderInstanceArray[pair].mRawSamplesConsumed = 0;
            const char* from16 = (const char*)(head + 4);
            float* to = pDecoderInstanceArray[pair].mpRawIntData;
            RawSample16 sample;
            for (int i = 0; i < pDecoderInstanceArray[pair].mRawSamples; ++i) {
                int v = *(const unsigned short*)from16;
                sample.low = (char)(v >> 8);
                sample.high = (char)v;
                from16 += 2;
                *to++ = (float)sample.value;
            }
            if (pDecoderInstanceArray[pair].mDecoder.mChannels > 1) {
                for (int i = 0; i < pDecoderInstanceArray[pair].mRawSamples; ++i) {
                    RawSample16 v;   // 16 bits written, 32 read, as in retail; the casts drop the upper half
                    v.raw = *(const unsigned short*)from16;
                    sample.low = (char)(v.word >> 8);
                    sample.high = (char)v.word;
                    from16 += 2;
                    *to++ = (float)sample.value;
                }
            }
            const int rawSize = pDecoderInstanceArray[pair].mDecoder.mChannels * pDecoderInstanceArray[pair].mRawSamples * 2 + 8;
            mInputData += rawSize;
            used += rawSize;
        }
        if (pDecoderInstanceArray[pair].mLatency > 0) {
            if (pDecoderInstanceArray[pair].mLatency < pDecoderInstanceArray[pair].mDecodedCount) {
                pDecoderInstanceArray[pair].mDecodedStart += pDecoderInstanceArray[pair].mLatency;
                pDecoderInstanceArray[pair].mDecodedCount -= pDecoderInstanceArray[pair].mLatency;
                pDecoderInstanceArray[pair].mLatency = 0;
                *total += pDecoderInstanceArray[pair].mDecodedCount;
            } else {
                pDecoderInstanceArray[pair].mLatency -= pDecoderInstanceArray[pair].mDecodedCount;
                pDecoderInstanceArray[pair].mDecodedCount = 0;
            }
        } else {
            *total += pDecoderInstanceArray[pair].mDecodedCount;
        }
        if (pDecoderInstanceArray[pair].mDecodedCount > 0) {
            int count = pDecoderInstanceArray[pair].mDecodedCount > 576 ? 576 : pDecoderInstanceArray[pair].mDecodedCount;
            for (int i = 0; i < pDecoderInstanceArray[pair].mDecoder.mChannels; ++i)
                memcpy(out[i] + offset, pDecoderInstanceArray[pair].mDecoder.mpDecodedFrame + pDecoderInstanceArray[pair].mDecodedStart + i * 576, count * sizeof(float));
            float* from = pDecoderInstanceArray[pair].mpRawIntData;
            if (from) {
                int part = count < pDecoderInstanceArray[pair].mRawSamples - pDecoderInstanceArray[pair].mRawSamplesConsumed ? count : pDecoderInstanceArray[pair].mRawSamples - pDecoderInstanceArray[pair].mRawSamplesConsumed;
                for (int i = 0; i < pDecoderInstanceArray[pair].mDecoder.mChannels; ++i, from += pDecoderInstanceArray[pair].mRawSamples)
                    memcpy(out[i] + offset + pDecoderInstanceArray[pair].mRawOffset, from + pDecoderInstanceArray[pair].mRawSamplesConsumed, part * sizeof(float));
                pDecoderInstanceArray[pair].mRawSamplesConsumed += part;
                if (pDecoderInstanceArray[pair].mRawSamplesConsumed == pDecoderInstanceArray[pair].mRawSamples && pDecoderInstanceArray[pair].mpRawIntData) {
                    ((rw::audio::core::System*)gSystem)->Free(pDecoderInstanceArray[pair].mpRawIntData, 0);
                    pDecoderInstanceArray[pair].mpRawIntData = 0;
                }
            }
            pDecoderInstanceArray[pair].mDecodedStart += count;
            offset += count;
            pDecoderInstanceArray[pair].mDecodedCount -= count;
        }
    }
    return used;
}
}}}  // namespace rw::audio::core

// @ 0x01149490
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3DecF_s0114_8fd0::Decode(int a2, int* a3)
{
    int samples = 0;
    *a3 = 0;
    int headerRead = 0;
    int granule = 0;
    unsigned char header = 0;
    unsigned char* const start = mInputData;
    for (int channel = 0; channel < mResidueArrayInstances; channel += 2) {
        if (!headerRead) {
            header = *mInputData++;
            headerRead = 1;
        } else {
            ++mInputData;
        }
        ++samples;
        const int decoded = DecodeGranules((int)mppResidueArrays[channel], (int)mppResidueArrays[channel + 1], granule, header, a3);
        int count = 2;
        if (channel == mNumChannels - 1)
            count = 1;
        for (int i = channel; i < channel + count; ++i)
            memcpy((void*)(*(int*)(a2 + 4) + (unsigned int)*(unsigned short*)(a2 + 0xe) * i * 4), mppResidueArrays[i], *a3 * 4);
        if (decoded < 0) {
            mInputData = start;
            return -1;
        }
        samples += decoded;
        ++granule;
    }
    if (mMaxSamples < *a3)
        *a3 = mMaxSamples;
    if (mMaxSamples >= 0)
        mMaxSamples -= *a3;
    return samples;
}
}}}  // namespace rw::audio::core
