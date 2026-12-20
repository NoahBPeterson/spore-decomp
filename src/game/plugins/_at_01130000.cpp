// src/game/plugins/_at_01130000.cpp -- migrated from slice(s) s0113baf0, s0113a8b0, s011399e0, s011388f0 by tools/migrate/rewrite.py
// Object file: plugins/_at_01130000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14b0934[];
extern "C" char g_14b1788[];
extern "C" char g_14b1c8c[];
extern "C" char g_15bbb38[];

#include "game/types.h"
#include "rw/audio/core/DecoderRegistry.h"
#include "rw/audio/core/StreamPool.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/TimerManager.h"

// unnamed retail callees and globals (address in the comment)
static const float g_one = 1.0f;                          // 0x01485720
extern void* g_p15bbb20;                           // 0x015bbb20
extern void* g_pTimerList;                         // 0x016e6288
extern void* g_pTimerList2;                        // 0x016e628c
extern "C" int  SNDSYS_restore(void);                          // 0x0113ef00
extern "C" void FUN_0112d590(void** a, void** b, float g, int c, int d, int e); // 0x0112d590
extern "C" void* FUN_011373c0(void);                           // 0x011373c0
extern "C" void* operator_new_arr(unsigned sz, int a, unsigned n); // 0x011e073e
extern "C" int strcmp(const char*, const char*);
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
void operator delete[](void*);  // 0x00f47380
void NoOp();  // 0x00c2e4e0

