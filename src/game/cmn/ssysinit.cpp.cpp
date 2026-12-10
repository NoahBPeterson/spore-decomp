// src/game/cmn/ssysinit.cpp.cpp -- migrated from slice(s) s0113ec90 by tools/migrate/rewrite.py
// Object file: cmn/ssysinit.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"

// ---- items of slice s0113ec90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define A8(a)  (*(unsigned char*)(a))
#define A16(a) (*(unsigned short*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Af(a)  (*(float*)(a))
#define Ap(a)  (*(void**)(a))
int   __cdecl FUN_01140760(void);                       // 0x1140760
void  __cdecl FUN_01140780(void);                       // 0x1140780
int   __cdecl FUN_011330e0(void);                       // 0x11330e0
void  __cdecl FUN_01156380(void);                       // 0x1156380
void  __cdecl FUN_01142690(void);                       // 0x1142690
void  __cdecl FUN_01140870(void);               // 0x1140870
void  __cdecl FUN_01133450(void);                       // 0x1133450
void  __cdecl FUN_01133460(void);                       // 0x1133460
int   __cdecl FUN_01140810(void);                  // 0x1140810
void  __cdecl FUN_01156480(int a);                      // 0x1156480
void  __cdecl FUN_011563b0(void);                       // 0x11563b0
void  __cdecl FUN_01155f40(void);           // 0x1155f40
void  __cdecl FUN_01142a80(void* desc);                  // 0x1142a80
// ---- items of slice s0113ec90 end

class Sys16
{
public:
    void* Alloc(unsigned size, const char* name, unsigned align, unsigned zero);   // 0x112c820
    void  Free(void* p, int z);                                                    // 0x112c850
};
void  __cdecl FUN_01141020(int);                       // 0x1141020  (SNDVOICEI_free)

// unnamed retail callees and globals that name local stubs (address in the comment)
extern unsigned char g_16e7c1c;   // 0x16e7c1c
extern unsigned char g_16e7c1d;   // 0x16e7c1d
extern unsigned char g_16e7c1e;   // 0x16e7c1e
extern unsigned char g_16e7c22;   // 0x16e7c22
extern short         g_16e7c20;   // 0x16e7c20
extern int           g_16e7c24;   // 0x16e7c24
extern unsigned char g_16e7be4;   // 0x16e7be4
extern unsigned int  g_16e7be8;   // 0x16e7be8
extern unsigned int  g_16e7bec;   // 0x16e7bec
extern void*         g_16e7c7c;   // 0x16e7c7c
extern int           g_15bfe38;   // 0x15bfe38
extern float         g_15bfe34;   // 0x15bfe34
extern float         g_16e6264;   // 0x16e6264
extern const float   g_1485720;   // 0x1485720  1.0f
extern const float   g_1473c70;   // 0x1473c70  10.0f
extern void*         g_16e61a8;   // 0x16e61a8  Snd9 system object

// the sound configuration block (seven dwords, copied whole by F_0113eda0) at 0x16e7bf0
struct SndCfg
{
    unsigned char b0;                 // +0x00
    unsigned char pad1[3];
    unsigned int  d4;                 // +0x04
    union {
        unsigned int d8;              // +0x08
        struct {
            unsigned short w8;        // +0x08
            unsigned char  ba;        // +0x0a
            unsigned char  bb;        // +0x0b
        };
    };
    union {
        unsigned int dc;              // +0x0c
        struct {
            unsigned char bc;         // +0x0c
            unsigned char bd;         // +0x0d
            unsigned char be;         // +0x0e
            unsigned char bf;         // +0x0f
        };
    };
    union {
        unsigned int d10;             // +0x10
        unsigned char b10;            // +0x10
    };
    unsigned int  d14;                // +0x14
    unsigned int  d18;                // +0x18
};
extern SndCfg g_16e7bf0;              // 0x16e7bf0
struct SndCfgSaved
{
    unsigned int d0, d4, d8, dc;
};
extern SndCfgSaved g_16e7c0c;         // 0x16e7c0c
struct SndVoiceSlot
{
    unsigned char pad[0x64];
    float*        mpGains;            // +0x64
    unsigned char pad2[0x1c];
};
extern SndVoiceSlot* g_16e7c78;       // 0x16e7c78
struct SndMixDesc
{
    int           rate;               // +0x00
    void*         fn;                 // +0x04
    unsigned char a;                  // +0x08
    unsigned char b;                  // +0x09
    unsigned char c;                  // +0x0a
};

