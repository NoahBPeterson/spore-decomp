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
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListDStack.h"
#include "rw/audio/core/TimerManager.h"

// unnamed retail callees and globals (address in the comment)
static const float g_one = 1.0f;                          // 0x01485720
extern void* g_p15bbb20;                           // 0x015bbb20
extern void* g_pTimerList;                         // 0x016e6288
extern void* g_pTimerList2;                        // 0x016e628c
extern "C" int  SNDSYS_restore(void);                          // 0x0113ef00
extern "C" void* FUN_011373c0(void);                           // 0x011373c0
extern "C" int strcmp(const char*, const char*);
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
namespace s0112ce20 { class TimerHandle_s0112ce20; }
struct System_s0112_dad0 { void RemoveTimer(s0112ce20::TimerHandle_s0112ce20* handle); };  // System::RemoveTimer, defined in cmn/SmallFunctions.cpp
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
namespace rw { namespace audio { namespace core { double __fastcall Voice_GetDecayProgress(int); } } }  // 0x0112e440
namespace s0112be40 { class System { public: void setValue(unsigned int*); }; }        // 0x0112c5f0
struct MixerTimer { bool FUN_0113d930(); void Init(); void Tick(); };                  // 0x0113d930, 0x01154eb0, 0x01154ee0
namespace rw { namespace audio { namespace core { void ReChannelGainWrite(float**, float**, float, unsigned int, unsigned int, int); } } }  // 0x0112d590
extern "C" unsigned char g_14bc0fc[];
struct MixerExecuteParams;
struct Mixer { int Execute(MixerExecuteParams*); };                                    // 0x01154ca0
unsigned __int64 __fastcall AtomicExchange64(unsigned __int64 volatile*, unsigned __int64);  // 0x0068c1b0
struct Row;
void NegateRows(Row *);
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
void RemoveTimer(TimerHandle_s0113_88f0* t) { ((::System_s0112_dad0*)this)->RemoveTimer((::s0112ce20::TimerHandle_s0112ce20*)t); }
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
    bool Resize(int);              // 0x0114d840
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class TimerHandle_01138ec0 { public:
    TimerHandle_01138ec0* Initialize_SndPlayer1();   // 0x0112dbb0
};
}
}
}
extern void* g_p15bbb20;                           // 0x015bbb20
extern void* g_pTimerList;                         // 0x016e6288
extern void* g_pTimerList2;                        // 0x016e628c
extern "C" int  SNDSYS_restore(void);                          // 0x0113ef00
extern "C" void* FUN_011373c0(void);                           // 0x011373c0
extern "C" int strcmp(const char*, const char*);
// ---- items of slice s011388f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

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
    void FUN_0114d9d0(int);              // 0x0114d9d0  AllocateSynth, ret 4
    int  FUN_0114d840(int);              // 0x0114d840  Resize, ret 4
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class FastFirEngine { public:
    char mState[0x94];
    FastFirEngine();                                         // 0x0114e300
    int  SetChannels(int, int);                              // 0x0114e370
    float EstimateLoad(int, int, int, int);                  // 0x0114e390
    void Reset();                                            // 0x0114e580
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
    void*    SysAlloc(uint32_t, const char*, int, int); // 0x112c820 System::Alloc
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x112d8e0 TimerManager::AddTimer
    void     RemoveTimer(void* t) { ((::System_s0112_dad0*)this)->RemoveTimer((::s0112ce20::TimerHandle_s0112ce20*)t); }                   // 0x112dad0  System::RemoveTimer
    void     Init16();                             // 0x114f4f0  PlugIn::Initialize<Pan3D> (zero 16 bytes)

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

    // --- s0113baf0 / s0113cea0 callees and slice functions (moved batch 3) ---
    void     C00c2e4e0();                         // 0x00c2e4e0  NoOp
    void     Ctor11547b0();                       // 0x011547b0
    void     M112c560();                          // 0x0112c560  System::Lock
    void     M112c570();                          // 0x0112c570  System::Unlock
    void     M112c6e0();                          // 0x0112c6e0
    void     M1154fa0();                          // 0x01154fa0
    void     M1154fb0();                          // 0x01154fb0
    void     M11547e0();                          // 0x011547e0
    void     FUN_0113cb20();
    uint8_t* FUN_0113cbb0(uint8_t);
    uint8_t* FUN_0113cdd0(uint8_t);
    int      FUN_0113ce00();
    void     FUN_0113cf20();
    void     FUN_0113cf70();
    void     FUN_0113cff0(void*, int);
    void     FUN_0113d200(int);
    bool     FUN_0113d3a0(int, int, int);
    int      FUN_0113d5d0();
    void     FUN_0113d710();
    void     FUN_0113d9f0();
    void     FUN_0113dae0(int);
    void     FUN_0113db70();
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

// @ 0x01138d00
namespace rw { namespace audio { namespace core {
void AudioObj::F_d00()
{
    void* self = this;
    if (A<char>(self, 0x68) == 1)
        A<System_s0113_88f0*>(self, 4)->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x24));
    SNDSYS_restore();
    int p = A<int>(self, 0x3c);
    if (p) ((rw::audio::core::System_s0113_88f0*)rw::audio::core::gSystem)->Free((void*)p, 0);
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
        rw::audio::core::ReChannelGainWrite((float**)outputs, (float**)inputs, 1.0f, mixer->mnChannels, mixer->mnOutputs, 1);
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
    unsigned char t1027;
    int t1002 = *(int*)((char*)this + 4);
    if ((int)cmd == 0) {
        int t1003 = *(int*)((char*)t1002 + 180);
        int t1005 = *(int*)((char*)t1002 + 32) + t1003;
        *(int*)((char*)t1002 + 180) = (t1003 + 12);
        *(int*)((char*)t1005 + 4) = (int)this;
        *(int*)t1005 = (int)((int)&FUN_01139230);
        *(int*)((char*)t1005 + 8) = *(int*)(char*)param;
        return;
    }
    int t1016 = (int)strlen((const char*)(*(int*)(char*)param));
    int t1017 = *(int*)((char*)t1002 + 180);
    int t1021 = (t1016 + 16) & (-4);
    int t1020 = *(int*)((char*)t1002 + 32) + t1017;
    *(int*)((char*)t1002 + 180) = (t1017 + t1021);
    *(int*)t1020 = (int)((int)&FUN_011391a0);
    *(int*)((char*)t1020 + 4) = (int)this;
    *(int*)((char*)t1020 + 8) = t1021;
    int t1023 = *(int*)(char*)param;
    int t1025 = t1020 + 12;
    do {
        t1027 = (unsigned char)(*(unsigned char*)t1023);
        *(unsigned char*)t1025 = (unsigned char)t1027;
        t1023 = t1023 + 1;
        t1025 = t1025 + 1;
    } while (t1027 != 0);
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
    int t1002 = *(int*)((char*)self + 112);
    if (t1002 == 0) {
        memset((void*)(unsigned int)*(int*)((char*)self + 120), (int)0, (unsigned int)*(int*)((char*)self + 108));
        t1002 = *(int*)((char*)self + 108);
    }
    ((int (__cdecl*)(int, int, int))(*(int*)((char*)self + 84)))(*(int*)((char*)self + 120), t1002, *(int*)((char*)self + 88));
    *(int*)((char*)self + 112) = 0;
}
}}}  // namespace rw::audio::core

// @ 0x01139450
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_01139450(void* p)
{
    if (p) {
        *(void**)p = (void*)g_14b1788;
        ((TimerHandle_01138ec0*)((char*)p + 0x24))->Initialize_SndPlayer1();
    }
    A<float>(p, 0x40) = 0.0f;
    A<int>(p, 0xc) = (int)((char*)p + 0x40);
    u16 u = (u16)((((int)p + 0x87) & 0xfffffff8) - (int)p);
    A<u16>(p, 0x74) = u;
    A<u8>(p, 0x7e) = 0; A<int>(p, 0x78) = 0; A<int>(p, 0x70) = 0; A<int>(p, 0x54) = 0;
    memset((void*)((unsigned)((char*)p + u)), 0, (unsigned int)0x90);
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
        ((rw::audio::core::System_s0113_88f0*)rw::audio::core::gSystem)->RemoveTimer((TimerHandle_s0113_88f0*)((char*)self + 0x13c));
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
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
// ReverbIR1's base: its destructor leaves the base table behind.
struct PlugIn_0113a840 {
    void* mpVtable;                  // +0x00
    char mPad04[0x4c];
    ~PlugIn_0113a840() { mpVtable = ((char*)g_14bc0fc); }
};
struct ReverbIR1_0113a840 : PlugIn_0113a840 {
    FastFirEngine mFir[1];           // +0x50
};
RevObj* RevObj::F_840(u8 flags)
{
    ((ReverbIR1_0113a840*)this)->~ReverbIR1_0113a840();
    if (flags & 1) operator delete[](this);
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
    const float cost = ((rw::audio::core::FastFirEngine*)reverb->mEngine)->EstimateLoad(*(int*)(reverb->mHeader + 12), *(int*)(reverb->mHeader + 20), *(int*)(reverb->mHeader + 24), 0x100);
    float* const costs = reverb->mpCost;
    if (cost > *costs) {
        const float share = cost * 0.33333334f;
        costs[0] = share;
        costs[1] = share;
        costs[2] = share;
    }
    ((rw::audio::core::RevObj*)reverb)->F_7a0(0);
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
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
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
    float fv = F((uint8_t*)P(p, 4), 0xc0) * (float)rw::audio::core::Voice_GetDecayProgress((int)P(p, 8)) + DAT_01485720;
    *(int*)(p + 0x4c) = SseRoundToInt(fv);
}

// The audio system as this plug-in sees it: its timer manager is the sub-object at +0x60.
struct SndPlayerSystem_0113aeb0 {
    uint8_t pad0[0x60];
    Ctx     mTimerManager;                          // +0x60
};

// @ 0x0113af70
uint32_t FUN_0113af70(uint8_t* rec)
{
    W((uint8_t*)P(rec, 4), 0xbc) = 0;
    return 8;
}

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
        ((rw::audio::core::System*)(t1004))->Free((void*)(t1003), 0);
        *(int*)((char*)(t1002) + 144) = (int)((int)0);
    }
    return;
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

// The speaker part of Pan3D: a direction for each of the five main channels (front left, centre, front
// right, rear left, rear right) and, for each pair of neighbours that pans together, the inverse of
// their 2x2 direction matrix.
struct Direction_0113b330 { float x, y; };
struct Inverse_0113b330 { float m[4]; };
struct PanSpeakers_0113b330 {
    char mPad00[0x7c];
    float mfAngleX;                      // +0x7c   front speakers
    float mfAngleY;                      // +0x80   rear speakers
    float mfGain;                        // +0x84
    float mfCentreScale;                 // +0x88
    Inverse_0113b330 mInverse[4];        // +0x8c
    char mPadCC[0x70];
    Direction_0113b330 mSpeaker[5];      // +0x13c

    void SetDirection(int speaker, float angle)
    {
        mSpeaker[speaker].x = cosf(angle);
        mSpeaker[speaker].y = sinf(angle);
    }
    static void Invert(Inverse_0113b330& out, const Direction_0113b330& a, const Direction_0113b330& b)
    {
        const float by = b.y, bx = b.x, ay = a.y, ax = a.x;
        const float scale = 1.0f / (ax * by - ay * bx);
        out.m[0] = scale * ax;
        out.m[1] = -(scale * ay);
        out.m[2] = -(scale * bx);
        out.m[3] = scale * by;
    }
};

// @ 0x0113b330
void Ctx::FUN_0113b330()
{
    PanSpeakers_0113b330* const pan = (PanSpeakers_0113b330*)this;
    pan->mfCentreScale = 2.0f * cosf(pan->mfAngleX);
    pan->SetDirection(0, pan->mfAngleX);
    pan->SetDirection(2, -pan->mfAngleX);
    pan->SetDirection(3, pan->mfAngleY);
    pan->SetDirection(4, -pan->mfAngleY);
    pan->mSpeaker[1].y = 0.0f;
    pan->mSpeaker[1].x = 1.0f;

    pan->Invert(pan->mInverse[0], pan->mSpeaker[0], pan->mSpeaker[2]);
    pan->Invert(pan->mInverse[3], pan->mSpeaker[3], pan->mSpeaker[0]);
    pan->Invert(pan->mInverse[2], pan->mSpeaker[4], pan->mSpeaker[3]);
    pan->Invert(pan->mInverse[1], pan->mSpeaker[2], pan->mSpeaker[4]);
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
    float v_l8 = (float)(double)sin((double)a);
    float v_l4 = (float)(double)cos((double)a);
    float t1009 = (double)sin((double)b);
    float t1012 = (double)cos((double)b);
    float t1017 = 1.0f / (t1012 * v_l8 - t1009 * v_l4);
    *(float*)((char*)(idx * 16 + (int)this) + 124) = t1017 * t1012;
    *(float*)((char*)((idx + 8) * 16) + (int)this) = -(t1017 * t1009);
    *(float*)((char*)(idx * 16 + (int)this) + 132) = -(t1017 * v_l4);
    *(float*)((char*)(idx * 16 + (int)this) + 136) = t1017 * v_l8;
}

// @ 0x0113b810
void Ctx::FUN_0113b810()
{
    const float K = 0.017453292f;
    if (B(this, 0xec)) {
        F(this, 0x6c) = F(this, 0x64) * K;
        F(this, 0x70) = F(this, 0x68) * K;
    } else {
        F(this, 0x6c) = g_015bcd9c * K;
        F(this, 0x70) = g_015bcda0 * K;
    }
    F(this, 0x74) = cos(F(this, 0x6c)) * 2.0f;
    F(this, 0x78) = cos(3.1415927f - F(this, 0x70)) * 2.0f;
    FUN_0113b750(0, -F(this, 0x6c), F(this, 0x6c));
    FUN_0113b750(1, F(this, 0x6c), F(this, 0x70));
    FUN_0113b750(2, F(this, 0x70), -F(this, 0x70));
    FUN_0113b750(3, -F(this, 0x70), -F(this, 0x6c));
}