// ---- items of slice s011388f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned short u16;
template <class T> static inline T& A(void* p, int off) { return *(T*)((char*)p + off); }
static inline char* RING(void* sys) { return *(char**)((char*)sys + 0x20) + *(unsigned*)((char*)sys + 0xb4); }
namespace rw {
namespace audio {
namespace core {
class System_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class Decoder;
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0113_88f0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class TimerHandle_s0113_88f0 { public:
    void* mItemHandle; void* mpCallback; void* mpContext; char* mpName;
    unsigned int mCpuTicks; unsigned char mStage; unsigned char mTimerVisibility; unsigned char pad16[2];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0113_88f0 : public System { public:
void RemoveTimer(TimerHandle_s0113_88f0* t);
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class Decoder { public:
    char pad00[0x20]; unsigned short mNumChannels;
char FUN_0114c8c0(char*, unsigned, int, int, void*, int);
void FUN_01133f40();
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class DecoderRegistry_s0113_88f0 {
    public: int FUN_01133ed0(int);
    Decoder* DecoderFactory(int, int, int, System_s0113_88f0*);  // 0x01133fc0 (rw::audio::core::DecoderRegistry::DecoderFactory)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct AudioObj {
    void F_d00();              // 0x01138d00
    void F_000(int, int*);     // 0x01139000
    void F_0b0();              // 0x011390b0
    void F_2c0(int, int*);     // 0x011392c0
    void F_4b0();              // 0x011394b0
    void F_660(int, int*);     // 0x01139660
    void F_730();              // 0x01139730
    void F_820(int, int*);     // 0x01139820
    void F_8b0();              // 0x011398b0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class SubMix_s0113_88f0 { public:
    void FUN_01137420(int, int);   // 0x01137420
    void FUN_01137450(void*);      // 0x01137450
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct DelayLine {
    void Release();                // 0x0114d770
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class PlugIn_s0112_ce20 { public:
    PlugIn_s0112_ce20* Initialize_SndPlayer1();   // 0x0112dbb0
};
}
}
}
extern rw::audio::core::System_s0113_88f0* g_pSystem;         // 0x016e61a8
extern void* g_p15bbb20;                           // 0x015bbb20
extern void* g_pTimerList;                         // 0x016e6288
extern void* g_pTimerList2;                        // 0x016e628c
extern "C" int  SNDSYS_restore(void);                          // 0x0113ef00
extern "C" void FUN_0112d590(void** a, void** b, float g, int c, int d, int e); // 0x0112d590
extern "C" void* FUN_011373c0(void);                           // 0x011373c0
extern "C" void* operator_new_arr(unsigned sz, int a, unsigned n); // 0x011e073e
extern "C" int strcmp(const char*, const char*);
// ---- items of slice s011388f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern rw::audio::core::System_s0113_88f0* g_pSystem;         // 0x016e61a8

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace rw { namespace audio { namespace core { int __cdecl FUN_01139500(void* rec); }}}  // 0x01139500 (stays in the slice: not this object's)

// ---- items of slice s011399e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
class DelayLine_s0113_99e0 { public:
    int  Init(int a, int b, int size);   // 0x0114d7b0  thiscall, ret 0xc
    void FUN_0114d730();                 // 0x0114d730  ctor
    void FUN_0114d770();                 // 0x0114d770  Release
    void FUN_0114d9d0(int);              // 0x0114d9d0  Reset, ret 4
    int  FUN_0114d840(int);              // 0x0114d840  Resize, ret 4
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class FastFirEngine { public:
    int  Reset();                                    // 0x0114e580
    int  Configure(int, int, int, int, int, int, int);// 0x0114e5e0
    int  FUN_0114e210(int, float);                   // 0x0114e210
    int  FUN_0114e230(int);                          // 0x0114e230
    int  FUN_0114e300();                             // 0x0114e300
    ~FastFirEngine();                                // 0x0114e340
    int  FUN_0114e370(int, int);                     // 0x0114e370
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct RevObj {
    int    F_9e0(int, float);        // 0x011399e0
    bool   F_d60(float*);            // 0x01139d60
    RevObj* F_e10();                 // 0x01139e10
    void   F_eb0();                  // 0x01139eb0
    void   F_f20();                  // 0x01139f20
    int    F_fe0(void*);             // 0x01139fe0
    void   F_7a0(int);               // 0x0113a7a0
    RevObj* F_840(u8);               // 0x0113a840
};
}
}
}
// ---- items of slice s011399e0 end

// ---- items of slice s0113a8b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_015bc9e4 = 45.0f;                 // 0x15bc9e4  Pan3D default angle X (degrees)
float g_negmask = -0.0f;                  // 0x13eb8b0  sign-bit mask (0x80000000 x4); first lane = -0.0f
extern "C" float DAT_01485720;                 // 0x1485720  _HK_REAL_ONE (1.0f)
float g_015bc9e8 = 135.0f;                 // 0x15bc9e8  Pan3D default angle Y (degrees)
float g_015bc9ec = 2.0f;                 // 0x15bc9ec  Pan3D default spread mode
float g_015bcd9c = 45.0f;                 // 0x15bcd9c  rotator default angle X
float g_015bcda0 = 135.0f;                 // 0x15bcda0  rotator default angle Y
extern uint8_t g_vtbl_014bc0fc[];        // 0x14bc0fc  shared base vtable (PlugIn-kind)
extern uint8_t g_vtbl_014b6b84[];        // 0x14b6b84  RawPuller2 vtable
extern uint8_t g_vtbl_014b7ee0[];        // 0x14b7ee0  Pause vtable
extern "C" void* volatile g_015bc450;        // 0x15bc450
extern uint8_t g_015bc468[];             // 0x15bc468
#pragma function(memset)
#pragma function(memcpy)
uint32_t FUN_0113a770(uint32_t* rec);   // 0x113a770  ReverbIR1 reset handler
void     FUN_0113ae50(uint8_t* p);      // 0x113ae50  Pause timer callback
static inline uint8_t&  B(void* p, unsigned o) { return *(uint8_t*)((char*)p + o); }
static inline uint32_t& W(void* p, unsigned o) { return *(uint32_t*)((char*)p + o); }
static inline float&    F(void* p, unsigned o) { return *(float*)((char*)p + o); }
static inline void*&    P(void* p, unsigned o) { return *(void**)((char*)p + o); }
struct Ctx {
    uint8_t b[0x800];

    // --- real (callee) members, never defined here ---
    void     FastFirReset();                       // 0x114e580  FastFirEngine::Reset
    float    FastFirApply(int, int, int, int);     // 0x114e390  FastFirEngine::Apply
    void     ReverbConfigure(int);                 // 0x113a7a0  ReverbIR1 filter setup
    void*    SysAlloc(uint32_t, const char*, int, int); // 0x112c820 System::Alloc
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x112d8e0 TimerManager::AddTimer
    void     RemoveTimer(void*);                   // 0x112dad0  System::RemoveTimer
    void     Init16();                             // 0x114f4f0  PlugIn::Initialize<Pan3D> (zero 16 bytes)
    float    VoiceDecayRate();                     // 0x112e440  Voice decay / sample rate

    // --- slice functions (defined below) ---
    void     FUN_0113aa50(int, uint32_t*);
    void     FUN_0113ac60(int, uint32_t*);
    void     FUN_0113ae30();
    void     FUN_0113af90();
    void     FUN_0113b290(int, uint32_t*);
    void     FUN_0113b330();
    void     FUN_0113b750(int, float, float);
    void     FUN_0113b810();
    void     FUN_0113b9d0();
};
static inline void StoreBE(void* dst, uint32_t v)
{
    uint8_t* d = (uint8_t*)dst;
    d[0] = (uint8_t)(v >> 24);
    d[1] = (uint8_t)(v >> 16);
    d[2] = (uint8_t)(v >> 8);
    d[3] = (uint8_t)v;
}
static inline float NegF(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u ^= 0x80000000u;
    return v.f;
}
#define XNEG(v) _mm_xor_ps(_mm_set_ss(v), _mm_set_ss(g_negmask))
// ---- items of slice s0113a8b0 end

// @ 0x011376a0
char __stdcall FUN_011376a0(uint8_t param_1)
{
    int v = param_1;
    if (v != 4 && v != 0)
        return 1;
    return 0;
}

// @ 0x01138d00
namespace rw { namespace audio { namespace core {
void AudioObj::F_d00()
{
    void* self = this;
    if (A<char>(self, 0x68) == 1)
        A<System_s0113_88f0*>(self, 4)->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x24));
    SNDSYS_restore();
    int p = A<int>(self, 0x3c);
    if (p) g_pSystem->Free((void*)p, 0);
}
}}}  // namespace rw::audio::core

// @ 0x01138f70
namespace rw { namespace audio { namespace core {
void* __cdecl FUN_01138f70(void)
{ return g_p15bbb20 = (void*)g_15bbb38; }
}}}  // namespace rw::audio::core

// @ 0x01138f90
namespace rw { namespace audio { namespace core {
int __cdecl FUN_01138f90(void* rec)
{
    int o = A<int>(rec, 4);
    *(double*)((char*)o + 0x28) = *(double*)((char*)rec + 8);
    A<u8>((void*)o, 0x3c) = 1;
    return 0x10;
}
}}}  // namespace rw::audio::core

// @ 0x01138fb0
namespace rw { namespace audio { namespace core {
int __cdecl FUN_01138fb0(void* rec)
{
    A<u8>((void*)A<int>(rec, 4), 0x3c) = 0;
    return 8;
}
}}}  // namespace rw::audio::core

// @ 0x01138fd0
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_01138fd0(void* p)
{
    if (p) *(void**)p = (void*)g_14b0934;
    A<int>(p, 0xc) = (int)((char*)p + 0x30);
    A<u8>(p, 0x3c) = 0;
    A<float>(p, 0x38) = 0.0f; A<float>(p, 0x30) = 0.0f;
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x01139000
namespace rw { namespace audio { namespace core {
void AudioObj::F_000(int cmd, int* param)
{
    void* self = this;
    System_s0113_88f0* sys = A<System_s0113_88f0*>(self, 4);
    char* rec = RING(sys);
    if (cmd == 0) {
        sys->mCommandIndex += 0x10;
        A<int>(rec, 4) = (int)self;
        A<int>(rec, 0) = (int)&FUN_01138f90;
        A<int>(rec, 8) = param[0]; A<int>(rec, 0xc) = param[1];
        return;
    }
    sys->mCommandIndex += 8;
    A<int>(rec, 0) = (int)&FUN_01138fb0;
    A<int>(rec, 4) = (int)self;
}
}}}  // namespace rw::audio::core

// @ 0x011390b0
namespace rw { namespace audio { namespace core {
struct Mixer_011390b0 {
    char mPad00[0x20];
    u8 mnOutputs;                    // +0x20
    char mPad21[0x0f];
    char mOutput[0x10];              // +0x30
    u8 mnChannels;                   // +0x40
    char mPad41[3];
    float mLevels[6];                // +0x44
};
void AudioObj::F_0b0()
{
    Mixer_011390b0* const mixer = (Mixer_011390b0*)this;
    if (mixer->mnChannels) {
        float mixed[6];
        float* outputs[6];
        float* inputs[6];
        for (int i = 0; i < 6; ++i) {
            inputs[i] = &mixer->mLevels[i];
            outputs[i] = &mixed[i];
        }
        FUN_0112d590((void**)outputs, (void**)inputs, 1.0f, mixer->mnChannels, mixer->mnOutputs, 1);
        ((SubMix_s0113_88f0*)mixer->mOutput)->FUN_01137450(mixed);
        mixer->mLevels[0] = 0.0f;
        mixer->mLevels[2] = 0.0f;
        mixer->mLevels[1] = 0.0f;
        mixer->mLevels[3] = 0.0f;
        mixer->mLevels[4] = 0.0f;
        mixer->mLevels[5] = 0.0f;
    } else {
        ((SubMix_s0113_88f0*)mixer->mOutput)->FUN_01137450(0);
    }
}
}}}  // namespace rw::audio::core

// @ 0x011391a0
namespace rw { namespace audio { namespace core {
int __cdecl FUN_011391a0(void* rec)
{
    void* self = A<void*>(rec, 4);
    ((AudioObj*)self)->F_0b0();
    const char* const name = (char*)rec + 0xc;
    g_pTimerList = g_pTimerList2;
    for (void* p = FUN_011373c0(); p; p = FUN_011373c0()) {
        if (strcmp(name, (char*)p + 0x4c) == 0) {
            ((SubMix_s0113_88f0*)((char*)self + 0x30))->FUN_01137420(A<int>(self, 8), (int)p);
            break;
        }
    }
    return A<int>(rec, 8);
}
}}}  // namespace rw::audio::core

// @ 0x01139230
namespace rw { namespace audio { namespace core {
int __cdecl FUN_01139230(void* rec)
{
    void* self = A<void*>(rec, 4);
    ((AudioObj*)self)->F_0b0();
    if (A<int>(rec, 8))
        ((SubMix_s0113_88f0*)((char*)self + 0x30))->FUN_01137420(A<int>(self, 8), A<int>(rec, 8));
    return 0xc;
}
}}}  // namespace rw::audio::core

extern "C" unsigned char g_014b0e5c[];                 // 0x014b0e5c  vtable

// @ 0x01139260
extern "C" bool __cdecl FUN_01139260(int a4)
{
    int t1000;
    int t1001;
    float t1002;
    float t1003;
    int t1004;
    bool t1005;
    t1000 = (int)((int)(a4));
    int& t1000_r = t1000;
    t1001 = (int)((int)0);
    if (t1000_r != t1001) {
        *(int*)((char*)(t1000_r)) = (int)((int)g_014b0e5c);
        *(int*)((char*)(t1000_r) + 56) = (int)(t1001);
        *(int*)((char*)(t1000_r) + 60) = (int)(t1001);
        *(unsigned char*)((char*)(t1000_r) + 64) = (unsigned char)((unsigned char)(t1001));
    }
    t1002 = (float)((float)(DAT_01485720));
    *(float*)((char*)(t1000_r) + 92) = (float)(t1002);
    *(float*)((char*)(t1000_r) + 40) = (float)(t1002);
    t1003 = (float)((float)0);
    *(unsigned char*)((char*)(t1000_r) + 96) = (unsigned char)((unsigned char)(t1001));
    t1004 = (int)(t1000_r + (int)40);
    *(int*)((char*)(t1000_r) + 12) = (int)(t1004);
    *(float*)((char*)(t1000_r) + 68) = (float)(t1003);
    *(float*)((char*)(t1000_r) + 72) = (float)(t1003);
    *(float*)((char*)(t1000_r) + 76) = (float)(t1003);
    *(float*)((char*)(t1000_r) + 80) = (float)(t1003);
    *(float*)((char*)(t1000_r) + 84) = (float)(t1003);
    *(float*)((char*)(t1000_r) + 88) = (float)(t1003);
    t1005 = true;
    return (bool)(t1005);
}

// @ 0x011392c0
namespace rw { namespace audio { namespace core {
void AudioObj::F_2c0(int cmd, int* param)
{
    void* self = this;
    System_s0113_88f0* sys = A<System_s0113_88f0*>(self, 4);
    char* rec = RING(sys);
    if (cmd == 0) {
        sys->mCommandIndex += 0xc;
        A<int>(rec, 4) = (int)self; A<int>(rec, 0) = (int)&FUN_01139230; A<int>(rec, 8) = param[0];
        return;
    }
    char* name = (char*)param[0];
    char* e = name; while (*e) e++;
    unsigned len = (unsigned)(e - name);
    rec = RING(sys);
    unsigned rs = (len + 0x10) & ~3u;
    sys->mCommandIndex += rs;
    A<int>(rec, 0) = (int)&FUN_011391a0; A<int>(rec, 4) = (int)self; A<int>(rec, 8) = (int)rs;
    char* d = rec + 0xc;
    for (char* s = name; ; ) { char c = *s++; *d++ = c; if (!c) break; }
}
}}}  // namespace rw::audio::core

// @ 0x01139390
namespace rw { namespace audio { namespace core {
int __cdecl FUN_01139390(void* rec)
{
    void* self = A<void*>(rec, 4);
    if (A<int>(self, 0x54)) {
        A<int>(self, 0x54) = 0;
        if (A<char>(self, 0x7e)) { A<System_s0113_88f0*>(self, 4)->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x24)); A<char>(self, 0x7e) = 0; }
        A<float>(self, 0x40) = 0.0f;
    }
    return 8;
}
}}}  // namespace rw::audio::core

// @ 0x011393d0
namespace rw { namespace audio { namespace core {
void __cdecl FUN_011393d0(void* self)
{
    int p = A<int>(self, 0x70);
    if (p == 0) { operator_new_arr((unsigned)A<int>(self, 0x78), 0, (unsigned)A<int>(self, 0x6c)); p = A<int>(self, 0x6c); }
    void* a1 = (void*)A<int>(self, 0x78);
    void* a3 = (void*)A<int>(self, 0x58);
    // The null test keeps the callee live in ECX across the argument setup, matching the
    // original's `mov ecx,[esi+0x54]; call ecx` (LTCG codegen); a bare indirect call goes
    // through memory instead and leaves ECX stale at the generated call site.
    void (__cdecl *fn)(void*, int, void*) = (void (__cdecl *)(void*, int, void*))A<int>(self, 0x54);
    if (fn != 0) fn(a1, p, a3);
    A<int>(self, 0x70) = 0;
}
}}}  // namespace rw::audio::core

// @ 0x01139450
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_01139450(void* p)
{
    if (p) {
        *(void**)p = (void*)g_14b1788;
        ((PlugIn_s0112_ce20*)((char*)p + 0x24))->Initialize_SndPlayer1();
    }
    A<float>(p, 0x40) = 0.0f;
    A<int>(p, 0xc) = (int)((char*)p + 0x40);
    u16 u = (u16)((((int)p + 0x87) & 0xfffffff8) - (int)p);
    A<u16>(p, 0x74) = u;
    A<u8>(p, 0x7e) = 0; A<int>(p, 0x78) = 0; A<int>(p, 0x70) = 0; A<int>(p, 0x54) = 0;
    operator_new_arr((unsigned)((char*)p + u), 0, 0x90);
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x011394b0
namespace rw { namespace audio { namespace core {
void AudioObj::F_4b0()
{
    void* self = this;
    if (A<int>(self, 0x54)) {
        A<int>(self, 0x54) = 0;
        if (A<char>(self, 0x7e)) { A<System_s0113_88f0*>(self, 4)->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x24)); A<char>(self, 0x7e) = 0; }
        A<float>(self, 0x40) = 0.0f;
    }
    int b = A<int>(self, 0x78);
    if (b) A<System_s0113_88f0*>(self, 4)->Free((void*)b, 0);
}
}}}  // namespace rw::audio::core

