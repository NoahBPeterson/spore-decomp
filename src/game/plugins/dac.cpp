// src/game/plugins/dac.cpp -- migrated from slice(s) s0113cea0, s0113baf0 by tools/migrate/rewrite.py
// Object file: plugins/dac.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include <new>

// ---- items of slice s0113baf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Ctx {
    uint8_t b[0x800];

    // callees (other TUs) — declared, mapped by address
    void     PlugInInit16();                 // 0x114f4f0  PlugIn::Initialize<Pan3D>
    void     InitSndPlayer1();               // 0x112dbb0  PlugIn::Initialize<SndPlayer1>
    void*    SysAlloc(uint32_t, const char*, int, int); // 0x112c820 System::Alloc
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x112d8e0
    void     RemoveTimer(void*);             // 0x112dad0
    void     SysLock();                      // 0x112c600
    void     SysUnlock();                    // 0x112c620
    uint32_t SysGetDec();                    // 0x112dc80
    void*    RegGet(void*);                  // 0x1133ed0
    void*    DecoderFactory(void*, uint8_t, int, void*); // 0x1133fc0
    uint32_t SubFeed(void*, int, int, int, int, int); // 0x114c8c0
    void     Ctor1153b00();                  // 0x1153b00
    void     Ctor11546f0();                  // 0x11546f0
    void     Ctor11547b0();                  // 0x11547b0
    void     D770();                         // 0x114d770
    void     D730();                         // 0x114d730
    bool     DelayLineInit(int, int, uint32_t); // 0x114d7b0
    void     D840(int);                      // 0x114d840
    void     C1154ee0();                     // 0x1154ee0
    void     C1154ca0(void*);                // 0x1154ca0
    uint64_t Get64();                        // 0x68c140

    // slice functions
    void     FUN_0113bb30();
    bool     FUN_0113bb90(int);
    bool     FUN_0113bc60();
    void     FUN_0113bf10(int, uint32_t*);
    void     FUN_0113ca00(int, uint8_t*);
    void     FUN_0113cb20();
    uint8_t* FUN_0113cbb0(uint8_t);
    bool     FUN_0113cd80(uint8_t*);
    uint8_t* FUN_0113cdd0(uint8_t);
    void     FUN_0113ce00();
};
// ---- items of slice s0113baf0 end

// ---- items of slice s0113cea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint8_t g_16e6306 = 0;                  // 0x16e6306  index into g_16e6320
extern void*    g_16e6308[];                // 0x16e6308  [device]
float g_16e6320[7];                // 0x16e6320  [rate]
uint8_t g_16e633c = 0;                  // 0x16e633c  number of devices
float g_14c2f6c[7] = { 22050.0f, 24000.0f, 32000.0f, 44100.0f, 48000.0f, 0.0f, 0.0f };                // 0x14c2f6c  allowed sample rates (22050...)
int g_14c2f88[6] = { 0, 1, 2, 3, 0, 0 };                // 0x14c2f88  device ordinal table
extern uint8_t  g_14c2fa0[];                // 0x14c2fa0  [ordinal] -> max channels
extern "C" uint8_t  g_14f8eb4[];                // 0x14f8eb4  DirectSound GUID
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" int __stdcall FUN_0120ba6a(const void*, void*);        // 0x0120ba6a DSOUND ordinal 9 thunk
extern "C" int __stdcall FUN_0120ba64(const void*, void*, int);   // 0x0120ba64 DSOUND ordinal 1 thunk
#pragma function(memset)
uint64_t FUN_0113ccf0(uint8_t*);                          // 0x113ccf0
// COM call through a vtable slot, read into a register before the call (retail: mov eax,[ecx+N]; call eax).
template <class FT> static inline FT Slot(void* obj, unsigned slot)
{
    void** vt = *(void***)obj;
    FT volatile f = (FT)vt[slot];
    return f;
}
static inline uint8_t&  B(void* p, unsigned o) { return *(uint8_t*)((char*)p + o); }
static inline uint32_t& W(void* p, unsigned o) { return *(uint32_t*)((char*)p + o); }
static inline void*&    P(void* p, unsigned o) { return *(void**)((char*)p + o); }
static inline void Release(void* p)
{
    void* vt = *(void**)p;
    void (__stdcall* volatile f)(void*) = (void(__stdcall*)(void*))((void**)vt)[2];
    f(p);
}
struct MixerTimer {
    uint8_t b[0x800];

    // callees (other TUs)
    void M112c560();                          // 0x112c560
    void M112c570();                          // 0x112c570
    void M112c5f0(void*);                     // 0x112c5f0
    void M112c6e0();                          // 0x112c6e0
    void M1154fa0();                          // 0x1154fa0
    void M1154fb0();                          // 0x1154fb0
    void M1154ee0();                          // 0x1154ee0
    void M68c1b0(uint32_t, uint32_t);         // 0x68c1b0
    void M11547e0();                          // 0x11547e0
    void SysFree(void*, int);                 // 0x112c850
    void FUN_0113ce00();                      // 0x113ce00  Dac::Mix

