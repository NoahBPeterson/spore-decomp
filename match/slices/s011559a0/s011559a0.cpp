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
