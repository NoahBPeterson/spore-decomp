// Slice s011559a0 -- SND / rw::audio::core audio library: Pan3D plug-in azimuth
// updates, the azimuth->speaker volume table builder, the CPU feature probe and the
// MIX resample/FX global management.  Same module as s0113ec90; original used
// VC .NET 2003 (/vc71) + /GL + /LTCG.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_16e61a8[];
extern "C" char g_16f16d0[];
extern "C" char g_16e8174[];
extern "C" unsigned char  g_16e7bff;      // 0x16e7bff  number of speakers
extern "C" float          g_16e7bd0[];    // 0x16e7bd0  speaker azimuths
extern "C" unsigned char* g_16f16b8[];    // 0x16f16b8  per-speaker azimuth tables
extern "C" int            g_15bfe38;      // 0x15bfe38
extern "C" void*          g_16f16fc;      // 0x16f16fc
extern "C" void*          g_16e8084;      // 0x16e8084
extern "C" void*          g_16e8170;      // 0x16e8170
extern "C" int**          g_16f1704;      // 0x16f1704
extern "C" int            g_16f1710;      // 0x16f1710
extern "C" unsigned short g_16e7c8c[];    // 0x16e7c8c
extern "C" unsigned short g_16e7ca4[];    // 0x16e7ca4
extern "C" unsigned short g_16e7cbc[];    // 0x16e7cbc
extern "C" const float    g_14ce780;      // 0x14ce780  360 / 65536
extern "C" const float    g_14ce784;      // 0x14ce784  degrees to radians
extern "C" const float    g_1447a08;      // 0x1447a08  pi / 2
extern "C" const float    g_13ec4d4;      // 0x13ec4d4  360.0f
extern "C" const float    g_13eb1bc;      // 0x13eb1bc  -1.0f
extern "C" const float    g_13f2100;      // 0x13f2100  255.0f
extern "C" const float    g_140f330;      // 0x140f330  45.0f
extern "C" const float    g_14ce7a0;      // 0x14ce7a0  135.0f
extern "C" const float    g_14771f8;      // 0x14771f8  225.0f
extern "C" const float    g_140f32c;      // 0x140f32c  315.0f
#define SYS ((rw::audio::core::System*)*(void**)g_16e61a8)

#include "../../include/types.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "sse_helpers.h"

// ---- direct global access (image .data) ------------------------------------
#define A8(a)  (*(unsigned char*)(a))
#define A16(a) (*(unsigned short*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Af(a)  (*(float*)(a))
#define Ap(a)  (*(void**)(a))

struct OSVERSIONINFOA {
    unsigned long dwOSVersionInfoSize;
    unsigned long dwMajorVersion;
    unsigned long dwMinorVersion;
    unsigned long dwBuildNumber;
    unsigned long dwPlatformId;
    char          szCSDVersion[128];
};

extern "C" __declspec(dllimport) int __stdcall GetVersionExA(OSVERSIONINFOA* osvi); // 0x13cc0e0

// ---- callees ---------------------------------------------------------------
void  __cdecl FUN_01133450(void);                       // 0x1133450
void  __cdecl FUN_01133460(void);                       // 0x1133460
void  __cdecl SNDMEMI_alloc(void* dst, int size);      // 0x113ec90
void* __fastcall Sys16_Alloc(void* self, int pad, unsigned size, const char* name,
                             unsigned align, unsigned zero);          // 0x112c820
void  __fastcall Sys16_Free(void* self, int pad, void* p, int z);     // 0x112c850
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw { namespace audio { namespace core {
class System {
public:
    void* Alloc(unsigned size, const char* name, unsigned align, EA::Allocator::ICoreAllocator* allocator);   // 0x112c820
    void Free(void* p, EA::Allocator::ICoreAllocator* allocator);   // 0x112c850
};
} } }
void  __cdecl Sub_11e0744(void* dst, void* src, unsigned count);      // 0x11e0744
int   __cdecl FUN_011686e0(void);                       // 0x11686e0
void  __cdecl FUN_011686fd(int* out, int leaf);         // 0x11686fd
float __cdecl FUN_01163ce0(float x);                    // 0x1163ce0
float __cdecl FUN_01163c30(float x);                    // 0x1163c30
void  __cdecl Sub_1168960(void* st, int a, int b);     // 0x1168960
void  __cdecl Sub_11596d0(void* a, void* b);           // 0x11596d0
void  __cdecl Sub_1168730(void* st, int pitch);        // 0x1168730