extern "C" unsigned char g_014bc0fc[];
// @ 0x0113b910
bool FUN_0113b910(uint8_t* p, float* params)
{
    if ((int)p != 0) {
        *(int*)(char*)p = (int)g_014bc0fc;
    }
    *(int*)((char*)p + 12) = (int)(((int)((int)p + 40)));
    if ((int)params != 0) {
        float t1003 = *(float*)((char*)params + 4);
        *(float*)((char*)p + 100) = (float)(*(float*)(char*)params);
        *(float*)((char*)p + 104) = (float)t1003;
        *(unsigned char*)((char*)p + 236) = 1;
    } else {
        *(unsigned char*)((char*)p + 236) = 0;
    }
    float t1004 = (float)(1.0f);
    *(float*)((char*)p + 80) = (float)(float)0;
    *(float*)((char*)(((int)((int)p + 40)))) = (float)(float)0;
    *(float*)((char*)p + 84) = (float)t1004;
    *(float*)((char*)p + 48) = (float)t1004;
    *(float*)((char*)p + 88) = (float)t1004;
    *(float*)((char*)p + 56) = (float)t1004;
    *(float*)((char*)p + 92) = (float)t1004;
    *(float*)((char*)p + 64) = (float)t1004;
    *(float*)((char*)p + 96) = (float)(float)0;
    *(float*)((char*)p + 72) = (float)(float)0;
    ((Ctx*)p)->FUN_0113b810();
    return true;
}

// @ 0x0113b9d0
extern "C" void __fastcall FUN_0113b9d0(char* self, int edx_unused)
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
        ((System_s0112_dad0*)(t1003))->RemoveTimer((s0112ce20::TimerHandle_s0112ce20*)(t1004));
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1008 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1002) + 4));
        ((rw::audio::core::System*)(t1009))->Free((void*)(t1008), 0);
    }
}

// @ 0x0113ba30
uint32_t FUN_0113ba30(uint8_t* p)
{
    return (uint32_t)B(p, 8) * 4 + 0x170;
}

// A queued block and the two-pointer list it is appended to.
struct QueuedBlock_0113baf0
{
    uint32_t mOther[3];                  // +0x00
    QueuedBlock_0113baf0* mpNext;        // +0x0c
};
struct BlockQueue_0113baf0
{
    QueuedBlock_0113baf0* mpFirst;       // +0x00
    QueuedBlock_0113baf0* mpLast;        // +0x04

    void Append(QueuedBlock_0113baf0* block)
    {
        if (!mpFirst)
            mpFirst = block;
        else
            mpLast->mpNext = block;
        mpLast = block;
        block->mpNext = 0;
    }
};

// @ 0x0113baf0
// Command handler: appends the block in the record's third word to the owner's queue; returns the record's size.
uint32_t FUN_0113baf0(uint32_t* rec)
{
    QueuedBlock_0113baf0* block = (QueuedBlock_0113baf0*)rec[2];
    BlockQueue_0113baf0* queue = (BlockQueue_0113baf0*)(rec[1] + 0x140);
    queue->Append(block);
    return 0xc;
}

// globals this file uses, with the values the game starts with
void* g_p15bbb20 = 0;  // 0x015bbb20
void* g_pTimerList = 0;  // 0x016e6288
void* g_pTimerList2 = 0;  // 0x016e628c

// ---- plug-in attribute command handlers and Dac plug-ins (slices s0113dc00, s0113e4e0) ----

// other-TU callables (address in the comment)
void __fastcall Sub_1153b00(void* self);                                       // 0x01153b00
__declspec(noinline) void __cdecl Func_c620(unsigned char* self, int extra);                               // 0x0113c620
int  __cdecl Plugin_GetSizeFir64(int channels, int a);                         // 0x01153770
void* __cdecl Plugin_CreateFir64(void* sys, int channels, int a, void* buf);   // 0x01153790
int  __cdecl FUN_0113d770(unsigned int* record);                              // 0x0113d770

// globals by address
extern uint8_t  g_16e6304;      // 0x016e6304
extern uint8_t  g_16e6305;      // 0x016e6305
extern uint8_t  g_16e6306;      // 0x016e6306
extern int      gFoundLayouts_0113d7b0[];  // 0x016e6308
extern float    g_16e631c[];    // 0x016e631c
extern float    g_16e6320[];    // 0x016e6320
extern uint8_t  g_16e633c;      // 0x016e633c
extern int      g_15bf51c[];    // 0x015bf51c
extern const unsigned char gLayoutChannels_0113d7b0[];  // 0x014c2fa0
extern int      g_16e7b9c;      // 0x016e7b9c
extern uint8_t  g_16e7ba0[];    // 0x016e7ba0
extern int      g_16e7ba8;      // 0x016e7ba8
extern float    g_013f1f04;     // 0x013f1f04
extern float    g_14c8a98;      // 0x014c8a98
extern float    g_14c8a9c;      // 0x014c8a9c

struct CmdRing {
    char pad00[0x08];
    double mSystemTime;               // +0x08
    char pad10[0x20 - 0x10];
    char* mpCommandBuffer;            // +0x20
    char pad24[0xb4 - 0x24];
    unsigned int mCommandIndex;       // +0xb4
    char padb8[0x100 - 0xb8];
    void Push(unsigned int fn, unsigned int obj); // 0x00a16170
};

struct Dac_s0113e110 {
    char pad[0x100];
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
    bool set = false;
    for (; found < 4 && !set; found++) {
        for (int j = 0; j < g_16e633c; j++) {
            if (tbl[found] == gFoundLayouts_0113d7b0[j]) {
                *(float*)((char*)self + 0x28) = (float)tbl[found];
                set = true;
                break;
            }
        }
    }
    float f = *(float*)((char*)self + 0x28);
    int idx = SseRoundToInt(f);
    g_16e6305 = gLayoutChannels_0113d7b0[idx];
    ((Ctx*)self)->FUN_0113db70();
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
        CmdRing* sys = *(CmdRing**)((char*)self + 4);
        const float rate = *(float*)((char*)self + 0x30);
        const float period = 256.0f / rate;
        *(float*)((char*)sys + 0xc0) = rate;
        *(float*)((char*)sys + 0xbc) = period;
        *(float*)((char*)sys + 0x98) = period;
        ((Ctx*)self)->FUN_0113db70();
    }
    return 0xc;
}

// @ 0x0113e280
int Dac_CmdStart(int arg)
{    Dac_s0113e110* self = *(Dac_s0113e110**)((char*)arg + 4);
    if (g_16e7b9c == 0) {
        g_16e6304 = 1;
        *(int*)((char*)self + 0x5c) = 0;
        CmdRing* sys = *(CmdRing**)((char*)self + 4);
        *(double*)((char*)self + 0x80) = sys->mSystemTime + 10.0;
        *(float*)((char*)self + 0x58) = 1000.0f;
        *(double*)((char*)self + 0x70) = sys->mSystemTime + 1.0;
        *(int*)((char*)self + 0x68) = 5;
        ((Ctx*)self)->FUN_0113d9f0();
        g_16e7b9c = 1;
        ((MixerTimer*)g_16e7ba0)->Init();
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
        ((Ctx*)self)->FUN_0113dae0(v);
        ((MixerTimer*)g_16e7ba0)->Init();
        g_16e7ba8 = 1;
    }
    return 0xc;
}

// @ 0x0113e340
void Dac_s0113e110::PostCmd(int cmd, void* val)
{
    CmdRing* const sys = *(CmdRing**)((char*)this + 4);
    if (cmd == 0)
    {
        float* const query = (float*)val;
        ((int*)query)[2] = g_15bf51c[SseRoundToInt(query[0])];
        query[1] = 0.0f;
        const int count = g_16e633c;
        for (int i = 0; i < count; i++)
        {
            if (query[0] == (float)gFoundLayouts_0113d7b0[i])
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
        sys->Push((unsigned int)((void*)&FUN_0113d770), (unsigned int)this);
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
        *(int*)((char*)(t1001_r)) = (int)((int)((uint8_t*)((char*)g_14bc0fc)));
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
    Func_c620((unsigned char*)self, 0x28);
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
        self->mVtbl = ((uint8_t*)((char*)g_14bc0fc));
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

// ===========================================================================
// Migrated from match/slices (see each // @ 0x marker).  Stand-in structs keep
// the slice's exact layout and operation order; only names change.
// ===========================================================================

// shared helpers/declarations used by the migrated functions
static inline uint16_t& W16(void* p, unsigned o) { return *(uint16_t*)((char*)p + o); }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern uint8_t g_vtbl_014c13b8[];                 // 0x014c13b8
extern uint8_t g_vtbl_014c258c[];                 // 0x014c258c
extern uint8_t g_vtbl_014c2fa8[];                 // 0x014c2fa8
extern void* g_tbl_014bb508[];                    // 0x014bb508
extern double    g_16e7b80;                       // 0x016e7b80
extern uint32_t  g_16e7b88;                       // 0x016e7b88
extern float     g_16e7b8c;                       // 0x016e7b8c
extern uint16_t  g_16e7b90;                       // 0x016e7b90
extern uint8_t   g_16e7b93;                       // 0x016e7b93
extern "C" float g_014bedec;                      // 0x014bedec
int  __cdecl BwGetSize(int);                      // 0x011538d0
void* __cdecl BwCreate(void*, int, void*);        // 0x011538f0

// thiscall stand-in for slice s0113baf0 (distinct from the Ctx above, which
// the earlier migrated functions use).
struct Ctx_s0113baf0 {
    uint8_t b[0x800];
    void     PlugInInit16();                 // 0x0114f4f0
    void     InitSndPlayer1();               // 0x0112dbb0
    void*    SysAlloc(uint32_t, const char*, int, int); // 0x0112c820
    bool     AddTimer(void*, void*, void*, const char*, int, int); // 0x0112d8e0
    void     RemoveTimer(void* t) { ((::System_s0112_dad0*)this)->RemoveTimer((::s0112ce20::TimerHandle_s0112ce20*)t); }             // 0x0112dad0
    void     SysLock();                      // 0x0112c600
    void     SysUnlock();                    // 0x0112c620
    uint32_t SysGetDec();                    // 0x0112dc80
    void*    RegGet(void*);                  // 0x01133ed0
    void*    DecoderFactory(void*, uint8_t, int, void*); // 0x01133fc0
    uint32_t SubFeed(void*, int, int, int, int, int); // 0x0114c8c0
    void     Ctor1153b00();                  // 0x01153b00
    void     Ctor11546f0();                  // 0x011546f0
    void     Ctor11547b0();                  // 0x011547b0
    void     D730();                         // 0x0114d730
    bool     DelayLineInit(int, int, uint32_t); // 0x0114d7b0
    void     C00c2e4e0();                    // 0x00c2e4e0
    void     Execute(void*);                // 0x01154ca0
    uint64_t Get64();                        // 0x68c140
    void     FUN_0113bf10(int, uint32_t*);
    void     FUN_0113ca00(int, uint8_t*);
};

// @ 0x0113c060
bool FUN_0113c060(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    uint8_t ch = B(p, 0x21);
    uint8_t* edx = p + 0x28;
    W(p, 0xc) = (uint32_t)edx;
    _ReadWriteBarrier();
    if (ch == 2)
        B(p, 0x70) = 0;
    else
        B(p, 0x70) = (uint8_t)((ch != 4) + 1);
    F(p, 0x28) = 1.0f; F(p, 0x58) = 1.0f;
    F(p, 0x30) = 1.0f; F(p, 0x5c) = 1.0f;
    F(p, 0x38) = 1.0f; F(p, 0x60) = 1.0f;
    F(p, 0x40) = 1.0f; F(p, 0x64) = 1.0f;
    F(p, 0x48) = 1.0f; F(p, 0x68) = 1.0f;
    F(p, 0x50) = 1.0f; F(p, 0x6c) = 1.0f;
    return true;
}

// @ 0x0113c120
uint32_t FUN_0113c120(uint8_t* p)
{
    return (uint32_t)B(p, 8) + 0x28;
}

extern "C" unsigned char g_014bc0fc[];
// @ 0x0113c130
bool FUN_0113c130(uint8_t* p, float* src)
{
    if ((int)p != 0) {
        *(int*)(char*)p = (int)g_014bc0fc;
    }
    int t1002 = ((int)p + 47) & (-8);
    int t1004 = *(unsigned char*)((char*)p + 33);
    *(unsigned short*)((char*)p + 36) = (unsigned short)((unsigned short)(t1002 - (int)p));
    int t1009 = 0;
    if ((int)src != 0) {
        if (t1004 > 0) {
            do {
                *(unsigned char*)((char*)t1009 + t1002) = (unsigned char)((unsigned char)*(float*)((char*)src + t1009*4));
                t1009 = t1009 + 1;
            } while (t1009 < t1004);
            return true;
        }
    } else if (t1004 > 0) {
        do {
            *(unsigned char*)((char*)t1009 + t1002) = (unsigned char)((unsigned char)t1009);
            t1009 = t1009 + 1;
        } while (t1009 < t1004);
    }
    return true;
}

// @ 0x0113c1d0
bool FUN_0113c1d0(uint8_t* p)
{
    Func_c620(p, 0x28);
    uint8_t* voice = (uint8_t*)P(p, 8);
    F(p, 0x28) = 0.0f;
    F(p, 0x30) = 1.0f;
    F(p, 0xb0) = 0.0f;
    F(p, 0xb4) = 1.0f;
    W(p, 0x98) = 0;
    F(voice, 0x28) = 700.0f - F(p, 0x18) + F(voice, 0x28);
    F(p, 0x18) = 700.0f;
    return true;
}

// @ 0x0113c290
extern "C" __declspec(noinline) void FUN_0113c290(uint8_t* p, int param_2)
{
    if (p != 0) {
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
        uint8_t* e = p + 0x30;
        int i = 5;
        do {
            ((Ctx_s0113baf0*)e)->PlugInInit16();
            e += 0x10;
        } while (--i >= 0);
    }
    if (param_2 != 0)
        W(p, 0xc) = (uint32_t)(p + param_2);
}

// @ 0x0113c360
int FUN_0113c360(uint8_t* p)
{
    return Plugin_GetSizeFir64(B(p, 8), 0x40) + 0xc0;
}

// @ 0x0113c380
bool FUN_0113c380(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    F(p, 0x28) = 1000000.0f;
    F(p, 0xb4) = 1000000.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x14) = 32.0f;
    uint8_t* voice = (uint8_t*)P(p, 8);
    F(voice, 0x28) = 64.0f - F(p, 0x18) + F(voice, 0x28);
    F(p, 0x18) = 64.0f;
    Plugin_GetSizeFir64(B(p, 0x21), 0x40);
    uint32_t aligned = ((unsigned)p + 0xc7) & ~7u;
    Plugin_CreateFir64(P(p, 4), B(p, 0x21), 0x40, (void*)aligned);
    W16(p, 0xb8) = (uint16_t)(aligned - (unsigned)p);
    return true;
}

// @ 0x0113c460
int FUN_0113c460(uint8_t* p)
{
    return BwGetSize(B(p, 8)) + 0x50;
}

// @ 0x0113c480
bool FUN_0113c480(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    F(p, 0x28) = 96000.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x30) = 4.0f;
    F(p, 0x38) = 15000.0f;
    BwGetSize(B(p, 0x21));
    uint32_t aligned = ((unsigned)p + 0x57) & ~7u;
    BwCreate(P(p, 4), B(p, 0x21), (void*)aligned);
    uint8_t* voice = (uint8_t*)P(p, 8);
    W16(p, 0x48) = (uint16_t)(aligned - (unsigned)p);
    F(voice, 0x28) = 450.0f - F(p, 0x18) + F(voice, 0x28);
    F(p, 0x18) = 450.0f;
    return true;
}

// @ 0x0113c620
__declspec(noinline) void Func_c620(uint8_t* p, int param_2)
{
    if (p != 0) {
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
        uint8_t* e = p + 0x38;
        int i = 5;
        do {
            ((Ctx_s0113baf0*)e)->PlugInInit16();
            e += 0x10;
        } while (--i >= 0);
    }
    if (param_2 != 0)
        W(p, 0xc) = (uint32_t)(p + param_2);
}

// @ 0x0113c7a0
bool FUN_0113c7a0(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    F(p, 0x28) = 0.0f;
    F(p, 0xb4) = 0.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x14) = 32.0f;
    uint8_t* voice = (uint8_t*)P(p, 8);
    F(voice, 0x28) = 64.0f - F(p, 0x18) + F(voice, 0x28);
    F(p, 0x18) = 64.0f;
    Plugin_GetSizeFir64(B(p, 0x21), 0x40);
    uint32_t aligned = ((unsigned)p + 0xc7) & ~7u;
    Plugin_CreateFir64(P(p, 4), B(p, 0x21), 0x40, (void*)aligned);
    W16(p, 0xb8) = (uint16_t)(aligned - (unsigned)p);
    return true;
}

