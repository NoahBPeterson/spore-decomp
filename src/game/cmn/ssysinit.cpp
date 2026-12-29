// src/game/cmn/ssysinit.cpp -- migrated from slice(s) s0113ec90 by tools/migrate/rewrite.py
// Object file: cmn/ssysinit.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "rw/audio/core/System.h"
int F_01140760();  // 0x01140760
bool FUN_011330e0();  // 0x011330e0
int F_01140780();  // 0x01140780

// ---- items of slice s0113ec90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define A8(a)  (*(unsigned char*)(a))
#define A16(a) (*(unsigned short*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Af(a)  (*(float*)(a))
#define Ap(a)  (*(void**)(a))
void  __cdecl Sub_1156380(void);                       // 0x1156380
extern "C" void FUN_01142690(void);                     // 0x01142690
int   __cdecl SNDPLATFORM_restore(void);               // 0x1140870
void  __cdecl Sub_1133450(void);                       // 0x1133450
void  __cdecl Sub_1133460(void);                       // 0x1133460
int   __cdecl SNDPLATFORM_init(void);                  // 0x1140810
void  __cdecl Sub_1156480(int a);                      // 0x1156480
void  __cdecl Sub_11563b0(void);                       // 0x11563b0
void  __cdecl SNDI_precalcaztospkrvol(void);           // 0x1155f40
void  __cdecl MIX_create(void* desc);                  // 0x1142a80
void* __fastcall Sys16_Alloc(void* self, int pad, unsigned size, const char* name,
                             unsigned align, unsigned zero);        // 0x112c820
// ---- items of slice s0113ec90 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern unsigned char g_16e7c1c;   // 0x16e7c1c

// @ 0x0113ec90
extern "C" void SNDMEMI_alloc(void* dst, int size) throw(...)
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
int F_01140760();

extern "C" unsigned char g_016e7be8[];
extern "C" unsigned char g_016e7bec[];
extern "C" unsigned char g_016e7bf0[];
extern "C" unsigned char g_016e7bf4[];
extern "C" unsigned char g_016e7bf8[];
extern "C" unsigned char g_016e7bfa[];
extern "C" unsigned char g_016e7bfb[];
extern "C" unsigned char g_016e7bfc[];
extern "C" unsigned char g_016e7bfd[];
extern "C" unsigned char g_016e7bfe[];
extern "C" unsigned char g_016e7bff[];
extern "C" unsigned char g_016e7c00[];
extern "C" unsigned char g_016e7c0c[];
extern "C" unsigned char g_016e7c10[];
extern "C" unsigned char g_016e7c14[];
extern "C" unsigned char g_016e7c18[];
// @ 0x0113eda0
int F_0113eda0(unsigned* out)
{
    if ((int)(*(int*)g_016e7bec) == 0) {
        *(unsigned char*)g_016e7bf0 = 255;
        *(unsigned short*)g_016e7bf8 = (unsigned short)(16);
        *(unsigned char*)g_016e7bfe = (unsigned char)(16);
        *(unsigned char*)g_016e7bfb = 1;
        *(unsigned char*)g_016e7bfa = 32;
        *(unsigned char*)g_016e7bfd = 25;
        *(unsigned char*)g_016e7bff = 5;
        *(unsigned char*)g_016e7c00 = 1;
        *(int*)g_016e7be8 = (int)F_01140760();
        *(int*)g_016e7c0c = (int)(*(int*)g_016e7bf4);
        *(int*)g_016e7c10 = (int)(*(int*)g_016e7bf8);
        *(int*)g_016e7c14 = (int)(*(int*)g_016e7bfc);
        *(int*)g_016e7c18 = (int)(*(int*)g_016e7c00);
        *(int*)g_016e7bec = 1;
    }
    int t1009 = (int)(*(int*)g_016e7be8);
    memcpy((void*)out, (const void*)(int)g_016e7bf0, 28);
    return t1009;
}