// @ 0x01139660
namespace rw { namespace audio { namespace core {
void AudioObj::F_660(int cmd, int* param)
{
    void* self = this;
    System_s0113_88f0* sys = A<System_s0113_88f0*>(self, 4);
    if (cmd == 0) {
        char* rec = RING(sys);
        sys->mCommandIndex += 0x20;
        A<int>(rec, 4) = (int)self; A<int>(rec, 0) = (int)&FUN_01139500; A<int>(rec, 8) = 0x20;
        A<int>(rec, 0xc) = param[0]; A<int>(rec, 0x10) = param[1]; A<int>(rec, 0x14) = param[2];
        A<int>(rec, 0x18) = param[3]; A<int>(rec, 0x1c) = param[4];
        return;
    }
    if (cmd == 1) {
        char* rec = RING(sys);
        sys->mCommandIndex += 8;
        A<int>(rec, 0) = (int)&FUN_01139390; A<int>(rec, 4) = (int)self;
    }
}
}}}  // namespace rw::audio::core

// @ 0x01139730
namespace rw { namespace audio { namespace core {
void AudioObj::F_730()
{
    void* self = this;
    ((SubMix_s0113_88f0*)((char*)self + 0x24))->FUN_01137450((char*)self + 0x38);
    A<float>(self, 0x38) = 0.0f; A<float>(self, 0x3c) = 0.0f; A<float>(self, 0x40) = 0.0f;
    A<float>(self, 0x44) = 0.0f; A<float>(self, 0x48) = 0.0f; A<float>(self, 0x4c) = 0.0f;
}
}}}  // namespace rw::audio::core

// @ 0x01139770
namespace rw { namespace audio { namespace core {
int __cdecl FUN_01139770(void* rec)
{
    void* self = A<void*>(rec, 4);
    ((SubMix_s0113_88f0*)((char*)self + 0x24))->FUN_01137450((char*)self + 0x38);
    A<float>(self, 0x38) = 0.0f; A<float>(self, 0x3c) = 0.0f; A<float>(self, 0x40) = 0.0f;
    A<float>(self, 0x44) = 0.0f; A<float>(self, 0x48) = 0.0f; A<float>(self, 0x4c) = 0.0f;
    if (A<int>(rec, 8)) {
        ((SubMix_s0113_88f0*)((char*)self + 0x24))->FUN_01137420(A<int>(self, 8), A<int>(rec, 8));
        A<u8>(self, 0x50) = (u8)(int)A<float>(rec, 0xc);
        A<u8>(self, 0x51) = (u8)(int)A<float>(rec, 0x10);
        A<u8>(self, 0x52) = (u8)(int)A<float>(rec, 0x14);
    }
    return 0x18;
}
}}}  // namespace rw::audio::core