    // slice functions
    void     FUN_0113cea0();
    void     FUN_0113cf20();
    void     FUN_0113cf70();
    void     FUN_0113cff0(void*, int);
    void     FUN_0113d200(int);
    bool     FUN_0113d3a0(int, int, int);     // 0x0113d3a0  (match/slices/s0113cea0)
    int      FUN_0113d5d0();
    void     FUN_0113d710();
    bool     FUN_0113d7b0();
    bool     FUN_0113d930();
    void     FUN_0113d9f0();
    void     FUN_0113dae0(int);
    void     FUN_0113db70();
};
// ---- items of slice s0113cea0 end

// @ 0x0113ccf0
uint64_t FUN_0113ccf0(uint8_t* p)
{
    uint64_t v = 0;
    for (int i = 0; i < 8; i++)
        v = (v << 8) | p[i];
    return v;
}

// @ 0x0113cd80
bool Ctx::FUN_0113cd80(uint8_t* p)
{
    uint64_t a = ((Ctx*)((char*)this + 8))->Get64();
    uint64_t b = FUN_0113ccf0(p);
    return a == b;
}

struct DeviceCaps_0113d7b0 {
    unsigned int mnSize;
    unsigned int mnFlags;
    unsigned int mnMinimumRate;
    unsigned int mnMaximumRate;
    unsigned int mOthers[20];
};
struct SoundBuffer_0113d7b0 {
    virtual int __stdcall QueryInterface(const void* id, void** object) = 0;
    virtual unsigned int __stdcall AddRef() = 0;
    virtual unsigned int __stdcall Release() = 0;
};
struct SoundDevice_0113d7b0 : SoundBuffer_0113d7b0 {
    virtual int __stdcall CreateBuffer(const void* description, void** buffer, void* outer) = 0;
    virtual int __stdcall GetCaps(DeviceCaps_0113d7b0* caps) = 0;
};
struct Dac_0113d7b0 {
    char mPad00[0x44];
    bool mbPlaying;                  // +0x44
    char mPad45[3];
    SoundDevice_0113d7b0* mpDevice;         // +0x48
    SoundBuffer_0113d7b0* mpPrimary;        // +0x4c
    SoundBuffer_0113d7b0* mpSecondary;      // +0x50
    void ReleaseBuffers()
    {
        if (mpSecondary) {
            mpSecondary->Release();
            mpSecondary = 0;
        }
        if (mpPrimary) {
            mpPrimary->Release();
            mpPrimary = 0;
        }
    }
};
extern const int gLayouts_0113d7b0[6];              // 0x014c2f88
extern const unsigned char gLayoutChannels_0113d7b0[];  // 0x014c2fa0
extern const float gRates_0113d7b0[7];              // 0x014c2f6c
extern int gFoundLayouts_0113d7b0[];                // 0x016e6308
#include "sse_helpers.h"

// Declarations the functions below use (from _at_01130000.cpp).
extern "C" unsigned char g_14bc0fc[];

extern uint8_t g_vtbl_014c2fa8[];

// ===========================================================================
// Migrated batch 3: s0113baf0 (0x0113cab0 .. 0x0113ce00) and s0113cea0
// (0x0113cea0 .. 0x0113db70).  Bodies follow the slices; calls and globals use
// the declarations already in this file wherever possible.
// ===========================================================================

// other-TU callees (address in the comment)

// @ 0x0113cdd0
uint8_t* Ctx::FUN_0113cdd0(uint8_t param_2)
{
    Ctx* c = (Ctx*)W(this, 0x40);
    P(this, 0) = g_vtbl_014c2fa8;
    c->Ctor11547b0();
    P(this, 0) = g_14bc0fc;
    if (param_2 & 1)
        ::operator delete[](this);
    return (uint8_t*)this;
}

// Declarations the functions below use (from _at_01130000.cpp).
// names the lifted FUN_0113cea0 uses (same addresses, from its slice)
extern "C" unsigned char g_016e6300[];

extern "C" unsigned char g_016e6307[];

extern "C" unsigned char g_016e7b9c[];

extern "C" unsigned char g_016e7ba4[];

extern "C" unsigned char g_016e7ba8[];

// byte-exact source from slices/s0113cea0/s0113cea0_lift.cpp
struct C_0112c560 { void FUN_0112c560(); };

struct C_0112c570 { void FUN_0112c570(); };

struct C_0112c6e0 { void FUN_0112c6e0(); };

struct C_0113ce00 { void FUN_0113ce00(); };

struct C_01154fa0 { void FUN_01154fa0(); };

struct ProfilerLayout { void End(); };

