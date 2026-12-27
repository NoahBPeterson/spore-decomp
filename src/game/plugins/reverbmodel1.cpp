// src/game/plugins/reverbmodel1.cpp -- migrated from slice(s) s011388f0, s011399e0 by tools/migrate/rewrite.py
// Object file: plugins/reverbmodel1.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "rw/audio/core/TimerManager.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  CombFilterReset(void*) throw(...);                 // 0x0114dca0  cdecl, ret
#include <xmmintrin.h>
#include <math.h>
#include "rw/audio/core/DecoderRegistry.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/StreamPool.h"
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/TimerHandle.h"
struct AllPassFilter_s0114_e210 {  // defined in cmn/MoreSmallFunctions.cpp
    void FUN_0114e210(float, float);  // 0x0114e210
};
namespace rw { namespace audio { namespace core {
class TimerHandle_01138ec0 {  // defined in plugins/sndplayer1.cpp
public:
    rw::audio::core::TimerHandle_01138ec0* Initialize_SndPlayer1();  // 0x0112dbb0
}; } } }

class TimerHandle_0113cbf0;
extern "C" char g_14bc0fc[];              // 0x014bc0fc
extern "C" char g_14b3dd4[];              // 0x014b3dd4  RevObj vtable
namespace rw { namespace audio { namespace core {
struct PlugInHdr {
};
}}}

