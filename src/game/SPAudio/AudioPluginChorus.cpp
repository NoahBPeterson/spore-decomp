// src/game/SPAudio/AudioPluginChorus.cpp -- migrated from slice(s) s00a14a60 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioPluginChorus.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <math.h>
#include <string.h>
#include <stddef.h>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00

// ---- items of slice s00a14a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
struct ChanBuf { char pad0[4]; float* data; char pad8[6]; uint16_t stride; };   // +4 data, +0xe stride (floats/row)
}
}
}
namespace rw {
namespace audio {
namespace core {
struct MixCfg { char pad[0xc]; float rate; };                                    // +0xc sample rate
}
}
}
namespace rw {
namespace audio {
namespace core {
struct MixCtx {
    char pad[0x3000c];
    ChanBuf* bufA;      // +0x3000c  input
    ChanBuf* bufB;      // +0x30010  output
    char pad14[4];
    MixCfg* cfg;        // +0x30018
    char pad1c[4];
    int count;          // +0x30020  samples per block
    char pad24[4];
    float tempo;        // +0x30028
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct System_s00a1_4a60 {
};
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" const int gSineTable[];                   // 0x01449558, 16.16 fixed point sine, 4096 entries
}
}
}
namespace rw {
namespace audio {
namespace core {
struct EffectOwner { char pad[0x28]; float mTailTime; };   // accumulated tail length of all effects
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ChorusVoice {              // 0x28 bytes per voice at +0xa0
    float mMix;                   // +0x00 wet/dry
    float pad04;
    float mDelay;                 // +0x08 seconds, clamped to [0, 1]
    float pad0c;
    float mFeedback;              // +0x10 clamped to [0, 0.999]
    float pad14;
    float mRate;                  // +0x18 LFO rate (Hz)
    float pad1c;
    float mDepth;                 // +0x20 LFO depth (samples)
    float pad24;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ChorusLine {               // 0x14 bytes per voice at +0x24
    float* mpBuffer;              // +0x00 allocated delay line
    float* mpWrite;               // +0x04
    float* mpRead;                // +0x08
    int mSize;                    // +0x0c floats
    uint32_t mPhase;              // +0x10 LFO phase, 0..0x0fffffff
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class Chorus { public:
    static int Process(Chorus* fx, MixCtx* ctx);   // 0x00a14a60
    char pad00[8];
    EffectOwner* mpOwner;         // +0x08
    char pad0c[0xc];
    float mTail;                  // +0x18
    char pad1c[5];
    uint8_t mVoices;              // +0x21
    char pad22[2];
    ChorusLine mLines[6];         // +0x24
    char pad9c[4];
    ChorusVoice mVoice[6];        // +0xa0
};
}
}
}
// ---- items of slice s00a14a60 end

// @ 0x00a14a60
namespace rw { namespace audio { namespace core {
int Chorus::Process(Chorus* fx, MixCtx* ctx)
{
    int voices = fx->mVoices;
    const float* p = &fx->mVoice[0].mDelay;
    float maxDelay = 0.0f;
    float maxFeedback = 0.0f;
    for (int i = 0; i < voices; i++) {
        float delay = p[0];
        if (delay < 0.0f) delay = 0.0f; else if (delay > 1.0f) delay = 1.0f;
        p += 2;
        float feedback = p[0];
        if (feedback < 0.0f) feedback = 0.0f; else if (feedback > 0.999f) feedback = 0.999f;
        p += 8;
        if (maxDelay < delay) maxDelay = delay;
        if (maxFeedback < feedback) maxFeedback = feedback;
    }

    if (maxDelay > 0.0f) {
        float tail = log(0.01f) / log(maxFeedback);
        tail = tail * maxDelay;
        tail = tail * ctx->cfg->rate;
        tail = tail * ctx->tempo;
        fx->mpOwner->mTailTime += tail - fx->mTail;
        fx->mTail = (float)tail;

        int count = ctx->count;
        ChanBuf* in = ctx->bufA;
        ChanBuf* out = ctx->bufB;
        const ChorusVoice* voice = fx->mVoice;
        for (int v = 0; v < voices; v++) {
            const ChorusVoice* cv = voice++;
            ChorusLine* s = &fx->mLines[v];
            float* src = in->data + in->stride * v;
            float* dst = out->data + out->stride * v;
            float delay = cv->mDelay;
            if (delay != 0.0f) {
                float rate = ctx->cfg->rate;
                uint32_t phaseInc = (uint32_t)(((cv->mRate / rate) * 4096.0f) * 65536.0f);
                float wet = cv->mMix;
                float dry = 1.0f - wet;
                float feedback = cv->mFeedback;
                float modRate = cv->mRate;
                float depth = cv->mDepth;
                int depthInt = (int)depth;
                if (modRate == 0.0f || depth == 0.0f) {
                    modRate = 0.0f;
                    depth = 0.0f;
                }
                float t = rate * ctx->tempo;
                float c1 = (float)ceil(t * modRate);
                float c2 = (float)ceil(depth + depth);
                uint32_t size = (uint32_t)(ceil(t * delay) + c2 + c1 + 1.0f);
                if (s->mpBuffer && (uint32_t)s->mSize != size) {
                    ::rw::audio::core::gSystem->Free(s->mpBuffer, 0);
                    s->mpBuffer = 0;
                }
                if (!s->mpBuffer) {
                    s->mpBuffer = (float*)::rw::audio::core::gSystem->Alloc(size * 4, "rw::audio::core::Chorus::DelayBuffer", 4, 0);
                    Memset32((unsigned int*)s->mpBuffer, 0, size);
                    s->mpWrite = s->mpBuffer;
                    s->mpRead = s->mpBuffer + (uint32_t)ceil(c1 + depth + 1.0f);
                    s->mSize = (int)size;
                    s->mPhase = 0xc000000;
                }
                if (s->mpBuffer) {
                    float* wp = s->mpWrite;
                    float* rp = s->mpRead;
                    float* end = s->mpBuffer + s->mSize;
                    float* output = dst;
                    const float* input = src;
                    for (int k = 0; k < count; k++) {
                        if (wp >= end) wp = s->mpBuffer;
                        if (rp >= end) rp = s->mpBuffer;
                        float delayed;
                        if (modRate != 0.0f && depth != 0.0f) {
                            int m = gSineTable[s->mPhase >> 16] * depthInt;
                            int whole = m >> 16;
                            float frac = (float)(m & 0xffff) * (1.0f / 65536.0f);
                            if (whole < 0) frac = 1.0f - frac;
                            float* q = rp + whole;
                            if (q >= end) q -= size;
                            if (q < s->mpBuffer) q += size;
                            float sample = *q;
                            q++;
                            if (q == end) q = s->mpBuffer;
                            delayed = (*q - sample) * frac + sample;
                            s->mPhase += phaseInc;
                            while (s->mPhase >= 0x10000000)
                                s->mPhase -= 0x10000000;
                        } else {
                            delayed = *rp;
                        }
                        float dryIn = *input;
                        *wp = delayed * feedback + dryIn;
                        if (wet == 0.0f) {
                            *output = dryIn;
                        } else if (wet == 1.0f) {
                            *output = delayed;
                        } else {
                            *output = dryIn * dry + delayed * wet;
                        }
                        wp++;
                        rp++;
                        output++;
                        input++;
                    }
                    s->mpRead = rp;
                    s->mpWrite = wp;
                }
            } else {
                memcpy(dst, src, count * 4);
            }
        }
        ChanBuf* t = ctx->bufB;
        ctx->bufB = ctx->bufA;
        ctx->bufA = t;
    }
    return 1;
}
}}}