// @ 0x011397e0
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_011397e0(void* p)
{
    if (p) { *(void**)p = (void*)g_14b1c8c; A<int>(p, 0x2c) = 0; A<int>(p, 0x30) = 0; A<u8>(p, 0x34) = 0; }
    A<float>(p, 0x38) = 0.0f; A<float>(p, 0x3c) = 0.0f; A<float>(p, 0x40) = 0.0f;
    A<float>(p, 0x44) = 0.0f; A<float>(p, 0x48) = 0.0f; A<float>(p, 0x4c) = 0.0f;
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x01139820
namespace rw { namespace audio { namespace core {
void AudioObj::F_820(int cmd, int* param)
{
    void* self = this;
    System_s0113_88f0* sys = A<System_s0113_88f0*>(self, 4);
    char* rec = RING(sys);
    sys->mCommandIndex += 0x18;
    A<int>(rec, 4) = (int)self; A<int>(rec, 0) = (int)&FUN_01139770;
    A<int>(rec, 8) = param[0]; A<int>(rec, 0xc) = param[1];
    A<int>(rec, 0x10) = param[2]; A<int>(rec, 0x14) = param[3];
}
}}}  // namespace rw::audio::core

// @ 0x011398b0
namespace rw { namespace audio { namespace core {
void AudioObj::F_8b0()
{
    void* self = this;
    for (int i = 0; i < 6; i++)
        ((DelayLine*)((char*)self + 0x2b4 + i * 0x3c))->Release();
    for (int i = 0; i < (int)A<u8>(self, 0x439); i++)
        ((DelayLine*)((char*)self + 0x88 + i * 0x3c))->Release();
    if (A<char>(self, 0x43a))
        g_pSystem->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x13c));
}
}}}  // namespace rw::audio::core

// @ 0x01139eb0
namespace rw { namespace audio { namespace core {
void RevObj::F_eb0()
{
    void* p = this;
    for (int i = 5; i >= 0; i--) ((DelayLine_s0113_99e0*)((char*)p + 0x2b4 + i * 0x3c))->FUN_0114d770();
    NoOp();
    for (int i = 2; i >= 0; i--) ((DelayLine_s0113_99e0*)((char*)p + 0x88 + i * 0x3c))->FUN_0114d770();
    *(void**)p = (void*)0x14bc0fc;
}
}}}  // namespace rw::audio::core

// @ 0x0113a770
namespace rw { namespace audio { namespace core {
int __cdecl FUN_0113a770(void* rec)
{
    void* self = A<void*>(rec, 4);
    ((FastFirEngine*)((char*)self + 0x50))->Reset();
    A<int>(self, 0x4c) = 0;
    A<int>(self, 0xe8) = 0;
    return 8;
}
}}}  // namespace rw::audio::core

// @ 0x0113a7a0
namespace rw { namespace audio { namespace core {
void RevObj::F_7a0(int idx)
{
    void* p = this;
    char* i1 = (char*)p + idx * 0x28;
    if (A<int>(p, 0x4c + idx * 0x28) != 0)
        ((FastFirEngine*)((char*)p + 0x50 + idx * 0x94))->Reset();
    int i2 = A<int>(p, 0x24) + 0x30;
    A<int>(i1, 0x4c) = i2;
    ((FastFirEngine*)((char*)p + 0x50 + idx * 0x94))->Configure(
        0x100, A<int>(i1, 0x3c), A<int>(i1, 0x40), A<int>(i1, 0x44),
        A<int>(i1, 0x30), A<int>(i1, 0x34), i2);
    float f = (float)(A<int>(i1, 0x3c) - 0x100);
    A<float>(p, 0x14) = f;
    f = (float)A<int>(i1, 0x34) + f;
    A<float>(A<void*>(p, 8), 0x28) = (f - A<float>(p, 0x18)) + A<float>(A<void*>(p, 8), 0x28);
    A<float>(p, 0x18) = f;
}
}}}  // namespace rw::audio::core

// @ 0x0113a840
namespace rw { namespace audio { namespace core {
RevObj* RevObj::F_840(u8 flags)
{
    void* p = this;
    ((FastFirEngine*)((char*)p + 0x50))->~FastFirEngine();
    *(void**)p = (void*)0x14bc0fc;
    if (flags & 1) operator delete[](p);
    return this;
}
}}}  // namespace rw::audio::core

struct ImpulseRequest_0113a8b0 {
    int mnCommand;
    char* mpReverb;                  // +0x04
    int* mpData;                     // +0x08
};
struct Reverb_0113a8b0 {
    int mPad00[2];
    float* mpCost;                   // +0x08
    int mPad0c[6];
    int* mpData;                     // +0x24
    unsigned char mHeader[0x24];     // +0x28
    int mPad4c;
    int mEngine[0x25];               // +0x50
    int* mpSamples;                  // +0xe4
    int mbActive;                    // +0xe8
};
static inline int* ReadWord_0113a8b0(unsigned char* out, int* in)
{
    const int word = *in;
    out[0] = (unsigned char)(word >> 24);
    out[1] = (unsigned char)(word >> 16);
    out[2] = (unsigned char)(word >> 8);
    out[3] = (unsigned char)word;
    return in + 1;
}
// @ 0x0113a8b0
uint32_t FUN_0113a8b0(uint32_t* rec)
{
    const ImpulseRequest_0113a8b0* const request = (const ImpulseRequest_0113a8b0*)rec;
    Reverb_0113a8b0* const reverb = (Reverb_0113a8b0*)request->mpReverb;
    int* data = request->mpData;
    reverb->mpData = data;
    data = ReadWord_0113a8b0(reverb->mHeader, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 4, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 8, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 12, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 16, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 20, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 24, data);
    data = ReadWord_0113a8b0(reverb->mHeader + 28, data);
    reverb->mpSamples = data;
    ReadWord_0113a8b0(reverb->mHeader + 32, data);
    const float cost = ((Ctx*)reverb->mEngine)->FastFirApply(*(int*)(reverb->mHeader + 12), *(int*)(reverb->mHeader + 20), *(int*)(reverb->mHeader + 24), 0x100);
    float* const costs = reverb->mpCost;
    if (cost > *costs) {
        const float share = cost * 0.33333334f;
        costs[0] = share;
        costs[1] = share;
        costs[2] = share;
    }
    ((Ctx*)reverb)->ReverbConfigure(0);
    reverb->mbActive = 1;
    return sizeof(ImpulseRequest_0113a8b0);
}

// @ 0x0113aa50
extern "C" int __fastcall FUN_0113aa50(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)(*(int*)((char*)(t1001) + 32));
    t1004 = (int)(*(int*)((char*)(t1001) + 180));
    t1005 = (int)(t1002 + t1004);
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1004 + (int)12);
        *(int*)((char*)(t1001) + 180) = (int)(t1006);
        t1007 = (int)((int)(a8));
        *(int*)((char*)(t1005)) = (int)((int)&FUN_0113a8b0);
        *(int*)((char*)(t1005) + 4) = (int)((int)(self));
        t1008 = (int)(*(int*)((char*)(t1007)));
        *(int*)((char*)(t1005) + 8) = (int)(t1008);
        return (int)(t1007);
    }
    t1010 = (int)(t1004 + (int)8);
    *(int*)((char*)(t1001) + 180) = (int)(t1010);
    *(int*)((char*)(t1005)) = (int)((int)&rw::audio::core::FUN_0113a770);
    *(int*)((char*)(t1005) + 4) = (int)((int)(self));
    return (int)(t1001);
}

