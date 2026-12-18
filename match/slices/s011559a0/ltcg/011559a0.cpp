// Link-time stub for the band-pass voice 0x011559a0 (tools/matching/ltcg.py). Its coefficient function 0x011558f0 sits
// in slice s011549c0; the original compiled both together, so the caller knows which registers it leaves alone. The
// body below repeats that function's behaviour for that purpose only: it is a stub, not a decompilation.
#include <math.h>

struct VoiceStub
{
    void FUN_011558f0(float frequency, float bandwidth);
};

__declspec(noinline) void VoiceStub::FUN_011558f0(float frequency, float bandwidth)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)   // standard convention
    unsigned char* const self = (unsigned char*)this;
    float ratio = frequency / bandwidth;
    if (ratio > 20.0f)
        ratio = 20.0f;
    const float sine = (float)sin((double)frequency);
    const float damping = sine / (ratio + ratio);
    const float cosine = (float)cos((double)frequency);
    const float scale = 1.0f / (damping + 1.0f);
    *(float*)(self + 0x9c) = (1.0f - damping) * scale;
    *(float*)(self + 0xa0) = scale * damping;
    *(float*)(self + 0xa4) = 0.0f;
    *(float*)(self + 0x98) = cosine * -2.0f * scale;
    *(float*)(self + 0xa8) = -(scale * damping);
}

#pragma comment(linker, "/EXPORT:?FUN_011559a0@@YAHHH@Z")
