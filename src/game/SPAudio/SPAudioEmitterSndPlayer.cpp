#include "game/types.h"
#include <intrin.h>
#include "EA/Audio/ResponseCurve.h"
#include <math.h>
void operator delete[](void*);  // 0x00f47380
struct AttributeSet {  // defined in cmn/system.cpp
    void getFloat(int, float*);  // 0x0112cc80
};
struct AudioObject {  // defined in cmn/system.cpp
    void IsCommandComplete(unsigned int, float);  // 0x0112ccf0
};

namespace EA {
namespace Audio {
class EmitterSndPlayer { public:
    char pad0[0xc];                    // +0x04 (after the vptr)
    ResponseCurve mAttenuationCurve;   // +0x10..+0x373
    char pad374[0x18];                 // +0x374..+0x38b
    char pad38c[0x984];                // +0x38c..+0xd0f
    int md10;                          // +0xd10
    char padd14[0xec];                 // +0xd14..+0xdff
    virtual bool CreateVoice();                // 0x00a13300
    virtual bool DestroyVoice();               // 0x00a124a0
    virtual void UpdateParameters(float a, bool force);       // 0x00a11f50
    bool Create();                                            // 0x00a113c0
    bool SetProperty(uint32_t key, float value, bool force);  // 0x00a116f0
    bool GetProperty(uint32_t key, float* out);   // 0x00a11a60
};
struct VoiceContainer_s00a2_6e10 {
    AttributeSet *FindPlugin(unsigned int id);   // 0x00a34230
};
}
}
namespace rw {
namespace audio {
namespace core {
struct System_s00a3_8e40 {
};
}
}
}
namespace s0112be40 {
struct System {
    void Lock();     // 0x0112c600
    void Unlock();   // 0x0112c620
};
}
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
static __forceinline s0112be40::System* LockableSystem() { return (s0112be40::System*)rw::audio::core::gSystem; }
struct AudioLockGuard_s00a3 {
    AudioLockGuard_s00a3() { if (LockableSystem()) LockableSystem()->Lock(); }
    ~AudioLockGuard_s00a3() { if (LockableSystem()) LockableSystem()->Unlock(); }
};
namespace SP {
namespace Audio {
using namespace EA;
using namespace EA::Audio;
}
}
namespace SP {
namespace Audio {
class cEmitterSndPlayer : public EmitterSndPlayer { public:
    void* mpE00;   // +0xe00
    float mE04;    // +0xe04

    long double ComputeGainAttenuation(float a, float b, float c, float d);
    bool CreateVoice();
    bool DestroyVoice();
    bool Create();
    bool SetProperty(uint32_t key, float value, bool force);
    void UpdateParameters(float a, bool force);
    void SetCommandComplete(float t);
    bool GetProperty(uint32_t key, float* out);
};
}
}

// Command id passed to rw::audio::core::System::IsCommandComplete by SetCommandComplete.
static const int kCommandIdSetCommandComplete = 0x12;

// Plugin id of the level-meter plugin looked up in the voice container by CreateVoice.
static const uint32_t kLevelMeterPluginId = 0x56754d31;

namespace SP { namespace Audio {

// @ 0x00a38dd0
bool SP::Audio::cEmitterSndPlayer::Create()
{
    // Retail normalises the base result, so here it reads as a char rather than a bool.
    typedef char (EmitterSndPlayer::*CreateFn)();
    return (this->*reinterpret_cast<CreateFn>(&EmitterSndPlayer::Create))();
}

// @ 0x00a38de0
bool SP::Audio::cEmitterSndPlayer::SetProperty(uint32_t key, float value, bool force)
{
    if (key != 0x913e6b64)
        return EmitterSndPlayer::SetProperty(key, value, force);
    mE04 = value;
    return true;
}

// @ 0x00a38e20
void SP::Audio::cEmitterSndPlayer::UpdateParameters(float a, bool force)
{
    EmitterSndPlayer::UpdateParameters(a, force);
}

// @ 0x00a38e40
long double cEmitterSndPlayer::ComputeGainAttenuation(float a, float b, float c, float d)
{
    if (c > a) return 1.0L;
    if (b != 0.0f) {
        if (a > d) return 0.0L;
        return mAttenuationCurve.GetOutputValue((a - c) / (d - c));
    }
    return 1.0L;
}
}}  // namespace SP::Audio

// @ 0x00a38ea0
namespace SP { namespace Audio {
bool cEmitterSndPlayer::CreateVoice()
{
    if (!EmitterSndPlayer::CreateVoice()) return false;
    mpE00 = ((VoiceContainer_s00a2_6e10*)((char*)this + 0x38c))->FindPlugin(kLevelMeterPluginId);
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a38ed0
namespace SP { namespace Audio {
bool cEmitterSndPlayer::DestroyVoice()
{
    mpE00 = 0;
    return EmitterSndPlayer::DestroyVoice();
}
}}  // namespace SP::Audio

// @ 0x00a38ee0
namespace SP { namespace Audio {
void cEmitterSndPlayer::SetCommandComplete(float t)
{
    rw::audio::core::System_s00a3_8e40* s = (rw::audio::core::System_s00a3_8e40*)mpE00;
    if (s) {
        int v;
        if (mE04 > t) v = 1;
        else v = 0;
        ((AudioObject*)s)->IsCommandComplete(kCommandIdSetCommandComplete, (float)v);
    }
}
}}  // namespace SP::Audio

// @ 0x00a38fe0
namespace SP { namespace Audio {
bool cEmitterSndPlayer::GetProperty(uint32_t key, float* out)
{
    if (key != 0x6fa19f04) return EmitterSndPlayer::GetProperty(key, out);
    if (mpE00) {
        AudioLockGuard_s00a3 lock;
        if (md10 == 1) {
            ((AttributeSet*)mpE00)->getFloat(1, out);
        } else {
            float a, b;
            ((AttributeSet*)mpE00)->getFloat(0, &a);
            ((AttributeSet*)mpE00)->getFloat(2, &b);
            *out = (b + a) * 0.5f;
        }
    }
    return true;
}
}}  // namespace SP::Audio
