// Slice s01172e10 -- rw::audio::core MPEG polyphase synthesis helpers.
//
//  0x01172e10  cPolySynth::Window(int band, float* out, const float* in)
//  0x01173100  Clear8(float* p)
//  0x01173130  ResampleFir(float* c, int n, const float* in, float* out)
//  0x01173730  OnePole(float* state, int n, const float* in, float* out)
//  0x01173770  Interpolate(int n, const float* in, float* out, int* pos,
//                         unsigned* frac, int stepLo, int stepHi)
#include "types.h"

// ---------------------------------------------------------------- externals
extern "C" float g_14dcbb0[];   // 0x014dcbb0: 512+ float prototype-filter table

extern "C" float MixCosPoly(float x);                                         // 0x01163c30
extern "C" float MixSinPoly(float x);                                         // 0x01163ce0

static const float PI = 3.1415927410125732f;
static const float PI_4 = 0.7853981852531433f;

// compile with /vc71 /O2 /MD /Gy /EHsc /TP /GS-
void __fastcall Dct32(float* param_1, float* param_2, const float* in);   // 0x01171ba0

// ---------------------------------------------------------------- 0x01172e10
struct cPolySynth {
    char pad000[0x2c];
    unsigned char mPhase[0x18];   // 0x2c: per-band window rotation
    float* mBuf;                  // 0x44: per-band history (0x900 bytes per band)

    void Window(int band, float* out, const float* in);
};

// @ 0x01172e10
void cPolySynth::Window(int band, float* out, const float* in)
{
    const int bo = mPhase[band] = (unsigned char)((mPhase[band] - 1) & 0xf);
    const int odd = bo & 1;
    const int even = odd ^ 1;
    const int bo1 = bo + even;
    float* buffs = mBuf + band * 0x240;
    const float* b0 = buffs + even * 0x120;

    Dct32(buffs + odd * 0x120 + ((bo + odd) & 0xf), (float*)b0 + bo1, in);

    const float* window = g_14dcbb0 - bo1;
    int j;
    for (j = 16; j; j--, b0 += 0x10, window += 0x20, out++) {
        float sum = window[0x0] * b0[0x0];
        sum -= window[0x1] * b0[0x1];
        sum += window[0x2] * b0[0x2];
        sum -= window[0x3] * b0[0x3];
        sum += window[0x4] * b0[0x4];
        sum -= window[0x5] * b0[0x5];
        sum += window[0x6] * b0[0x6];
        sum -= window[0x7] * b0[0x7];
        sum += window[0x8] * b0[0x8];
        sum -= window[0x9] * b0[0x9];
        sum += window[0xA] * b0[0xA];
        sum -= window[0xB] * b0[0xB];
        sum += window[0xC] * b0[0xC];
        sum -= window[0xD] * b0[0xD];
        sum += window[0xE] * b0[0xE];
        sum -= window[0xF] * b0[0xF];
        *out = sum;
    }
    {
        float sum = window[0x0] * b0[0x0];
        sum += window[0x2] * b0[0x2];
        sum += window[0x4] * b0[0x4];
        sum += window[0x6] * b0[0x6];
        sum += window[0x8] * b0[0x8];
        sum += window[0xA] * b0[0xA];
        sum += window[0xC] * b0[0xC];
        sum += window[0xE] * b0[0xE];
        *out = sum;
        b0 -= 0x10, window -= 0x20, out++;
    }
    window += bo1 << 1;
    for (j = 15; j; j--, b0 -= 0x10, window -= 0x20, out++) {
        float sum = -window[-0x1] * b0[0x0];
        sum -= window[-0x2] * b0[0x1];
        sum -= window[-0x3] * b0[0x2];
        sum -= window[-0x4] * b0[0x3];
        sum -= window[-0x5] * b0[0x4];
        sum -= window[-0x6] * b0[0x5];
        sum -= window[-0x7] * b0[0x6];
        sum -= window[-0x8] * b0[0x7];
        sum -= window[-0x9] * b0[0x8];
        sum -= window[-0xA] * b0[0x9];
        sum -= window[-0xB] * b0[0xA];
        sum -= window[-0xC] * b0[0xB];
        sum -= window[-0xD] * b0[0xC];
        sum -= window[-0xE] * b0[0xD];
        sum -= window[-0xF] * b0[0xE];
        sum -= window[-0x0] * b0[0xF];
        *out = sum;
    }
}

// ---------------------------------------------------------------- 0x01173100
// @ 0x01173100
void Clear8(float* p)
{
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 0.0f;
    p[4] = 0.0f;
    p[5] = 0.0f;
    p[6] = 0.0f;
    p[7] = 0.0f;
}

// ---------------------------------------------------------------- 0x01173730
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP /GS-
// @ 0x01173730
void OnePole(float* state, int n, const float* in, float* out)
{
    float y = state[0];
    int i = 0;
    do {
        y = y * state[1] + state[2] * in[i];
        out[i] = y;
    } while (++i < n);
    state[0] = y;
}

// ---------------------------------------------------------------- 0x01173770
// @ 0x01173770
void Interpolate(int n, const float* in, float* out, int* pos, unsigned* frac,
                 int stepLo, int stepHi)
{
    const unsigned step = ((unsigned)stepLo << 16) | ((unsigned)stepHi >> 16);
    *frac = *frac >> 16;
    for (int i = 0; i < n; i++) {
        const float t = (float)*frac * (1.0f / 65536.0f);
        const int idx = *pos;
        const float a = in[idx];
        const float b = in[idx + 1];
        const float c = in[idx - 1];
        const float d = in[idx + 2];
        const float t2 = t * t;
        const float t3 = t2 * t;
        out[i] = ((a - b) * 3.0f - c + d) * 0.5f * t3
               + ((c + b * 2.0f) - (a * 5.0f + d) * 0.5f) * t2
               + (b - c) * 0.5f * t
               + a;
        *frac += step;
        *pos += *frac >> 16;
        *(unsigned short*)((char*)frac + 2) = 0;
    }
    *frac = *frac << 16;
}