// @ 0x0113c870
bool FUN_0113c870(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    F(p, 0x28) = 0.0f;
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x30) = 4.0f;
    F(p, 0x38) = 15000.0f;
    BwGetSize(B(p, 0x21));
    uint32_t aligned = ((unsigned)p + 0x57) & ~7u;
    BwCreate(P(p, 4), B(p, 0x21), (void*)aligned);
    uint8_t* voice = (uint8_t*)P(p, 8);
    W16(p, 0x48) = (uint16_t)(aligned - (unsigned)p);
    F(voice, 0x28) = 450.0f - F(p, 0x18) + F(voice, 0x28);
    F(p, 0x18) = 450.0f;
    return true;
}

// @ 0x0113c950
uint32_t FUN_0113c950(uint8_t* rec)
{
    uint8_t* self = (uint8_t*)P(rec, 4);
    if (*(double*)(rec + 8) == 0.0 && F(rec, 0x10) == 0.0f) {
        F(self, 0x64) = F(rec, 0x14);
        B(self, 0x69) = 0;
        B(self, 0x68) = 0;
        return 0x20;
    }
    *(double*)(self + 0x30) = *(double*)(rec + 8);
    F(self, 0x38) = F(rec, 0x10);
    F(self, 0x3c) = F(rec, 0x14);
    W(self, 0x40) = W(rec, 0x18);
    B(self, 0x68) = 1;
    return 0x20;
}

// @ 0x0113c9d0
bool FUN_0113c9d0(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = g_vtbl_014c13b8;
    float* value = (float*)(p + 0x28);
    W(p, 0xc) = (uint32_t)value;
    B(p, 0x68) = 0;
    B(p, 0x69) = 0;
    F(p, 0x64) = 1.0f;
    *value = 1.0f;
    return true;
}

// ===========================================================================
// Migrated batch 2
// ===========================================================================

// ---- s01133a80: collection / decoder helpers -------------------------------
extern "C" void __cdecl FUN_01134200(float* dst, float* src, float scale, int count); // 0x01134200
struct CollNode_s01133a80 { CollNode_s01133a80* pnext; CollNode_s01133a80* pprev; int data; };
struct CollBlock_s01133a80 { CollBlock_s01133a80* pnext; int count; };
struct Collection_s01133a80 {
    CollBlock_s01133a80* mBlockHead; CollBlock_s01133a80* mBlockTail;
    int mBlockCount; CollNode_s01133a80* mFreeHead; CollNode_s01133a80* mUsedHead;
    int mSize; int mCapacity;
    CollBlock_s01133a80* PopBlock() {
        CollBlock_s01133a80* b = mBlockHead;
        if (b != 0) { mBlockHead = b->pnext; if (mBlockHead == 0) mBlockTail = 0; --mBlockCount; }
        return b;
    }
    void FreeBlocks();  // 0x01133b70
};

// @ 0x01133ea0
void __fastcall FUN_01133ea0(int p)
{
    ((rw::audio::core::System*)*(void**)(p + 0xc))->Free((void*)p, 0);
}

// @ 0x01134260
void __cdecl FUN_01134260(float* dst, float* src, float scale, uint32_t count)
{
    if (((((uint32_t)dst | (uint32_t)src) & 0xf) == 0) && ((count & 0xf) == 0)) {
        // Steering: the named double keeps the scale argument on the x87 stack (fld / fstp into the argument
        // slot) and keeps the call a call; passing `scale` through gives a tail jump instead.
        double s3 = scale;
        FUN_01134200(dst, src, s3, count);
    } else {
        float* end;
        // Steering: three equal arms give `end` one more reference where the registers are coloured; the
        // compiler merges them back into the single `end = dst + count`.
        if ((uint32_t)count & 0x100) { end = dst + count; }
        else if ((uint32_t)count & 0x200) { end = dst + count; }
        else { end = dst + count; }
        if (dst < end) {
            int diff = (int)src - (int)dst;
            do { *dst = *(float*)(diff + (int)dst) * scale; dst = dst + 1; } while (dst < end);
        }
    }
}

struct FUN_01134ae0_Vt { virtual void v0(void) = 0; virtual void v1(int) = 0; };

// ---- s01134af0: MPEG layer III side information ----------------------------
struct GrInfo_s01134af0 {
    uint16_t part2_3_length; uint16_t big_values; uint16_t scalefac_compress;
    uint8_t global_gain; uint8_t window_switching_flag; uint8_t block_type;
    uint8_t mixed_block_flag; uint8_t region0_count; uint8_t region1_count;
    uint8_t table_select[3]; uint8_t count1table_select; uint8_t subblock_gain[3];
    uint8_t preflag; uint32_t scalefac_scale;
};
struct SideInfo_s01134af0 { uint32_t main_data_begin; uint8_t scfsi[2][4]; };
class MpegBitReader_s01134af0 {
public:
    char pad00[0x18]; uint8_t mNumChannels; char pad19[7];
    const uint8_t* mpData; char pad24[8]; uint32_t mCache; int mBitsInCache;
    char pad34[7]; uint8_t mLsf; char pad3c[0x150 - 0x3c];
    SideInfo_s01134af0* mSideInfo; GrInfo_s01134af0 mGrInfo[2][2];
    uint32_t GetBits(int n) {
        while (mBitsInCache < n) {
            mCache |= (uint32_t)(*mpData++) << (24 - mBitsInCache);
            mBitsInCache += 8;
        }
        uint32_t v = mCache >> (32 - n); mCache <<= n; mBitsInCache -= n; return v;
    }
};
struct DecoderHeader_s01134af0 { char pad00[0x34]; };
class MpegLayer3Owner_s01134af0 : public DecoderHeader_s01134af0, public MpegBitReader_s01134af0 {
public:
    bool ReadSideInfo();  // 0x01134b70
};

// @ 0x01134b70
bool MpegLayer3Owner_s01134af0::ReadSideInfo()
{
    if (!mLsf) {
        mSideInfo->main_data_begin = GetBits(9);
        if (mNumChannels == 1) GetBits(5); else GetBits(3);
        for (int ch = 0; ch < mNumChannels; ch++) {
            mSideInfo->scfsi[ch][0] = (uint8_t)GetBits(1);
            mSideInfo->scfsi[ch][1] = (uint8_t)GetBits(1);
            mSideInfo->scfsi[ch][2] = (uint8_t)GetBits(1);
            mSideInfo->scfsi[ch][3] = (uint8_t)GetBits(1);
        }
        for (int gr = 0; gr < 2; gr++) for (int ch = 0; ch < mNumChannels; ch++) {
            GrInfo_s01134af0* g = &mGrInfo[ch][gr];
            g->part2_3_length = (uint16_t)GetBits(12); g->big_values = (uint16_t)GetBits(9);
            g->global_gain = (uint8_t)GetBits(8); g->scalefac_compress = (uint16_t)GetBits(4);
            g->window_switching_flag = (uint8_t)GetBits(1);
            uint8_t region1;
            if (g->window_switching_flag) {
                g->block_type = (uint8_t)GetBits(2); g->mixed_block_flag = (uint8_t)GetBits(1);
                g->table_select[0] = (uint8_t)GetBits(5); g->table_select[1] = (uint8_t)GetBits(5);
                g->subblock_gain[0] = (uint8_t)GetBits(3); g->subblock_gain[1] = (uint8_t)GetBits(3);
                g->subblock_gain[2] = (uint8_t)GetBits(3);
                if (g->block_type == 0) return false;
                if (g->block_type == 2 && g->mixed_block_flag == 0) g->region0_count = 8;
                else g->region0_count = 7;
                region1 = (uint8_t)(20 - g->region0_count);
            } else {
                g->table_select[0] = (uint8_t)GetBits(5); g->table_select[1] = (uint8_t)GetBits(5);
                g->table_select[2] = (uint8_t)GetBits(5); g->region0_count = (uint8_t)GetBits(4);
                region1 = (uint8_t)GetBits(3); g->block_type = 0; g->mixed_block_flag = 0;
            }
            g->region1_count = region1; g->preflag = (uint8_t)GetBits(1);
            g->scalefac_scale = GetBits(1); g->count1table_select = (uint8_t)GetBits(1);
        }
    } else {
        mSideInfo->main_data_begin = GetBits(8);
        if (mNumChannels == 1) GetBits(1); else GetBits(2);
        for (int ch = 0; ch < mNumChannels; ch++) {
            GrInfo_s01134af0* g = &mGrInfo[ch][0];
            g->part2_3_length = (uint16_t)GetBits(12); g->big_values = (uint16_t)GetBits(9);
            g->global_gain = (uint8_t)GetBits(8); g->scalefac_compress = (uint16_t)GetBits(9);
            g->window_switching_flag = (uint8_t)GetBits(1);
            if (g->window_switching_flag) {
                g->block_type = (uint8_t)GetBits(2); g->mixed_block_flag = (uint8_t)GetBits(1);
                g->table_select[0] = (uint8_t)GetBits(5); g->table_select[1] = (uint8_t)GetBits(5);
                g->subblock_gain[0] = (uint8_t)GetBits(3); g->subblock_gain[1] = (uint8_t)GetBits(3);
                g->subblock_gain[2] = (uint8_t)GetBits(3);
                if (g->block_type == 0) return false;
                if (g->block_type == 2 && g->mixed_block_flag == 0) g->region0_count = 8;
                else { g->region0_count = 7; g->region1_count = 13; }
            } else {
                g->table_select[0] = (uint8_t)GetBits(5); g->table_select[1] = (uint8_t)GetBits(5);
                g->table_select[2] = (uint8_t)GetBits(5); g->region0_count = (uint8_t)GetBits(4);
                g->region1_count = (uint8_t)GetBits(3); g->block_type = 0; g->mixed_block_flag = 0;
            }
            g->scalefac_scale = GetBits(1); g->count1table_select = (uint8_t)GetBits(1);
        }
    }
    return true;
}

struct BitReservoir {
    char pad00[4]; uint32_t mBitPos; int mBitsInCache; uint32_t mCache; uint8_t mData[0x800];
    uint32_t GetBits(unsigned n);  // 0x01134af0
};

// Declarations the functions below use (from s01134ae0.cpp).
// VS2008 (cl 15.00) builds this source to retail's exact bytes; its translation unit is cl 13.10, whose build differs.

struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};

// @ 0x01134ae0
void __cdecl FUN_01134ae0(int* a4)
{
    int t1000;
    t1000 = (int)((int)(a4));
    ((il2c_vc0*)(t1000))->s1((int)((int)0));
    return;
}

// @ 0x01134af0
uint32_t BitReservoir::GetBits(unsigned n)
{
    uint32_t result = 0;
    if (n > 0) {
        while (true) {
            if (mBitsInCache == 0) {
                mCache = (uint32_t)mData[mBitPos & 0x7ff] << 24; mBitPos++; mBitsInCache = 8;
            }
            int avail = mBitsInCache;
            if (n < (unsigned)avail) {
                result = (mCache >> (32 - n)) | (result << n); mCache <<= n; mBitsInCache -= (int)n; break;
            }
            result = (result << avail) | (mCache >> (32 - avail));
            mBitsInCache = 0; n -= (unsigned)avail; if (n == 0) break;
        }
    }
    return result;
}

extern "C" const signed char DAT_014cb344[];    // 0x014cb344
extern "C" const signed char DAT_014cb354[];    // 0x014cb354
extern "C" const unsigned char DAT_014cb368[];  // 0x014cb368
struct MpegScalefacDecoder {
    char pad00[0x78]; uint8_t mModeExt; char pad79[0x184 - 0x79]; SideInfo_s01134af0* mSideInfo; GrInfo_s01134af0 mGrInfo[2][2];
    int16_t mScalefac[2][0x3e]; char pad2e0[0x2710 - 0x2e0]; BitReservoir mReservoir; int mUberBits;
    void ReadScalefactors(int ch, int gr);                 // 0x01135350
    void ReadScalefactorsInto(int ch, int gr, uint8_t* dst); // 0x011357f0
    void FUN_01135a30(int ch, int gr);                       // 0x01135a30
};

// Declarations the functions below use (from s01134af0.cpp).
namespace rw {
namespace audio {
namespace core {
struct GrInfo {                         // 0x18 bytes, one per [channel][granule]
    uint16_t part2_3_length;            // +0x00 (12 bits)
    uint16_t big_values;                // +0x02 (9 bits)
    uint16_t scalefac_compress;         // +0x04 (4 bits, 9 in LSF)
    uint8_t global_gain;                // +0x06
    uint8_t window_switching_flag;      // +0x07
    uint8_t block_type;                 // +0x08
    uint8_t mixed_block_flag;           // +0x09
    uint8_t region0_count;              // +0x0a
    uint8_t region1_count;              // +0x0b
    uint8_t table_select[3];            // +0x0c
    uint8_t count1table_select;         // +0x0f
    uint8_t subblock_gain[3];           // +0x10
    uint8_t preflag;                    // +0x13
    uint32_t scalefac_scale;            // +0x14
};
}}}