struct Counts_0113ee40 {
    int mnField00;
    unsigned short mnField04;
    unsigned char mnTracks;          // +0x06
    unsigned char mnField07;
    unsigned short mnField08;
    unsigned char mnStreams;         // +0x0a
    unsigned char mnField0b;
    int mnField0c;
};
struct Options_0113ee40 {
    Counts_0113ee40 mCounts;
    int mnField10;
    int mnField14;
};
struct SystemConfig_0113f060 {
    union {
        int mnField00;
        unsigned char mnMaxTracks;
    };
    union {
        struct {
            int mnSampleRate;                // +0x04
            unsigned short mnBanks;          // +0x08
            unsigned char mnVoices;          // +0x0a
            char mPad0b[4];
            unsigned char mnStereoChannels;  // +0x0f
            unsigned char mnMonoChannels;    // +0x10
        };
        Options_0113ee40 mOptions;           // +0x04
    };
};
extern SystemConfig_0113f060 gConfig_0113f060;     // 0x016e7bf0
extern Counts_0113ee40 gActiveCounts_0113ee40;     // 0x016e7c0c
extern "C" unsigned short g_voiceCount;
extern float gVolumeScale_0113ee40;         // 0x016e6264
// @ 0x0113ee40
int F_0113ee40(unsigned* p)
{
    gConfig_0113f060.mOptions = *(const Options_0113ee40*)(p + 1);
    if (gConfig_0113f060.mOptions.mCounts.mnStreams > 0x20)
        gConfig_0113f060.mOptions.mCounts.mnStreams = 0x20;
    if (gConfig_0113f060.mOptions.mCounts.mnTracks > gConfig_0113f060.mnMaxTracks)
        gConfig_0113f060.mOptions.mCounts.mnTracks = gConfig_0113f060.mnMaxTracks;
    (*(short*)&g_voiceCount) = gConfig_0113f060.mOptions.mCounts.mnTracks;
    if ((*(short*)&g_voiceCount) > 0xff)
        (*(short*)&g_voiceCount) = 0xff;
    F_01140780();
    gVolumeScale_0113ee40 = 10.0f;
    gActiveCounts_0113ee40 = gConfig_0113f060.mOptions.mCounts;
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
    Sub_1156380();
    if (Ap(0x16e7c70) != 0) ((void(__cdecl*)(int))Ap(0x16e7c70))(-1);
    FUN_01142690();
    SNDPLATFORM_restore();
    Sub_1133450();
    rw::audio::core::System* sys = (rw::audio::core::System*)Ap(0x16e61a8);
    sys->Free(Ap(0x16e7c78), 0);
    sys->Free(Ap(0x16e7c7c), 0);
    Sub_1133460();
    g_16e7c1c = 0;
    return 0;
}
}  // namespace 

// @ 0x0113ef00
extern "C" unsigned char g_016e7c68[];
extern "C" unsigned char g_016e7c6c[];
extern "C" unsigned char g_016e7c70[];
namespace rw { namespace audio { namespace core { extern System* gSystem; } } }  // 0x016e61a8
extern void* g_parseFn;                 // 0x016e7c74
extern void* g_16e7c7c;                 // 0x016e7c7c
struct ChanPub_0113ef90;
extern "C" ChanPub_0113ef90* g_voices;  // 0x016e7c78
extern "C" int __cdecl FUN_0113ef00(void)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1020;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1046;
    t1003 = (int)FUN_011330e0();
    if ((unsigned char)(t1003) == (unsigned char)0) {
        t1004 = -14;
        return t1004;
    }
    t1005 = *(int*)g_016e7c68;
    if (t1005 != 0) {
        ((void (__cdecl*)(void))(t1005))();
    }
    t1009 = *(int*)g_016e7c6c;
    if (t1009 != 0) {
        ((void (__cdecl*)(void))(t1009))();
    }
    t1013 = *(int*)&g_parseFn;
    if (t1013 != 0) {
        ((void (__cdecl*)(void))(t1013))();
    }
    Sub_1156380();
    t1020 = *(int*)g_016e7c70;
    if (t1020 != 0) {
        ((void (__cdecl*)(int))(t1020))(-1);
    }
    FUN_01142690();
    SNDPLATFORM_restore();
    Sub_1133450();
    t1033 = *(int*)&g_voices;
    t1034 = *(int*)&rw::audio::core::gSystem;
    ((rw::audio::core::System*)(t1034))->Free((void*)t1033, 0);
    t1038 = *(int*)&g_16e7c7c;
    t1039 = *(int*)&rw::audio::core::gSystem;
    ((rw::audio::core::System*)(t1039))->Free((void*)t1038, 0);
    Sub_1133460();
    g_16e7c1c = (unsigned char)((int)0);
    t1046 = 0;
    return t1046;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct ChanPub_0113ef90 {
    char     pad00[0x64];
    float*   mpVolumes;
    char     pad68[0x84 - 0x68];
};
extern "C" ChanPub_0113ef90* g_voices;
extern "C" int g_15bfe38;
namespace rw { namespace audio { namespace core { extern System* gSystem; } } }
// @ 0x0113ef90
namespace  {
int SNDSYSI_chanpubinit()
{
    int size = (g_15bfe38 + 0x21) * (*(short*)&g_voiceCount) * 4;
    g_voices = (ChanPub_0113ef90*)rw::audio::core::gSystem->Alloc(size, "Common Voice State", 0x10, 0);
    SNDMEMI_alloc(g_voices, size);
    float* p = (float*)(g_voices + (*(short*)&g_voiceCount));
    for (int i = 0; i < (*(short*)&g_voiceCount); i++) {
        g_voices[i].mpVolumes = p;
        for (int j = 0; j < g_15bfe38; j++) {
            g_voices[i].mpVolumes[j] = 1.0f;
            _ReadWriteBarrier();
        }
        p += g_15bfe38;
    }
    return 0;
}
}  // namespace 