static inline int Rnd255(double v) {
    return _mm_cvtss_si32(_mm_set_ss((float)(v * 255.0)));
}

// CPUID is not an intrinsic in cl 13.10; the original used an __asm block for it.
static void CpuId(int* out, int leaf) {
    int* p = out;
    __asm {
        push ebx
        mov  eax, leaf
        cpuid
        mov  [p], eax
        mov  [p+4], ebx
        mov  [p+8], ecx
        mov  [p+12], edx
        pop  ebx
    }
}

// The object a converted block goes through, and the block of float samples.
struct cSampleBlock {
    int mField00;
    const float* mpSamples;                     // +0x04
    unsigned char mPad08[0x0e - 0x08];
    unsigned short mStride;                     // +0x0e  samples from one channel to the next
};
struct cSampleOutput {
    unsigned char mPad00[0x0c];
    unsigned char* mpEnd;                       // +0x0c
};
// The tap: +0x04 its output, +0x20 (byte) the channels, +0x3c on or off, +0x40 the capture buffer, +0x48 the sample
// rate and +0x4c (byte) set once a block was captured. cl keeps retail's stack slots only while the fields are read by offset.
#define TAP_OUTPUT(tap)   (**(cSampleOutput***)((tap) + 0x04))
#define TAP_CHANNELS(tap) (*(unsigned char*)((tap) + 0x20))
#define TAP_ENABLED(tap)  (*(int*)((tap) + 0x3c))
#define TAP_CAPTURE(tap)  (*(void**)((tap) + 0x40))
#define TAP_RATE(tap)     (*(unsigned int*)((tap) + 0x48))
#define TAP_CAPTURED(tap) (*(unsigned char*)((tap) + 0x4c))
struct cMixRate {
    unsigned char mPad00[0x0c];
    float mSampleRate;                          // +0x0c
};
struct cMixContext {
    unsigned char mPad00000[0x3000c];
    cSampleBlock* mpBlock;                      // +0x3000c
    unsigned char mPad30010[0x30018 - 0x30010];
    cMixRate* mpRate;                           // +0x30018
};
// Scratch for one converted sample.
union cSampleBits {
    short mSample;
    int mWord;
    unsigned char mBytes[8];
};

// @ 0x01155e10
// Converts one block to big-endian 16-bit samples and copies it to the tap's capture buffer.
int FUN_01155e10(int tap, cMixContext* context)
{
    if (TAP_ENABLED(tap) != 0) {
        if (TAP_RATE(tap) == 0)
            TAP_RATE(tap) = (unsigned int)context->mpRate->mSampleRate;
        cSampleBlock* block = context->mpBlock;
        cSampleOutput* output = TAP_OUTPUT(tap);
        unsigned char* end = output->mpEnd;
        unsigned char* samples = end - 0xc00;
        output->mpEnd = samples;
        for (unsigned c = 0; c < TAP_CHANNELS(tap); c++) {
            const float* in = block->mpSamples + block->mStride * c;
            for (int s = 0; s < 0x100; s++) {
                float f = in[s];
                if (f > 1.0f)
                    f = 1.0f;
                else if (f < -1.0f)
                    f = -1.0f;
                cSampleBits bits;
                bits.mSample = (short)(int)(f * 32767.0f);
                unsigned char* out = samples + (TAP_CHANNELS(tap) * s + c) * 2;
                out[0] = (unsigned char)(bits.mWord >> 8);
                out[1] = (unsigned char)bits.mWord;
            }
        }
        Sub_11e0744(TAP_CAPTURE(tap), samples, TAP_CHANNELS(tap) << 9);
        (TAP_OUTPUT(tap))->mpEnd = end;
        TAP_CAPTURED(tap) = 1;
    }
    return 1;
}