// @ 0x0113aae0
uint32_t FUN_0113aae0(uint8_t* p)
{
    return (uint32_t)B(p, 8) * 8 + 0x50;
}

// @ 0x0113aaf0
bool FUN_0113aaf0(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = g_vtbl_014bc0fc;
    F(p, 0x28) = 1.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x30) = -1.0f;
    F(p, 0x34) = 1.0f;
    F(p, 0x38) = 1.0f;
    W(p, 0x44) = 0x10000;
    W(p, 0x48) = 0;
    memset(p + 0x50, 0, (uint32_t)B(p, 0x21) * 8);
    return true;
}

// @ 0x0113abb0
void* FUN_0113abb0()
{
    void* p = g_015bc468;
    return *(void**)&g_015bc450 = p;
}

// @ 0x0113abd0
uint32_t FUN_0113abd0(uint8_t* rec)
{
    uint8_t* self = (uint8_t*)P(rec, 4);
    if (F(self, 0x2c) != F(rec, 0xc) || B(self, 0x35) != (uint8_t)(int)F(rec, 8))
        B(self, 0x34) = 1;
    B(self, 0x35) = (uint8_t)(int)F(rec, 8);
    F(self, 0x2c) = F(rec, 0xc);
    W(self, 0x28) = W(rec, 0x10);
    W(self, 0x24) = W(rec, 0x14);
    return 0x18;
}

// @ 0x0113ac20
uint32_t FUN_0113ac20(uint8_t* rec)
{
    W((uint8_t*)P(rec, 4), 0x24) = 0;
    return 8;
}

// @ 0x0113ac40
bool FUN_0113ac40(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = g_vtbl_014b6b84;
    W(p, 0x24) = 0;
    W(p, 0x30) = 0;
    B(p, 0x34) = 1;
    return true;
}

// @ 0x0113ac60
extern "C" int __fastcall FUN_0113ac60(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)(*(int*)((char*)(t1001) + 32));
    t1004 = (int)(*(int*)((char*)(t1001) + 180));
    t1005 = (int)(t1002 + t1004);
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1004 + (int)24);
        *(int*)((char*)(t1001) + 180) = (int)(t1006);
        *(int*)((char*)(t1005) + 4) = (int)((int)(self));
        t1007 = (int)((int)(a8));
        *(int*)((char*)(t1005)) = (int)((int)&FUN_0113abd0);
        t1008 = (int)(*(int*)((char*)(t1007)));
        *(int*)((char*)(t1005) + 8) = (int)(t1008);
        t1009 = (int)(*(int*)((char*)(t1007) + 4));
        *(int*)((char*)(t1005) + 12) = (int)(t1009);
        t1010 = (int)(*(int*)((char*)(t1007) + 8));
        *(int*)((char*)(t1005) + 16) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)(t1007) + 12));
        *(int*)((char*)(t1005) + 20) = (int)(t1011);
        return (int)(t1005);
    }
    t1013 = (int)(t1004 + (int)8);
    *(int*)((char*)(t1001) + 180) = (int)(t1013);
    *(int*)((char*)(t1005)) = (int)((int)&FUN_0113ac20);
    *(int*)((char*)(t1005) + 4) = (int)((int)(self));
    return (int)(t1005);
}

// @ 0x0113ae30
void Ctx::FUN_0113ae30()
{
    if (B(this, 0x59) == 1)
        ((Ctx*)P(this, 4))->RemoveTimer((char*)this + 0x34);
}

#include "sse_helpers.h"

// @ 0x0113ae50
void FUN_0113ae50(uint8_t* p)
{
    // The product and the +1.0 stay in x87 extended precision and are rounded once, when the float is
    // stored; the integer is then taken with cvtss2si (round to nearest), which SseRoundToInt spells.
    float fv = F((uint8_t*)P(p, 4), 0xc0) * ((Ctx*)P(p, 8))->VoiceDecayRate() + DAT_01485720;
    *(int*)(p + 0x4c) = SseRoundToInt(fv);
}

// The audio system as this plug-in sees it: its timer manager is the sub-object at +0x60.
struct SndPlayerSystem_0113aeb0 {
    uint8_t pad0[0x60];
    Ctx     mTimerManager;                          // +0x60
};

// @ 0x0113aeb0
bool FUN_0113aeb0(uint8_t* p)
{
    if (p != 0) {
        P(p, 0) = g_vtbl_014b7ee0;
        ((rw::audio::core::PlugIn_s0112_ce20*)(p + 0x34))->Initialize_SndPlayer1();
    }
    F(p, 0x28) = 0.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x30) = 1.0f;
    B(p, 0x57) = 2;
    B(p, 0x58) = 0;
    B(p, 0x59) = 0;
    W(p, 0x4c) = 0;
    W(p, 0x50) = 0;
    SndPlayerSystem_0113aeb0* sys = (SndPlayerSystem_0113aeb0*)P(p, 4);
    bool r = sys->mTimerManager.AddTimer((char*)p + 0x34, (void*)&FUN_0113ae50, p, "SndPlayer", 1, 1);
    if (r)
        return false;
    B(p, 0x59) = 1;
    return true;
}

// @ 0x0113af70
uint32_t FUN_0113af70(uint8_t* rec)
{
    W((uint8_t*)P(rec, 4), 0xbc) = 0;
    return 8;
}

struct C_0112c850 { int FUN_0112c850(unsigned int, unsigned int); };  // System::Free, 0x0112c850

// @ 0x0113af90
extern "C" void __fastcall FUN_0113af90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 144) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 140));
        t1004 = (int)(*(int*)((char*)(t1002) + 4));
        ((C_0112c850*)(t1004))->FUN_0112c850((unsigned int)(t1003), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 144) = (int)((int)0);
    }
    return;
}

// @ 0x0113afc0
uint32_t FUN_0113afc0(uint32_t* p)
{
    uint32_t v = 0;
    if (*p != 0)
        v = (uint32_t)F((uint8_t*)*p, 4);
    return v * 0x50 + 0x138;
}

struct Rec_s0113_b000 { uint32_t pad0; struct Sys_s0113_b000* self; void* src; };
struct Sys_s0113_b000 { uint8_t pad0[0x98]; void* mpDst; uint8_t pad9c[8]; int mA4; uint8_t padA8[0x14]; int mBC; };
// @ 0x0113b000
uint32_t FUN_0113b000(uint8_t* rec)
{
    Rec_s0113_b000* r = (Rec_s0113_b000*)rec;
    Sys_s0113_b000* self = r->self;
    void* src = r->src;
    if (src != 0) {
        self->mA4 = 1;
        memcpy(self->mpDst, src, 0x22c);
        self->mBC = 1;
        return 0xc;
    }
    self->mA4 = 0;
    self->mBC = 0;
    return 0xc;
}

// @ 0x0113b290
extern "C" int __fastcall FUN_0113b290(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)(*(int*)((char*)(t1001) + 32));
    t1004 = (int)(*(int*)((char*)(t1001) + 180));
    t1005 = (int)(t1002 + t1004);
    if ((int)(a4) == (int)0) {
        t1006 = (int)(t1004 + (int)12);
        *(int*)((char*)(t1001) + 180) = (int)(t1006);
        t1007 = (int)((int)(a8));
        *(int*)((char*)(t1005)) = (int)((int)&FUN_0113b000);
        *(int*)((char*)(t1005) + 4) = (int)((int)(self));
        t1008 = (int)(*(int*)((char*)(t1007)));
        *(int*)((char*)(t1005) + 8) = (int)(t1008);
        return (int)(t1007);
    }
    t1010 = (int)(t1004 + (int)8);
    *(int*)((char*)(t1001) + 180) = (int)(t1010);
    *(int*)((char*)(t1005)) = (int)((int)&FUN_0113af70);
    *(int*)((char*)(t1005) + 4) = (int)((int)(self));
    return (int)(t1001);
}