namespace rw {
namespace audio {
namespace core {
struct SideInfo {
    uint32_t main_data_begin;           // +0x00
    uint8_t scfsi[2][4];                // +0x04
};
}}}

namespace rw {
namespace audio {
namespace core {
// ---------------------------------------------------------------------------------------------
// The raw bit reservoir the side-information reader pulls from. It is a 0x800-byte ring buffer:
// a 32-bit cache of the next bits (left aligned), the count still valid, the read cursor and the
// byte storage. (The reader object handed to it sits at owner+0x34; its own GetBits models the
// same idea with a linear pointer.)
// ---------------------------------------------------------------------------------------------
using ::BitReservoir;
}}}

namespace rw {
namespace audio {
namespace core {
// ---------------------------------------------------------------------------------------------
// Scalefactor reader (ISO 11172-3 "III_get_scalefactors") on the same decoder object: side info
// at +0x184, the per-[channel][granule] gr info at +0x188, the 62-short scalefactor band array
// per channel at +0x1e8 and the bit reservoir at +0x2710. slen1/slen2 come from the
// scalefac_compress-indexed tables at 0x014cb344 / 0x014cb354.
// ---------------------------------------------------------------------------------------------
extern const signed char kScaleFactorBits1[];
}}}

namespace rw {
namespace audio {
namespace core {
extern const signed char kScaleFactorBits2[];
}}}

namespace rw {
namespace audio {
namespace core {
struct MpegScalefacDecoder {
    char pad00[0x184];
    SideInfo* mSideInfo;            // +0x184
    GrInfo mGrInfo[2][2];           // +0x188
    int16_t mScalefac[2][0x3e];     // +0x1e8 (0x7c bytes per channel)
    char pad2e0[0x2710 - 0x2e0];
    BitReservoir mReservoir;        // +0x2710
    int mUberBits;                  // +0x2714 (bit offset into the frame)

    void ReadScalefactors(int ch, int gr);        // 0x01135350
    void ReadScalefactorsInto(int ch, int gr, uint8_t* dst);  // 0x011357f0
};
}}}

namespace rw {
namespace audio {
namespace core {
// A short-block band has one value per window. Each window holds 13 bands.
static __forceinline void ReadShortBand(BitReservoir& bits, int16_t* band, unsigned width)
{
    band[0]  = static_cast<int16_t>(bits.GetBits(width));
    band[13] = static_cast<int16_t>(bits.GetBits(width));
    band[26] = static_cast<int16_t>(bits.GetBits(width));
}

// @ 0x01135350
void MpegScalefacDecoder::ReadScalefactors(int ch, int gr)
{
    GrInfo* gi = &mGrInfo[ch][gr];
    const int slen1 = kScaleFactorBits1[gi->scalefac_compress];
    const int slen2 = kScaleFactorBits2[gi->scalefac_compress];
    int16_t* sf = mScalefac[ch];

    if (gi->window_switching_flag && gi->block_type == 2) {
        if (gi->mixed_block_flag) {
            for (int i = 0; i < 8; i++)
                sf[i] = (int16_t)mReservoir.GetBits(kScaleFactorBits1[gi->scalefac_compress]);
            int16_t* p0 = sf + 0x1a;
            for (int j = 0; j < 3; j++) {
                int16_t* p1 = p0;
                for (int k = 0; k < 3; k++) {
                    *p1 = (int16_t)mReservoir.GetBits(kScaleFactorBits1[gi->scalefac_compress]);
                    p1 += 13;
                }
                p0 += 1;
            }
            int16_t* p2 = sf + 0x1d;
            for (int j = 0; j < 6; j++) {
                int16_t* p1 = p2;
                for (int k = 0; k < 3; k++) {
                    *p1 = (int16_t)mReservoir.GetBits(kScaleFactorBits2[gi->scalefac_compress]);
                    p1 += 13;
                }
                p2 += 1;
            }
            int16_t* p3 = sf + 0x23;
            for (int k = 0; k < 3; k++) {
                *p3 = 0;
                p3 += 13;
            }
        } else {
            ReadShortBand(mReservoir, sf + 23, slen1);
            ReadShortBand(mReservoir, sf + 24, slen1);
            ReadShortBand(mReservoir, sf + 25, slen1);
            ReadShortBand(mReservoir, sf + 26, slen1);
            ReadShortBand(mReservoir, sf + 27, slen1);
            ReadShortBand(mReservoir, sf + 28, slen1);
            ReadShortBand(mReservoir, sf + 29, slen2);
            ReadShortBand(mReservoir, sf + 30, slen2);
            ReadShortBand(mReservoir, sf + 31, slen2);
            ReadShortBand(mReservoir, sf + 32, slen2);
            ReadShortBand(mReservoir, sf + 33, slen2);
            ReadShortBand(mReservoir, sf + 34, slen2);
            sf[35] = 0;
            sf[48] = 0;
            sf[61] = 0;
        }
    } else {
        if (mSideInfo->scfsi[ch][0] == 0 || gr == 0) {
            sf[0] = (int16_t)mReservoir.GetBits(slen1);
            sf[1] = (int16_t)mReservoir.GetBits(slen1);
            sf[2] = (int16_t)mReservoir.GetBits(slen1);
            sf[3] = (int16_t)mReservoir.GetBits(slen1);
            sf[4] = (int16_t)mReservoir.GetBits(slen1);
            sf[5] = (int16_t)mReservoir.GetBits(slen1);
        }
        if (mSideInfo->scfsi[ch][1] == 0 || gr == 0) {
            sf[6] = (int16_t)mReservoir.GetBits(slen1);
            sf[7] = (int16_t)mReservoir.GetBits(slen1);
            sf[8] = (int16_t)mReservoir.GetBits(slen1);
            sf[9] = (int16_t)mReservoir.GetBits(slen1);
            sf[10] = (int16_t)mReservoir.GetBits(slen1);
        }
        if (mSideInfo->scfsi[ch][2] == 0 || gr == 0) {
            sf[11] = (int16_t)mReservoir.GetBits(slen2);
            sf[12] = (int16_t)mReservoir.GetBits(slen2);
            sf[13] = (int16_t)mReservoir.GetBits(slen2);
            sf[14] = (int16_t)mReservoir.GetBits(slen2);
            sf[15] = (int16_t)mReservoir.GetBits(slen2);
        }
        if (mSideInfo->scfsi[ch][3] == 0 || gr == 0) {
            sf[16] = (int16_t)mReservoir.GetBits(slen2);
            sf[17] = (int16_t)mReservoir.GetBits(slen2);
            sf[18] = (int16_t)mReservoir.GetBits(slen2);
            sf[19] = (int16_t)mReservoir.GetBits(slen2);
            sf[20] = (int16_t)mReservoir.GetBits(slen2);
        }
        sf[0x15] = 0;
        sf[0x16] = 0;
    }
}
}}}

// @ 0x011357f0
void MpegScalefacDecoder::ReadScalefactorsInto(int ch, int gr, uint8_t* dst)
{
    unsigned int modeExt = mModeExt;
    unsigned int widths[4] = {0};   // bit width of each of the four sections
    int groupSet;
    GrInfo_s01134af0* g = &mGrInfo[ch][gr];
    unsigned int compress = g->scalefac_compress;
    int layout = 0;
    if (g->block_type == 2) {
        if (g->mixed_block_flag == 0)
            groupSet = 1;
        else if (g->mixed_block_flag == 1)
            groupSet = 2;
        else
            groupSet = 0;
    } else {
        groupSet = 0;
    }
    if ((modeExt != 1 && modeExt != 3) || ch != 1) {
        if (compress < 400) {
            unsigned int n = compress >> 4;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->preflag = 0;
            widths[2] = (compress >> 2) & 3; widths[3] = compress & 3;
            layout = 0;
        } else if (compress < 500) {
            unsigned int n = (compress - 400) >> 2;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->preflag = 0;
            layout = 1;
            widths[2] = compress & 3; widths[3] = 0;
        } else if (compress < 0x200) {
            unsigned int n = compress - 500;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; g->preflag = 1; layout = 2; widths[3] = 0;
        }
    }
    // intensity stereo: the second channel has its own ranges
    if ((modeExt == 1 || modeExt == 3) && ch == 1) {
        unsigned int half = compress >> 1;
        if (half < 180) {
            unsigned int d = 6;
            widths[0] = half / 36; widths[1] = (half % 36) / d; widths[2] = (half % 36) % d;
            widths[3] = 0; g->preflag = 0; layout = 3;
        } else if (half < 244) {
            widths[0] = ((half + 0xc) >> 4) & 3;
            widths[1] = ((half - 4) >> 2) & 3;
            widths[2] = half & 3; widths[3] = 0; g->preflag = 0; layout = 4;
        } else if (half < 255) {
            unsigned int n = half - 244;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; widths[3] = 0; g->preflag = 0; layout = 5;
        }
    }
    memset(dst, 0, 0x2d);
    const uint8_t (*groups)[3][4] = (const uint8_t (*)[3][4])DAT_014cb368;
    int pos = 0;
    for (unsigned int sec = 0; sec < 4; sec++) {
        for (unsigned int k = 0; k < groups[layout][groupSet][sec]; k++) {
            unsigned int v = widths[sec];
            if (v != 0)
                v = mReservoir.GetBits((int)v);
            dst[pos] = (uint8_t)v;
            pos++;
        }
    }
}

// ---- s01136df0 --------------------------------------------------------------
// @ 0x01136df0
unsigned FUN_01136df0() { return 0x150; }

// ---- s0113a870: plug-in setup (lifted bodies) -------------------------------
extern "C" unsigned char g_014b493c[];  // 0x014b493c
extern "C" float g_13ef548;             // 0x013ef548
extern "C" float g_0145464c;            // 0x0145464c
void FUN_0113ad10(unsigned char*, int);              // 0x0113ad10

// @ 0x0113a870
extern "C" bool __cdecl FUN_0113a870(int a4)
{
    int t1002, t1006, t1007, t1008; bool t1012;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a4) + (int)80);
        *(int*)((char*)((int)(a4))) = (int)((int)g_014b493c);
        ((rw::audio::core::FastFirEngine*)(t1002))->FastFirEngine::FastFirEngine();
    }
    *(int*)((char*)((int)(a4)) + 76) = (int)((int)0);
    _ReadWriteBarrier();
    t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1007 = (int)(*(unsigned char*)((char*)((int)(a4)) + 32));
    t1008 = (int)((int)(a4) + (int)80);
    ((rw::audio::core::FastFirEngine*)(t1008))->SetChannels((int)(t1007), (int)(t1006));
    *(int*)((char*)((int)(a4)) + 232) = (int)((int)0);
    t1012 = true; return (bool)(t1012);
}

struct AudioSystemTotals_s0113a870 { char m_pad00[0x28]; float m_latencyTotal; };
struct PlugInA_s0113a870 {
    char m_pad00[8]; AudioSystemTotals_s0113a870* m_system; char m_pad0c[0x0c]; float m_latency;
    char m_pad1c[0x0c]; float m_p28; char m_pad2c[4]; float m_p30; char m_pad34[4]; float m_p38;
    char m_pad3c[0x64]; int m_pa0; char m_padA4[0x14]; float m_pb8; float m_pbc; float m_pc0;
};

// @ 0x0113ad50
bool FUN_0113ad50(PlugInA_s0113a870* p)
{
    FUN_0113ad10((unsigned char*)p, 0x28);
    p->m_p28 = 96000.0f; p->m_p30 = 1.0f; p->m_p38 = 3.0f;
    p->m_pb8 = p->m_p28; p->m_pbc = p->m_p30; p->m_pc0 = p->m_p38; p->m_pa0 = 0;
    float latency = 1500.0f;
    p->m_system->m_latencyTotal += latency - p->m_latency; p->m_latency = latency;
    return true;
}

// @ 0x0113c2d0
struct PlugInB_s0113a870 {
    char m_pad00[8]; AudioSystemTotals_s0113a870* m_system; char m_pad0c[0x0c]; float m_latency;
    char m_pad1c[0x0c]; float m_p28; char m_pad2c[0x78]; float m_pa4;
};
bool FUN_0113c2d0(PlugInB_s0113a870* p)
{
    FUN_0113c290((unsigned char*)p, 0x28);
    float a = g_13ef548; p->m_p28 = a; p->m_pa4 = a;
    float latency = g_0145464c;
    p->m_system->m_latencyTotal += latency - p->m_latency; p->m_latency = latency;
    return true;
}

struct PlugInC_s0113a870 {
    char m_pad00[8]; AudioSystemTotals_s0113a870* m_system; char m_pad0c[0x0c]; float m_latency;
    char m_pad1c[0x0c]; float m_p28; char m_pad2c[4]; float m_p30;
    char m_pad34[0x64]; int m_p98; char m_pad9c[0x14]; float m_pb0; float m_pb4;
};

// @ 0x0113c660
bool FUN_0113c660(PlugInC_s0113a870* p)
{
    Func_c620((unsigned char*)p, 0x28);
    p->m_p28 = 96000.0f; p->m_p30 = 1.0f; p->m_pb0 = p->m_p28; p->m_pb4 = p->m_p30; p->m_p98 = 0;
    float latency = 700.0f;
    p->m_system->m_latencyTotal += latency - p->m_latency; p->m_latency = latency;
    return true;
}

struct QueuedNode_s0113a870 { char m_pad00[0x0c]; QueuedNode_s0113a870* m_next; };
struct PlayerSlot_s0113a870 { int m_value; char m_pad04[5]; unsigned char m_flag; char m_pad0a[2]; };
struct PlayerCursor_s0113a870 { int m_p00; int m_p04; short m_p08; unsigned char m_mode; unsigned char m_p0b; int m_p0c; };
struct PlayerState_s0113a870 {
    char m_pad00[0x4c]; PlayerSlot_s0113a870 m_slots[20]; char m_pad13c[4];
    QueuedNode_s0113a870* m_head; QueuedNode_s0113a870* m_tail; PlayerCursor_s0113a870 m_cursor;
    char m_pad158[0x0e]; unsigned char m_p166; unsigned char m_p167; unsigned char m_p168;
};
struct PlayerCommand_s0113a870 { void* m_function; PlayerState_s0113a870* m_player; };
static inline QueuedNode_s0113a870* PopQueued(PlayerState_s0113a870* p)
{
    QueuedNode_s0113a870* n = p->m_head;
    if (n != 0) { p->m_head = n->m_next; if (p->m_head == 0) p->m_tail = 0; n->m_next = 0; }
    return n;
}

