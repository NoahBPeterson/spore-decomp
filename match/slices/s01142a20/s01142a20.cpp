// Slice s01142a20: RenderWare 4 audio core (rw::audio) - MIX mixer create/submit,
// voice pitch/detune helpers, and the SIMD sample-decode/convert routines.
// Built with VC .NET 2003 (cl 13.10) + /GL /LTCG, /arch:SSE.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE
#include "types.h"
#include <string.h>
#include "sse_helpers.h"

// ---------------------------------------------------------------------------
// Globals
// ---------------------------------------------------------------------------

extern "C" void* g_mixvoices;     // 0x16e8174  mixer voice array base
extern "C" int   g_numChannels;   // 0x15bfe38  mixer channel count
extern "C" int*  g_16e8084;       // 0x16e8084  per-channel enabled flags (pointer)
extern "C" int*  g_16f16fc;       // 0x16f16fc  per-channel decoder-instance ptrs (pointer)
extern "C" float* gMixChannelAccumulator;   // 0x16e8170  per-channel accumulate buffer
extern "C" float gMixOutputAccumulator[];   // 0x16e8158  per-output accumulate buffer
extern "C" void* g_16e8120;       // 0x16e8120
extern "C" float* g_16e8124;      // 0x16e8124
extern "C" void* g_16e8128[];     // 0x16e8128  mixer output buffers
extern "C" void* g_16e8140[];     // 0x16e8140  mixer output buffers (aligned)
extern "C" uint8_t g_numOutputs;  // 0x16e8079
extern "C" uint8_t g_16e807c;     // 0x16e807c
extern "C" void* g_16e8070;       // 0x16e8070
extern "C" int   g_16e8074;       // 0x16e8074  stop-callback
// The mixer's globals from 0x016e8078 on, and one mixer voice (as in src/game/mix/smixer.cpp).
struct MixerSizes_s01142a80 {
    uint8_t voices;
    uint8_t outputs;
    uint8_t unused[2];
};
struct MixerGlobals_s01142a80 {
    MixerSizes_s01142a80 sizes;
    char unknown04[0xac];
    void* outputBuffer[6];    // 0x016e8128
    void* alignedOutput[6];   // 0x016e8140
};
extern "C" MixerGlobals_s01142a80 g_16e8078;
struct MixVoice {            // 0x5c bytes
    uint8_t state;           // +0x00
    uint8_t b01;             // +0x01
    uint8_t pad02[2];
    float   f04[12];         // +0x04
    float*  p34;             // +0x34
    float*  p38;             // +0x38
    float   f3c;             // +0x3c
    void*   p40;             // +0x40
    int     f44;             // +0x44
    void*   p48;             // +0x48
    void*   p4c;             // +0x4c
    int     f50;             // +0x50
    int     f54;             // +0x54
    int     f58;             // +0x58
};
extern "C" int   g_16e8080;       // 0x16e8080  post-slice callback
extern "C" int   g_16e8178;       // 0x16e8178  stretch fn
extern "C" int   g_16e817c;       // 0x16e817c
extern "C" int   g_16f1700;       // 0x16f1700
extern "C" bool  g_16e7c1c;       // 0x16e7c1c  callbacks-enabled flag
extern "C" uint8_t g_16e7c23;     // 0x16e7c23
extern "C" void* g_sndvoices;     // 0x16e7c78  voice record array (0x84); retail 0x011433b0 adds it at its use (a cl 15.00 row)
extern "C" uint8_t g_15bffe0[];   // 0x15bffe0
extern "C" uint8_t g_15bfee0[];   // 0x15bfee0
extern "C" float g_tab300[];      // 0x14cb300  packed (E0,E1) float pairs, 16 entries
extern "C" float g_tab2c4[];      // 0x14cb2c4  16 float coefficients

// ---------------------------------------------------------------------------
// Callees
// ---------------------------------------------------------------------------