#define DEG_TO_RAD 0.0174532942f
#define HALF_PI 1.5707964f
extern "C" double MixSinPoly(float x);         // 0x01163ce0
extern "C" double MixCosPoly(float x);         // 0x01163c30
void AudioLock();                              // 0x01133450
void AudioUnlock();                            // 0x01133460

static inline void* AudioAlloc(unsigned size, const char* name)
{
    return SYS->Alloc(size, name, 0x10, 0);
}

// An azimuth between the last speaker and the first one, counted backwards from the front, in radians.
static inline float RadiansBeforeFront(float degrees)
{
    float angle = 360.0f - degrees;
    angle *= -1.0f;
    return angle * DEG_TO_RAD;
}

// @ 0x01155f40
// Fills one table per speaker with the volume (0..255) it has for each of the 256 azimuths.
void SNDI_precalcaztospkrvol(void)
{
    float gain[2];                             // of the two speakers around the azimuth

    AudioLock();
    *(void**)g_16f16d0 = AudioAlloc(g_16e7bff << 8, "Azimuth to Spkr Table");
    AudioUnlock();

    for (int i = 0; i < g_16e7bff; i++)
        g_16f16b8[i] = *(unsigned char**)g_16f16d0 + i * 0x100;

    for (int az = 0; az < 0x100; az++) {
        const float angle = (float)(unsigned short)(az << 8) * (360.0f / 65536.0f);
        if (g_16e7bff == 1) {
            g_16f16b8[0][az] = 0x7f;
            continue;
        }
        for (int i = 0; i < g_16e7bff; i++)
            g_16f16b8[i][az] = 0;

        if (g_16e7bd0[0] >= angle) {
            if (g_16e7bff >= 5) {
                // a centre speaker: between speakers 0 and 1
                const float end = g_16e7bd0[1] * DEG_TO_RAD;
                const float t = (angle * DEG_TO_RAD - end) / (g_16e7bd0[0] * DEG_TO_RAD - end) * HALF_PI;
                gain[0] = MixSinPoly(t);
                gain[1] = MixCosPoly(t);
                g_16f16b8[0][az] = (unsigned char)SseRoundToInt(gain[0] * 255.0f);
                g_16f16b8[1][az] = (unsigned char)SseRoundToInt(gain[1] * 255.0f);
            } else {
                const float end = RadiansBeforeFront(g_16e7bd0[g_16e7bff - 1]);
                const float t = (angle * DEG_TO_RAD - end) / (g_16e7bd0[0] * DEG_TO_RAD - end) * HALF_PI;
                gain[0] = MixSinPoly(t);
                gain[1] = MixCosPoly(t);
                g_16f16b8[0][az] = (unsigned char)SseRoundToInt(gain[0] * 255.0f);
                g_16f16b8[g_16e7bff - 1][az] = (unsigned char)SseRoundToInt(gain[1] * 255.0f);
            }
        } else if (angle >= g_16e7bd0[g_16e7bff - 1]) {
            const float end = RadiansBeforeFront(g_16e7bd0[g_16e7bff - 1]);
            const float t = (RadiansBeforeFront(angle) - end) / (g_16e7bd0[0] * DEG_TO_RAD - end) * HALF_PI;
            gain[0] = MixSinPoly(t);
            gain[1] = MixCosPoly(t);
            g_16f16b8[0][az] = (unsigned char)SseRoundToInt(gain[0] * 255.0f);
            g_16f16b8[g_16e7bff - 1][az] = (unsigned char)SseRoundToInt(gain[1] * 255.0f);
        } else {
            for (int i = 0; i < g_16e7bff; i++) {
                if (angle >= g_16e7bd0[i] && g_16e7bd0[i + 1] >= angle) {
                    const float end = g_16e7bd0[i + 1] * DEG_TO_RAD;
                    const float t = (angle * DEG_TO_RAD - end) / (g_16e7bd0[i] * DEG_TO_RAD - end) * HALF_PI;
                    gain[0] = MixSinPoly(t);
                    gain[1] = MixCosPoly(t);
                    g_16f16b8[i][az] = (unsigned char)SseRoundToInt(gain[0] * 255.0f);
                    g_16f16b8[i + 1][az] = (unsigned char)SseRoundToInt(gain[1] * 255.0f);
                }
            }
        }
    }
}

