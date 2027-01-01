// src/game/decoders/decxas.cpp -- migrated from slice(s) s01148fd0 by tools/migrate/rewrite.py
// Object file: decoders/decxas.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <string.h>
namespace rw {
namespace audio {
namespace core {
struct EALayer3Header {  // defined in ealayer30/_at_0115a5b0.cpp
    int GetFrameLength();  // 0x0115b440
}; } } }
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
extern void ScaleSamples(float* pData, float scale, int numSamples);  // 0x1148da0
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
namespace rw {
namespace audio {
namespace core {
}}} struct CMpegBase_s01148050 { void SetBuffer(unsigned char* p); };
class HELPER_CMpegLayer3B_s0115c360 {
public:
    int InitFrame(void* p, int flag);
    int DecodeFrame(int* outPtrs);
};
class EALayer3DecCore {
public:
    int InitFrame(void *p, int flag) { return ((HELPER_CMpegLayer3B_s0115c360*)this)->InitFrame(p, flag); }
    void SetBuffer(unsigned char* p) { ((CMpegBase_s01148050*)this)->SetBuffer(p); }
    int  DecodeFrame(int* outPtrs) { return ((HELPER_CMpegLayer3B_s0115c360*)this)->DecodeFrame(outPtrs); }
}; namespace rw { namespace audio { namespace core { using ::EALayer3DecCore;
}
}
}
namespace rw {
namespace audio {
namespace core {
}}} struct EALayer3FrameHdr {
    int field00;      // +0x00
    int headerSize;   // +0x04  bytes of header to skip (2 or 6)
    int field08;      // +0x08
    int field0C;      // +0x0c
    int field10;      // +0x10
    int field14;      // +0x14
    int field18;      // +0x18
    int field1C;      // +0x1c  framing mode

    unsigned int Parse(const unsigned char* p);  // 0x0115b470
}; namespace rw { namespace audio { namespace core { using ::EALayer3FrameHdr;
}
}
}
// ---- items of slice s01148fd0 end

