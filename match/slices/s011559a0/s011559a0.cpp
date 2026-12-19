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
void  __cdecl Sub_11594e0(int a);                      // 0x11594e0
int   __cdecl FUN_011686e0(void);                       // 0x11686e0
void  __cdecl FUN_011686fd(int* out, int leaf);         // 0x11686fd
float __cdecl FUN_01163ce0(float x);                    // 0x1163ce0
float __cdecl FUN_01163c30(float x);                    // 0x1163c30
void  __cdecl Sub_1168960(void* st, int a, int b);     // 0x1168960
void  __cdecl Sub_11596d0(void* a, void* b);           // 0x11596d0
void  __cdecl Sub_1168730(void* st, int pitch);        // 0x1168730

// declaration-only thiscall stubs
struct PlugInStub { void Initialize(); };                              // 0x114f4f0
struct MixStub    { void FUN_0114f100(void* a, void* b, void* c); };   // 0x114f100
struct SubObj {
    void FUN_011604d0(void* buf, int n);       // 0x11604d0
    void FUN_01160540(void);                   // 0x1160540
    void FUN_01160790(void* ctx, void* buf);   // 0x1160790
};

struct VoiceStub {
    char           pad00[0x40];
    float          mFilt[0x20];      // +0x40
    float          mSpan;            // +0xc0
    char           padc4[0x08];      // +0xc4
    unsigned short mSubOff;          // +0xcc
    void FUN_01155bb0(float a, float b);   // 0x1155bb0
    void FUN_011558f0(float a, float b);   // 0x11558f0
};

static inline int Rnd255(double v) {
    return _mm_cvtss_si32(_mm_set_ss((float)(v * 255.0)));
}