// @ 0x0113b330
void Ctx::FUN_0113b330()
{
    float a = F(this, 0x7c);
    F(this, 0x88) = (float)(cos(a) * 2.0);
    F(this, 0x13c) = (float)cos(a);
    F(this, 0x140) = (float)sin(a);
    _mm_store_ss((float*)((char*)this + 0x14c), XNEG(a));
    F(this, 0x150) = (float)sin(F(this, 0x14c));
    F(this, 0x14c) = (float)cos(F(this, 0x14c));
    float b = F(this, 0x80);
    F(this, 0x154) = (float)cos(b);
    F(this, 0x158) = (float)sin(b);
    _mm_store_ss((float*)((char*)this + 0x15c), XNEG(b));
    F(this, 0x160) = (float)sin(F(this, 0x15c));
    F(this, 0x15c) = (float)cos(F(this, 0x15c));
    F(this, 0x148) = 0.0f;
    F(this, 0x144) = 1.0f;

    float c1 = F(this, 0x13c), s1 = F(this, 0x140);
    float c2 = F(this, 0x14c), s2 = F(this, 0x150);
    float i1 = 1.0f / (c1 * s2 - s1 * c2);
    F(this, 0x8c) = i1 * c1;
    _mm_store_ss((float*)((char*)this + 0x90), XNEG(i1 * s1));
    F(this, 0x98) = i1 * s2;
    _mm_store_ss((float*)((char*)this + 0x94), XNEG(i1 * c2));

    float c3 = F(this, 0x154), s3 = F(this, 0x158);
    float i2 = 1.0f / (c3 * s1 - s3 * c1);
    F(this, 0xbc) = i2 * c3;
    _mm_store_ss((float*)((char*)this + 0xc0), XNEG(i2 * s3));
    _mm_store_ss((float*)((char*)this + 0xc4), XNEG(i2 * c1));
    F(this, 0xc8) = i2 * s1;

    float c4 = F(this, 0x15c), s4 = F(this, 0x160);
    float i3 = 1.0f / (c4 * s3 - s4 * c3);
    F(this, 0xac) = i3 * c4;
    _mm_store_ss((float*)((char*)this + 0xb0), XNEG(i3 * s4));
    _mm_store_ss((float*)((char*)this + 0xb4), XNEG(i3 * c3));
    F(this, 0xb8) = i3 * s3;

    float c2b = F(this, 0x14c), s2b = F(this, 0x150);
    float c3b = F(this, 0x15c), s3b = F(this, 0x160);
    float i4 = 1.0f / (c2b * s3b - s2b * c3b);
    F(this, 0x9c) = i4 * c2b;
    _mm_store_ss((float*)((char*)this + 0xa0), XNEG(i4 * s2b));
    _mm_store_ss((float*)((char*)this + 0xa4), XNEG(i4 * c3b));
    F(this, 0xa8) = i4 * s3b;
}

struct PlugPlace_0113b5b0 {};
inline void* operator new(size_t, PlugPlace_0113b5b0* where) throw() { return where; }
#pragma pack(push, 4)
union Attribute_0113b5b0 {
    float mfValue;
    double mdValue;
};
struct Pan3D_0113b5b0 {
    virtual void Process();
    int mnField04;
    int mnField08;
    Attribute_0113b5b0* mpAttributes;       // +0x0c
    int mPad10[4];
    unsigned char mnOutputs;         // +0x20
    unsigned char mnInputs;          // +0x21
    int mnField24;
    Attribute_0113b5b0 mAttributes[7];      // +0x28
    float mfCurrent[7];              // +0x60
    float mfAngleX;                  // +0x7c
    float mfAngleY;                  // +0x80
    float mfGain;                    // +0x84
    char mPad88[0x44];
    int mnOutputCount;               // +0xcc
    int mnInputCount;                // +0xd0
    Pan3D_0113b5b0() {}
};
#pragma pack(pop)
static inline int ChannelCount_0113b5b0(unsigned char channels) { return channels == 6 ? 5 : channels; }
static inline float InverseRoot_0113b5b0(int count) { return (float)(1.0 / sqrt((double)count)); }
// @ 0x0113b5b0
bool FUN_0113b5b0(uint8_t* p, float* params)
{
    Pan3D_0113b5b0* const pan = (Pan3D_0113b5b0*)p;
    new ((PlugPlace_0113b5b0*)p) Pan3D_0113b5b0;
    pan->mpAttributes = pan->mAttributes;
    pan->mnOutputCount = ChannelCount_0113b5b0(pan->mnOutputs);
    pan->mnInputCount = ChannelCount_0113b5b0(pan->mnInputs);
    float mode;
    if (params) {
        pan->mfAngleX = params[0] * 0.017453292f;
        pan->mfAngleY = params[1] * 0.017453292f;
        mode = params[2];
    } else {
        pan->mfAngleX = g_015bc9e4 * 0.017453292f;
        pan->mfAngleY = g_015bc9e8 * 0.017453292f;
        mode = g_015bc9ec;
    }
    if (mode == 0.0f)
        pan->mfGain = 1.0f;
    else if (mode == 1.0f)
        pan->mfGain = 1.0f / pan->mnOutputCount;
    else if (mode == 2.0f)
        pan->mfGain = InverseRoot_0113b5b0(pan->mnOutputCount);
    pan->mAttributes[0].mfValue = pan->mfCurrent[0] = 0.0f;
    pan->mAttributes[1].mfValue = pan->mfCurrent[1] = 1.0f;
    pan->mAttributes[2].mfValue = pan->mfCurrent[2] = 1.0f;
    pan->mAttributes[3].mfValue = pan->mfCurrent[3] = 0.0f;
    pan->mAttributes[4].mfValue = pan->mfCurrent[4] = 1.0f;
    pan->mAttributes[5].mfValue = pan->mfCurrent[5] = 1.0f;
    pan->mAttributes[6].mfValue = pan->mfCurrent[6] = 0.0f;
    ((Ctx*)p)->FUN_0113b330();
    return true;
}

// @ 0x0113b750
void Ctx::FUN_0113b750(int idx, float a, float b)
{
    float sa = (float)sin(a), ca = (float)cos(a);
    float sb = (float)sin(b), cb = (float)cos(b);
    float inv = 1.0f / (cb * sa - sb * ca);
    uint8_t* e = (uint8_t*)this + idx * 0x10;
    F(e, 0x7c) = inv * cb;
    F((uint8_t*)this + (idx + 8) * 0x10, 0) = NegF(inv * sb);
    F(e, 0x84) = NegF(inv * ca);
    F(e, 0x88) = inv * sa;
}

// @ 0x0113b810
void Ctx::FUN_0113b810()
{
    const float K = 0.017453292f;
    float a, b;
    if (B(this, 0xec) == 0) {
        a = g_015bcd9c * K;
        b = g_015bcda0;
    } else {
        a = F(this, 0x64) * K;
        b = F(this, 0x68);
    }
    F(this, 0x6c) = a;
    F(this, 0x70) = b * K;
    F(this, 0x74) = cos(a) * 2.0f;
    F(this, 0x78) = cos(3.1415927f - F(this, 0x70)) * 2.0f;

    float a2 = F(this, 0x6c);
    float b2 = F(this, 0x70);
    FUN_0113b750(0, NegF(a2), a2);
    FUN_0113b750(1, a2, b2);
    FUN_0113b750(2, b2, NegF(b2));
    FUN_0113b750(3, NegF(b2), NegF(a2));
}