namespace rw { namespace audio { namespace core {
static inline int ReadBigEndian_01149a00(const unsigned char* data)
{
    int value;
    ((unsigned char*)&value)[0] = data[3];
    ((unsigned char*)&value)[1] = data[2];
    ((unsigned char*)&value)[2] = data[1];
    ((unsigned char*)&value)[3] = data[0];
    return value;
}
static inline short ReadBigEndianShort_01149a00(const unsigned char* data)
{
    union {
        short mnValue;
        int mWide[2];
    } value;
    ((unsigned char*)&value)[0] = data[1];
    ((unsigned char*)&value)[1] = data[0];
    return value.mnValue;
}
static inline short ReadSample_01149760(const unsigned char* data)
{
    union {
        short mnValue;
        int mnWide;
    } value;
    ((unsigned char*)&value)[0] = data[1];
    ((unsigned char*)&value)[1] = data[0];
    return value.mnValue;
}
}}}
// @ 0x01149760
namespace rw { namespace audio { namespace core {
void __stdcall ConvertSamples(float** outputs, const unsigned char* data, int channels, unsigned int samples)
{
    if (channels == 2) {
        float* left = outputs[0];
        float* right = outputs[1];
        unsigned int unrolled = samples & ~3u;
        for (unsigned int i = unrolled >> 2; i != 0; --i) {
            short left0 = ReadSample_01149760(data);
            short left1 = ReadSample_01149760(data + 4);
            short left2 = ReadSample_01149760(data + 8);
            short left3 = ReadSample_01149760(data + 12);
            short right0 = ReadSample_01149760(data + 2);
            short right1 = ReadSample_01149760(data + 6);
            short right2 = ReadSample_01149760(data + 10);
            short right3 = ReadSample_01149760(data + 14);
            left[0] = (float)left0;
            left[1] = (float)left1;
            left[2] = (float)left2;
            left[3] = (float)left3;
            right[0] = (float)right0;
            right[1] = (float)right1;
            right[2] = (float)right2;
            right[3] = (float)right3;
            left += 4;
            right += 4;
            data += 16;
        }
        for (unsigned int i = samples - unrolled; i != 0; --i) {
            short leftSample = ReadBigEndianShort_01149a00(data);
            short rightSample = ReadBigEndianShort_01149a00(data + 2);
            *left = (float)leftSample;
            *right = (float)rightSample;
            ++left;
            ++right;
            data += 4;
        }
    } else {
        unsigned int unrolled = samples & ~3u;
        const unsigned char* source = data;
        float* output = outputs[0];
        for (unsigned int i = unrolled >> 2; i != 0; --i) {
            short sample0 = ReadSample_01149760(source);
            short sample1 = ReadSample_01149760(source + 2);
            short sample2 = ReadSample_01149760(source + 4);
            short sample3 = ReadSample_01149760(source + 6);
            output[0] = (float)sample0;
            output[1] = (float)sample1;
            output[2] = (float)sample2;
            output[3] = (float)sample3;
            output += 4;
            source += 8;
        }
        for (unsigned int i = samples - unrolled; i != 0; --i) {
            *output = (float)ReadBigEndianShort_01149a00(source);
            ++output;
            source += 2;
        }
    }
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct DecodeInfo_01149a00 {
    char mPad00[0x18];
    unsigned char mnChannels;        // +0x18
};
}}}
// @ 0x01149a00
namespace rw { namespace audio { namespace core {
int __stdcall DecodeRawSamples(unsigned char* param_1, int param_2, int param_3)
{
    const unsigned char* data = param_1;
    float* const* const buffers = (float* const*)param_2;
    const DecodeInfo_01149a00* const info = (const DecodeInfo_01149a00*)param_3;
    const int samples = ReadBigEndian_01149a00(data);
    const int offset = ReadBigEndian_01149a00(data + 4);
    data += 8;
    for (int channel = 0; channel < info->mnChannels; ++channel) {
        if (samples > 0) {
            float* output = buffers[channel] + offset;
            int left = samples;
            do {
                *output = (float)ReadBigEndianShort_01149a00(data);
                data += 2;
                ++output;
            } while (--left);
        }
    }
    return info->mnChannels * samples * 2 + 8;
}
}}}  // namespace rw::audio::core

extern "C" int g_013cc480;
struct Core_s01149ac0 { char pad_0[16]; int f_10; unsigned short f_14; };
struct Byte_s01149ac0 { unsigned char f_0; };
struct Count_s01149ac0 { int f_0; };
struct Self_s01149ac0 { char pad_0[76]; int f_4c; int f_50; unsigned char f_54; unsigned char f_55; };
struct Header_s01149ac0 { int m[8]; };
// @ 0x01149ac0
namespace rw { namespace audio { namespace core {
int Decoder::GetCurrentRequestDesc(char* param_2, int* param_3, int param_4, unsigned int* param_5, unsigned int* param_6, unsigned int* param_7, int param_8)
{
    Self_s01149ac0* self = (Self_s01149ac0*)this;
    Byte_s01149ac0* arg1 = (Byte_s01149ac0*)param_2;
    int a8 = (int)param_3;
    Core_s01149ac0* arg3 = (Core_s01149ac0*)param_4;
    Count_s01149ac0* arg4 = (Count_s01149ac0*)param_5;
    Count_s01149ac0* arg5 = (Count_s01149ac0*)param_6;
    Count_s01149ac0* arg6 = (Count_s01149ac0*)param_7;
    int arg7 = param_8;
    int buf1[3];
    int n1;
    int n2;
    Header_s01149ac0 n3;
    int t1029;
    int t1064;
    int t1086;
    int t1103;
    int t1104;
    int t1110;
    int t1111;
    int t1117;
    *&buf1[0] = 0;
    int il2c_f7h = 0;
    if (self->f_54 == 0) {
        if (arg1->f_0 == 238) {
            *&buf1[0] = 1;
        }
        n1 = 1;
        n2 = (int)arg1 + 1;
    } else {
        n1 = ((EALayer3FrameHdr*)&n3)->Parse((const unsigned char*)arg1);
        int n4 = *&n3.m[1];
        if (n4 == 0) {
            il2c_f7h = 1;
        }
        if (il2c_f7h == 0) {
            n2 = n4 + (int)arg1;
        }
    }
    if (il2c_f7h == 0) {
        if (n2 != 0) {
            if (self->f_55 != 0) {
                ((HELPER_CMpegLayer3B_s0115c360*)arg3)->InitFrame((void*)n2, 0);
            } else {
                ((CMpegBase_s01148050*)arg3)->SetBuffer((unsigned char*)n2);
            }
            if (((HELPER_CMpegLayer3B_s0115c360*)arg3)->DecodeFrame((int*)a8) < 0) {
                t1029 = 0;
                if (arg7 > 0) {
                    do {
                        int n5 = *(int*)((char*)a8 + t1029 * 4);
                        int n6 = arg3->f_14 + arg3->f_14;
                        memset((void*)(unsigned int)n5, 0, (unsigned int)(n6 + n6));
                        ++t1029;
                    } while (t1029 < arg7);
                }
            }
        }
    }
    int n7 = 0;
    *(int*)((char*)&buf1 + 8) = n7;
    int il2c_f4e = 0;
    int il2c_f5f = 0;
    int il2c_f6g = 0;
    if (self->f_54 == (unsigned char)n7) {
        arg4->f_0 = 576;
        arg5->f_0 = n7;
        if (self->f_4c <= 0) {
            il2c_f4e = 1;
        }
        if (il2c_f4e == 0) {
            int n8 = arg4->f_0;
            if (self->f_4c < n8) {
                arg5->f_0 = self->f_4c;
                arg4->f_0 -= self->f_4c;
                n7 = self->f_4c;
                il2c_f5f = 1;
            }
            if (il2c_f5f == 0) {
                arg5->f_0 = n8;
                arg4->f_0 = 0;
                il2c_f6g = 1;
            }
        }
    }
    if (il2c_f6g == 0) {
        if (il2c_f5f == 0) {
            if (il2c_f4e == 0) {
                arg4->f_0 = ((EALayer3Header*)&n3)->GetFrameLength();
                switch ((unsigned int)*&n3.m[7]) {
                  case 2:
                    *(int*)((char*)&buf1 + 8) = *&n3.m[6];
                    break;
                  case 0:
                    n7 = *&n3.m[6];
                }
            }
        }
    }
    int il2c_f3d = 0;
    if (self->f_50 > 0) {
        int n9 = arg4->f_0;
        if (self->f_50 < n9) {
            arg6->f_0 = self->f_50;
            arg4->f_0 -= self->f_50;
            n7 += self->f_50;
            il2c_f3d = 1;
        }
        if (il2c_f3d == 0) {
            arg6->f_0 = n9;
            arg4->f_0 = 0;
        }
    }
    int il2c_f1b = 0;
    int il2c_f2c = 0;
    if (self->f_54 == 0) {
        n1 += arg3->f_10;
        if (*&buf1[0] == 0) {
            il2c_f1b = 1;
        }
        if (il2c_f1b == 0) {
            t1064 = 0;
            if (arg7 > 0) {
                int n10 = arg5->f_0 + arg5->f_0;
                int n11 = (int)&buf1;
                int n12 = n10 + n10;
                int n13 = a8 - n11;
                do {
                    *(int*)((char*)&buf1 + t1064 * 4) = *(int*)((char*)&buf1 + (n13 + t1064 * 4)) + n12;
                    ++t1064;
                } while (t1064 < arg7);
            }
            n1 += ((int(__thiscall*)(void*, int, int, Core_s01149ac0*))&DecodeRawSamples)(self, n1 + (int)arg1, (int)&buf1, arg3);
            il2c_f2c = 1;
        }
    }
    if (il2c_f2c == 0) {
        if (il2c_f1b == 0) {
            if (*&n3.m[4] > 0) {
                int n14 = *&n3.m[3] + (int)arg1;
                t1086 = 0;
                if (arg7 > 0) {
                    int n15 = *&n3.m[6];
                    int n16 = n15 + n15;
                    int n17 = (int)&buf1;
                    int n18 = n16 + n16;
                    int n19 = a8 - n17;
                    do {
                        *(int*)((char*)&buf1 + t1086 * 4) = *(int*)((char*)&buf1 + (n19 + t1086 * 4)) + n18;
                        ++t1086;
                    } while (t1086 < arg7);
                }
                ((void(__thiscall*)(void*, int, int, int, int))&ConvertSamples)(self, (int)&buf1, n14, arg7, *&n3.m[4]);
            }
        }
    }
    if (arg4->f_0 > 0) {
        if (n7 > 0) {
            t1103 = 0;
            if (arg7 > 0) {
                t1104 = g_013cc480;
                do {
                    int n20 = arg4->f_0 + arg4->f_0;
                    t1110 = n20 + n20;
                    t1111 = *(int*)((char*)a8 + t1103 * 4) + n7 * 4;
                    ((void (__cdecl*)(int, int, int))(t1104))((int)(((int)(*(int*)((char*)((int)(a8)) + (t1103)*4)))), (int)(t1111), (int)(t1110));
                    ++t1103;
                } while (t1103 < arg7);
            }
        }
    }
    int n21 = *(int*)((char*)&buf1 + 8) - n7;
    if (n21 > 0) {
        t1117 = 0;
        if (arg7 > 0) {
            int n22 = n21 * 4;
            do {
                memset((void*)(unsigned int)*(int*)((char*)a8 + t1117 * 4), 0, (unsigned int)n22);
                ++t1117;
            } while (t1117 < arg7);
        }
    }
    return n1;
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {

struct DecodeRequest
{
    unsigned char* mpData;       // +0x00
    void* mpSeekTable;           // +0x04
    int mnSkipSamples;           // +0x08
    int mnSamples;               // +0x0c
    unsigned char mbContinued;   // +0x10
};
struct DecodeOutput
{
    char mPad00[4];
    float* mpSamples;            // +0x04
    char mPad08[6];
    unsigned short mnStride;     // +0x0e
};
static inline DecodeRequest* GetRequest(EaLayer3DecBase* self, int slot)
{
    return (DecodeRequest*)((char*)self + self->mRequestDescOffset) + slot;
}
static inline void Advance(unsigned char& slot, const unsigned char& count)
{
    ++slot;
    if (slot >= count)
        slot = 0;
}
static inline void FillChannels(float** channels, DecodeOutput* output, int first, int count)
{
    for (int i = first; i < first + count; ++i)
        channels[i - first] = output->mpSamples + output->mnStride * i;
}

}}}  // namespace rw::audio::core

// @ 0x01149d60
namespace rw { namespace audio { namespace core {
int EaLayer3DecBase::DecodeEvent(EaLayer3DecBase* self, char* param_2)
{
    DecodeOutput* const output = (DecodeOutput*)param_2;
    if (self->mRemainingSamples <= 0) {
        DecodeRequest* request = GetRequest(self, self->mPrepareSlot);
        if (request->mnSamples == 0)
            request = 0;
        else
            Advance(self->mPrepareSlot, self->mMaxSlots);
        if (!request->mbContinued) {
            self->mNewFeed = true;
            self->mLatency = 0x451;
            self->mSkipSamples = 0;
        }
        self->mpEncodedSample = request->mpData;
        const int skip = request->mnSkipSamples;
        self->mSkipSamples = skip;
        self->mRemainingSamples = request->mnSamples - skip;
        if (self->mSkipSamples > 0)
            self->SkipBlocks();
    }
    unsigned int latency = 0;
    unsigned int skipped = 0;
    int produced = 0;
    do {
        unsigned char* const start = self->mpEncodedSample;
        for (int core = 0; core < self->mNumEaLayer3CoreInstances; ++core) {
            char* const encoded = (char*)self->mpEncodedSample;
            const int first = core * 2;
            self->mpLoadedEALayer3Core = self->mppEaLayer3Core[core];
            const int count = (core != self->mTotalChannels / 2) + 1;
            float* channels[2];
            FillChannels(channels, output, first, count);
            const int used = self->GetCurrentRequestDesc(encoded, (int*)channels, (int)self->mpLoadedEALayer3Core,
                                                         (unsigned int*)&produced, &latency, &skipped, count);
            if (used < 0) {
                for (unsigned int i = 0; i < self->mNumChannels; ++i)
                    memset(output->mpSamples + output->mnStride * i, 0, 0x900);
                self->mpEncodedSample = start;
                return -1;
            }
            self->mpEncodedSample += used;
        }
        if (self->mNewFeed)
            self->mNewFeed = false;
        if (self->mLatency > 0)
            self->mLatency -= latency;
        if (self->mSkipSamples > 0)
            self->mSkipSamples -= skipped;
        for (unsigned int i = 0; i < self->mNumChannels; ++i)
            ScaleSamples(output->mpSamples + output->mnStride * i, 3.0517578125e-05f, produced);
    } while (produced <= 0);
    if (self->mRemainingSamples < produced)
        produced = self->mRemainingSamples;
    if (self->mRemainingSamples >= 0)
        self->mRemainingSamples -= produced;
    return produced;
}
}}}  // namespace rw::audio::core