// The original computes the sinc coefficients with x87 `fsin` (no CRT `sin` import);
// reproduce the exact extended-precision sequence so no import is called and the
// stored single is bit-identical.
static float X87Sinc(int t, float upper, float lower) {
    volatile int          tt = t;
    volatile float        up = upper, lo = lower, pi = 3.1415927f;
    float r;
    __asm {
        fild  tt
        fld   st(0)
        fmul  up
        fsin
        fld   st(1)
        fmul  lo
        fsin
        fsubp st(1), st(0)
        fld   st(1)
        fmul  pi
        fdivp st(1), st(0)
        fstp  r
    }
    return r;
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

// @ 0x011559a0
int FUN_011559a0(int obj, int ctx) {
    const float inv = 1.0f / Af(*(int*)(ctx + 0x30018) + 0xc);
    float a = Af(obj + 0x28) * inv * 6.2831855f;
    float b = Af(obj + 0x30) * inv * 6.2831855f;
    if (a < 0.003141593f)
        a = 0.003141593f;
    else if (a > 3.138451f)
        a = 3.138451f;
    if (b < 0.003141593f)
        b = 0.003141593f;

    if ((a <= 1.5707964f && b > (3.1415927f - a) * 2.0f) || (a > 1.5707964f && b > a * 2.0f)) {
        if (!((Af(obj + 0xac) <= 1.5707964f && Af(obj + 0xb0) > (3.1415927f - Af(obj + 0xac)) * 2.0f) ||
              (Af(obj + 0xac) > 1.5707964f && Af(obj + 0xb0) > Af(obj + 0xac) * 2.0f))) {
            for (unsigned int ch = 0; ch < (unsigned char)A8(obj + 0x21); ch++)
                ((PlugInStub*)(obj + 0x38 + ch * 0x10))->Initialize();
        }
        Af(obj + 0xac) = a;
        Af(obj + 0xb0) = b;
        return 1;
    }
    if (a != Af(obj + 0xac) || b != Af(obj + 0xb0)) {
        ((VoiceStub*)obj)->FUN_011558f0(a, b);
        Af(obj + 0xac) = a;
        Af(obj + 0xb0) = b;
    }
    const int input = *(int*)(ctx + 0x3000c);
    const int output = *(int*)(ctx + 0x30010);
    for (unsigned int ch = 0; ch < (unsigned char)A8(obj + 0x21); ch++)
        ((MixStub*)(obj + 0x38 + ch * 0x10))->FUN_0114f100(
            (float*)*(int*)(output + 4) + *(unsigned short*)(output + 0xe) * ch,
            (float*)*(int*)(input + 4) + *(unsigned short*)(input + 0xe) * ch, (void*)(obj + 0x98));
    const int swapped = *(int*)(ctx + 0x30010);
    *(int*)(ctx + 0x30010) = *(int*)(ctx + 0x3000c);
    *(int*)(ctx + 0x3000c) = swapped;
    return 1;
}

// @ 0x01155bb0
void VoiceStub::FUN_01155bb0(float center, float width) {
    SubObj* const convolver = (SubObj*)((char*)this + mSubOff);
    float lower = center - width * 0.5f;
    if (lower < 0.0f) lower = 0.0f;
    float upper = width * 0.5f + center;
    if (upper > 3.1415927f) upper = 3.1415927f;

    for (int i = 0; i < 0x20; i++) {
        const int t = i - 0x20;
        mFilt[i] = (float)((sin((double)(t * upper)) - sin((double)(t * lower))) / (t * 3.1415927f));
    }
    mSpan = (upper - lower) * 0.31830987f;
    convolver->FUN_011604d0(mFilt, 0x40);
}

// @ 0x01155c80
int FUN_01155c80(int obj, int ctx) {
    const int sub = obj + (unsigned short)A16(obj + 0xcc);
    const float inv = 1.0f / Af(*(int*)(ctx + 0x30018) + 0xc);
    float a = Af(obj + 0x28) * inv * 6.2831855f;
    float b = Af(obj + 0x30) * inv * 6.2831855f;

    if (a < 0.0f)
        a = 0.0f;
    else if (a > 3.1415927f)
        a = 3.1415927f;
    if (b < 0.0f)
        b = 0.0f;

    if ((a <= 1.5707964f && b > (3.1415927f - a) * 2.0f) || (a > 1.5707964f && b > a * 2.0f)) {
        if (!((Af(obj + 0xc4) <= 1.5707964f && Af(obj + 0xc8) > (3.1415927f - Af(obj + 0xc4)) * 2.0f) ||
              (Af(obj + 0xc4) > 1.5707964f && Af(obj + 0xc8) > Af(obj + 0xc4) * 2.0f)))
            ((SubObj*)sub)->FUN_01160540();
        Af(obj + 0xc4) = a;
        Af(obj + 0xc8) = b;
        return 1;
    }
    if (a != Af(obj + 0xc4) || b != Af(obj + 0xc8)) {
        ((VoiceStub*)obj)->FUN_01155bb0(a, b);
        Af(obj + 0xc4) = a;
        Af(obj + 0xc8) = b;
    }
    ((SubObj*)sub)->FUN_01160790((void*)ctx, (void*)(obj + 0x40));
    return 1;
}

// @ 0x01155e10
int FUN_01155e10(int obj, int ctx) {
    if (*(int*)(obj + 0x3c) != 0) {
        if (*(int*)(obj + 0x48) == 0)
            *(int*)(obj + 0x48) = (int)(double)Af(*(int*)(ctx + 0x30018) + 0xc);
        int iVar3 = *(int*)(ctx + 0x3000c);
        int iVar4 = *(int*)(*(int*)(*(int*)(obj + 4)) + 0xc);
        unsigned char* src = (unsigned char*)(iVar4 - 0xc00);
        *(int*)(*(int*)(*(int*)(obj + 4)) + 0xc) = (int)src;
        unsigned nch = A8(obj + 0x20);
        for (unsigned c = 0; c < nch; c++) {
            unsigned short stride = A16(iVar3 + 0xe);
            int base = *(int*)(iVar3 + 4);
            for (int s = 0; s < 0x100; s++) {
                float f = Af(base + stride * c * 4 + s * 4);
                if (f > 1.0f) f = 1.0f;
                else if (f < -1.0f) f = -1.0f;
                unsigned char* d = src + (nch * s + c) * 2;
                int v = (int)(f * 32767.0f);
                d[0] = (unsigned char)(v >> 8);
                d[1] = (unsigned char)v;
            }
        }
        Sub_11e0744((void*)A32(obj + 0x40), src, nch << 9);
        *(int*)(*(int*)(*(int*)(obj + 4)) + 0xc) = iVar4;
        A8(obj + 0x4c) = 1;
    }
    return 1;
}

// @ 0x01155f40
void SNDI_precalcaztospkrvol(void) {
    FUN_01133450();
    *(void**)g_16f16d0 = SYS->Alloc((unsigned)g_16e7bff << 8, "Azimuth to Spkr Table", 0x10, 0);
    FUN_01133460();

    unsigned char* p = *(unsigned char**)g_16f16d0;
    for (int i = 0; i < (int)g_16e7bff; i++) { g_16f16b8[i] = p; p += 0x100; }

    for (int sp = 0; sp < 0x100; sp++) {
        float ang = (float)(unsigned short)(sp << 8) * g_14ce780;
        if (g_16e7bff == 1) {
            g_16f16b8[0][sp] = 0x7f;
            continue;
        }
        for (int i = 0; i < (int)g_16e7bff; i++)
            g_16f16b8[i][sp] = 0;

        float az0 = g_16e7bd0[0];
        if (az0 >= ang) {
            float a0 = ang * g_14ce784;
            float b0 = az0 * g_14ce784;
            if (g_16e7bff >= 5) {
                float hi = g_16e7bd0[1] * g_14ce784;
                float t = ((a0 - hi) / (b0 - hi)) * g_1447a08;
                g_16f16b8[0][sp] = (unsigned char)SseRoundToInt(FUN_01163ce0(t) * g_13f2100);
                g_16f16b8[1][sp] = (unsigned char)SseRoundToInt(FUN_01163c30(t) * g_13f2100);
            } else {
                float hi = ((g_13ec4d4 - g_16e7bd0[g_16e7bff - 1]) * g_13eb1bc) * g_14ce784;
                float t = ((a0 - hi) / (b0 - hi)) * g_1447a08;
                g_16f16b8[0][sp] = (unsigned char)SseRoundToInt(FUN_01163ce0(t) * g_13f2100);
                g_16f16b8[g_16e7bff - 1][sp] = (unsigned char)SseRoundToInt(FUN_01163c30(t) * g_13f2100);
            }
        } else {
            float last = g_16e7bd0[g_16e7bff - 1];
            if (ang >= last) {
                float hi = ((g_13ec4d4 - last) * g_13eb1bc) * g_14ce784;
                float t = ((((g_13ec4d4 - ang) * g_13eb1bc) * g_14ce784 - hi) /
                           (az0 * g_14ce784 - hi)) * g_1447a08;
                g_16f16b8[0][sp] = (unsigned char)SseRoundToInt(FUN_01163ce0(t) * g_13f2100);
                g_16f16b8[g_16e7bff - 1][sp] = (unsigned char)SseRoundToInt(FUN_01163c30(t) * g_13f2100);
            } else {
                for (int i = 0; i < (int)g_16e7bff; i++) {
                    float lo = g_16e7bd0[i];
                    if (ang >= lo && g_16e7bd0[i + 1] >= ang) {
                        float hi = g_16e7bd0[i + 1] * g_14ce784;
                        float t = ((ang * g_14ce784 - hi) / (lo * g_14ce784 - hi)) * g_1447a08;
                        g_16f16b8[i][sp] = (unsigned char)SseRoundToInt(FUN_01163ce0(t) * g_13f2100);
                        g_16f16b8[i + 1][sp] = (unsigned char)SseRoundToInt(FUN_01163c30(t) * g_13f2100);
                    }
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

// @ 0x01156380
void FUN_01156380(void) {
    FUN_01133450();
    void* p = Ap((int)g_16f16d0);
    if (p != 0)
        ((rw::audio::core::System*)Ap((int)g_16e61a8))->Free(p, 0);
    A32((int)g_16f16d0) = 0;
    FUN_01133460();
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

// six words of 0x015c3828.. offset by the argument into 0x016f16d4..
extern "C" int g_base_15c3828[6];
extern "C" int g_rebased_16f16d4[6];

// @ 0x01156480
void FUN_01156480(int param_1) {
    g_rebased_16f16d4[0] = g_base_15c3828[0] + param_1;
    g_rebased_16f16d4[1] = g_base_15c3828[1] + param_1;
    g_rebased_16f16d4[2] = g_base_15c3828[2] + param_1;
    g_rebased_16f16d4[3] = g_base_15c3828[3] + param_1;
    g_rebased_16f16d4[4] = g_base_15c3828[4] + param_1;
    g_rebased_16f16d4[5] = g_base_15c3828[5] + param_1;
}

// @ 0x011564e0
void FUN_011564e0(int param_1) {
    unsigned short v = A16(param_1 + 0xa);
    unsigned short r;
    if (v > 0x2000) r = 0x2000;
    else if (v < 0x800) r = 0x800;
    else return;
    A16(param_1 + 0xa) = r;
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

extern "C" unsigned char g_016e7c78[];
extern "C" unsigned char g_016e7c20[];
struct VoiceSlot
{
    int            mState;
    char           pad04[0x20];
    unsigned char  mChannel;
    char           pad25[0x44];
    unsigned char  mActive;
    char           pad6a[0x1a];
};
#define VOICES (*(VoiceSlot**)g_016e7c78)
#define VOICE_COUNT (*(short*)g_016e7c20)
// @ 0x01156660
int FUN_01156660(int param_1, int* param_2) {
    int c = VOICES[param_1].mChannel;
    if (c != 0) {
        while (++*param_2 < VOICE_COUNT) {
            VoiceSlot* v = &VOICES[*param_2];
            if (v->mChannel == c && v->mActive == 1 && v->mState >= 0)
                return 1;
        }
    } else if (*param_2 < 0) {
        *param_2 = param_1;
        return 1;
    }
    return 0;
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

// @ 0x01156800
unsigned FUN_01156800(void) {
    OSVERSIONINFOA os;
    int win95 = 0;
    os.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&os);
    unsigned r = 1;
    if (os.dwPlatformId == 1 && os.dwMinorVersion == 0) win95 = 1;
    if (FUN_011686e0() != 0) {
        unsigned cpu[4];
        FUN_011686fd((int*)cpu, 0);
        if (cpu[0] >= 1) {
            FUN_011686fd((int*)cpu, 1);
            if ((cpu[3] & 0x2000000) && !win95) r = 3;
            FUN_011686fd((int*)cpu, 0x80000001);
            if (cpu[3] & 0x80000000) r |= 4;
        }
    }
    return r;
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

// @ 0x01156940
void FUN_01156940(int param_1) {
    int p = param_1 * 0x5c + A32((int)g_16e8174);
    if (*(int*)(p + 0x4c) != 0)
        Sub_11594e0(*(int*)(p + 0x4c));
}