// ---- items of slice s011399e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_revA[27] = { 0.0f, 0.12f, 0.23f, 0.3f, 0.35f, 0.4f, 0.43f, 0.46f, 0.5f, 0.0f, 12.5f, 25.0f, 37.5f, 50.0f, 62.5f, 75.0f, 87.5f, 100.0f, 0.0f, 0.31f, 0.45f, 0.53f, 0.57f, 0.61f, 0.64f, 0.67f, 0.7f };              // 0x014b2374
extern const float g_revB[18] = { 0.0f, 0.03f, 0.07f, 0.11f, 0.14f, 0.16f, 0.18f, 0.22f, 0.24f, 0.0f, 12.5f, 25.0f, 37.5f, 50.0f, 62.5f, 75.0f, 87.5f, 100.0f };              // 0x014b232c
extern "C" void* memset(void*, int, unsigned);       // 0x011e073e  msvcr90!memset
typedef unsigned char u8;
template <class T> static inline T& A(void* p, int off) { return *(T*)((char*)p + off); }
namespace rw {
namespace audio {
namespace core {
class DelayLine {  // defined in cmn/delayline.cpp and cmn/_at_01140000.cpp
public:
    char mPad00[0x28];
    int miReadPosition;                  // +0x28
    char mPad2c[0x10];
    DelayLine();                         // 0x0114d730
    void Release();                      // 0x0114d770
    bool Init(int a, int b, int size);   // 0x0114d7b0
    bool Resize(int samples);            // 0x0114d840
    void Reset(int samples);             // 0x0114d9d0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class CombFilter { public:
    char mPad00[0x24];
    CombFilter();                        // 0x0114dce0
    void SetGains(float, float, float, float); // 0x0114dcb0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class AllPassFilter { public:
    AllPassFilter();                     // 0x0114e230
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class TimerManager_s00a168c0 {  // defined in cmn/timermanager.cpp
public:
    bool AddTimer(::TimerHandle_0113cbf0*, void*, void*, char const*, int, unsigned char); // 0x0112d8e0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RevObj {
    int    F_920(float*, int*, float);   // 0x01139920
    int    F_9e0(int, float);        // 0x011399e0
    int    F_d60(float*);            // 0x01139d60 (returns 1 in eax)
    RevObj* F_e10();                 // 0x01139e10
    void   F_f20();                  // 0x01139f20
    int    F_fe0(void*);             // 0x01139fe0
    void   F_7a0(int);               // 0x0113a7a0
    RevObj* F_840(u8);               // 0x0113a840
};
}
}
}
// ---- items of slice s011399e0 end

// ---- items of slice s011388f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_tab014b23e0[];                // 0x014b23e0
// ---- items of slice s011388f0 end

// @ 0x01139920
namespace rw { namespace audio { namespace core {
int RevObj::F_920(float* src, int* out, float f)
{
    int i = 0;
    out[5] = 0;
    for (int n = 0; n < 6; n++) {
        float limit = src[n] * 0.002900232f;
        float scale, rate;
        if (f > 48000.0f) {
            rate = 48000.0f;
            scale = f * 2.0833333e-05f;
        } else {
            rate = f;
            scale = 1.0f;
        }
        limit = rate * limit;
        while (i < 0x674) {
            if (g_tab014b23e0[i] > limit) {
                out[n] = (int)g_tab014b23e0[i];
                i++;
                break;
            }
            i++;
        }
        if (scale > 1.0f)
            out[n] = (int)((float)out[n] * scale);
    }
    return 1;
}
}}}  // namespace rw::audio::core

// @ 0x011399e0
namespace rw { namespace audio { namespace core {
int RevObj::F_9e0(int out, float sr)
{
    void* p = this;
    float blend;
    int idx;
    if (sr < 50000.0f) {
        if (sr > 10000.0f) {
            if (sr > 25000.0f) { blend = (50000.0f - sr) * 4e-05f; idx = 1; }
            else { blend = (25000.0f - sr) * 6.666667e-05f; idx = 0; }
        } else { sr = 10000.0f; blend = (25000.0f - sr) * 6.666667e-05f; idx = 0; }
    } else { sr = 50000.0f; blend = (50000.0f - sr) * 4e-05f; idx = 1; }
    float inv = 1.0f - blend;
    float tab[17];
    // keep the external memset call the original makes (an intrinsic would inline it)
    void* (__cdecl *volatile clearTab)(void*, int, unsigned) = memset;
    clearTab(tab, 0, 0x44);
    tab[0] = 12.5f; tab[1] = 25.0f; tab[2] = 37.5f; tab[3] = 50.0f;
    tab[4] = 62.5f; tab[5] = 75.0f; tab[6] = 87.5f; tab[7] = 100.0f;
    tab[8]  = g_revA[idx * 0x12] * inv + g_revB[idx * 0x12] * blend;
    tab[9]  = g_revA[idx * 0x12 + 1] * inv + g_revB[idx * 0x12 + 1] * blend;
    tab[10] = g_revA[idx * 0x12 + 2] * inv + g_revB[idx * 0x12 + 2] * blend;
    tab[11] = g_revA[idx * 0x12 + 3] * inv + g_revB[idx * 0x12 + 3] * blend;
    tab[12] = g_revA[idx * 0x12 + 4] * inv + g_revB[idx * 0x12 + 4] * blend;
    tab[13] = g_revA[idx * 0x12 + 5] * inv + g_revB[idx * 0x12 + 5] * blend;
    tab[14] = g_revA[idx * 0x12 + 6] * inv + g_revB[idx * 0x12 + 6] * blend;
    tab[15] = g_revA[idx * 0x12 + 7] * inv + g_revB[idx * 0x12 + 7] * blend;
    tab[16] = g_revA[idx * 0x12 + 8] * inv + g_revB[idx * 0x12 + 8] * blend;

    float* pf = (float*)((char*)p + 0x164);
    for (int i = 0; i < 6; i++, pf++) {
        int k = 0;
        while (!(tab[k] >= *pf)) k++;   // comiss/jb: continues on unordered (NaN)
        float f = (tab[k] - *pf) * 0.08f;
        *(float*)(out + i * 4) = (1.0f - f) * tab[k + 9] + tab[k + 8] * f;
    }
    if (A<float>(p, 0x38) != A<float>(p, 0x160)) {
        float f = *(float*)(out + 0x14) + 0.001f;
        if (A<float>(p, 0x38) < f) A<float>(p, 0x38) = f;
        int* pi = (int*)((char*)p + 0x17c);
        for (int i = 0; i < 6; i++, pi++) {
            CombFilterReset((char*)p + 0x1dc + i * 0x24);
            DelayLine* dl = (DelayLine*)((char*)p + 0x2b4 + i * 0x3c);
            dl->Resize(*pi + 3);
            dl->Reset(*pi + 1);
            *(float*)(out + i * 4) = *(float*)(out + i * 4) / A<float>(p, 0x38);
        }
    }
    return 1;
}
}}}  // namespace rw::audio::core

// @ 0x01139d60
namespace rw { namespace audio { namespace core {
int RevObj::F_d60(float* out)
{
    void* p = this;
    if (0.366f > A<float>(p, 0x28))
        A<float>(p, 0x28) = 0.366f;
    float f = 1.0f - 0.366f / A<float>(p, 0x28);
    out[0] = (1.0f - A<float>(p, 0x1ac)) * f;
    out[1] = (1.0f - A<float>(p, 0x1b0)) * f;
    out[2] = (1.0f - A<float>(p, 0x1b4)) * f;
    out[3] = (1.0f - A<float>(p, 0x1b8)) * f;
    out[4] = (1.0f - A<float>(p, 0x1bc)) * f;
    out[5] = (1.0f - A<float>(p, 0x1c0)) * f;
    return true;
}
}}}  // namespace rw::audio::core

extern "C" unsigned char g_014b3dd4[];
// @ 0x01139e10
namespace rw { namespace audio { namespace core {
RevObj* RevObj::F_e10()
{
    int t1003 = (int)this;
    *(int*)t1003 = (int)g_014b3dd4;
    int t1005 = t1003 + 64;
    int t1006 = 2;
    do {
        ((rw::audio::core::AllPassFilter*)t1005)->rw::audio::core::AllPassFilter::AllPassFilter();
        t1005 = t1005 + 24;
        t1006 = t1006 - 1;
    } while (t1006 >= 0);
    int t1011 = t1003 + 136;
    int t1012 = 2;
    do {
        ((rw::audio::core::DelayLine*)t1011)->rw::audio::core::DelayLine::DelayLine();
        t1011 = t1011 + 60;
        t1012 = t1012 - 1;
    } while (t1012 >= 0);
    ((rw::audio::core::TimerHandle_01138ec0*)(t1003 + 316))->Initialize_SndPlayer1();
    int t1021 = t1003 + 476;
    int t1022 = 5;
    do {
        ((rw::audio::core::CombFilter*)t1021)->rw::audio::core::CombFilter::CombFilter();
        t1021 = t1021 + 36;
        t1022 = t1022 - 1;
    } while (t1022 >= 0);
    int t1027 = t1003 + 692;
    int t1028 = 5;
    do {
        ((rw::audio::core::DelayLine*)t1027)->rw::audio::core::DelayLine::DelayLine();
        t1027 = t1027 + 60;
        t1028 = t1028 - 1;
    } while (t1028 >= 0);
    return (RevObj*)t1003;
}
}}}  // namespace rw::audio::core

struct PlugInOutput_01139f20 {
    char mPad00[0x28];
    float mfLatency;                 // +0x28
};
struct Reverb_01139f20 {
    char mPad00[8];
    PlugInOutput_01139f20* mpOutput;        // +0x08
    char mPad0c[0xc];
    float mfLatency;                 // +0x18
    char mPad1c[0x174];
    int mnDelay;                     // +0x190
    char mPad194[0x30];
    float mfGain;                    // +0x1c4
    char mPad1c8[0x254];
    float mGains[3];                 // +0x41c
    int mDelays[3];                  // +0x428
    char mPad434[5];
    unsigned char mnCombs;           // +0x439
};

// Declarations the functions below use (from _at_01130000.cpp).
void NoOp();

namespace rw {
namespace audio {
namespace core {
}}}

namespace rw {
namespace audio {
namespace core {
// A delay line as a member: its destructor releases the sample buffer.
struct ReverbDelayLine_01139eb0 : public DelayLine {
    ~ReverbDelayLine_01139eb0() { Release(); }
};
// The voice at +0x13c; its destructor is the shared empty function in retail.
struct ReverbVoice_01139eb0 {
    ~ReverbVoice_01139eb0();                 // 0x00c2e4e0
    char mState[0xa0];
};
// The base class's destructor leaves the base's vtable behind.
struct ReverbPlugInBase_01139eb0 {
    void* mpVtable;                          // +0x00
    ~ReverbPlugInBase_01139eb0() { mpVtable = g_14bc0fc; }
};
struct ReverbModel_01139eb0 : public ReverbPlugInBase_01139eb0 {
    char mPad04[0x84];
    ReverbDelayLine_01139eb0 mAllPassDelays[3];  // +0x88
    ReverbVoice_01139eb0 mVoice;                 // +0x13c
    char mPad1dc[0xd8];
    ReverbDelayLine_01139eb0 mCombDelays[6];     // +0x2b4
    ~ReverbModel_01139eb0();
};
// @ 0x01139eb0
ReverbModel_01139eb0::~ReverbModel_01139eb0()
{
}
}}}

// @ 0x01139f20
namespace rw { namespace audio { namespace core {
static inline float GetDecay_01139f20(float delay, float gain)
{
    return delay - (10.0f * delay) / (float)log10(gain);
}
void RevObj::F_f20()
{
    Reverb_01139f20* const reverb = (Reverb_01139f20*)this;
    float decay = GetDecay_01139f20(reverb->mnDelay, reverb->mfGain);
    float gain = 0.0f;
    for (int i = 0; i < reverb->mnCombs; ++i) {
        if (reverb->mGains[i] > gain)
            gain = reverb->mGains[i];
    }
    int delay = 0;
    for (int i = 0; i < reverb->mnCombs; ++i) {
        if (reverb->mDelays[i] > delay)
            delay = reverb->mDelays[i];
    }
    decay += GetDecay_01139f20(delay, gain);
    reverb->mpOutput->mfLatency += decay - reverb->mfLatency;
    reverb->mfLatency = decay;
}
}}}  // namespace rw::audio::core

extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace rw { namespace audio { namespace core {
struct ReverbSystem_01139fe0 {
    char mPad00[0xc0];
    float mfSampleRate;              // +0xc0
};
}}} struct ReverbAllPass_01139fe0 {
    char mPad00[0x18];
    void SetGains(float gain, float damping);   // 0x0114e210
}; namespace rw { namespace audio { namespace core { using ::ReverbAllPass_01139fe0;
struct ReverbModel_01139fe0 {
    char mPad00[0x21];
    unsigned char mnChannels;        // +0x21
    char mPad22[6];
    float mfDecayTime;               // +0x28
    int mnField2c;
    float mfRoomSize;                // +0x30
    int mnField34;
    float mfDamping;                 // +0x38
    int mnField3c;
    ReverbAllPass_01139fe0 mAllPasses[3];   // +0x40
    DelayLine mAllPassDelays[3];            // +0x88
    char mPad13c[0x18];
    float mfLastRate;                // +0x154
    float mfLastDecayTime;           // +0x158
    float mfLastRoomSize;            // +0x15c
    float mfLastDamping;             // +0x160
    float mTimes[6];                 // +0x164
    int mDelays[6];                  // +0x17c
    int mField194[6];                // +0x194
    float mDampingGains[6];          // +0x1ac
    float mDecayGains[6];            // +0x1c4
    CombFilter mCombs[6];                   // +0x1dc
    DelayLine mCombDelays[6];               // +0x2b4
    float mAllPassGains[3];          // +0x41c
    int mAllPassLengths[3];          // +0x428
    float mfAllPassDamping;          // +0x434
    bool mbInitialized;              // +0x438
    unsigned char mnAllPasses;       // +0x439
    int SetDamping(float* gains, float rate)                // 0x011399e0
    {
        return ((RevObj*)this)->F_9e0((int)gains, rate);
    }
    int SetDecay(float* gains) { return ((RevObj*)this)->F_d60(gains); }    // 0x01139d60
    void SetLatency() { ((RevObj*)this)->F_f20(); }                         // 0x01139f20
};
}}}
#include <string.h>
#include "sse_helpers.h"
// @ 0x01139fe0
namespace rw { namespace audio { namespace core {
static inline void ClampRoomSize_01139fe0(float& size)
{
    if (size > 83.3f)
        size = 83.3f;
    else if (size < 2.0f)
        size = 2.0f;
}
static __forceinline bool UpdateCombs_01139fe0(ReverbModel_01139fe0* reverb)
{
    for (int i = 0; i < 6; ++i) {
        const int length = reverb->mDelays[i] + 3;
        reverb->mCombs[i].SetGains(-reverb->mDampingGains[i], -reverb->mDecayGains[i], -reverb->mDampingGains[i], 0.16666667f);
        if (reverb->mCombDelays[i].miReadPosition != reverb->mDelays[i] + 1) {
            if (!reverb->mCombDelays[i].Resize(length))
                return false;
            reverb->mCombDelays[i].Reset(reverb->mDelays[i] + 1);
        }
    }
    return true;
}
static __forceinline bool UpdateAllPasses_01139fe0(ReverbModel_01139fe0* reverb)
{
        for (int i = 0; i < reverb->mnAllPasses; ++i) {
            reverb->mAllPasses[i].SetGains(reverb->mAllPassGains[i], reverb->mfAllPassDamping);
            if (!reverb->mAllPassDelays[i].Resize(reverb->mAllPassLengths[i] + 2))
                return false;
            reverb->mAllPassDelays[i].Reset(reverb->mAllPassLengths[i]);
        }
    return true;
}
int RevObj::F_fe0(void* sys)
{
    ReverbModel_01139fe0* const reverb = (ReverbModel_01139fe0*)this;
    int resized = 0;
    int rateChanged = 0;
    const float rate = ((ReverbSystem_01139fe0*)sys)->mfSampleRate;
    if (reverb->mfRoomSize != reverb->mfLastRoomSize) {
        float* const times = reverb->mTimes;
        ClampRoomSize_01139fe0(reverb->mfRoomSize);
        float low = reverb->mfRoomSize * 0.8f;
        float high = low * 1.5f;
        if (high > 100.0f) {
            low = 66.666664f;
            high = 100.0f;
            reverb->mfRoomSize = 83.333328f;
        }
        const float step = (high - low) * 0.2f;
        float time = low;
        times[0] = time;
        time += step;
        times[1] = time;
        time += step;
        times[2] = time;
        time += step;
        times[3] = time;
        time += step;
        times[4] = time;
        times[5] = high;
        F_920(times, reverb->mDelays, rate);
        reverb->SetDamping(reverb->mDampingGains, rate);
        reverb->SetDecay(reverb->mDecayGains);
        resized = 1;
    } else if (rate != reverb->mfLastRate) {
        F_920(reverb->mTimes, reverb->mDelays, rate);
        reverb->SetDamping(reverb->mDampingGains, rate);
        reverb->SetDecay(reverb->mDecayGains);
        rateChanged = 1;
    } else if (reverb->mfDamping != reverb->mfLastDamping) {
        reverb->SetDamping(reverb->mDampingGains, rate);
        reverb->SetDecay(reverb->mDecayGains);
    } else {
        reverb->SetDecay(reverb->mDecayGains);
    }
    if (UpdateCombs_01139fe0(reverb)) {
        if (reverb->mbInitialized && rateChanged != 1) {
            if (resized) {
                for (int i = 0; i < reverb->mnAllPasses; ++i)
                    reverb->mAllPassDelays[i].Reset(reverb->mAllPassLengths[i]);
            }
        } else {
            if (reverb->mnChannels == 1) {
            reverb->mnAllPasses = 1;
            _ReadWriteBarrier();
            reverb->mAllPassGains[0] = 0.7f;
            reverb->mAllPassLengths[0] = SseRoundToInt(rate * 0.006f);
            } else if (reverb->mnChannels == 2 || reverb->mnChannels == 4) {
            reverb->mnAllPasses = 2;
            reverb->mAllPassGains[0] = 0.63f;
            reverb->mAllPassLengths[0] = SseRoundToInt(rate * 0.006666667f);
            reverb->mAllPassGains[1] = 0.77777779f;
            reverb->mAllPassLengths[1] = SseRoundToInt(rate * 0.0054f);
            } else {
            reverb->mnAllPasses = 3;
            reverb->mAllPassGains[0] = 0.63f;
            reverb->mAllPassLengths[0] = SseRoundToInt(rate * 0.006666667f);
            _ReadWriteBarrier();
            reverb->mAllPassGains[1] = 0.7f;
            reverb->mAllPassLengths[1] = SseRoundToInt(rate * 0.006f);
            reverb->mAllPassGains[2] = 0.77777779f;
            reverb->mAllPassLengths[2] = SseRoundToInt(rate * 0.0054f);
            }
            if (!UpdateAllPasses_01139fe0(reverb))
                return 0;
            reverb->mbInitialized = true;
        }
        reverb->mfLastDecayTime = reverb->mfDecayTime;
        reverb->mfLastRate = rate;
        reverb->mfLastRoomSize = reverb->mfRoomSize;
        reverb->mfLastDamping = reverb->mfDamping;
        reverb->SetLatency();
        return 1;
    }
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x0113a4c0
namespace rw { namespace audio { namespace core {
void __cdecl FUN_0113a4c0(void* self)
{
    if (A<float>(self, 0x28) <= 0.0f) {
        if (A<float>(self, 0x158) > 0.0f) {
            for (int i = 0; i < 6; i++) {
                ((DelayLine*)((char*)self + 0x2b4 + i * 0x3c))->Reset(A<int>(self, 0x17c + i * 4) + 1);
                CombFilterReset((char*)self + 0x1dc + i * 0x24);
            }
            for (int i = 0; i < A<u8>(self, 0x439); i++)
                ((DelayLine*)((char*)self + 0x88 + i * 0x3c))->Reset(A<int>(self, 0x428 + i * 4));
        }
    } else if (A<float>(self, 0x28) != A<float>(self, 0x158) ||
               A<float>(self, 0x30) != A<float>(self, 0x15c) ||
               A<float>(self, 0x38) != A<float>(self, 0x160) ||
               A<float>(A<void*>(self, 4), 0xc0) != A<float>(self, 0x154)) {
        ((RevObj*)self)->F_fe0(A<void*>(self, 4));
    }
}
}}}  // namespace rw::audio::core

#pragma pack(push, 4)
struct ReverbFilter_0113a5c0 {      // the part of each filter that the set-up reads
    char mPad00[8];
    int mnDelaySamples;                             // +0x08
};
struct AllPass_0113a5c0 : ReverbFilter_0113a5c0 { char mPad0c[0x18 - 0xc]; };
struct Comb_0113a5c0 : ReverbFilter_0113a5c0 { char mPad0c[0x24 - 0xc]; };
struct ReverbModel1_0113a5c0 : public rw::audio::core::PlugIn {
    char mPad24[4];
    Attribute_t mAttributes[3];                     // +0x028
    AllPass_0113a5c0 mAllPass[3];                   // +0x040
    rw::audio::core::DelayLine mAllPassDelay[3];    // +0x088
    char mTimer[0x18];                              // +0x13c
    float mf154;                                    // +0x154
    float mf158;                                    // +0x158
    float mf15c;                                    // +0x15c
    float mf160;                                    // +0x160
    char mPad164[0x1dc - 0x164];
    Comb_0113a5c0 mComb[6];                         // +0x1dc
    rw::audio::core::DelayLine mCombDelay[6];       // +0x2b4
    char mPad41c[0x434 - 0x41c];
    float mfAllPassMixGain;                         // +0x434
    unsigned char mbAllPassConfigured;              // +0x438
    unsigned char mnAllPassCount;                   // +0x439
    bool mbTimerAdded;                              // +0x43a
};
#pragma pack(pop)
// @ 0x0113a5c0
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_0113a5c0(void* self)
{
    ReverbModel1_0113a5c0* const model = (ReverbModel1_0113a5c0*)self;
    if (self) ((RevObj*)self)->F_e10();
    int channels = model->mOutputChannels;
    model->mpAttribute = model->mAttributes;
    model->mbTimerAdded = false;
    int allPassCount;
    if (channels == 1) allPassCount = 1;
    else if (channels == 2 || channels == 4) allPassCount = 2;
    else allPassCount = 3;
    model->mnAllPassCount = (unsigned char)allPassCount;
    model->mAttributes[0].f32 = 0.0f;
    model->mAttributes[1].f32 = 15.0f;
    model->mAttributes[2].f32 = 1.0f;
    model->mf158 = 0.0f;
    model->mf154 = 0.0f;
    model->mf160 = 1.0f;
    for (int i = 0; i < 6; i++)
        model->mCombDelay[i].Init(1, 0, model->mComb[i].mnDelaySamples);
    for (int i = 0; i < allPassCount; i++)
        model->mAllPassDelay[i].Init(1, 0, model->mAllPass[i].mnDelaySamples);
    if (model->mOutputChannels <= 4)
        model->mfAllPassMixGain = 2.0f / (float)model->mOutputChannels;
    else
        model->mfAllPassMixGain = 2.0f / ((float)model->mOutputChannels - 1.0f);
    model->mbAllPassConfigured = 0;
    System* const system = model->mpSystemUseGetSystemAccessor;
    if (((TimerManager_s00a168c0*)&system->mTimerManager)->AddTimer(
            (::TimerHandle_0113cbf0*)model->mTimer, (void*)&FUN_0113a4c0, model, "ReverbModel1", 1, 1))
        return false;
    model->mbTimerAdded = true;
    return true;
}
}}}  // namespace rw::audio::core