extern "C" void  FUN_01156510(void*);                        // 0x1156510
extern "C" void  FUN_01156520(void*);                        // 0x1156520
void  FUN_01159850(void*);                        // 0x1159850
extern "C" void  FUN_01133450(void);                         // 0x1133450
extern "C" void  FUN_01133460(void);                         // 0x1133460
void  FUN_01156780(void);                         // 0x1156780
extern "C" void  FUN_011566f0(void);              // 0x11566f0 (MIX_createFxglobals)
void  FUN_01159810(void);                         // 0x1159810
void  FUN_011597d0(void);                         // 0x11597d0
void  FUN_01159760(void);                         // 0x1159760
extern "C" void SNDMEMI_alloc(void*, int);        // 0x113ec90
extern "C" void FUN_01142100(float*, float*);    // 0x1142100
extern "C" int FUN_01142470(struct MixVoice*);    // 0x1142470
extern "C" void MIX_stop(int);                    // 0x1142960
void* FUN_011e0744(void*, const void*, uint32_t); // 0x11e0744 (memcpy)
void* FUN_01156bb0(void);                         // (unused placeholder)
int   FUN_01141150(uint32_t);                     // 0x1141150
int   FUN_01156660(int, void*);                   // 0x1156660
void  SNDPLATFORM_stop(int);                      // 0x1140ab0
extern "C" int   iSNDdetunetolinear(int);     // 0x1143310
extern "C" void  __stdcall FUN_01143460(int, void*);  // 0x1143460
void  FUN_01142c90(void*, int);                   // 0x1142c90
void  FUN_01158d00(void);                         // 0x1158d00
void  FUN_01158c60(void);                         // 0x1158c60
void  FUN_01158be0(void);                         // 0x1158be0
void  FUN_01142650(int);                          // 0x1142650
void  FUN_01142670(void*);                        // 0x1142670

typedef int (__cdecl *MixCodecFn2)(void*, int, void*, void*, int);
typedef int (__cdecl *StretchFn2)(int, float, float*, float*);