// @ 0x0113b910
bool FUN_0113b910(uint8_t* p, float* params)
{
    if (p != 0)
        P(p, 0) = g_vtbl_014bc0fc;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    if (params != 0) {
        F(p, 0x64) = params[0];
        F(p, 0x68) = params[1];
        B(p, 0xec) = 1;
    } else {
        B(p, 0xec) = 0;
    }
    F(p, 0x50) = 0.0f;
    F(p, 0x28) = 0.0f;
    F(p, 0x54) = 1.0f;
    F(p, 0x30) = 1.0f;
    F(p, 0x58) = 1.0f;
    F(p, 0x38) = 1.0f;
    F(p, 0x5c) = 1.0f;
    F(p, 0x40) = 1.0f;
    F(p, 0x60) = 0.0f;
    F(p, 0x48) = 0.0f;
    ((Ctx*)p)->FUN_0113b810();
    return true;
}

struct C_0112dad0 { void FUN_0112dad0(unsigned int); };  // System::RemoveTimer, 0x0112dad0

// @ 0x0113b9d0
extern "C" int __fastcall FUN_0113b9d0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 361) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 4));
        t1004 = (int)(t1002 + (int)48);
        ((C_0112dad0*)(t1003))->FUN_0112dad0((unsigned int)(t1004));
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1008 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1002) + 4));
        t1008 = (int)((C_0112c850*)(t1009))->FUN_0112c850((unsigned int)(t1008), (unsigned int)((int)0));
    }
    return (int)(t1008);
}

// @ 0x0113ba30
uint32_t FUN_0113ba30(uint8_t* p)
{
    return (uint32_t)B(p, 8) * 4 + 0x170;
}

// @ 0x0113baf0
uint32_t FUN_0113baf0(uint32_t* rec)
{
    uint8_t* self = (uint8_t*)rec[1];
    uint32_t v = rec[2];
    uint32_t* head = (uint32_t*)(self + 0x140);
    if (*head == 0) {
        head[0] = v;
        head[1] = v;
        W((uint8_t*)v, 0xc) = 0;
        return 0xc;
    }
    W((uint8_t*)head[1], 0xc) = v;
    head[1] = v;
    W((uint8_t*)v, 0xc) = 0;
    return 0xc;
}

// globals this file uses, with the values the game starts with
void* g_p15bbb20 = 0;  // 0x015bbb20
void* g_pTimerList = 0;  // 0x016e6288
void* g_pTimerList2 = 0;  // 0x016e628c

// ---- plug-in attribute command handlers and Dac plug-ins (slices s0113dc00, s0113e4e0) ----

// other-TU callables (address in the comment)
void __fastcall Sub_1154eb0(void* self);                                       // 0x01154eb0
void __fastcall Sub_1153b00(void* self);                                       // 0x01153b00
void __cdecl Func_c620(void* self, int extra);                                 // 0x0113c620
int  __cdecl Plugin_GetSizeFir64(int channels, int a);                         // 0x01153770
void* __cdecl Plugin_CreateFir64(void* sys, int channels, int a, void* buf);   // 0x01153790
int  __cdecl FUN_0113d770(unsigned int* record);                              // 0x0113d770

// globals by address
extern uint8_t  g_16e6304;      // 0x016e6304
extern uint8_t  g_16e6305;      // 0x016e6305
extern uint8_t  g_16e6306;      // 0x016e6306
extern int      g_16e6308[];    // 0x016e6308
extern float    g_16e631c[];    // 0x016e631c
extern float    g_16e6320[];    // 0x016e6320
extern uint8_t  g_16e633c;      // 0x016e633c
extern int      g_15bf51c[];    // 0x015bf51c
extern uint8_t  g_14c2fa0[];    // 0x014c2fa0
extern int      g_16e7b9c;      // 0x016e7b9c
extern uint8_t  g_16e7ba0[];    // 0x016e7ba0
extern int      g_16e7ba8;      // 0x016e7ba8
extern float    g_013f1f04;     // 0x013f1f04
extern float    g_14c8a98;      // 0x014c8a98
extern float    g_14c8a9c;      // 0x014c8a9c

struct System_s0113e200 {
    char pad00[0x08];
    double mSystemTime;               // +0x08
    char pad10[0x20 - 0x10];
    char* mpCommandBuffer;            // +0x20
    char pad24[0xb4 - 0x24];
    unsigned int mCommandIndex;       // +0xb4
    char padb8[0x100 - 0xb8];
    void Queue2(void* fn, void* obj); // 0x00a16170
};

struct Dac_s0113e110 {
    char pad[0x100];
    void Func_d9f0();                 // 0x0113d9f0
    void Func_dae0(int a);            // 0x0113dae0
    void Func_db70();                 // 0x0113db70
    void Func_cea0();                 // 0x0113cea0
    void PostCmd(int cmd, void* val); // 0x0113e340
};

struct Cmd_s0113e340 {
    void* fn;   // +0x00
    void* obj;  // +0x04
    int   val;  // +0x08
};

struct C_01153b00 { void FUN_01153b00(); };  // 0x01153b00

// @ 0x0113e110
int Dac_CmdA(int arg)
{
    Dac_s0113e110* self = *(Dac_s0113e110**)((char*)arg + 4);
    if (g_16e633c == 0) {
        *(float*)((char*)self + 0x28) = 1.0f;
        return 0xc;
    }
    int tbl[4] = { 3, 2, 1, 0 };
    float v = *(float*)((char*)arg + 8);
    int found = 0;
    for (int i = 0; i < 4; i++) {
        if (v == (float)tbl[i]) { found = i; break; }
    }
    unsigned char b = 0;
    if (found < 4) {
        do {
            if (b) break;
            unsigned cnt = g_16e633c;
            int j = 0;
            if ((int)cnt > 0) {
                int key = tbl[found];
                do {
                    if (key == g_16e6308[j]) {
                        *(float*)((char*)self + 0x28) = (float)key;
                        b = 1;
                        break;
                    }
                    j++;
                } while (j < (int)cnt);
            }
            found++;
        } while (found < 4);
    }
    float f = *(float*)((char*)self + 0x28);
    int idx = SseRoundToInt(f);
    g_16e6305 = g_14c2fa0[idx];
    self->Func_db70();
    return 0xc;
}

// Takes the first supported rate that is at least the requested one, or the last one.
static __forceinline void PickRate(Dac_s0113e110* self, const float& wanted)
{
    const unsigned char count = g_16e6306;
    for (int i = 0; i < count; ++i)
    {
        if (g_16e6320[i] >= wanted)
        {
            *(float*)((char*)self + 0x30) = g_16e6320[i];
            return;
        }
    }
    *(float*)((char*)self + 0x30) = g_16e631c[count];
}

// @ 0x0113e200
int Dac_CmdB(int arg)
{
    Dac_s0113e110* self = *(Dac_s0113e110**)((char*)arg + 4);
    if (g_16e6306 != 0)
    {
        PickRate(self, *(float*)((char*)arg + 8));
        System_s0113e200* sys = *(System_s0113e200**)((char*)self + 4);
        const float rate = *(float*)((char*)self + 0x30);
        const float period = 256.0f / rate;
        *(float*)((char*)sys + 0xc0) = rate;
        *(float*)((char*)sys + 0xbc) = period;
        *(float*)((char*)sys + 0x98) = period;
        self->Func_db70();
    }
    return 0xc;
}