// @ 0x0113ba40
#pragma intrinsic(memset)
int FUN_0113ba40(PlayerCommand_s0113a870* cmd)
{
    PlayerState_s0113a870* p = cmd->m_player;
    PlayerCursor_s0113a870* c = &p->m_cursor;
    memset(c, 0, sizeof(*c));
    c->m_mode = 4;
    for (QueuedNode_s0113a870* n = PopQueued(p); n != 0; n = PopQueued(p)) {}
    for (int i = 0; i < 20; ++i) { p->m_slots[i].m_flag = 0; p->m_slots[i].m_value = 0; }
    p->m_p167 = 0; p->m_p168 = 0; p->m_p166 = 0x10;
    return 8;
}
#pragma function(memset)

// ---- s0113baf0 tail ---------------------------------------------------------
extern "C" int __cdecl FUN_0113bcf0(int);

// @ 0x0113bf10
void Ctx_s0113baf0::FUN_0113bf10(int param_2, uint32_t* param_3)
{
    uint8_t* sys = (uint8_t*)P(this, 4);
    if (param_2 == 0) {
        const uint32_t off = W(sys, 0xb4);
        uint8_t* q = (uint8_t*)(W(sys, 0x20) + off);
        W(sys, 0xb4) = off + 0x14;
        W(q, 0) = (uint32_t)&FUN_0113bcf0; W(q, 4) = (uint32_t)this;
        F(q, 8) = ((float*)param_3)[0]; F(q, 0xc) = ((float*)param_3)[1]; F(q, 0x10) = ((float*)param_3)[2];
    } else if (param_2 == 1) {
        const uint32_t off = W(sys, 0xb4);
        uint8_t* q = (uint8_t*)(W(sys, 0x20) + off);
        W(sys, 0xb4) = off + 8;
        W(q, 0) = (uint32_t)&FUN_0113ba40; W(q, 4) = (uint32_t)this;
    } else if (param_2 == 2) {
        const uint32_t off = W(sys, 0xb4);
        uint8_t* q = (uint8_t*)(W(sys, 0x20) + off);
        W(sys, 0xb4) = off + 0xc;
        W(q, 0) = (uint32_t)&FUN_0113baf0; W(q, 4) = (uint32_t)this; W(q, 8) = param_3[0];
    } else if (param_2 == 3) {
        uint32_t key = param_3[0];
        bool muted = false;
        for (uint32_t x = W(this, 0x140); x != 0; x = W((uint8_t*)x, 0xc))
            if (x == key) { muted = true; break; }
        if (!muted) {
            for (int i = 0; i < 0x14; i++) {
                if (W((char*)this + 0x4c + i * 0xc, 0) == key) {
                    muted = B((char*)this + 0x55 + i * 0xc, 0) != 2;
                    break;
                }
            }
        }
        *(float*)(param_3 + 1) = muted ? 0.0f : 1.0f;
    }
}

// @ 0x0113ca00
struct ListEntry_s0113ca00 { void* fn; void* self; double d; float f0; float f1; int i; };
void Ctx_s0113baf0::FUN_0113ca00(int param_2, uint8_t* param_3)
{
    uint8_t* sys = (uint8_t*)P(this, 4);
    if (param_2 == 0) {
        const int off = W(sys, 0xb4);
        ListEntry_s0113ca00* q = (ListEntry_s0113ca00*)((char*)W(sys, 0x20) + off);
        W(sys, 0xb4) = off + 0x20;
        q->fn = (void*)&FUN_0113c950;
        q->self = this;
        q->d = *(double*)(param_3 + 0);
        q->f0 = *(float*)(param_3 + 8);
        q->f1 = *(float*)(param_3 + 0xc);
        q->i = SseTruncToInt(*(float*)(param_3 + 0x10));
    }
}

// ---- s0113c550 / s0113c710 lifted ------------------------------------------
// @ 0x0113c550
extern "C" bool __cdecl FUN_0113c550(int a4)
{
    int t1001, t1002; float t1006; int t1007; float t1008, t1009, t1010, t1011; bool t1012;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)64);
        *(int*)((char*)(t1001)) = (int)((int)((uint8_t*)((char*)g_14bc0fc)));
        ((C_01153b00*)(t1002))->FUN_01153b00();
    }
    t1006 = (float)((float)(g_013f1f04));
    t1007 = (int)(t1001 + (int)40);
    *(int*)((char*)(t1001) + 12) = (int)(t1007);
    *(float*)((char*)(t1007)) = (float)(t1006);
    t1008 = (float)((float)(g_014bedec));
    *(float*)((char*)(t1001) + 48) = (float)(t1008);
    t1009 = (float)((float)(DAT_01485720));
    *(float*)((char*)(t1001) + 144) = (float)(t1006);
    *(float*)((char*)(t1001) + 56) = (float)(t1009);
    t1010 = (float)((float)(g_014bedec));
    *(float*)((char*)(t1001) + 148) = (float)(t1010);
    t1011 = (float)((float)0);
    *(float*)((char*)(t1001) + 152) = (float)(t1009);
    *(float*)((char*)(t1001) + 156) = (float)(t1011);
    *(int*)((char*)(t1001) + 160) = (int)((int)0);
    t1012 = true; return (bool)(t1012);
}

// @ 0x0113c710
extern "C" bool __cdecl FUN_0113c710(int a4)
{
    int t1001; float t1007; int t1008; float t1009, t1010, t1011, t1012; bool t1013;
    t1001 = (int)((int)(a4));
    FUN_0113c290((uint8_t*)(t1001), 40);
    t1007 = (float)((float)0);
    t1008 = (int)(*(int*)((char*)(t1001) + 8));
    *(float*)((char*)(t1001) + 40) = (float)(t1007);
    *(float*)((char*)(t1001) + 164) = (float)(t1007);
    t1009 = (float)((float)(g_0145464c));
    t1010 = (float)(t1009);
    t1011 = (float)(t1010 - (float)*(float*)((char*)(t1001) + 24));
    t1012 = (float)(t1011 + (float)*(float*)((char*)(t1008) + 40));
    *(float*)((char*)(t1008) + 40) = (float)(t1012);
    *(float*)((char*)(t1001) + 24) = (float)(t1009);
    t1013 = true; return (bool)(t1013);
}

// ===========================================================================
// Migrated batch 3: s01135a30 (MPEG layer III Huffman / decoder state)
// ===========================================================================
extern "C" const int16_t g_14cb4e0[];      // 0x014cb4e0
extern "C" const float g_14cb460[32];      // 0x014cb460
extern "C" const uint8_t g_14cbcd0[];      // 0x014cbcd0
extern "C" const float g_14cc17c[];        // 0x014cc17c
extern "C" void __cdecl FUN_01165fa0(char*, char*);  // 0x01165fa0
extern "C" void __cdecl FUN_0116ff30(char*, char*);  // 0x0116ff30

struct Count1Table_s01135a30 { const uint8_t* mTable; uint16_t mBits; uint16_t mLen; };
extern "C" Count1Table_s01135a30 g_15c0004[2]; // 0x015c0004, tables set at run time
extern "C" const uint8_t g_14cbc30[];          // 0x014cbc30
extern "C" const uint8_t g_14cbcb0[];          // 0x014cbcb0

struct BitReader_s01135a30 {
    int pad0; unsigned int mPos; unsigned int mBitsLeft; unsigned int mCache; uint8_t mBuf[0x800];
    __forceinline unsigned int GetBits(unsigned int n) { return ((BitReservoir*)this)->GetBits(n); }  // 0x01134af0
    __forceinline unsigned int Bit() {
        if (mBitsLeft == 0) {
            unsigned int p = mPos; mCache = (unsigned int)mBuf[p & 0x7ff] << 24;
            mPos = p + 1; mBitsLeft = 8;
        }
        unsigned int c = mCache; mBitsLeft--; unsigned int bit = c >> 31; mCache = c + c; return bit;
    }
    __forceinline int BitPos() const { return (int)mPos * 8 - (int)mBitsLeft; }
    __forceinline void SetPos(unsigned int bitsLeftTotal) {
        mPos -= bitsLeftTotal >> 3; mBitsLeft = bitsLeftTotal & 7;
        if (mBitsLeft) mCache = (unsigned int)mBuf[(mPos - 1) & 0x7ff] << (0x20 - mBitsLeft);
    }
};
struct Pow43Calc_s01135a30 { void FUN_01143e70(int n, const int16_t* vals, float* out); }; // 0x01143e70
struct HuffTable_s01135a30 { const int16_t* mTree; int pad; };
struct GrInfo_s01135a30 {
    uint16_t part2_3_length; uint16_t big_values; char pad4[2];
    uint8_t gainIdx; uint8_t window_switching_flag; uint8_t block_type; uint8_t mixed_flag;
    uint8_t region0_count; uint8_t region1_count; uint8_t table_select[3];
    uint8_t count1table_select; char pad10[0x18 - 0x10];
};
struct Layer3Decoder_s01135a30 {
    char pad0[0x34]; Pow43Calc_s01135a30 mPow43; char pad35[0x70 - 0x35];
    uint8_t sfreq; char pad71[0x88 - 0x71]; HuffTable_s01135a30 mHuff[32];
    GrInfo_s01135a30 mGr[1]; char pad1a0[0x2710 - 0x1a0]; BitReader_s01135a30 mBits;
    void HuffmanDecode(int gr, int ch, float* xr, int extraBits);  // 0x01135ba0
};
static __forceinline void ApplyEscapes(Pow43Calc_s01135a30* calc, int n, const int16_t* vals,
                                        const int16_t* idx, float* tmp, float* xr)
{
    calc->FUN_01143e70(n, vals, tmp);
    for (int k = 0; k < n; k++) xr[idx[k]] = tmp[k] * xr[idx[k]];
}

// @ 0x01135ba0
void Layer3Decoder_s01135a30::HuffmanDecode(int gr, int ch, float* xr, int extraBits)
{
    struct BitHelper {
        __forceinline unsigned int Bit(BitReader_s01135a30* b) {
            if (b->mBitsLeft == 0) {
                unsigned int p = b->mPos;
                b->mCache = (unsigned int)b->mBuf[p & 0x7ff] << 24;
                b->mPos = p + 1;
                b->mBitsLeft = 8;
            }
            unsigned int r = (b->mCache >> 31) | 0;
            b->mBitsLeft--;
            b->mCache <<= 1;
            return r;
        }
    } bh;
    GrInfo_s01135a30* g = &mGr[ch + gr * 2];
    const int endBit = g->part2_3_length + extraBits;
    int n = 0;
    int region1Start, region2Start;
    if (g->window_switching_flag && g->block_type == 2) { region1Start = 36; region2Start = 576; }
    else {
        const int base = sfreq * 30;
        region1Start = g_14cb4e0[base + g->region0_count + 1];
        region2Start = g_14cb4e0[base + g->region0_count + g->region1_count + 2];
    }
    short s = 0;
    const int count = g->big_values * 2;
    const float gain = g_14cc17c[-(int)g->gainIdx];
    const float ngain = -gain;
    const float zero = 0.0f;
    int16_t idx[32]; __declspec(align(16)) float tmp[32]; int16_t vals[32];
    for (int i = 0; i < count; i += 2) {
        int sel;
        if (i < region1Start) sel = g->table_select[0];
        else if (i < region2Start) sel = g->table_select[1];
        else sel = g->table_select[2];
        const int linbits = g_14cbcd0[sel];
        if (mHuff[sel].mTree != 0) {
            const int16_t* p = mHuff[sel].mTree;
            int v = *p;
            while (v < 0) {
                p += 1;
                if (bh.Bit(&mBits)) p -= v;
                v = *p;
            }
            int x = v >> 4;
            v &= 0xf;
            if (x == 15 && linbits) x = mBits.GetBits(linbits) + 15;
            if (x != 0) {
                if (bh.Bit(&mBits)) xr[s] = ngain; else xr[s] = gain;
                if (x < 32) xr[s] = g_14cb460[x] * xr[s];
                else { idx[n] = s; vals[n] = (int16_t)x; n++; if (n >= 32) { ApplyEscapes(&mPow43, n, vals, idx, tmp, xr); n = 0; } }
            } else xr[s] = zero;
            if (v == 15 && linbits) v = mBits.GetBits(linbits) + 15;
            if (v != 0) {
                if (bh.Bit(&mBits)) xr[s + 1] = ngain; else xr[s + 1] = gain;
                if (v < 32) xr[s + 1] = g_14cb460[v] * xr[s + 1];
                else { idx[n] = s + 1; vals[n] = (int16_t)v; n++; if (n >= 32) { ApplyEscapes(&mPow43, n, vals, idx, tmp, xr); n = 0; } }
            } else xr[s + 1] = zero;
        } else {
            xr[s] = zero;
            xr[s + 1] = zero;
        }
        s += 2;
    }
    ApplyEscapes(&mPow43, n, vals, idx, tmp, xr);
    BitReader_s01135a30* br = &mBits;
    const Count1Table_s01135a30* t = &g_15c0004[g->count1table_select];
    int pos = br->BitPos();
    while (pos < endBit && s < 0x240) {
        const unsigned int code = ((BitReservoir*)br)->GetBits(t->mBits);
        const unsigned int used = t->mTable[code * 2 + 1];
        const uint8_t* e = t->mTable + code * 2;
        br->mBitsLeft += t->mBits - used;
        br->mPos -= br->mBitsLeft >> 3;
        br->mBitsLeft &= 7;
        if (br->mBitsLeft)
            br->mCache = (unsigned int)br->mBuf[(br->mPos - 1) & 0x7ff] << (0x20 - br->mBitsLeft);
        if (e[0] & 8) { if (bh.Bit(br)) xr[s] = ngain; else xr[s] = gain; } else xr[s] = zero;
        if (e[0] & 4) { if (bh.Bit(br)) xr[s + 1] = ngain; else xr[s + 1] = gain; } else xr[s + 1] = zero;
        if (e[0] & 2) { if (bh.Bit(br)) xr[s + 2] = ngain; else xr[s + 2] = gain; } else xr[s + 2] = zero;
        if (e[0] & 1) { if (bh.Bit(br)) xr[s + 3] = ngain; else xr[s + 3] = gain; } else xr[s + 3] = zero;
        s += 4; pos = br->BitPos();
    }
    if (pos > endBit) {
        unsigned int back = br->mBitsLeft - endBit;
        _ReadWriteBarrier();
        unsigned int total = back + pos;
        br->mPos -= total >> 3;
        unsigned int rem = total & 7;
        br->mBitsLeft = rem;
        if (rem) {
            _ReadWriteBarrier();
            br->mCache = (unsigned int)br->mBuf[(br->mPos - 1) & 0x7ff] << (0x20 - rem);
        }
        s -= 4;
    }
    pos = br->BitPos();
    if (pos < endBit) br->GetBits(endBit - pos);
    short kEnd = 0x240;
    if (s < kEnd) memset(&xr[s], 0, (unsigned int)((kEnd - s) * 4));
}