// ===========================================================================
//  FUN_01142c90   (mixer submit / slice; cl 15.00 /arch:SSE /fp:fast)
// ===========================================================================
// @ 0x01142c90
extern "C" void FUN_01142c90(int* out, int nsamples)
{
    // 0x01142100's sum, inlined: adds *src, scaled by the falling ramp 16/17 .. 1/17, then clears it.
    struct Ramp {
        static __forceinline void Add(float* src, float* dst)
        {
            dst[0]   = *src * 0.94117647f + dst[0];
            dst[1]   = *src * 0.88235294f + dst[1];
            dst[2]   = *src * 0.82352942f + dst[2];
            dst[3]   = *src * 0.76470590f + dst[3];
            dst[4]   = *src * 0.70588237f + dst[4];
            dst[5]   = *src * 0.64705884f + dst[5];
            dst[6]   = *src * 0.58823532f + dst[6];
            dst[7]   = *src * 0.52941179f + dst[7];
            dst[8]   = *src * 0.47058824f + dst[8];
            dst[9]   = *src * 0.41176471f + dst[9];
            dst[10]  = *src * 0.35294119f + dst[10];
            dst[11]  = *src * 0.29411766f + dst[11];
            dst[12]  = *src * 0.23529412f + dst[12];
            dst[13]  = *src * 0.17647059f + dst[13];
            dst[14]  = *src * 0.11764706f + dst[14];
            dst[15]  = *src * 0.05882353f + dst[15];
            *src = 0.0f;
        }
    };
    for (int i = 0; i < g_numChannels; i++) {
        if (g_16e8084[i] != 0) {
            float& level = gMixChannelAccumulator[i];
            if (level != 0.0f)
                FUN_01142100(&level, (float*)(size_t)g_16f16fc[i]);
        }
    }
    for (int i = 0; i < g_16e8078.sizes.outputs; i++) {
        SNDMEMI_alloc(g_16e8078.alignedOutput[i], nsamples * 4);
        if (gMixOutputAccumulator[i] != 0.0f)
            Ramp::Add(&gMixOutputAccumulator[i], (float*)g_16e8078.alignedOutput[i]);
    }

    for (int vi = 0; vi < g_16e8078.sizes.voices; vi++) {
        MixVoice* v = (MixVoice*)g_mixvoices + vi;
        if (v->state == 2) {
            int consumed;
            int need;
            if (v->b01 != 0) {
                consumed = FUN_01142470(v);
                need = nsamples - consumed;
                v->b01 = 0;
            } else {
                consumed = 0;
                need = nsamples;
            }
            if (need != 0) {
                void* codec = v->p40;
                int r = (*(MixCodecFn2*)codec)(codec, need, g_16e8120, g_16e8124, 0);
                if (r < 0) {
                    MIX_stop(vi);
                    ((void (*)(int))g_16e8074)(vi);
                } else if (r != 0) {
                    v->f3c = g_16e8124[r - 1];
                    for (int j = 0; j < g_16e8078.sizes.outputs; j++) {
                        float& gain = v->f04[6 + j];
                        if (gain != 0.0f)
                            ((StretchFn2)g_16e8178)(r, gain, g_16e8124, (float*)g_16e8078.alignedOutput[j] + consumed);
                    }
                    for (int j = 0; j < g_numChannels; j++) {
                        if (g_16e8084[j] != 0) {
                            float fv = v->p38[j];
                            if (fv != 0.0f) {
                                ((StretchFn2)g_16e8178)(r, fv, g_16e8124, (float*)(size_t)g_16f16fc[j] + consumed);
                                g_16f1700 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (g_16e8080 != 0)
        ((void (*)(int))g_16e8080)(nsamples);
    int i;
    for (i = 0; i < g_16e8078.sizes.outputs; i++)
        memcpy((void*)out[i], g_16e8078.alignedOutput[i], nsamples * 4);
    for (i = 0; i < g_16e8078.sizes.outputs; i++) {
        float* p = (float*)out[i];
        for (int k = 0; k < nsamples; k++)
            *p++ *= 3.05e-05f;
    }
}

// ===========================================================================
//  FUN_011432a0
// ===========================================================================
// @ 0x011432a0
extern "C" int FUN_011432a0(uint32_t handle)
{
    if (g_16e7c1c == 0)
        return 0xfffffff6;
    int idx = FUN_01141150(handle);
    if (idx >= 0) {
        int local = -1;
        int r = FUN_01156660(idx, &local);
        while (r != 0) {
            SNDPLATFORM_stop(local);
            r = FUN_01156660(idx, &local);
        }
    }
    return idx;
}

// ===========================================================================
//  iSNDdetunetolinear  0x01143310
// ===========================================================================
// @ 0x01143310
extern "C" int iSNDdetunetolinear(int cents)
{
    int scale = 0x1000;
    while (cents >= 1200) {
        cents -= 1200;
        scale <<= 1;
    }
    while (cents <= -1200) {
        cents += 1200;
        scale >>= 1;
    }
    int r = (cents * 0x369d) >> 0x10;
    if (r < -0xff)
        r = -0xff;
    if (r < 0)
        return ((g_15bffe0[r] + 0x100) * scale) >> 9;
    return ((g_15bfee0[r] + 0x100) * scale) >> 8;
}

// ===========================================================================
//  FUN_011433b0
// ===========================================================================
// @ 0x011433b0
extern "C" void FUN_011433b0(int index)
{
    char* v = (char*)g_sndvoices + index * 0x84;
    if (*(int16_t*)(v + 0x7e) == 0) {
        int pitch = *(int16_t*)(v + 0x7c);
        int p = *(int*)(v + 0x78);
        if (p != 0) {
            pitch += ((*(int8_t*)(*(uint8_t*)(v + 0x68) + p) - 0x40)
                      * (int)*(int16_t*)(v + 0x26)) >> 6;
        }
        *(int16_t*)(v + 0x7e) = (int16_t)iSNDdetunetolinear((uint32_t)pitch);
    }
    *(int16_t*)(v + 0x82) = (int16_t)((*(uint16_t*)(v + 0x80) * *(uint16_t*)(v + 0x7e)) >> 0xc);
}

// ===========================================================================
//  FUN_01143430
// ===========================================================================
// @ 0x01143430
extern "C" void FUN_01143430(uint8_t a, int b, uint16_t c, int* d, int e, int f)
{    d[0] = f;
    *(uint16_t*)((char*)d + 0xc) = 0;
    *(uint16_t*)((char*)d + 0xe) = c;
    *((uint8_t*)d + 0x10) = a;
    d[1] = e;
}

// ===========================================================================
//  FUN_01143460   (decode 16 raw bytes -> filter coefficients, SIMD)
// ===========================================================================
// @ 0x01143460
// Stage 1 (scalar): for each of 4 input dwords seed two floats and pick the
//   coefficient triple (E0,E1 from tab300[b0&0xf], C from tab2c4[b2&0xf]).
// Stage 2 (MMX/SSE): 15 iterations.  Each input dword's four bytes give four
//   lanes; byte i supplies nibble-pair (hi = nibA, lo = nibB), each shifted into
//   the exponent bits (<<28) and converted with cvtpi2ps.  The lattice is
//   P' = P*E1 + (nibA*C + Q*E0);  Q' = Q*E1 + (nibB*C + P'*E0).
// Scalar lowering of the punpck/cvtpi2ps stage; lane order is byte order.
extern "C" void __stdcall FUN_01143460(int src, void* dstf)
{
    uint8_t* s = (uint8_t*)src;
    float* dst = (float*)dstf;
    // The original is a hand-vectorised (MMX/SSE) leaf that never touches xmm2, and an LTCG
    // caller may keep a live value there, so the scalar lowering must not need a third xmm
    // temporary.  Keeping the lattice state and the partial products in memory (volatile)
    // limits it to two; the arithmetic and its grouping are unchanged.
    float P[4], Q[4], E0[4], E1[4], C[4];
    volatile float sc = 3.0517578e-05f;
    for (int i = 0; i < 4; i++) {
        uint8_t b0 = s[0], b1 = s[1], b2 = s[2], b3 = s[3];
        E0[i] = g_tab300[(b0 & 0xf) * 2];
        E1[i] = g_tab300[(b0 & 0xf) * 2 + 1];
        C[i]  = g_tab2c4[b2 & 0xf];
        float pv = (float)(int)((int8_t)b1 * 0x100 + (b0 & 0xf0)) * sc;
        float qv = (float)(int)((int8_t)b3 * 0x100 + (b2 & 0xf0)) * sc;
        P[i] = pv;
        Q[i] = qv;
        dst[i * 0x20 + 0] = pv;
        dst[i * 0x20 + 1] = qv;
        s += 4;
    }
    float* o = (float*)((char*)dst + 8);
    for (int k = 0; k < 15; k++) {
        uint32_t w = *(uint32_t*)s;
        volatile float Pn[4], Qn[4];
        for (int i = 0; i < 4; i++) {
            uint32_t b = (w >> (i * 8)) & 0xff;
            volatile float nibA = (float)(int)((b & 0xf0u) << 24);   // high nibble << 28
            volatile float nibB = (float)(int)(b << 28);             // low  nibble << 28
            Pn[i] = P[i] * E1[i] + (nibA * C[i] + Q[i] * E0[i]);
            Qn[i] = Q[i] * E1[i] + (nibB * C[i] + Pn[i] * E0[i]);
        }
        o[0] = Pn[0]; o[1] = Qn[0];
        *(float*)((char*)o + 0x80)  = Pn[1];
        *(float*)((char*)o + 0x84)  = Qn[1];
        *(float*)((char*)o + 0x100) = Pn[2];
        *(float*)((char*)o + 0x104) = Qn[2];
        *(float*)((char*)o + 0x180) = Pn[3];
        *(float*)((char*)o + 0x184) = Qn[3];
        for (int i = 0; i < 4; i++) { P[i] = Pn[i]; Q[i] = Qn[i]; }
        s += 4;
        o += 2;
    }
}

// ===========================================================================
//  FUN_01143600
// ===========================================================================
//  FUN_011436e0
// ===========================================================================
struct SampleChunk {                    // 0x14 bytes
    uint8_t* pData;                     // +0x00
    uint32_t pad04;
    uint32_t pad08;
    int32_t  size;                      // +0x0c
    uint8_t  flag;                      // +0x10
    uint8_t  pad11[3];
};

struct UnpackState {
    uint8_t  pad00[0x24];
    int32_t  mChunkOffset;              // +0x24  self-relative offset of the descriptor array
    uint8_t  pad28[6];
    uint8_t  mChannels;                 // +0x2e
    uint8_t  pad2f;
    uint8_t  mChunkIndex;               // +0x30
    uint8_t  pad31;
    uint8_t  mChunkCount;               // +0x32
    uint8_t  pad33;
    uint8_t* mData;                     // +0x34  current read pointer
    int32_t  mRemain;                   // +0x38  bytes left in the current chunk
};

struct DstBuffer {
    uint32_t pad00;
    float*   mData;                     // +0x04
    uint8_t  pad08[6];
    uint16_t mStride;                   // +0x0e  destination elements per channel
};

// Advance to the next descriptor when the current chunk is exhausted.
static __forceinline SampleChunk* NextChunk(UnpackState* st)
{
    SampleChunk* const chunk = &((SampleChunk*)((uint8_t*)st + st->mChunkOffset))[st->mChunkIndex];
    if (chunk->size == 0)
        return 0;
    ++*(volatile uint8_t*)&st->mChunkIndex;
    const uint8_t index = *(volatile uint8_t*)&st->mChunkIndex;
    if (index >= st->mChunkCount)
        st->mChunkIndex = 0;
    return chunk;
}

static __forceinline uint8_t* BeginChunk(UnpackState* st)
{
    if (st->mRemain <= 0) {
        const SampleChunk* const chunk = NextChunk(st);
        if (!chunk->flag) {
            st->mData = 0;
            st->mRemain = 0;
        }
        st->mData = chunk->pData;
        st->mRemain = chunk->size;
    }
    return st->mData;
}

// @ 0x011436e0
int Unpack8Unsigned(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* const data = BeginChunk(st);
    const uint32_t channels = st->mChannels;
    const uint8_t* src = (const uint8_t*)data;
    for (uint32_t ch = 0; ch < channels; ch++) {
        const uint8_t* s = src + ch;
        float* const out = buf->mData + buf->mStride * ch;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            out[i] = (float)(*s - 0x80) * 0.0078125f;
            s++;
        }
    }
    st->mData += channels * n;
    st->mRemain -= n;
    return n;
}