// @ 0x0113cea0
extern "C" void __fastcall FUN_0113cea0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1028;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    t1005 = (int)(t1004);
    ((C_0112c560*)(t1005))->FUN_0112c560();
    if ((unsigned char)(*(unsigned char*)g_016e6307) != (unsigned char)0) {
        t1009 = (int)((int)(*(int*)g_016e6300));
        ((C_01154fa0*)(t1009))->FUN_01154fa0();
        t1013 = (int)(t1004);
        *(int*)g_016e7ba8 = (int)((int)1);
        ((C_0112c6e0*)(t1013))->FUN_0112c6e0();
        if ((unsigned char)(*(unsigned char*)g_016e6307) != (unsigned char)0) {
            if ((int)(*(int*)g_016e7b9c) != (int)0) {
                t1017 = (int)(t1003);
                ((C_0113ce00*)(t1017))->FUN_0113ce00();
                t1021 = (int)((int)1);
                t1022 = (int)(t1021 - (int)(*(int*)g_016e7ba8));
                *(int*)g_016e7ba4 = (int)((int)(*(int*)g_016e7ba4) + t1022);
            }
            t1023 = (int)((int)(*(int*)g_016e6300));
            ((ProfilerLayout*)(t1023))->End();
        }
    }
    t1028 = (int)(t1004);
    ((C_0112c570*)(t1028))->FUN_0112c570();
    return;
}

// @ 0x0113d7b0
bool MixerTimer::FUN_0113d7b0()
{
    Dac_0113d7b0* const dac = (Dac_0113d7b0*)this;
    DeviceCaps_0113d7b0 caps;
    caps.mnSize = sizeof(caps);
    if (dac->mpDevice->GetCaps(&caps) < 0) {
        g_16e633c = 0;
        g_16e6306 = 0;
        dac->mbPlaying = false;
        return false;
    }
    g_16e633c = 0;
    int channels = 0;
    for (int i = 0; i < 6; ++i) {
        if (FUN_0113d3a0(gLayoutChannels_0113d7b0[gLayouts_0113d7b0[i]], 44100, 0)) {
            const int layout = gLayouts_0113d7b0[i];
            const int found = gLayoutChannels_0113d7b0[layout];
            if (found > channels)
                channels = found;
            gFoundLayouts_0113d7b0[g_16e633c++] = layout;
            dac->ReleaseBuffers();
        }
    }
    const float minimum = (float)caps.mnMinimumRate;
    const float maximum = (float)caps.mnMaximumRate;
    g_16e6306 = 0;
    for (int i = 0; i < 7; ++i) {
        if (gRates_0113d7b0[i] >= minimum && gRates_0113d7b0[i] <= maximum && FUN_0113d3a0(channels, SseRoundToInt(gRates_0113d7b0[i]), 0)) {
            g_16e6320[g_16e6306++] = gRates_0113d7b0[i];
            dac->ReleaseBuffers();
        }
    }
    dac->mbPlaying = false;
    return true;
}

struct TimeValue_0113d930 {
    void Set(uint64_t time);         // 0x0068c1b0
};
struct Encryptor_0113d930 {
    char mPad00[8];
    TimeValue_0113d930 mTime;               // +0x08
};
struct SoundDevice_0113d930 {
    virtual int __stdcall QueryInterface(const void* id, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual int __stdcall CreateSoundBuffer(const void* description, void** buffer, void* outer) = 0;
    virtual int __stdcall GetCaps(void* caps) = 0;
    virtual int __stdcall DuplicateSoundBuffer(void* buffer, void** copy) = 0;
    virtual int __stdcall SetCooperativeLevel(void* window, int level) = 0;
};
struct Dac_0113d930 {
    char mPad00[0x40];
    Encryptor_0113d930* mpOwner;            // +0x40
    int mnField44;
    SoundDevice_0113d930* mpDevice;         // +0x48
};
struct DeviceId_0113d930 {
    uint32_t mWords[4];
};
static __forceinline bool OpenDevice_0113d930(MixerTimer* self, Dac_0113d930* dac, DeviceId_0113d930& id)
{
    if (FUN_0120ba6a(g_14f8eb4, &id) < 0)
        return false;
    SoundDevice_0113d930** const device = &dac->mpDevice;
    if (FUN_0120ba64(&id, device, 0) < 0) {
        *device = 0;
        return false;
    }
    void* window = GetForegroundWindow();
    if (!window)
        window = GetDesktopWindow();
    if ((*device)->SetCooperativeLevel(window, 2) < 0)
        return false;
    return ((Ctx*)dac->mpOwner)->FUN_0113cd80((uint8_t*)&id.mWords[2]) || self->FUN_0113d7b0();
}
// @ 0x0113d930
bool MixerTimer::FUN_0113d930()
{
    Dac_0113d930* const dac = (Dac_0113d930*)this;
    DeviceId_0113d930 id;
    if (!OpenDevice_0113d930(this, dac, id)) {
        if (dac->mpDevice) {
            dac->mpDevice->Release();
            dac->mpDevice = 0;
        }
        return false;
    }
    dac->mpOwner->mTime.Set(FUN_0113ccf0((uint8_t*)&id.mWords[2]));
    ((MixerTimer*)dac->mpOwner)->M11547e0();
    return true;
}
// globals this file uses, with the values the game starts with
void* g_16e6308[1];  // 0x016e6308

// Globals this file owns
extern "C" unsigned char g_016e6300[4] = {0};   // 0x016e6300
extern "C" unsigned char g_016e7ba4[4] = {0};   // 0x016e7ba4
