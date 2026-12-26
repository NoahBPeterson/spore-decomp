// src/game/plugins/dac.cpp -- migrated from slice(s) s0113cea0, s0113baf0 by tools/migrate/rewrite.py
// Object file: plugins/dac.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include "SPEngine/RefPtr.h"
#include "rw/audio/core/System.h"

// ---- items of slice s0113baf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Ctx {
    bool FUN_0113d3a0(int, int, int);        // 0x0113d3a0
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
extern "C" uint8_t  g_14f8eb4[];                // 0x14f8eb4  DirectSound GUID
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" int __stdcall FUN_0120ba6a(const void*, void*);        // 0x0120ba6a DSOUND ordinal 9 thunk
extern "C" int __stdcall FUN_0120ba64(const void*, void*, int);   // 0x0120ba64 DSOUND ordinal 1 thunk
#pragma function(memset)
uint64_t FUN_0113ccf0(uint8_t*);                          // 0x113ccf0
unsigned __int64 __fastcall AtomicRead64(unsigned __int64 volatile*);                          // 0x0068c140
unsigned __int64 __fastcall AtomicExchange64(unsigned __int64 volatile*, unsigned __int64);    // 0x0068c1b0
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
    int  Init(void* owner);                   // 0x1154f00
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
    uint64_t a = AtomicRead64((unsigned __int64 volatile*)((char*)this + 8));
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

extern uint8_t g_16e6307;   // 0x016e6307

extern int g_16e7b9c;       // 0x016e7b9c

extern "C" unsigned char g_016e7ba4[];

extern int g_16e7ba8;       // 0x016e7ba8

// byte-exact source from slices/s0113cea0/s0113cea0_lift.cpp
namespace s0112be40 { class System { public: void lockVoiceList(); void setValue(unsigned int* value); }; }   // 0x0112c560, 0x0112c5f0

struct C_0112c570 { void FUN_0112c570(); };