struct CMpegLayer3Base_s01145d10 { void Reorder(int, int, float*, float*); void Antialias(int, int, float*); };  // 0x01145d10, 0x01146200
struct CMpegBase_s01148050 { int AllocateSynth(int); void PolySynth(int, float*, float*); };          // 0x01148cf0, 0x01148050
namespace rw { namespace audio { namespace core { class CMpegLayer3Base { public: void Imdct36X4(int, int, float*); }; } } }  // 0x011467f0
namespace rw { namespace audio { namespace core { struct MpegLayer3Base_s01135a30 {
    void* mpVtbl;
    MpegLayer3Base_s01135a30(); ~MpegLayer3Base_s01135a30(); int AllocateHybrid(int); void Reset3();
    int Open(); void Prepare(); void Finish(); int DecodeOpen();
    unsigned int GetBitsB(int n);
    void FUN_01144020(int ch, int gr, char* p);
    void FUN_011443b0(int gr, char* p);
}; }}} using ::rw::audio::core::MpegLayer3Base_s01135a30;
struct Layer3DecObj_s01135a30 {
    void* mpVtbl; char pad04[0x2e - 0x04]; uint8_t mSampleRateIdx; char pad2f[0x48 - 0x2f];
    uint16_t mGranuleCount; char pad4a[0x4b - 0x4a]; uint8_t mStarted; uint8_t mChannelCount;
    char pad4d[0x54 - 0x4d]; int mpStreamA; int mpStreamB; char pad5c[0x6c - 0x5c];
    uint8_t mFlag6c; uint8_t mFlag6d; char pad6e[0x6f - 0x6e]; uint8_t mFlag6f;
    char pad70[0x71 - 0x70]; uint8_t mNumGranules; char pad72[0x308 - 0x72]; int m308;
    char pad30c[0x2710 - 0x30c]; int m2710; int m2714; int m2718; char pad271c[0x2f20 - 0x271c];
    int m2f20; int m2f24; char pad2f28[0x1a000];
    Layer3DecObj_s01135a30* FUN_011368b0(int arg);             // 0x011368b0
    Layer3DecObj_s01135a30* FUN_01136910(unsigned int flags);   // 0x01136910
    int FUN_01136980(int arg, int arg2);                        // 0x01136980
    int FUN_01136460(int arg1);                                 // 0x01136460
};
extern "C" char g_14a7e54[]; extern "C" char g_14a7f18[]; extern "C" char g_14a7f14[];

// ---- s011374f0: submix teardown -----------------------------------------------
// A send's entry in its submix's send list (rw::audio::core::SubMix::mSendList).
struct SendEntry_s011374f0 {
    rw::audio::core::ListDNode mNode;    // +0x00
    void*                      m08;      // +0x08
    rw::audio::core::SubMix*   mpOwner;  // +0x0c
    uint8_t                    m10;      // +0x10
};
// @ 0x011374f0
extern "C" void __fastcall FUN_011374f0(rw::audio::core::SubMix* self)
{
    for (rw::audio::core::ListDNode* n = self->mSendList.phead; n != 0; n = self->mSendList.phead) {
        SendEntry_s011374f0* entry = reinterpret_cast<SendEntry_s011374f0*>(n);
        rw::audio::core::SubMix* owner = entry->mpOwner;
        if (owner != 0) {
            if (n == owner->mSendList.phead)
                owner->mSendList.phead = owner->mSendList.phead->pnext;
            if (n->pprev != 0)
                n->pprev->pnext = n->pnext;
            if (n->pnext != 0)
                n->pnext->pprev = n->pprev;
            entry->mpOwner = 0;
            entry->m08 = 0;
            entry->m10 = 0;
        }
    }
    if (self->mSubMixAdded) {
        rw::audio::core::ListDNode* node = &self->mSubMixListNode;
        if (node == g_pTimerList2)
            g_pTimerList2 = static_cast<rw::audio::core::ListDNode*>(g_pTimerList2)->pnext;
        if (node->pprev != 0)
            node->pprev->pnext = node->pnext;
        if (node->pnext != 0)
            node->pnext->pprev = node->pprev;
    }
    if (self->mpSubMixBuffer != 0)
        self->mpSystemUseGetSystemAccessor->Free(self->mpSubMixBuffer, 0);
}

// @ 0x01136860
int __fastcall FUN_01136860(Layer3DecObj_s01135a30* self)
{
    self->mGranuleCount = 0x480;
    if (self->mFlag6f != 0) self->mGranuleCount = 0x240;
    uint8_t one = (self->mFlag6f == 0);
    self->mFlag6c = 1; self->mFlag6d = 1; self->mNumGranules = one + 1;
    self->m308 = 0; self->m2710 = 0; self->m2714 = 0; self->m2718 = 0;
    return 0;
}

// @ 0x011368b0
Layer3DecObj_s01135a30* Layer3DecObj_s01135a30::FUN_011368b0(int arg)
{
    Layer3DecObj_s01135a30* self = this;
    self->mpVtbl = (void*)g_14a7e54;
    MpegLayer3Base_s01135a30* base = (MpegLayer3Base_s01135a30*)((char*)self + 0x34);
    base->MpegLayer3Base_s01135a30::MpegLayer3Base_s01135a30(); self->mpVtbl = (void*)g_14a7f18; base->mpVtbl = (void*)g_14a7f14;
    self->m2710 = 0; self->m2714 = 0; self->m2718 = 0;
    ((CMpegBase_s01148050*)base)->AllocateSynth(arg); base->AllocateHybrid(arg);
    return self;
}

// @ 0x01136910
Layer3DecObj_s01135a30* Layer3DecObj_s01135a30::FUN_01136910(unsigned int flags)
{
    Layer3DecObj_s01135a30* self = this;
    MpegLayer3Base_s01135a30* base = (MpegLayer3Base_s01135a30*)((char*)self + 0x34);
    self->mpVtbl = (void*)g_14a7f18; base->mpVtbl = (void*)g_14a7f14; base->~MpegLayer3Base_s01135a30();
    self->mpVtbl = (void*)g_14a7e54;
    if (flags & 1) operator delete[](self);
    return self;
}

// @ 0x01136960
char __cdecl FUN_01136960(Layer3DecObj_s01135a30* self)
{
    self->m2f24 = 0; self->m2f20 = 0;
    self->FUN_011368b0(self->mSampleRateIdx);
    return 1;
}

// @ 0x01136980
int Layer3DecObj_s01135a30::FUN_01136980(int arg, int arg2)
{
    Layer3DecObj_s01135a30* self = this;
    if (self->mStarted != 0) ((MpegLayer3Base_s01135a30*)((char*)self + 0x34))->Reset3();
    self->mStarted = 1; self->mpStreamA = arg; self->mpStreamB = arg;
    if (arg == 0) return -1;
    MpegLayer3Base_s01135a30* base = (MpegLayer3Base_s01135a30*)((char*)self + 0x34);
    if (base->Open() != 0) return -1;
    base->Prepare(); FUN_01136860(self); base->Finish();
    return 0;
}

// @ 0x01135a30
void MpegScalefacDecoder::FUN_01135a30(int ch, int gr)
{
    // reads one granule's scalefactors and spreads them over the channel's band table
    const GrInfo_s01134af0* const info = &mGrInfo[ch][gr];
    int16_t* const scalefac = mScalefac[ch];
    uint8_t packed[0x38];

    ReadScalefactorsInto(ch, gr, packed);
    if (info->window_switching_flag != 0 && info->block_type == 2) {
        if (info->mixed_block_flag != 0) {
            for (uint32_t band = 0; band < 8; band++)
                scalefac[band] = packed[band];
            int next = 8;
            for (int band = 0; band < 9; band++)
                for (int window = 0; window < 3; window++)
                    scalefac[0x1a + band + window * 0xd] = packed[next++];
            for (uint32_t window = 0; window < 3; window++)
                scalefac[0x23 + window * 0xd] = 0;
        } else {
            int next = 0;
            for (int band = 0; band < 12; band++)
                for (int window = 0; window < 3; window++)
                    scalefac[0x17 + band + window * 0xd] = packed[next++];
            for (uint32_t window = 0; window < 3; window++)
                scalefac[0x23 + window * 0xd] = 0;
        }
    } else {
        for (uint32_t band = 0; band < 0x15; band++)
            scalefac[band] = packed[band];
        scalefac[0x15] = 0;
        scalefac[0x16] = 0;
    }
}

struct EALayer3Obj_s01135a30 {
    char pad00[0x44]; int m44; char pad48[0x4c - 0x48]; uint8_t m4c;
    char pad4d[0x6f - 0x4d]; uint8_t m6f; char pad70[0x71 - 0x70];
    uint8_t m71; uint8_t m72; uint8_t m73; char pad74[0x77 - 0x74]; uint8_t m77;
    char pad78[0x7c - 0x78]; int m7c; int m80; char pad84[0x184 - 0x84]; int* m184;
    char pad188[0x2e0 - 0x188]; int m2e0; int m2e4; char pad2e8[0x2f4 - 0x2e8];
    int m2f4; int m2f8; char* m2fc; char* m300; char* m304; int m308;
    char pad30c[0x2710 - 0x30c]; int m2710; int m2714; int m2718;
    unsigned int m271c; uint8_t m2720[0x800];
};

// @ 0x01136460
int Layer3DecObj_s01135a30::FUN_01136460(int arg1)
{
    EALayer3Obj_s01135a30* o = (EALayer3Obj_s01135a30*)this;
    MpegLayer3Base_s01135a30* base = (MpegLayer3Base_s01135a30*)((char*)this + 0x34);
    BitReader_s01135a30* reservoir = (BitReader_s01135a30*)((char*)this + 0x2710);
    char local_3f1c[12]; uint8_t local_3f10[2304]; uint8_t local_3610[4608];
    uint8_t local_2410[2304]; char local_1b10[2304]; uint8_t local_1210[2304]; char local_910[2300];
    unsigned int local_3f44; char* local_3f40; int local_3f3c;
    char* local_3f38[4]; char* local_3f28; int local_3f24[2];
    int iVar4, iVar7; unsigned int uVar5; uint8_t bVar1;
    o->m184 = (int*)local_3f1c; local_3f24[0] = arg1; local_3f24[1] = arg1 + 0x1200;
    iVar4 = base->DecodeOpen();
    if (iVar4 == 0) {
        if (o->m73 == 0) base->GetBitsB(0x10);
        ((MpegLayer3Owner_s01134af0*)this)->ReadSideInfo();
        if (o->m6f == 0)
            iVar4 = (o->m44 - ((((o->m77 != 3) - 1) & 0xfffffff1) + 0x20)) - (((o->m73 != 0) - 1) & 2);
        else
            iVar4 = (o->m44 - ((unsigned int)(o->m77 != 3) * 8 + 9)) - (((o->m73 != 0) - 1) & 2);
        iVar7 = iVar4;
        if (iVar4 > 0) {
            do {
                uint8_t uVar3 = (uint8_t)base->GetBitsB(8);
                o->m2720[o->m2710 & 0x7ff] = uVar3; iVar7--; o->m2710 = (o->m2710 + 1) & 0x7ff;
            } while (iVar7 != 0);
        }
        local_3f40 = (char*)((unsigned int)(o->m2714 * 8 - o->m2718) >> 3);
        uVar5 = -(unsigned int)o->m2718 & 7;
        if (uVar5 != 0) { reservoir->GetBits(8 - (int)uVar5); local_3f40 = (char*)((int)local_3f40 + 1); }
        iVar7 = (o->m308 - *o->m184) - (int)local_3f40;
        iVar4 = o->m308 + iVar4; o->m308 = iVar4;
        if (iVar7 >= 0) {
            if ((int)local_3f40 > 0x800) {
                o->m308 = iVar4 - 0x800; o->m2714 = o->m2714 - 0x800;
                if (o->m2718 != 0)
                    o->m271c = (unsigned int)o->m2720[(o->m2714 - 1) & 0x7ff] << (0x20 - (char)o->m2718 & 0x1f);
            }
            for (; iVar7 > 0; iVar7--) reservoir->GetBits(8);
            local_3f44 = 0;
            if (o->m71 != 0) {
                local_3f40 = (char*)((char*)o + 400);
                do {
                    local_3f38[0] = local_1b10; uVar5 = 0;
                    local_3f38[1] = (char*)local_1210; local_3f38[2] = (char*)local_910;
                    o->m2e4 = o->m2e0;
                    if (o->m4c != 0) {
                        do {
                            iVar4 = o->m2714; iVar7 = o->m2718;
                            if (o->m72 == 1) ((rw::audio::core::MpegScalefacDecoder*)this)->ReadScalefactors((int)uVar5, local_3f44);
                            else ((MpegScalefacDecoder*)this)->FUN_01135a30((int)uVar5, (int)local_3f44);
                            char* pcVar2 = local_3f38[uVar5];
                            g_15c0004[0].mLen = 0x1a; g_15c0004[1].mBits = 4;
                            g_15c0004[0].mBits = 6; g_15c0004[0].mTable = g_14cbc30;
                            g_15c0004[1].mTable = g_14cbcb0; g_15c0004[1].mLen = 0x1c;
                            ((Layer3Decoder_s01135a30*)this)->HuffmanDecode((int)uVar5, (int)local_3f44, (float*)pcVar2, iVar4 * 8 - iVar7);
                            base->FUN_01144020((int)uVar5, local_3f44, pcVar2);
                            uVar5++;
                        } while (uVar5 < o->m4c);
                    }
                    if (o->m4c == 2) {
                        o->m2fc = (char*)local_2410; o->m300 = (char*)local_3f10; o->m304 = (char*)local_3610;
                        base->FUN_011443b0(local_3f44, local_1b10);
                    }
                    uVar5 = 0;
                    if (o->m4c != 0) {
                        local_3f38[3] = local_3f40;
                        do {
                            char** ppcVar6;
                            if (local_3f38[3][-1] == 0 || local_3f38[3][0] != 2) {
                                char* pcVar2 = local_3f38[uVar5];
                                ppcVar6 = local_3f38 + uVar5; *ppcVar6 = local_3f38[2]; local_3f38[2] = pcVar2;
                            } else {
                                ppcVar6 = local_3f38 + uVar5;
                                ((CMpegLayer3Base_s01145d10*)base)->Reorder((int)uVar5, local_3f44, (float*)local_3f38[uVar5], (float*)local_3f38[2]);
                            }
                            ((CMpegLayer3Base_s01145d10*)base)->Antialias((int)uVar5, local_3f44, (float*)local_3f38[2]);
                            char* pcVar2 = *ppcVar6;
                            FUN_01165fa0(local_3f38[2], pcVar2);
                            o->m2f8 = o->m2f4;
                            ((rw::audio::core::CMpegLayer3Base*)base)->Imdct36X4((int)uVar5, local_3f44, (float*)pcVar2);
                            o->m80 = o->m7c;
                            NegateRows((Row *)pcVar2); FUN_0116ff30(pcVar2, local_3f38[2]);
                            iVar4 = local_3f24[uVar5]; local_3f28 = local_3f38[2]; local_3f3c = 0x12;
                            do {
                                ((CMpegBase_s01148050*)base)->PolySynth((int)uVar5, (float*)iVar4, (float*)local_3f28);
                                local_3f28 += 0x80; iVar4 += 0x80;
                            } while (--local_3f3c != 0);
                            bVar1 = o->m4c; local_3f38[3] += 0x30; local_3f24[uVar5] = iVar4; uVar5++;
                        } while (uVar5 < bVar1);
                    }
                    local_3f40 += 0x18; local_3f44++;
                } while (local_3f44 < o->m71);
            }
            return 0;
        }
    }
    return -1;
}