// @ 0x0113e280
int Dac_CmdStart(int arg)
{    Dac_s0113e110* self = *(Dac_s0113e110**)((char*)arg + 4);
    if (g_16e7b9c == 0) {
        g_16e6304 = 1;
        *(int*)((char*)self + 0x5c) = 0;
        System_s0113e200* sys = *(System_s0113e200**)((char*)self + 4);
        *(double*)((char*)self + 0x80) = sys->mSystemTime + 10.0;
        *(float*)((char*)self + 0x58) = 1000.0f;
        *(double*)((char*)self + 0x70) = sys->mSystemTime + 1.0;
        *(int*)((char*)self + 0x68) = 5;
        self->Func_d9f0();
        g_16e7b9c = 1;
        Sub_1154eb0(g_16e7ba0);
        g_16e7ba8 = 1;
    }
    return 8;
}

// @ 0x0113e300
int Dac_CmdStop(int arg)
{
    if (g_16e7b9c == 0) {
        Dac_s0113e110* self = *(Dac_s0113e110**)((char*)arg + 4);
        int v = *(int*)((char*)arg + 8);
        self->Func_dae0(v);
        Sub_1154eb0(g_16e7ba0);
        g_16e7ba8 = 1;
    }
    return 0xc;
}

// @ 0x0113e340
void Dac_s0113e110::PostCmd(int cmd, void* val)
{
    System_s0113e200* const sys = *(System_s0113e200**)((char*)this + 4);
    if (cmd == 0)
    {
        float* const query = (float*)val;
        ((int*)query)[2] = g_15bf51c[SseRoundToInt(query[0])];
        query[1] = 0.0f;
        const int count = g_16e633c;
        for (int i = 0; i < count; i++)
        {
            if (query[0] == (float)g_16e6308[i])
            {
                query[1] = 1.0f;
                return;
            }
        }
    }
    else if (cmd == 1)
    {
        Cmd_s0113e340* const entry = (Cmd_s0113e340*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdA;
        entry->val = *(int*)val;
    }
    else if (cmd == 2)
    {
        Cmd_s0113e340* const entry = (Cmd_s0113e340*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdB;
        entry->val = *(int*)val;
    }
    else if (cmd == 3)
    {
        Cmd_s0113e340* const entry = (Cmd_s0113e340*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0x8;
        entry->fn = (void*)&Dac_CmdStart;
        entry->obj = this;
    }
    else if (cmd == 4)
    {
        Cmd_s0113e340* const entry = (Cmd_s0113e340*)(sys->mpCommandBuffer + sys->mCommandIndex);
        sys->mCommandIndex += 0xc;
        entry->obj = this;
        entry->fn = (void*)&Dac_CmdStop;
        entry->val = (int)*(float*)val;
    }
    else if (cmd == 5)
        sys->Queue2((void*)&FUN_0113d770, this);
    else if (cmd == 6)
        Func_cea0();
}

// @ 0x0113e4e0
extern "C" bool __cdecl FUN_0113e4e0(int a4)
{
    int t1001;
    int t1002;
    float t1006;
    float t1007;
    int t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    bool t1014;
    t1001 = (int)((int)(a4));
    int& t1001_r = t1001;
    if (t1001_r != (int)0) {
        t1002 = (int)(t1001_r + (int)80);
        *(int*)((char*)(t1001_r)) = (int)((int)g_vtbl_014bc0fc);
        ((C_01153b00*)(t1002))->FUN_01153b00();
    }
    t1006 = (float)((float)(DAT_01485720));
    t1007 = (float)((float)(g_013f1f04));
    t1008 = (int)(t1001_r + (int)40);
    *(int*)((char*)(t1001_r) + 12) = (int)(t1008);
    *(float*)((char*)(t1001_r) + 48) = (float)(t1006);
    *(float*)((char*)(t1008)) = (float)(t1007);
    t1009 = (float)((float)(g_14c8a98));
    *(float*)((char*)(t1001_r) + 56) = (float)(t1009);
    t1010 = (float)((float)(g_14c8a9c));
    *(float*)((char*)(t1001_r) + 72) = (float)(t1006);
    *(float*)((char*)(t1001_r) + 164) = (float)(t1006);
    *(float*)((char*)(t1001_r) + 64) = (float)(t1010);
    *(float*)((char*)(t1001_r) + 160) = (float)(t1007);
    t1011 = (float)((float)(g_14c8a98));
    *(float*)((char*)(t1001_r) + 168) = (float)(t1011);
    t1012 = (float)((float)(g_14c8a9c));
    *(float*)((char*)(t1001_r) + 176) = (float)(t1006);
    t1013 = (float)((float)0);
    *(float*)((char*)(t1001_r) + 172) = (float)(t1012);
    *(float*)((char*)(t1001_r) + 180) = (float)(t1013);
    *(int*)((char*)(t1001_r) + 184) = (int)((int)0);
    t1014 = true;
    return (bool)(t1014);
}

// @ 0x0113e5d0
extern "C" bool Plugin_InitB(void* self)
{
    Func_c620(self, 0x28);
    void* tgt = *(void**)((char*)self + 8);
    *(float*)((char*)self + 0x28) = 1000000.0f;
    *(float*)((char*)self + 0xac) = 1000000.0f;
    *(float*)((char*)self + 0x30) = 1000000.0f;
    *(float*)((char*)self + 0xb0) = 1000000.0f;
    float f = 1000.0f - *(float*)((char*)self + 0x18) + *(float*)((char*)tgt + 0x28);
    *(float*)((char*)tgt + 0x28) = f;
    *(float*)((char*)self + 0x18) = 1000.0f;
    return 1;
}

// @ 0x0113e670
extern "C" int Plugin_SizeA(void* self)
{
    int n = Plugin_GetSizeFir64(*(unsigned char*)((char*)self + 8), 0x40);
    return n + 0xd0;
}

struct FirPluginC_s0113e690 {
    void* mVtbl;                  // +0x00
    void* mSystem;                // +0x04
    FirPluginC_s0113e690* mVoice; // +0x08
    float* mParams;               // +0x0c
    char pad10[4];
    float m14;                    // +0x14
    float mLatency;               // +0x18
    char pad1c[5];
    unsigned char mChannels;      // +0x21
    char pad22[6];
    float m28;                    // +0x28
    char pad2c[4];
    float m30;                    // +0x30
    char pad34[0xc4 - 0x34];
    float mC4;                    // +0xc4
    float mC8;                    // +0xc8
    unsigned short mFirOffset;    // +0xcc
};

// @ 0x0113e690
bool Plugin_InitC(void* p)
{
    FirPluginC_s0113e690* self = (FirPluginC_s0113e690*)p;
    if (self != 0)
        self->mVtbl = g_vtbl_014bc0fc;
    self->m28 = 1000000.0f;
    self->mC4 = 1000000.0f;
    self->m30 = 1000000.0f;
    self->mC8 = 1000000.0f;
    self->mParams = &self->m28;
    self->m14 = 32.0f;
    FirPluginC_s0113e690* voice = self->mVoice;
    voice->m28 = 64.0f - self->mLatency + voice->m28;
    self->mLatency = 64.0f;
    Plugin_GetSizeFir64(self->mChannels, 0x40);
    char* fir = (char*)(((unsigned)self + 0xd7) & ~7u);
    Plugin_CreateFir64(self->mSystem, self->mChannels, 0x40, fir);
    self->mFirOffset = (unsigned short)(fir - (char*)self);
    return true;
}