struct System { void pump(); };   // 0x0112c6e0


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
    ((s0112be40::System*)(t1005))->lockVoiceList();
    if ((unsigned char)(g_16e6307) != (unsigned char)0) {
        t1009 = (int)((int)(*(int*)g_016e6300));
        ((C_01154fa0*)(t1009))->FUN_01154fa0();
        t1013 = (int)(t1004);
        g_16e7ba8 = (int)((int)1);
        ((System*)(t1013))->pump();
        if ((unsigned char)(g_16e6307) != (unsigned char)0) {
            if ((int)(g_16e7b9c) != (int)0) {
                t1017 = (int)(t1003);
                ((Ctx*)(t1017))->FUN_0113ce00();
                t1021 = (int)((int)1);
                t1022 = (int)(t1021 - (int)(g_16e7ba8));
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
        if (((Ctx*)this)->FUN_0113d3a0(gLayoutChannels_0113d7b0[gLayouts_0113d7b0[i]], 44100, 0)) {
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
        if (gRates_0113d7b0[i] >= minimum && gRates_0113d7b0[i] <= maximum && ((Ctx*)this)->FUN_0113d3a0(channels, SseRoundToInt(gRates_0113d7b0[i]), 0)) {
            g_16e6320[g_16e6306++] = gRates_0113d7b0[i];
            dac->ReleaseBuffers();
        }
    }
    dac->mbPlaying = false;
    return true;
}

struct TimeValue_0113d930 {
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
    AtomicExchange64((unsigned __int64 volatile*)&dac->mpOwner->mTime, FUN_0113ccf0((uint8_t*)&id.mWords[2]));
    ((MixerTimer*)dac->mpOwner)->M11547e0();
    return true;
}
// ---- Dac thread entry, factory and the AiffWriter release handler (RenderWare 4 audio core) ----
struct Mixer {                                  // defined in ealayer30/_at_01150000.cpp
    char mPad00[0x30008];
    rw::audio::core::System* mpSystem;          // +0x30008
    char mPad3000c[0x30080 - 0x3000c];
    Mixer();                                    // 0x01154e50
};
struct System_s011549c0 { void* GetProfiler(); };   // 0x01155670
struct ThreadParameters_s00922500 {             // EA::Thread::ThreadParameters as retail lays it out
    void* mpStack;                              // +0x00
    unsigned int mnStackSize;                   // +0x04
    int mnPriority;                             // +0x08
    int mnProcessor;                            // +0x0c
    bool mbSuspended;                           // +0x10
    const char* mpName;                         // +0x14
};
struct RetailThread {
    void* Start(void* fn, void* arg, const ThreadParameters_s00922500* params, void* wrapper);   // 0x00922f30
};
extern "C" int __fastcall FUN_00922900(char* self, int edx_unused);   // 0x00922900 ThreadParameters ctor
void __fastcall FUN_00922e10(void** thread);    // 0x00922e10 Thread dtor
unsigned int GetDefaultAffinity();              // 0x00922920
struct Watchdog_s0113df10 {
    void* mpThreadData;                         // +0x00
    int mPad04;
    unsigned __int64 mSemaphore;                // +0x08
    void Start();                               // 0x011548d0
};
struct ComObject_s0113df10 {
    virtual int __stdcall QueryInterface(void* iid, void** out) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
union PlugInAttribute_s0113df10 {
    float f;
    double d;
};
// the fields of rw::audio::core::System the factory writes (rw/audio/core/System.h keeps them private)
struct SystemFields_s0113df10 {
    char mPad00[0x98];
    float mMixPeriod;                           // +0x98
    char mPad9c[0xbc - 0x9c];
    float mBlockPeriod;                         // +0xbc
    float mSampleRate;                          // +0xc0
    char mPadc4[0xe8 - 0xc4];
    int mThreadPriority;                        // +0xe8
    int mThreadStackSize;                       // +0xec
    char mPadf0[0xf6 - 0xf0];
    unsigned char mThreadProcessor;             // +0xf6
};
struct Dac {
    void* vftable;                              // +0x00
    rw::audio::core::System* mpSystem;          // +0x04
    char pad08[0x0c - 0x08];
    PlugInAttribute_s0113df10* mpAttributes;    // +0x0c
    char pad10[0x24 - 0x10];
    Mixer* mpMixer;                             // +0x24
    PlugInAttribute_s0113df10 mAttributes[3];   // +0x28  max channels, sample rate, latency
    Watchdog_s0113df10* mpWatchdog;             // +0x40
    char pad44[0x48 - 0x44];
    ComObject_s0113df10* mpDirectSound;         // +0x48
    ComObject_s0113df10* mpPrimary;             // +0x4c
    ComObject_s0113df10* mpSecondary;           // +0x50
    float field_54;                             // +0x54
    char pad58[0x78 - 0x58];
    unsigned int mTime;                         // +0x78
    unsigned int mPrevTime;                     // +0x7c
    char pad80[0x100 - 0x80];
    void Thread();                              // 0x0113dc00
};
struct AiffWriter {                             // size 0x50, a PlugIn
    void* vftable;                              // +0x00
    rw::audio::core::System* mpSystem;          // +0x04
    char pad08[0x40 - 0x08];
    void* mpBuf;                                // +0x40
    void ReleaseEvent();                        // 0x0113ebb0
};
extern "C" int __cdecl FUN_0113e940(void* event);   // 0x0113e940 AiffWriter stop handler
extern uint8_t g_16e6304;                       // 0x016e6304
extern uint8_t g_16e6305;                       // 0x016e6305
extern int g_16e7bbc;                           // 0x016e7bbc
extern uint8_t g_16e7ba0[];                     // 0x016e7ba0
extern const unsigned char g_14c2fa0[];         // 0x014c2fa0 (channel count per layout)

// @ 0x0113def0
int Dac_ThreadEntry(Dac* self)
{
    self->Thread();
    return 0;
}

// @ 0x0113df10
bool Dac_CreateInstance(Dac* self)
{
    if (self != 0)
        self->vftable = g_vtbl_014c2fa8;
    self->mpAttributes = self->mAttributes;
    self->mpWatchdog = (Watchdog_s0113df10*)(((unsigned)self + 0xa7) & ~7u);
    new (self->mpWatchdog) EngineRefPtr;
    self->mpMixer = 0;
    g_16e7bbc = 0;
    ((MixerTimer*)g_16e7ba0)->Init(self->mpSystem);
    *(int*)g_016e6300 = (int)((System_s011549c0*)self->mpSystem)->GetProfiler();
    if (*(int*)g_016e6300 == 0)
        return false;
    self->mpMixer = (Mixer*)self->mpSystem->Alloc(sizeof(Mixer), 0, 0x80, 0);
    if (self->mpMixer != 0)
        self->mpMixer = new (self->mpMixer) Mixer;
    if (self->mpMixer == 0)
        return false;
    self->mpMixer->mpSystem = self->mpSystem;
    g_16e6304 = 0;
    self->mAttributes[2].f = 0.0f;
    g_16e6306 = 0;
    g_16e633c = 0;
    self->mAttributes[1].f = 48000.0f;
    self->mAttributes[0].f = 1.0f;
    g_16e6305 = 2;
    SystemFields_s0113df10* sys = (SystemFields_s0113df10*)self->mpSystem;
    const float rate = self->mAttributes[1].f;
    const float period = 256.0f / rate;
    sys->mSampleRate = rate;
    sys->mBlockPeriod = period;
    sys->mMixPeriod = period;
    self->field_54 = 45.0f;
    self->mpDirectSound = 0;
    self->mpPrimary = 0;
    self->mpSecondary = 0;
    self->mTime = 0;
    self->mPrevTime = 0;
    g_16e6307 = 1;
    AtomicExchange64(&self->mpWatchdog->mSemaphore, 0);
    if (((MixerTimer*)self)->FUN_0113d930()) {
        if (self->mpDirectSound != 0) {
            self->mpDirectSound->Release();
            self->mpDirectSound = 0;
        }
    }
    self->mAttributes[0].f = 1.0f;
    g_16e6305 = g_14c2fa0[SseRoundToInt(self->mAttributes[0].f)];
    EngineRefPtr thread;
    ThreadParameters_s00922500 params;
    ((int (__fastcall*)(void*))FUN_00922900)(&params);
    params.mnPriority = ((SystemFields_s0113df10*)self->mpSystem)->mThreadPriority;
    params.mnStackSize = ((SystemFields_s0113df10*)self->mpSystem)->mThreadStackSize;
    params.mnProcessor = ((SystemFields_s0113df10*)self->mpSystem)->mThreadProcessor;
    params.mbSuspended = false;
    params.mpName = "RWAudioCore Dac";
    void* handle = ((RetailThread*)&thread)->Start((void*)Dac_ThreadEntry, self, &params, (void*)GetDefaultAffinity());
    ((s0112be40::System*)self->mpSystem)->setValue((unsigned int*)&handle);
    self->mpWatchdog->Start();
    FUN_00922e10((void**)&thread);
    return true;
}

// @ 0x0113ebb0
void AiffWriter::ReleaseEvent()
{
    int ev[2];
    ev[1] = (int)this;
    FUN_0113e940(ev);
    if (mpBuf != 0)
        mpSystem->Free(mpBuf, 0);
}

// globals this file uses, with the values the game starts with
int gFoundLayouts_0113d7b0[5];  // 0x016e6308

// Globals this file owns
extern "C" unsigned char g_016e6300[4] = {0};   // 0x016e6300
extern "C" unsigned char g_016e7ba4[4] = {0};   // 0x016e7ba4