// ===========================================================================
// Migrated batch 3: s0113baf0 (0x0113cab0 .. 0x0113ce00) and s0113cea0
// (0x0113cea0 .. 0x0113db70).  Bodies follow the slices; calls and globals use
// the declarations already in this file wherever possible.
// ===========================================================================

// other-TU callees (address in the comment)
extern "C" __declspec(dllimport) unsigned int __stdcall timeGetTime();  // winmm!timeGetTime
struct SampleBuffer;
void FUN_01155330(float*, SampleBuffer*, int, int);                            // 0x01155330
void FUN_011552a0(float*, float, float, int);                            // 0x011552a0
void FUN_011551d0(int*, const float*, unsigned int);                            // 0x011551d0
void* FUN_01155110(short*, const float*, unsigned int);                            // 0x01155110

// globals by address (not already declared above)
extern uint8_t  g_16e6307;                        // 0x016e6307  dac running
extern uint8_t  g_16e6300[];                      // 0x016e6300  EA::Audio::System*
extern uint32_t g_16e7ba4;                        // 0x016e7ba4
extern float    g_16e6380[];                      // 0x016e6380  channel gain matrix
extern uint32_t g_14c2fb8[4];                     // 0x014c2fb8  KSDATAFORMAT_SUBTYPE_PCM
extern uint8_t  g_14f8eb4[];                      // 0x014f8eb4  DirectSound GUID

// names the lifted FUN_0113cea0 uses (same addresses, from its slice)
extern "C" unsigned char g_016e6300[];            // 0x016e6300
extern "C" unsigned char g_016e6307[];            // 0x016e6307
extern "C" unsigned char g_016e7b9c[];            // 0x016e7b9c
extern "C" unsigned char g_016e7ba4[];            // 0x016e7ba4
extern "C" unsigned char g_016e7ba8[];            // 0x016e7ba8

// COM call through a vtable slot, read into a register before the call
template <class FT> static inline FT Slot(void* obj, unsigned slot)
{
    void** vt = *(void***)obj;
    FT volatile f = (FT)vt[slot];
    return f;
}
static inline void Release(void* p)
{
    void* vt = *(void**)p;
    void (__stdcall* volatile f)(void*) = (void(__stdcall*)(void*))((void**)vt)[2];
    f(p);
}
struct WaveFmtExt {                               // WAVEFORMATEXTENSIBLE (0x28 bytes)
    uint16_t wFormatTag, nChannels;
    uint32_t nSamplesPerSec, nAvgBytesPerSec;
    uint16_t nBlockAlign, wBitsPerSample, cbSize, wValidBits;
    uint32_t dwChannelMask;
    uint32_t guid[4];
};

// @ 0x0113cab0
bool FUN_0113cab0(uint8_t* p)
{
    if (p != 0)
        P(p, 0) = ((uint8_t*)((char*)g_14bc0fc));
    W(p, 0xc) = (uint32_t)(p + 0x28);
    F(p, 0x30) = 1.0f;
    F(p, 0x28) = 1.0f;
    return true;
}

// @ 0x0113cb20
void Ctx::FUN_0113cb20()
{
    ((rw::audio::core::DelayLine*)((char*)this + 0x5c))->Release();
    if (*(uint8_t*)((char*)this + 0xb0) != 0)
        ((Ctx*)((uint8_t*)rw::audio::core::gSystem))->RemoveTimer((char*)this + 0x98);
}

// @ 0x0113cb50
void FUN_0113cb50(uint8_t* p)
{
    float a = F(p, 0x28);
    if (a > F(p, 0x40))
        F(p, 0x40) = a;
    float rate = F(((uint8_t*)rw::audio::core::gSystem), 0xc0);
    if (rate != F(p, 0x3c)) {
        W(p, 0x38) = 0;
        F(p, 0x3c) = rate;
    }
    int n = (int)(F(p, 0x40) * F(p, 0x3c));
    if ((int)W(p, 0x68) < n)
        ((rw::audio::core::DelayLine*)(p + 0x5c))->Resize(n);
}

// @ 0x0113cbb0
uint8_t* Ctx::FUN_0113cbb0(uint8_t param_2)
{
    ((Ctx*)((char*)this + 0x98))->C00c2e4e0();
    ((rw::audio::core::DelayLine*)((char*)this + 0x5c))->Release();
    P(this, 0) = ((uint8_t*)((char*)g_14bc0fc));
    if (param_2 & 1)
        operator delete[](this);
    return (uint8_t*)this;
}

// @ 0x0113ce00  run one mixer pass with the system's current time and rate, then advance the clock
int Ctx::FUN_0113ce00()
{
    int self = (int)this;
    ((MixerTimer*)g_16e7ba0)->Tick();
    g_16e7b80 = *(double*)(*(int*)(self + 4) + 8);
    g_16e7b88 = *(int*)(*(int*)(self + 4) + 88);
    float rate = *(float*)(*(int*)(self + 4) + 192);
    int system = (int)rw::audio::core::gSystem;
    g_16e7b8c = rate;
    g_16e7b90 = *(unsigned short*)(*(int*)(self + 4) + 240);
    g_16e7b93 = (unsigned char)(*(unsigned char*)(system + 249) != 0);
    int result = ((Mixer*)*(int*)(self + 36))->Execute((MixerExecuteParams*)&g_16e7b80);
    *(int*)(*(int*)(self + 4) + 204) = *(int*)(*(int*)(self + 36) + 196636);
    int sys = *(int*)(self + 4);
    *(double*)(sys + 8) = (double)*(float*)(sys + 188) + *(double*)(sys + 8);
    g_16e7ba8 = 1;
    return result;
}

// byte-exact source from slices/s0113cea0/s0113cea0_lift.cpp
struct C_0112c560 { void FUN_0112c560(); };        // 0x0112c560
struct C_0112c570 { void FUN_0112c570(); };        // 0x0112c570
struct C_0112c6e0 { void FUN_0112c6e0(); };        // 0x0112c6e0
struct C_0113ce00 { void FUN_0113ce00(); };        // 0x0113ce00
struct C_01154fa0 { void FUN_01154fa0(); };        // 0x01154fa0
struct C_01154fb0 { void FUN_01154fb0(); };        // 0x01154fb0

// @ 0x0113cf20
void Ctx::FUN_0113cf20()
{
    int t1003 = *(int*)((char*)this + 80);
    if (t1003 != 0) {
        int t1004 = *(int*)t1003;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1004 + 8)))((unsigned int)(t1003));
        *(int*)((char*)this + 80) = 0;
    }
    int t1009 = *(int*)((char*)this + 76);
    if (t1009 != 0) {
        int t1010 = *(int*)t1009;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1010 + 8)))((unsigned int)(t1009));
        *(int*)((char*)this + 76) = 0;
    }
    int t1015 = *(int*)((char*)this + 72);
    if (t1015 != 0) {
        int t1016 = *(int*)t1015;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1016 + 8)))((unsigned int)(t1015));
        *(int*)((char*)this + 72) = 0;
    }
}

extern "C" unsigned char g_013cc718[];
extern "C" unsigned char g_016e6306[];
extern "C" unsigned char g_016e633c[];
struct View0068c1b0_s0113cf70 {};
union Call0068c1b0_s0113cf70 { unsigned __int64 (__fastcall* fn)(unsigned __int64 volatile*, unsigned __int64); void (View0068c1b0_s0113cf70::*method)(unsigned int, unsigned int); };
struct C_011547e0_s0113cf70 { void FUN_011547e0(); };
// @ 0x0113cf70
void Ctx::FUN_0113cf70()
{
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 80);
    int t1005 = 0;
    if (t1004 != t1005) {
        int t1006 = *(int*)t1004;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1006 + 8)))((unsigned int)(t1004));
        *(int*)((char*)t1003 + 80) = t1005;
    }
    int t1011 = *(int*)((char*)t1003 + 76);
    if (t1011 != t1005) {
        int t1012 = *(int*)t1011;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1012 + 8)))((unsigned int)(t1011));
        *(int*)((char*)t1003 + 76) = t1005;
    }
    int t1017 = *(int*)((char*)t1003 + 72);
    if (t1017 != t1005) {
        int t1018 = *(int*)t1017;
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)t1018 + 8)))((unsigned int)(t1017));
        *(int*)((char*)t1003 + 72) = t1005;
    }
    Call0068c1b0_s0113cf70 exchange;
    exchange.fn = &AtomicExchange64;
    (((View0068c1b0_s0113cf70*)(*(int*)((char*)t1003 + 64) + 8))->*exchange.method)(t1005, t1005);
    ((C_011547e0_s0113cf70*)*(int*)((char*)t1003 + 64))->FUN_011547e0();
    *(unsigned char*)g_016e633c = (unsigned char)((unsigned char)t1005);
    *(unsigned char*)g_016e6306 = (unsigned char)((unsigned char)t1005);
    *(double*)((char*)t1003 + 144) = (double)((float)0);
    *(unsigned char*)((char*)t1003 + 156) = 1;
    *(int*)((char*)t1003 + 152) = (int)((int (__cdecl*)(...))(*(int*)g_013cc718))();
}

// Fills the sound card's next 256 frames: up- or downmixes to six channels, interleaves, clamps and fades the first block in.
// @ 0x0113cff0
void Ctx::FUN_0113cff0(void* pOut, int active)
{
    if (active == 0) {
        memset(pOut, 0, B(this, 0x89) << 8);
        return;
    }
    if (g_16e6305 != 6) {
        uint8_t* in = (uint8_t*)W((uint8_t*)W(this, 0x24), 0x30010);
        uint8_t* out = (uint8_t*)W((uint8_t*)W(this, 0x24), 0x3000c);
        if (in == 0) {
            memset(pOut, 0, B(this, 0x89) << 8);
            return;
        }
        float* outs[6];
        float* ins[6];
        uint32_t k = 0;
        do {
            outs[k] = *(float**)(out + 4) + W16(out, 0xe) * k;
            ++k;
        } while (k < 6);
        const uint32_t n = g_16e6305;
        for (uint32_t i = 0; i < n; ++i)
            ins[i] = *(float**)(in + 4) + W16(in, 0xe) * i;
        rw::audio::core::ReChannelGainWrite(ins, outs, 1.0f, n, 6, 0x100);
        uint8_t* port = (uint8_t*)W(this, 0x24);
        const uint32_t t = W(port, 0x30010);
        W(port, 0x30010) = W(port, 0x3000c);
        W(port, 0x3000c) = t;
    }
    FUN_01155330(g_16e6380, (SampleBuffer*)W((uint8_t*)W(this, 0x24), 0x3000c), g_16e6305, 0x100);
    FUN_011552a0(g_16e6380, -1.0f, 1.0f, g_16e6305 << 8);
    if (g_16e6304) {
        float ramp = 0.0f;
        float* p = g_16e6380;
        float* const end = p + (g_16e6305 << 7);
        while (p < end) {
            int i = 0;
            if (i < g_16e6305) {
                const float gain = ramp * 0.0078125f;
                do {
                    p[i] = gain * p[i];
                    ++i;
                } while (i < g_16e6305);
            }
            p += g_16e6305;
            ramp += 1.0f;
        }
        g_16e6304 = 0;
    }
    if (B(this, 0x44))
        FUN_011551d0((int*)pOut, g_16e6380, g_16e6305 << 8);
    else
        FUN_01155110((short*)pOut, g_16e6380, g_16e6305 << 8);
}

struct DsPosVtbl_0113d200 {
    void* pad0[4];
    int (__stdcall* GetCurrentPosition)(void* self, uint32_t* play, uint32_t* write);
};
struct DsPos_0113d200 { DsPosVtbl_0113d200* lpVtbl; };
// @ 0x0113d200
void Ctx::FUN_0113d200(int nBytesIn)
{
    if (B(this, 0x9c) != 0)
        return;
    uint32_t local_4, local_8;
    int ok = ((DsPos_0113d200*)P(this, 0x50))->lpVtbl->GetCurrentPosition((DsPos_0113d200*)P(this, 0x50), &local_8, &local_4);
    if (ok < 0) {
        ((Ctx*)this)->FUN_0113cf70();
        return;
    }
    uint32_t ch = B(this, 0x89);
    uint32_t frames = (uint32_t)local_4 / ch;
    int nBytes = nBytesIn;
    if ((int)frames >= (int)W(this, 0x64) + nBytes)
        nBytes += W(this, 0x60);
    float fRate = F(this, 0x30) * 0.001f;
    fRate = fRate * 5.0f;
    int limit = SseRoundToInt(fRate) + (int)frames;
    if (limit >= nBytes) {
        if (*(double*)((char*)this + 0x70) < *(double*)((uint8_t*)P(this, 4) + 8))
            F(this, 0x54) = F(this, 0x54) * 1.1f;
        *(double*)((char*)this + 0x80) = *(double*)((uint8_t*)P(this, 4) + 8) + 10.0;
        F(this, 0x58) = 1000.0f;
    } else {
        float target = ((float)(nBytes - (int)frames) / F(this, 0x30)) * 1000.0f;
        if (target < F(this, 0x58))
            F(this, 0x58) = target;
        if (*(double*)((char*)this + 0x80) <= *(double*)((uint8_t*)P(this, 4) + 8)) {
            float t2 = F(this, 0x58);
            *(double*)((char*)this + 0x80) = *(double*)((uint8_t*)P(this, 4) + 8) + 10.0;
            if (t2 > 10.0f) {
                if (t2 < 500.0f) {
                    float v = F(this, 0x54) - (t2 - 5.0f) * 0.5f;
                    F(this, 0x54) = v;
                    if (v < 25.0f)
                        F(this, 0x54) = 25.0f;
                }
            } else if (t2 < 5.0f) {
                F(this, 0x54) = (5.0f - t2) + F(this, 0x54);
            }
            F(this, 0x58) = 1000.0f;
        }
    }
    if (F(this, 0x54) > 200.0f)
        F(this, 0x54) = 200.0f;
}