#include "sse_helpers.h"
struct MixParams_0113f060 {
    int mnSampleRate;
    void* mpCallback;                // +0x04
    unsigned char mnVoices;          // +0x08
    unsigned char mnChannels;        // +0x09
    unsigned char mnFlags;           // +0x0a
};
struct SystemRate_0113f060 {
    char mPad00[0xc0];
    float mfSampleRate;              // +0xc0
};
namespace rw { namespace audio { namespace core { extern System* gSystem; extern unsigned char g_callbackCount; } } }  // 0x016e61a8, 0x016e7c22
extern unsigned char g_16e7c1d;      // 0x016e7c1d
extern unsigned char g_16e7c1e;      // 0x016e7c1e
extern unsigned char g_16e7be4;      // 0x016e7be4
extern int g_16e7c24;                // 0x016e7c24
extern void* g_16e7c7c;              // 0x016e7c7c
extern float g_15bfe34;              // 0x015bfe34
extern "C" int SNDVOICEI_free(int);      // 0x01141020
// @ 0x0113f060
int SNDSYSI_init()
{
    if (g_16e7c1c != 0)
        return 0;
    if ((*(unsigned short*)&g_voiceCount) == 0) {
        const int result = F_0113eda0((unsigned*)&gConfig_0113f060);
        if (result < 0)
            return result;
        F_0113ee40((unsigned*)&gConfig_0113f060);
    }
    Sub_1156480(gConfig_0113f060.mnSampleRate);
    g_16e7c1c = 1;
    Sub_1133450();
    SNDSYSI_chanpubinit();
    const unsigned int size = gConfig_0113f060.mnBanks * 8;
    void* const banks = rw::audio::core::gSystem->Alloc(size, "Bank List Array", 0x10, 0);
    g_16e7c7c = banks;
    SNDMEMI_alloc(banks, gConfig_0113f060.mnBanks * 8);
    Sub_1133460();
    g_16e7c24 = 0;
    g_15bfe34 = 1.0f;
    rw::audio::core::g_callbackCount = 0;
    g_16e7c1d = 0;
    g_16e7c1e = 0;
    const int result = SNDPLATFORM_init();
    if (result < 0) {
        SNDPLATFORM_restore();
        g_16e7c1c = 0;
        return result;
    }
    MixParams_0113f060 params;
    params.mnVoices = gConfig_0113f060.mnVoices;
    params.mnChannels = (unsigned char)(gConfig_0113f060.mnStereoChannels + gConfig_0113f060.mnMonoChannels);
    params.mnSampleRate = SseRoundToInt(((SystemRate_0113f060*)rw::audio::core::gSystem)->mfSampleRate);
    params.mpCallback = (void*)&SNDVOICEI_free;
    params.mnFlags = 0;
    MIX_create(&params);
    g_16e7be4 = (unsigned char)(gConfig_0113f060.mnStereoChannels + gConfig_0113f060.mnMonoChannels);
    Sub_11563b0();
    SNDI_precalcaztospkrvol();
    return 0;
}

// Globals this file owns
Counts_0113ee40 gActiveCounts_0113ee40;   // 0x016e7c0c
unsigned char g_16e7be4;   // 0x016e7be4
unsigned char g_16e7c1d;   // 0x016e7c1d
int g_16e7c24;   // 0x016e7c24
float g_15bfe34 = 1.0f;   // 0x015bfe34
float gVolumeScale_0113ee40;   // 0x016e6264
SystemConfig_0113f060 gConfig_0113f060;   // 0x016e7bf0
unsigned char g_16e7c1e;   // 0x016e7c1e
void* g_16e7c7c;   // 0x016e7c7c
extern "C" unsigned char g_016e7c68[4] = {0};   // 0x016e7c68
extern "C" unsigned char g_016e7c6c[4] = {0};   // 0x016e7c6c
extern "C" unsigned char g_016e7c70[4] = {0};   // 0x016e7c70
