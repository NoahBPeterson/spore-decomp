// src/game/SPAudio/AudioPluginDelay.cpp -- migrated from slice(s) s00a14a60 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioPluginDelay.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/System.h"
#include <math.h>
#include <string.h>
#include <stddef.h>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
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
struct EffectOwner { char pad[0x28]; float mTailTime; };   // accumulated tail length of all effects
}
}
}
namespace rw {
namespace audio {
namespace core {
struct MultiDelayLine {           // 0xc bytes per voice at +0x24
    float* mpBuffer;              // +0x00 allocated delay line
    float* mpPos;                 // +0x04 read/write position
    int mSize;                    // +0x08 floats
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class MultiDelay { public:
    static int Process(MultiDelay* fx, MixCtx* ctx);   // 0x00a15220
    char pad00[8];
    EffectOwner* mpOwner;         // +0x08
    char pad0c[0xc];
    float mTail;                  // +0x18
    char pad1c[5];
    uint8_t mVoices;              // +0x21
    char pad22[2];
    MultiDelayLine mLines[6];     // +0x24
    char pad6c[4];
    PlugIn::Attribute_t mAttribute[13];   // +0x70 wet/dry mix, then delay (seconds) and feedback for each voice
};
}
}
}
// ---- items of slice s00a14a60 end

// @ 0x00a15220
namespace rw { namespace audio { namespace core {
int MultiDelay::Process(MultiDelay* fx, MixCtx* ctx)
{
    int voices = fx->mVoices;
    const PlugIn::Attribute_t* scan = &fx->mAttribute[1];
    float maxDelay = 0.0f;
    float maxFeedback = 0.0f;
    for (int i = 0; i < voices; i++) {
        float delay = scan->f32;
        if (delay < 0.0f) delay = 0.0f; else if (delay > 60.0f) delay = 60.0f;
        scan++;
        float feedback = scan->f32;
        if (feedback < 0.0f) feedback = 0.0f; else if (feedback > 0.999f) feedback = 0.999f;
        scan++;
        if (maxDelay < delay) maxDelay = delay;
        if (maxFeedback < feedback) maxFeedback = feedback;
    }

    if (maxDelay > 0.0f) {
        float tail = log(0.01f) / log(maxFeedback);
        tail = tail * maxDelay;
        tail = tail * ctx->cfg->rate;
        tail = tail * ctx->tempo;
        fx->mpOwner->mTailTime += tail - fx->mTail;
        fx->mTail = tail;

        int count = ctx->count;
        ChanBuf* in = ctx->bufA;
        ChanBuf* out = ctx->bufB;
        const PlugIn::Attribute_t* attribute = fx->mAttribute;
        float wet = attribute->f32;
        attribute++;
        float dry = 1.0f - wet;
        for (int v = 0; v < voices; v++) {
            MultiDelayLine* s = &fx->mLines[v];
            float* src = in->data + in->stride * v;
            float* dst = out->data + out->stride * v;
            float delay = attribute->f32;
            if (delay < 0.0f) delay = 0.0f; else if (delay > 60.0f) delay = 60.0f;
            attribute++;
            float feedback = attribute->f32;
            attribute++;
            uint32_t size = (uint32_t)(ctx->cfg->rate * ctx->tempo * delay);
            if (s->mpBuffer && (uint32_t)s->mSize != size) {
                ::rw::audio::core::gSystem->Free(s->mpBuffer, 0);
                s->mpBuffer = 0;
            }
            if (size != 0) {
                if (!s->mpBuffer) {
                    s->mpBuffer = (float*)::rw::audio::core::gSystem->Alloc(size * 4, "rw::audio::core::MultiDelay::DelayBuffer", 4, 0);
                    if (s->mpBuffer) {
                        Memset32((unsigned int*)s->mpBuffer, 0, size);
                        s->mpPos = s->mpBuffer;
                        s->mSize = (int)size;
                    }
                }
                if (s->mpBuffer) {
                    float* pos = s->mpPos;
                    float* end = s->mpBuffer + s->mSize;
                    float* output = dst;
                    const float* input = src;
                    for (int k = 0; k < count; k++) {
                        float delayed = *pos;
                        float dryIn = *input;
                        *pos = delayed * feedback + dryIn;
                        if (wet == 0.0f) {
                            *output = dryIn;
                        } else if (wet == 1.0f) {
                            *output = delayed;
                        } else {
                            *output = dryIn * dry + delayed * wet;
                        }
                        pos++;
                        if (pos >= end) pos = s->mpBuffer;
                        output++;
                        input++;
                    }
                    s->mpPos = pos;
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
}}}  // namespace rw::audio::core