struct Guid_0113d3a0 { uint32_t Data[4]; };
struct WaveFormat_0113d3a0 {                      // WAVEFORMATEXTENSIBLE
    uint16_t wFormatTag, nChannels;
    uint32_t nSamplesPerSec, nAvgBytesPerSec;
    uint16_t nBlockAlign, wBitsPerSample, cbSize;
    uint16_t wValidBitsPerSample;
    uint32_t dwChannelMask;
    Guid_0113d3a0 SubFormat;
};
struct BufferDesc_0113d3a0 {                      // DSBUFFERDESC
    uint32_t dwSize, dwFlags, dwBufferBytes, dwReserved;
    WaveFormat_0113d3a0* lpwfxFormat;
    Guid_0113d3a0 guid3DAlgorithm;
};
struct DirectSoundBuffer_0113d3a0 {                     // IDirectSoundBuffer
    virtual int __stdcall QueryInterface(const void* iid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual int __stdcall GetCaps(void* caps) = 0;
    virtual int __stdcall GetCurrentPosition(uint32_t* play, uint32_t* write) = 0;
    virtual int __stdcall GetFormat(void* format, uint32_t size, uint32_t* written) = 0;
    virtual int __stdcall GetVolume(int* volume) = 0;
    virtual int __stdcall GetPan(int* pan) = 0;
    virtual int __stdcall GetFrequency(uint32_t* frequency) = 0;
    virtual int __stdcall GetStatus(uint32_t* status) = 0;
    virtual int __stdcall Initialize(void* sound, const BufferDesc_0113d3a0* desc) = 0;
    virtual int __stdcall Lock(uint32_t offset, uint32_t bytes, void** ptr1, uint32_t* bytes1, void** ptr2, uint32_t* bytes2, uint32_t flags) = 0;
    virtual int __stdcall Play(uint32_t reserved, uint32_t priority, uint32_t flags) = 0;
    virtual int __stdcall SetCurrentPosition(uint32_t position) = 0;
    virtual int __stdcall SetFormat(const WaveFormat_0113d3a0* format) = 0;
};
struct DirectSound_0113d3a0 {                           // IDirectSound
    virtual int __stdcall QueryInterface(const void* iid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual int __stdcall CreateSoundBuffer(const BufferDesc_0113d3a0* desc, DirectSoundBuffer_0113d3a0** buffer, void* outer) = 0;
};
struct Dac_0113d3a0 {
    char mPad00[0x48];
    DirectSound_0113d3a0* mpSound;                      // +0x48
    DirectSoundBuffer_0113d3a0* mpPrimary;              // +0x4c
    DirectSoundBuffer_0113d3a0* mpSecondary;            // +0x50
    char mPad54[0xc];
    uint32_t mnBufferFrames;                      // +0x60
    int mnHalfBuffer;                             // +0x64
    char mPad68[0x21];
    uint8_t mnFrameBytes;                         // +0x89
};

#pragma intrinsic(memset)
// @ 0x0113d3a0
bool Ctx::FUN_0113d3a0(int ch, int rate, int is3d)
{
    Dac_0113d3a0* const dac = (Dac_0113d3a0*)this;
    BufferDesc_0113d3a0 desc;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.dwFlags = 1;
    do {
        if (dac->mpSound->CreateSoundBuffer(&desc, &dac->mpPrimary, 0) < 0)
            break;

        WaveFormat_0113d3a0 format;
        int sampleBytes;
        if (is3d == 1)
        {
            sampleBytes = 4;
            format.wBitsPerSample = 32;
            format.wValidBitsPerSample = 32;
        }
        else
        {
            sampleBytes = 2;
            format.wBitsPerSample = 16;
            format.wValidBitsPerSample = 16;
        }
        format.SubFormat = *(const Guid_0113d3a0*)g_14c2fb8;
        format.wFormatTag = 0xfffe;
        format.nChannels = (uint16_t)ch;
        format.cbSize = 22;
        format.nSamplesPerSec = rate;
        format.nBlockAlign = (uint16_t)(sampleBytes * ch);
        format.nAvgBytesPerSec = format.nBlockAlign * rate;
        if (format.nChannels == 6)
            format.dwChannelMask = 0x3f;
        else if (format.nChannels == 4)
            format.dwChannelMask = 0x33;
        else if (format.nChannels == 2)
            format.dwChannelMask = 3;
        else if (format.nChannels == 1)
            format.dwChannelMask = 4;
        if (ch <= 2 && is3d == 0)
        {
            format.wFormatTag = 1;
            format.cbSize = 0;
        }
        dac->mnFrameBytes = (uint8_t)format.nBlockAlign;
        if (dac->mpPrimary->SetFormat(&format) < 0)
            break;

        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = 0x18000;
        desc.lpwfxFormat = &format;
        const uint32_t frames = (format.nSamplesPerSec * 500 / 1000 + 0xff) & ~0xff;
        dac->mnBufferFrames = frames;
        dac->mnHalfBuffer = (int)frames / 2;
        desc.dwBufferBytes = format.nBlockAlign * frames;
        if (dac->mpSound->CreateSoundBuffer(&desc, &dac->mpSecondary, 0) < 0)
            break;
        return true;
    } while (false);
    if (dac->mpSecondary)
    {
        dac->mpSecondary->Release();
        dac->mpSecondary = 0;
    }
    if (dac->mpPrimary)
    {
        dac->mpPrimary->Release();
        dac->mpPrimary = 0;
    }
    return false;
}
#pragma function(memset)

// @ 0x0113d5d0
int Ctx::FUN_0113d5d0()
{
    if (g_16e7b9c == 0)
        return 0;
    if (B(this, 0x9c) == 0)
    {
        uint8_t* const buffer = (uint8_t*)P(this, 0x50);
        int playBytes;
        uint32_t writeBytes;
        if ((*(int(__stdcall***)(void*, int*, uint32_t*))buffer)[4](buffer, &playBytes, &writeBytes) < 0)
            ((Ctx*)this)->FUN_0113cf70();
        else
        {
            writeBytes /= B(this, 0x89);
            const int lead = SseRoundToInt((F(this, 0x54) * 0.001f) * F(this, 0x30));
            const int total = (int)W(this, 0x60);
            int target = (lead + writeBytes + 0xff) & ~0xff;
            if (target >= total)
                target -= total;
            int distance = target - (int)W(this, 0x5c);
            if ((distance < 0 && distance > -(int)W(this, 0x64)) || distance > (int)W(this, 0x64))
                distance = 0;
            else if (distance < 0)
                distance = (int)(W(this, 0x60) - W(this, 0x5c)) + target;
            int queued = (int)W(this, 0x5c) - playBytes / B(this, 0x89);
            if (queued < 0)
                queued += total;
            F(this, 0x38) = (float)queued / F((uint8_t*)P(this, 4), 0xc0);
            return distance;
        }
    }
    const uint32_t elapsed = timeGetTime() - W(this, 0x98);
    const int due = (int)((double)elapsed * F((uint8_t*)P(this, 4), 0xc0) * 0.001 - *(double*)((char*)this + 0x90));
    if (due < 0)
        return 0;
    if ((uint32_t)due < 0x100)
        return 0;
    return (uint32_t)due / 0x100 * 0x100;
}

// @ 0x0113d710
void Ctx::FUN_0113d710()
{
    if (g_16e7b9c != 0) {
        if (g_16e7b9c == 1)
            ((Ctx*)this)->FUN_0113cf20();
        g_16e7b9c = 0;
    }
    g_16e6307 = 0;
    uint32_t tmp = 0;
    ((s0112be40::System*)P(this, 4))->setValue(&tmp);
    uint32_t p = W(this, 0x24);
    if (p != 0)
        ((rw::audio::core::System*)P(this, 4))->Free((void*)p, 0);
}

// @ 0x0113d770
int FUN_0113d770(uint32_t* rec)
{
    if (g_16e7b9c != 0) {
        if (g_16e7b9c == 1)
            ((Ctx*)P(rec, 4))->FUN_0113cf20();
        g_16e7b9c = 0;
        ((MixerTimer*)(void*)g_16e7ba0)->Tick();
    }
    return 8;
}

struct DsBufVtbl_0113d9f0 {
    void* pad0[11];
    int (__stdcall* Lock)(void* self, uint32_t offset, uint32_t bytes, void** ptr1, uint32_t* bytes1, void** ptr2, uint32_t* bytes2, uint32_t flags);
    int (__stdcall* Play)(void* self, uint32_t reserved, uint32_t priority, uint32_t flags);
    void* pad1[6];
    int (__stdcall* Unlock)(void* self, void* ptr1, uint32_t bytes1, void* ptr2, uint32_t bytes2);
};
struct DsBuf_0113d9f0 { DsBufVtbl_0113d9f0* lpVtbl; };
// @ 0x0113d9f0
void Ctx::FUN_0113d9f0()
{
    void* ptr1;
    uint32_t bytes1;
    int r = -1;
    if (((MixerTimer*)this)->FUN_0113d930() && g_16e633c != 0 &&
        ((Ctx*)this)->FUN_0113d3a0(g_16e6305, SseRoundToInt(F(this, 0x30)), B(this, 0x44) != 0)) {
        r = ((DsBuf_0113d9f0*)P(this, 0x50))->lpVtbl->Lock(((DsBuf_0113d9f0*)P(this, 0x50)), 0, (uint32_t)B(this, 0x89) * W(this, 0x60), &ptr1, &bytes1, 0, 0, 0);
        if (r >= 0) {
            memset(ptr1, 0, (uint32_t)B(this, 0x89) * W(this, 0x60));
            r = ((DsBuf_0113d9f0*)P(this, 0x50))->lpVtbl->Unlock(((DsBuf_0113d9f0*)P(this, 0x50)), ptr1, (uint32_t)B(this, 0x89) * W(this, 0x60), 0, 0);
            if (r >= 0)
                r = ((DsBuf_0113d9f0*)P(this, 0x50))->lpVtbl->Play(((DsBuf_0113d9f0*)P(this, 0x50)), 0, 0, 1);
        }
    }
    if (r < 0) {
        ((Ctx*)this)->FUN_0113cf70();
        return;
    }
    B(this, 0x9c) = 0;
}

extern "C" unsigned char g_016e6304[];
// @ 0x0113dae0
void Ctx::FUN_0113dae0(int param_2)
{
    int t1000 = (int)(*(int*)(*(unsigned char(*)[1])&g_016e7b9c));
    if (t1000 != 2) {
        if (t1000 == 1) {
            if (*(unsigned char*)((char*)this + 156) == 0) {
                return;
            }
        }
        *(unsigned char*)g_016e6304 = 1;
        int t1003 = *(int*)((char*)this + 4);
        *(int*)((char*)this + 92) = 0;
        double t4 = (double)((double)*(double*)((char*)t1003 + 8) + (double)(10.0));
        *(float*)((char*)this + 88) = (float)(float)(1000.0f);
        *(double*)((char*)this + 128) = (double)(t4);
        double t5 = (double)((double)*(double*)((char*)t1003 + 8) + (double)(1.0));
        *(int*)((char*)this + 104) = 5;
        *(double*)((char*)this + 112) = (double)(t5);
        if ((int)param_2 == 0) {
            ((Ctx*)this)->FUN_0113d9f0();
            *(int*)(*(unsigned char(*)[1])&g_016e7b9c) = 1;
            return;
        }
        if ((int)param_2 == 1) {
            *(int*)(*(unsigned char(*)[1])&g_016e7b9c) = 2;
        }
    }
}

// @ 0x0113db70
void Ctx::FUN_0113db70()
{
    if (g_16e7b9c != 0)
    {
        const uint32_t state = g_16e7b9c;
        if (g_16e7b9c == 1)
            FUN_0113cf20();
        g_16e7b9c = 0;
        if (state == 1)
            FUN_0113dae0(0);
        else if (state == 2)
        {
            g_16e6304 = 1;
            uint8_t* const system = (uint8_t*)P(this, 4);
            W(this, 0x5c) = 0;
            *(double*)((char*)this + 0x80) = *(double*)(system + 8) + 10.0;
            F(this, 0x58) = 1000.0f;
            *(double*)((char*)this + 0x70) = *(double*)(system + 8) + 1.0;
            W(this, 0x68) = 5;
            g_16e7b9c = state;
        }
    }
}

// Globals this file owns
float g_14c8a98 = 0.1f;   // 0x014c8a98
float g_14c8a9c = 0.5f;   // 0x014c8a9c
uint8_t g_16e6304;   // 0x016e6304
uint8_t g_16e6305;   // 0x016e6305
uint8_t g_16e6307;   // 0x016e6307
float g_16e631c[1];   // 0x016e631c
float g_16e6380[1536];   // 0x016e6380
double g_16e7b80;   // 0x016e7b80
uint32_t g_16e7b88;   // 0x016e7b88
float g_16e7b8c;   // 0x016e7b8c
uint16_t g_16e7b90;   // 0x016e7b90
uint8_t g_16e7b93;   // 0x016e7b93
int g_16e7b9c;   // 0x016e7b9c
uint8_t g_16e7ba0[4];   // 0x016e7ba0
int g_16e7ba8;   // 0x016e7ba8
extern "C" float g_0145464c = 450.0f;   // 0x0145464c
extern "C" float g_014bedec = 0.1f;   // 0x014bedec