// @ 0x0113ec90
void SNDMEMI_alloc(void* dst, int size)
{
    unsigned char* p = (unsigned char*)dst;
    int n = size;
    if (((unsigned)p & 7) != 0) {
        if ((((unsigned)p & 1) != 0) && n >= 1) { *p = 0; p++; n--; }
        if ((((unsigned)p & 2) != 0) && n >= 2) { *(unsigned short*)p = 0; p += 2; n -= 2; }
        if ((((unsigned)p & 4) != 0) && n >= 4) { *(unsigned*)p = 0; p += 4; n -= 4; }
    }
    if (n >= 0) {
        while (n - 0x20 >= 0) {
            *(unsigned*)p = 0; *(unsigned*)(p + 4) = 0;
            *(unsigned*)(p + 8) = 0; *(unsigned*)(p + 0xc) = 0;
            *((unsigned*)p + 4) = 0; *((unsigned*)p + 5) = 0;
            *((unsigned*)p + 6) = 0; *((unsigned*)p + 7) = 0;
            p += 0x20; n -= 0x20;
        }
        while (n - 8 >= 0) {
            *(unsigned*)p = 0; *(unsigned*)(p + 4) = 0;
            p += 8; n -= 8;
        }
        if (n != 0) {
            if ((n & 4) != 0) { *(unsigned*)p = 0; p += 4; }
            if ((n & 2) != 0) { *(unsigned short*)p = 0; p += 2; }
            if ((n & 1) != 0) { *p = 0; }
        }
    }
}

// @ 0x0113eda0
int F_0113eda0(unsigned* out)
{
    if (g_16e7bec == 0) {
        g_16e7bf0.b0 = 0xff;
        g_16e7bf0.w8 = 0x10;
        g_16e7bf0.be = 0x10;
        g_16e7bf0.bb = 1;
        g_16e7bf0.ba = 0x20;
        g_16e7bf0.bd = 0x19;
        g_16e7bf0.bf = 5;
        g_16e7bf0.b10 = 1;
        g_16e7be8 = FUN_01140760();
        g_16e7c0c.d0 = g_16e7bf0.d4;
        g_16e7c0c.d4 = g_16e7bf0.d8;
        g_16e7c0c.d8 = g_16e7bf0.dc;
        g_16e7c0c.dc = g_16e7bf0.d10;
        g_16e7bec = 1;
    }
    unsigned r = g_16e7be8;
    *(SndCfg*)out = g_16e7bf0;
    return (int)r;
}

// @ 0x0113ee40
int F_0113ee40(unsigned* p)
{
    g_16e7bf0.d4 = p[1];
    g_16e7bf0.d8 = p[2];
    g_16e7bf0.dc = p[3];
    g_16e7bf0.d10 = p[4];
    g_16e7bf0.d14 = p[5];
    g_16e7bf0.d18 = p[6];
    unsigned ecx = p[3];
    if ((unsigned char)(ecx >> 16) > 0x20) {
        g_16e7bf0.be = 0x20;
    }
    unsigned edx = p[2];
    unsigned char al = g_16e7bf0.b0;
    if ((unsigned char)(edx >> 16) > al) {
        g_16e7bf0.ba = al;
    }
    short ax = g_16e7bf0.ba;
    g_16e7c20 = ax;
    if (ax > 0xff) g_16e7c20 = 0xff;
    FUN_01140780();
    g_16e7c0c.d0 = g_16e7bf0.d4;
    g_16e7c0c.dc = g_16e7bf0.d10;
    g_16e6264 = g_1473c70;
    g_16e7c0c.d4 = g_16e7bf0.d8;
    g_16e7c0c.d8 = g_16e7bf0.dc;
    return 0;
}

