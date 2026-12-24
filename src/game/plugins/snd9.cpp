// src/game/plugins/snd9.cpp -- migrated from slice(s) s011388f0 by tools/migrate/rewrite.py
// Object file: plugins/snd9.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/DecoderRegistry.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/StreamPool.h"
#include "rw/audio/core/SubMix.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/TimerHandle.h"
#include "rw/audio/core/TimerManager.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  FUN_01142690(void);                            // 0x01142690
extern "C" int  MIX_create(void* desc);                        // 0x01142a80
extern "C" int  FUN_01141710(void);                            // 0x01141710
extern "C" int  FUN_011431a0(void* ptrs, int n);               // 0x011431a0
extern "C" int  FUN_0113f940(void);                            // 0x0113f940
#include <xmmintrin.h>
void FUN_011332c0();  // 0x011332c0
void FUN_01133290();  // 0x01133290

// ---- items of slice s011388f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class TimerHandle_0113cbf0;
typedef unsigned char u8;
template <class T> static inline T& A(void* p, int off) { return *(T*)((char*)p + off); }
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
class System_s0113_88f0 { public:
    char pad00[0x20]; char* mpCommandBuffer; char pad24[0x90]; unsigned int mCommandIndex; // +0xb4
void Free(void* p, int alloc);
void RemoveTimer(TimerHandle_s0113_88f0* t);
int Lock();
int Unlock();
DecoderRegistry_s0113_88f0* GetDecoderRegistry();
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
class TimerManager_s00a168c0 {  // defined in cmn/timermanager.cpp
public:
    bool AddTimer(::TimerHandle_0113cbf0*, void*, void*, char const*, int, unsigned char); // 0x0112d8e0
};
}
}
}
extern u8 g_sndCfg00, g_sndCfg01, g_sndCfg02;      // 0x016e7c00,0x016e7bff,0x016e7bfa
extern "C" int  FUN_01142690(void);                            // 0x01142690
extern "C" int  MIX_create(void* desc);                        // 0x01142a80
extern "C" int  FUN_01141710(void);                            // 0x01141710
extern "C" int  FUN_011431a0(void* ptrs, int n);               // 0x011431a0
extern "C" int  FUN_0113f940(void);                            // 0x0113f940
// ---- items of slice s011388f0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern u8 g_sndCfg00, g_sndCfg01, g_sndCfg02;      // 0x016e7c00,0x016e7bff,0x016e7bfa

#include "sse_helpers.h"
extern "C" int SNDVOICEI_free(int);                              // 0x01141020

struct AudioSystem_01138d90 {
    char mPad00[0xc0];
    float mfRate;                    // +0xc0
};
struct MixBuffers_01138d90 {
    int* mpBuffers[6];
    void Advance(int samples)
    {
        for (int i = 0; i < 6; ++i)
            mpBuffers[i] += samples;
    }
};
struct Snd9_01138d90 {
    int mnField00;
    AudioSystem_01138d90* mpSystem;         // +0x04
    char mPad08[0x38];
    MixBuffers_01138d90 mBuffers;           // +0x40
    float mfRate;                    // +0x58
    int mnTicks;                     // +0x5c
    int mnPosition;                  // +0x60
    int mnSamplesLeft;               // +0x64
    void SetRate(float rate);        // 0x01138d40
};
// @ 0x01138d40
__declspec(noinline) void Snd9_01138d90::SetRate(float rate)
{
    struct Desc { int value; void* cb; u8 f8; u8 f9; u8 fa; } d;
    FUN_01142690();
    d.f8 = g_sndCfg02;
    d.f9 = (u8)(g_sndCfg00 + g_sndCfg01);
    d.value = SseRoundToInt(rate);
    d.cb = (void*)&SNDVOICEI_free;
    d.fa = 0;
    MIX_create(&d);
}

// @ 0x01138d90
namespace rw { namespace audio { namespace core {
void __cdecl FUN_01138d90(void* self)
{
    Snd9_01138d90* const player = (Snd9_01138d90*)self;
    MixBuffers_01138d90 buffers = player->mBuffers;
    const float rate = player->mpSystem->mfRate;
    if (rate != player->mfRate) {
        player->SetRate(rate);
        player->mfRate = rate;
        player->mnTicks = 0;
        player->mnPosition = 0;
        player->mnSamplesLeft = 0;
    }
    FUN_01141710();
    int budget = 256;
    do {
        if (player->mnSamplesLeft <= 0) {
            ++player->mnTicks;
            FUN_011332c0();
            FUN_01133290();
            player->mnSamplesLeft = (player->mnTicks * SseRoundToInt(rate) / 100 - player->mnPosition) & 0xffffff0;
            player->mnPosition += player->mnSamplesLeft;
            if (player->mnTicks > 30000) {
                player->mnTicks = 0;
                player->mnPosition = 0;
            }
        }
        const int samples = player->mnSamplesLeft < budget ? player->mnSamplesLeft : budget;
        budget -= samples;
        player->mnSamplesLeft -= samples;
        FUN_011431a0(&buffers, samples);
        FUN_0113f940();
        buffers.Advance(samples);
    } while (budget > 0);
}
}}}  // namespace rw::audio::core

extern "C" extern char g_vtbl_14b085c[];   // 0x014b085c  Snd9Service vtable
namespace rw { namespace audio { namespace core { class TimerHandle_01138ec0 { public: rw::audio::core::TimerHandle_01138ec0 *Initialize_SndPlayer1(); }; }}} using ::rw::audio::core::TimerHandle_01138ec0;   // 0x0112dbb0
// @ 0x01138ec0
namespace rw { namespace audio { namespace core {
bool __cdecl FUN_01138ec0(void* self)
{
    if (self) {
        *(void**)self = (void*)g_vtbl_14b085c;
        ((TimerHandle_01138ec0*)((char*)self + 0x24))->Initialize_SndPlayer1();
    }
    A<u8>(self, 0x68) = 0;
    void* buf = A<System*>(self, 4)->Alloc(0x1800, "rw::audio::core::Snd9Service::mpMixBufStart", 0x80, 0);
    A<int>(self, 0x3c) = (int)buf;
    if (!buf) return false;
    A<int>(self, 0x40) = (int)((char*)buf + 0x400);
    A<int>(self, 0x44) = (int)((char*)buf + 0x800);
    A<int>(self, 0x48) = (int)((char*)buf + 0x1000);
    A<int>(self, 0x4c) = (int)((char*)buf + 0xc00);
    A<int>(self, 0x50) = (int)buf;
    A<int>(self, 0x54) = (int)((char*)buf + 0x1400);
    A<float>(self, 0x58) = A<float>(A<void*>(self, 4), 0xc0);
    A<int>(self, 0x5c) = 0; A<int>(self, 0x60) = 0; A<int>(self, 0x64) = 0;
    bool ok = ((TimerManager_s00a168c0*)((char*)A<void*>(self, 4) + 0x60))->AddTimer(
                   (::TimerHandle_0113cbf0*)((char*)self + 0x24), (void*)&FUN_01138d90, self, "Snd9Service", 1, 1);
    if (ok)
        return false;
    A<u8>(self, 0x68) = 1;
    return true;
}
}}}  // namespace rw::audio::core

// globals this file uses, with the values the game starts with
u8 g_sndCfg02 = 0;  // 0x016e7c00

// Globals this file owns
u8 g_sndCfg00;   // 0x016e7bff
u8 g_sndCfg01;   // 0x016e7bfa