// @ 0x01156310
void FUN_01156310(int param_1, float* param_2) {
    int edx = (param_1 >> 8) & 0xff;
    if (A8(0x16e7bff) == 0) {
        param_2[5] = 0.0f;
        return;
    }
    for (int i = 0; i < (int)A8(0x16e7bff); i++)
        param_2[i] = (float)(*(unsigned char*)(A32(0x16f16b8 + i * 4) + edx)) * 0.003921569f;
    param_2[5] = 0.0f;
}

// @ 0x011563b0
void FUN_011563b0(void) {
    g_16e7bd0[0] = 0.0f;
    g_16e7c8c[0] = 0xe000;
    g_16e7c8c[1] = 0x2000;
    g_16e7ca4[0] = 0xe000;
    g_16e7bd0[1] = g_140f330;
    g_16e7ca4[1] = 0x2000;
    g_16e7ca4[2] = 0xa000;
    g_16e7ca4[3] = 0x6000;
    g_16e7bd0[2] = g_14ce7a0;
    g_16e7cbc[0] = 0xe000;
    g_16e7cbc[1] = 0;
    g_16e7cbc[2] = 0x2000;
    g_16e7bd0[3] = g_14771f8;
    g_16e7bd0[4] = g_140f32c;
    g_16e7cbc[3] = 0xa000;
    g_16e7cbc[4] = 0x6000;
    g_16e7cbc[5] = 0;
}

// @ 0x01156530
uint32_t FUN_01156530(void) {
    OSVERSIONINFOA os;
    os.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&os);
    int win95 = 0;
    if (os.dwPlatformId == 1 && os.dwMinorVersion == 0) win95 = 1;

    uint32_t r = 1;
    int cpu[4];
    CpuId(cpu, 0);
    if (cpu[0] < 1) return r;
    CpuId(cpu, 1);
    if ((cpu[3] & 0x2000000) && !win95) r = 3;
    CpuId(cpu, 0x80000001);
    if (cpu[3] & 0x80000000) r |= 4;
    return r;
}

// @ 0x011566f0
void MIX_createFxglobals(void) {
    int n = g_15bfe38;
    int sz = n * 0xc;
    void* p = SYS->Alloc((unsigned)sz, "Global FX mems", 0x10, 0);
    g_16f16fc = p;
    g_16e8084 = (char*)p + g_15bfe38 * 4;
    g_16e8170 = (char*)g_16e8084 + g_15bfe38 * 4;
    SNDMEMI_alloc(p, sz);
    void* q = SYS->Alloc((unsigned)(g_15bfe38 * 4), "Global FX mems", 0x10, 0);
    g_16f1704 = (int**)q;
    SNDMEMI_alloc(q, g_15bfe38 * 4);
    g_16f1710 = 1;
}

// @ 0x01156780
void FUN_01156780(void) {
    if (g_16f1710 != 0) {
        SYS->Free(g_16f16fc, 0);
        for (int i = 0; i < g_15bfe38; i++) {
            if (g_16f1704[i] != 0) {
                int* node = g_16f1704[i];
                while (node != 0) {
                    int* next = (int*)node[0];
                    SYS->Free(node, 0);
                    node = next;
                }
            }
        }
        SYS->Free(g_16f1704, 0);
        g_16f1710 = 0;
    }
}

// @ 0x011568a0
void MIX_setpitch(int param_1, int param_2) {
    int p = param_1 * 0x5c + A32(0x16e8174);
    if (param_2 > 0x40000) param_2 = 0x40000;
    if (*(int*)(p + 0x50) == 0) {
        void* st = Sys16_Alloc(Ap(0x16e61a8), 0, 0x3c, "Resample Filter State", 0x10, 0);
        *(int*)(p + 0x50) = (int)st;
        int b = (A8(0x16e807c) >= 0x32) ? 1 : 0;
        *(int*)((char*)st + 4) = 0;
        A16((char*)st + 0x18) = 0xa0;
        A8((char*)st + 0x1a) = 0;
        Sub_1168960(st, A8(0x16e7c23), b);
        Sub_11596d0((void*)(p + 0x40), st);
    }
    Sub_1168730((void*)*(int*)(p + 0x50), param_2);
}