// 0x0113ef00: not byte-exact; the byte-exact version is the lifted one in match/slices/s0113ef00/s0113ef00.cpp
namespace  {
int SNDSYS_restore()
{
    if (FUN_011330e0() == 0) return -14;
    if (Ap(0x16e7c68) != 0) ((void(__cdecl*)())Ap(0x16e7c68))();
    if (Ap(0x16e7c6c) != 0) ((void(__cdecl*)())Ap(0x16e7c6c))();
    if (Ap(0x16e7c74) != 0) ((void(__cdecl*)())Ap(0x16e7c74))();
    FUN_01156380();
    if (Ap(0x16e7c70) != 0) ((void(__cdecl*)(int))Ap(0x16e7c70))(-1);
    FUN_01142690();
    FUN_01140870();
    FUN_01133450();
    void* sys = Ap(0x16e61a8);
    ((Sys16*)sys)->Free(Ap(0x16e7c78), 0);
    ((Sys16*)sys)->Free(Ap(0x16e7c7c), 0);
    FUN_01133460();
    g_16e7c1c = 0;
    return 0;
}
}  // namespace 

// @ 0x0113ef90
namespace  {
int SNDSYSI_chanpubinit()
{
    int nch = g_16e7c20;
    int size = (g_15bfe38 + 0x21) * nch * 4;
    void* base = ((Sys16*)g_16e61a8)->Alloc((unsigned)size, "Common Voice State", 0x10, 0);
    g_16e7c78 = (SndVoiceSlot*)base;
    SNDMEMI_alloc(base, size);
    float one = g_1485720;
    float* off = (float*)(g_16e7c20 * 0x84 + (int)g_16e7c78);
    for (int i = 0; i < g_16e7c20; i++) {
        g_16e7c78[i].mpGains = off;
        for (int j = 0; j < g_15bfe38; j++)
            g_16e7c78[i].mpGains[j] = one;
        off += g_15bfe38;
    }
    return 0;
}
}  // namespace 

// @ 0x0113f060
namespace  {
int SNDSYSI_init()
{
    if (g_16e7c1c != 0) return 0;
    if (g_16e7c20 == 0) {
        int r = F_0113eda0((unsigned*)&g_16e7bf0);
        if (r < 0) return r;
        F_0113ee40((unsigned*)&g_16e7bf0);
    }
    FUN_01156480((int)g_16e7bf0.d4);
    g_16e7c1c = 1;
    FUN_01133450();
    SNDSYSI_chanpubinit();
    unsigned sz = (unsigned)g_16e7bf0.w8 * 8;
    void* p = ((Sys16*)g_16e61a8)->Alloc(sz, "Bank List Array", 0x10, 0);
    g_16e7c7c = p;
    SNDMEMI_alloc(p, (int)(unsigned)g_16e7bf0.w8 * 8);
    FUN_01133460();
    g_16e7c24 = 0;
    g_15bfe34 = g_1485720;
    g_16e7c22 = 0;
    g_16e7c1d = 0;
    g_16e7c1e = 0;
    int r = FUN_01140810();
    if (r < 0) {
        FUN_01140870();
        g_16e7c1c = 0;
        return r;
    }
    SndMixDesc body;
    body.a = g_16e7bf0.ba;
    body.b = (unsigned char)(g_16e7bf0.b10 + g_16e7bf0.bf);
    body.rate = SseRoundToInt(*(float*)((char*)g_16e61a8 + 0xc0));
    body.fn = (void*)FUN_01141020;
    body.c = 0;
    FUN_01142a80(&body);
    g_16e7be4 = (unsigned char)(g_16e7bf0.b10 + g_16e7bf0.bf);
    FUN_011563b0();
    FUN_01155f40();
    return 0;
}
}  // namespace
