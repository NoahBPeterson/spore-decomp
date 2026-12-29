// src/game/SPAudio/SPAudioEmitterModelSound.cpp -- migrated from slice(s) s00a37dd0, s00a36d60 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioEmitterModelSound.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Sound.h"
#include "SP/Audio/cEAPDVoiceManager.h"
#include <math.h>

void operator delete[](void* p) throw();  // 0x00f47380

// ---- items of slice s00a36d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cEmitterModelSound {
    float ComputeGainAttenuation(void* a, void* b, void* c, void* d);
};
// ---- items of slice s00a36d60 end

namespace SP {
namespace Audio {

extern float gOneFloat;        // 0x1485720  1.0f
double gEpsilon = 1e-06;        // 0x13f11c0  1e-6 (a double: retail Tick loads it with fld qword)
extern float gNegOneFloat;     // 0x13eb1bc -1.0f
float gDefaultGain = 1e+06f;     // 0x13ef548

struct IAudioEmitter {
    virtual void AddRef() = 0;                                    // +0x00
    virtual void Release() = 0;                                   // +0x04
    virtual bool Init() = 0;                                      // +0x08
    virtual void Slot0C() = 0;                                    // +0x0c
    virtual bool Bind() = 0;                                      // +0x10
    virtual bool Start(double time) = 0;                          // +0x14
    virtual void Stop() = 0;                                      // +0x18
    virtual void SetPaused(char b) = 0;                           // +0x1c
    virtual void Slot20() = 0;                                    // +0x20
    virtual void SetFlagsOrModel(uint32_t v) = 0;                 // +0x24
    virtual void SetDescriptor(void** desc) = 0;                  // +0x28
    virtual bool SetProperty(int id, float v, uint32_t a) = 0;    // +0x2c
    virtual void Slot30() = 0;                                    // +0x30
    virtual bool SetData(uint32_t a, uint32_t b, uint32_t c) = 0; // +0x34
    virtual void SetConfiguration(void* cfg) = 0;                 // +0x38
    virtual void SetLooping(bool loop) = 0;                       // +0x3c
    virtual void Slot40() = 0;                                    // +0x40
    virtual void Slot44() = 0;                                    // +0x44
    virtual char ShouldTick() = 0;                                // +0x48
};

struct AudioEmitterIdRecord { uint32_t mId; uint32_t mPad[2]; };   // 12-byte config record
struct IAudioConfig {
    virtual void AddRef() = 0;                                    // +0x00
    virtual void Release() = 0;                                   // +0x04
    virtual void Slot08() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1C() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2C() = 0;
    virtual void GetFloat(uint32_t key, float* out) = 0;          // +0x30
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3C() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual bool GetRecords(uint32_t key, uint32_t* count, const AudioEmitterIdRecord** records) = 0;   // +0x4c
};

struct AudioModelSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* CreateModel();                                  // +0xb8
};

struct IAudioSystem {
    void* vtbl;
    template <typename Fn>
    __forceinline Fn Slot(unsigned offset) const
    {
        return reinterpret_cast<Fn>(static_cast<void**>(vtbl)[offset / 4]);
    }
    __forceinline void RegisterTickable(void* obj)
    {
        Slot<void(__thiscall*)(void*, void*)>(0x70)(this, obj);
    }
    __forceinline void UnregisterTickable(void* obj)
    {
        Slot<void(__thiscall*)(void*, void*)>(0x74)(this, obj);
    }
    __forceinline void* CreateModel()
    {
        return reinterpret_cast<AudioModelSource*>(this)->CreateModel();
    }
    __forceinline void SendMsg(uint32_t id, void* arg, uint32_t a, uint32_t b, uint32_t c)
    {
        Slot<void(__thiscall*)(void*, uint32_t, void*, uint32_t, uint32_t, uint32_t)>(0x128)(this, id, arg, a, b, c);
    }
    __forceinline bool CreateObject(uint32_t id, IAudioEmitter** out)
    {
        typedef bool(__thiscall* Fn)(void*, uint32_t, IAudioEmitter**);
        return static_cast<Fn*>(vtbl)[0x180 / 4](this, id, out);
    }
};

extern "C" IAudioSystem* __cdecl GetSystemAT() throw(...);  // 0xa206f0 EA::Audio::GetSystemAT

struct __declspec(novtable) EmIface0 {
    virtual void e0();
    virtual void Release() = 0;
    virtual void SetGain(float a, float b) = 0;
};

struct EmRC {
    virtual ~EmRC() {}
    int mRefCount;
    EmRC() : mRefCount(0) {}
};

template <typename T>
struct EmRef {
    T* p;
    EmRef() : p(0) {}
    ~EmRef() { if (p) p->Release(); }
    T** AsParam()
    {
        if (p) {
            T* const t = p;
            p = 0;
            t->Release();
        }
        return &p;
    }
    void Reset()
    {
        T* t = p;
        if (t) {
            p = 0;
            t->Release();
        }
    }
};

struct EmTuning {
    float f3c, f40, f44, f48, f4c, f50, f54;
    EmTuning() : f3c(0.0f), f40(1.0f), f44(1.0f), f48(0.0f), f4c(0.0f), f50(0.0f), f54(0.0f) {}
};

struct LerpChannel {
    float desired;
    float current;
    float rate;
    void Reset(float f) { desired = current = f; rate = 0; }
};


struct ResponseCurveInline {
    void*    mBegin;
    uint32_t mReserved[3];
    void*    mPool;
    uint32_t mStorage[(0x364 - 0x14) / 4];
    ResponseCurveInline()
    {
        reinterpret_cast<EA::Audio::ResponseCurve*>(this)->EA::Audio::ResponseCurve::ResponseCurve();
    }
    ~ResponseCurveInline()
    {
        if (mBegin && mBegin != mPool)
            ::operator delete[](mBegin);
    }
    bool InitFromConfiguration(IAudioConfig* cfg, uint32_t key)
    {
        return reinterpret_cast<EA::Audio::ResponseCurve*>(this)->InitFromConfiguration(
            reinterpret_cast<EA::Audio::IConfiguration*>(cfg), key);
    }
    float GetOutputValue(float x) const
    {
        return reinterpret_cast<const EA::Audio::ResponseCurve*>(this)->GetOutputValue(x);
    }
};

class EmitterModelSoundView;

struct EmBase4 {
    virtual void f0() = 0;
    // the slots of IAudioEmitter, as far as the view overrides them here
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0C() = 0;
    virtual bool Create() = 0;                                     // +0x10
    virtual bool Start(double time) = 0;                           // +0x14
    __forceinline EmitterModelSoundView* Owner();
    bool Init();                                                  // 0xa37f20
    bool Shutdown();                                              // 0xa37fe0
    bool SetPaused(char b);                                       // 0xa38030
    bool Stop();                                                  // 0xa381d0
    void SetFlags(uint32_t v);                                    // 0xa38290
    void SetConfiguration(IAudioConfig* cfg);                     // 0xa382c0
    bool SetProperty(int id, float v, uint32_t a);                // 0xa38310
    bool SetData(uint32_t a, uint32_t b, uint32_t c);             // 0xa383b0
    void ReadTuningValues();                                      // 0xa383f0
    int  ShouldTick();                                            // 0xa38490
};

class EmitterModelSoundView : public EmIface0, public EmBase4, public EmRC {
public:
    EmRef<IAudioEmitter>     mEmitter1;    // +0x10 (base+0x0c)
    EmRef<IAudioEmitter>     mEmitter2;    // +0x14 (base+0x10)
    void*                    mModel1;      // +0x18 (base+0x14)
    void*                    mModel2;      // +0x1c (base+0x18)
    char                     mPaused;      // +0x20 (base+0x1c)
    uint32_t                 mDisabled;    // +0x24 (base+0x20)
    uint32_t                 mReserved28;  // +0x28 (base+0x24)
    uint32_t                 mReserved2c;  // +0x2c (base+0x28)
    uint32_t                 mFlags;       // +0x30 (base+0x2c)
    uint32_t                 mStateFlags;  // +0x34 (base+0x30)
    EmRef<IAudioConfig>      mConfig;      // +0x38 (base+0x34)
    EmTuning                 mTuning;      // +0x3c..+0x57
    ResponseCurveInline      mCurve58;     // +0x58
    ResponseCurveInline      mCurve3bc;    // +0x3bc
    ResponseCurveInline      mCurve720;    // +0x720
    ResponseCurveInline      mCurveA84;    // +0xa84
    LerpChannel              mLerp1A;      // +0xde8
    LerpChannel              mLerp1B;      // +0xdf4
    LerpChannel              mLerp2A;      // +0xe00
    LerpChannel              mLerp2B;      // +0xe0c

    EmitterModelSoundView();               // 0xa38c70
    virtual ~EmitterModelSoundView();      // 0xa38b30
    void Tick(uint32_t a, float dt);       // 0xa384d0 (this is the view itself, not EmBase4)
    virtual bool Create();                 // 0xa38a50
    bool CreateEmitter(uint32_t key, void* p, IAudioEmitter** out); // 0xa38900
    virtual bool Start(double time);       // 0xa38080
    virtual void e0() = 0;
    virtual void f0() = 0;
};

__forceinline EmitterModelSoundView* EmBase4::Owner()
{
    __assume(this != 0);
    return static_cast<EmitterModelSoundView*>(this);
}

static __forceinline void SetLerpTarget(LerpChannel& ch, float desired, float time)
{
    ch.desired = desired;
    float d = fabsf(desired - ch.current);
    if (time == 0.0f || d < gEpsilon) {
        ch.current = desired;
    } else {
        ch.rate = d / time;
    }
}

static __forceinline void StepLerp(LerpChannel& ch, float dt)
{
    float cur = ch.current;
    float des = ch.desired;
    if (cur != des) {
        float delta = des - cur;
        float sign = (delta >= 0.0f) ? 1.0f : -1.0f;
        float ad = fabsf(delta);
        float step = ch.rate * dt;
        if (ad < step) step = ad;
        ch.current = step * sign + cur;
    }
}

}  // namespace Audio
}  // namespace SP

// @ 0x00a37b70
float cEmitterModelSound::ComputeGainAttenuation(void*, void*, void*, void*)
{
    return 1.0f;
}

// @ 0x00a37f20
namespace SP { namespace Audio {
bool EmBase4::Init()
{
    EmitterModelSoundView* self = Owner();
    *reinterpret_cast<volatile uint32_t*>(&self->mStateFlags) |= 1;
    typedef void(__thiscall* ReadTuningFn)(EmBase4*);
    (*reinterpret_cast<ReadTuningFn**>(this))[0x44 / 4](this);
    return true;
}
}}  // namespace SP::Audio

struct il2c_vc0_s00a37fe0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a37fe0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00a37fe0
namespace SP { namespace Audio {
bool EmBase4::Shutdown()
{
    if ((unsigned char)(*(unsigned char*)((char*)this + 48) & 1) == 0) {
        return false;
    }
    if (*(int*)((char*)this + 12) != 0) {
        int t1005 = *(volatile int*)((char*)this + 12);
        if (t1005 != 0) {
            *(int*)((char*)this + 12) = 0;
            ((il2c_vc0_s00a37fe0*)t1005)->s1();
        }
    }
    if (*(int*)((char*)this + 16) != 0) {
        int t1011 = *(volatile int*)((char*)this + 16);
        if (t1011 != 0) {
            *(int*)((char*)this + 16) = 0;
            ((il2c_vc1_s00a37fe0*)t1011)->s1();
        }
    }
    *(int*)((char*)this + 48) &= (-2);
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a38030
namespace SP { namespace Audio {
bool EmBase4::SetPaused(char b)
{
    EmitterModelSoundView* self = Owner();
    if (b != 0 && self->mPaused != 0) {
        self->mPaused = b;
        return true;
    }
    if (b != 0 || self->mPaused != 0) {
        if (self->mEmitter1.p != 0)
            self->mEmitter1.p->SetPaused(b);
        if (self->mEmitter2.p != 0)
            self->mEmitter2.p->SetPaused(b);
    }
    self->mPaused = b;
    return true;
}
}}  // namespace SP::Audio

namespace SP { namespace Audio {
// Has the audio system call Tick, and notes that it does
static __forceinline void StartTicking(EmitterModelSoundView* p)
{
    IAudioSystem* const at = GetSystemAT();
    if (at) {
        at->RegisterTickable(p);
        p->mStateFlags |= 2;
    }
}
} }

// @ 0x00a38080
namespace SP { namespace Audio {
bool EmitterModelSoundView::Start(double time)
{
    if ((uint8_t)mStateFlags & 0x40) {
        bool bStarted = true;
        if (mEmitter1.p)
            bStarted = mEmitter1.p->Start(time);
        if (mEmitter2.p)
            bStarted = mEmitter2.p->Start(time) && bStarted;
        return bStarted;
    }
    mStateFlags |= 0x40;
    StartTicking(this);
    e0();
    mLerp1A.Reset(0);
    mLerp1B.Reset(0);
    mLerp2A.Reset(0);
    mLerp2B.Reset(0);
    const float f = 1000000.0f;
    SetGain(f, f);
    if (mEmitter1.p && !mEmitter1.p->Start(time))
        return false;
    if (mEmitter2.p && !mEmitter2.p->Start(time))
        return false;
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a381d0
namespace SP { namespace Audio {
bool EmBase4::Stop()
{
    struct SoundState {
        void*          vtbl;
        EmRC           mRC;
        IAudioEmitter* mEmitter1;
        IAudioEmitter* mEmitter2;
        void*          mModel1;
        void*          mModel2;
        char           mPaused;
        uint32_t       mDisabled;
        uint32_t       mReserved28;
        uint32_t       mReserved2c;
        uint32_t       mFlags;
        uint32_t       mStateFlags;
    };
    SoundState* self = reinterpret_cast<SoundState*>(this);
    if (!(static_cast<uint8_t>(self->mStateFlags) & 0x40)) return false;
    IAudioEmitter* e;
    if ((e = self->mEmitter1) != 0) {
        e->Stop();
        self->mEmitter1->SetConfiguration(0);
    }
    if ((e = self->mEmitter2) != 0) {
        e->Stop();
        self->mEmitter2->SetConfiguration(0);
    }
    if (self->mModel1 != 0) {
        IAudioSystem* at = GetSystemAT();
        at->SendMsg(0x3a129ee, self->mModel1, 0, 0, 0);
    }
    if (self->mModel2 != 0) {
        IAudioSystem* at = GetSystemAT();
        at->SendMsg(0x3a129ee, self->mModel2, 0, 0, 0);
    }
    self->mStateFlags &= ~0x40u;
    EmitterModelSoundView* owner = Owner();
    if (static_cast<uint8_t>(self->mStateFlags) & 2) {
        owner->mStateFlags &= ~2u;
        IAudioSystem* at = GetSystemAT();
        at->UnregisterTickable(owner);
    }
    owner->Release();
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a38290
namespace SP { namespace Audio {
void EmBase4::SetFlags(uint32_t v)
{
    EmitterModelSoundView* self = Owner();
    self->mFlags = v;
    if (self->mEmitter1.p != 0)
        self->mEmitter1.p->SetFlagsOrModel(v);
    if (self->mEmitter2.p != 0)
        self->mEmitter2.p->SetFlagsOrModel(v);
}
}}  // namespace SP::Audio

// @ 0x00a382c0
namespace SP { namespace Audio {
void EmBase4::SetConfiguration(IAudioConfig* cfg)
{
    EmitterModelSoundView* self = Owner();
    IAudioConfig* old = self->mConfig.p;
    if (cfg != old) {
        if (cfg) cfg->AddRef();
        self->mConfig.p = cfg;
        if (old) old->Release();
    }
    if (self->mEmitter1.p != 0)
        self->mEmitter1.p->SetConfiguration(cfg);
    if (self->mEmitter2.p != 0)
        self->mEmitter2.p->SetConfiguration(cfg);
}
}}  // namespace SP::Audio

// @ 0x00a38310
namespace SP { namespace Audio {
bool EmBase4::SetProperty(int id, float v, uint32_t a)
{
    EmitterModelSoundView* self = Owner();
    switch (id) {
    case 0x25df0108: self->mTuning.f40 = v; return true;
    case 0x26341ede: self->mTuning.f3c = v; return true;
    case 0x71bc3009: self->mTuning.f44 = v; return true;
    }
    if (self->mEmitter1.p != 0)
        self->mEmitter1.p->SetProperty(id, v, a);
    if (self->mEmitter2.p != 0)
        self->mEmitter2.p->SetProperty(id, v, a);
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a383b0
namespace SP { namespace Audio {
bool EmBase4::SetData(uint32_t a, uint32_t b, uint32_t c)
{
    EmitterModelSoundView* self = Owner();
    IAudioEmitter* e;
    if ((e = self->mEmitter1.p) != 0)
        e->SetData(a, b, c);
    if ((e = self->mEmitter2.p) != 0)
        e->SetData(a, b, c);
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a383f0
namespace SP { namespace Audio {
void EmBase4::ReadTuningValues()
{
    EmitterModelSoundView* self = Owner();
    self->mCurve58.InitFromConfiguration(self->mConfig.p, 0x1e344549);
    self->mCurve3bc.InitFromConfiguration(self->mConfig.p, 0x578422ba);
    self->mCurve720.InitFromConfiguration(self->mConfig.p, 0x1e34454a);
    self->mCurveA84.InitFromConfiguration(self->mConfig.p, 0x578422b9);

    self->mConfig.p->GetFloat(0x5b1939b1, &self->mTuning.f48);
    self->mConfig.p->GetFloat(0x2c4f23d4, &self->mTuning.f4c);
    self->mConfig.p->GetFloat(0x5b1939b2, &self->mTuning.f50);
    self->mConfig.p->GetFloat(0x2c4f23d7, &self->mTuning.f54);
}
}}  // namespace SP::Audio

struct il2c_vc0_s00a38490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18();
};
struct il2c_vc1_s00a38490 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18();
};
// @ 0x00a38490
namespace SP { namespace Audio {
int EmBase4::ShouldTick()
{
    int t1006, t1009, t1012;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 12);
    if (!(t1003 == 0 || (t1006 = (int)((il2c_vc0_s00a38490*)t1003)->s18(), (unsigned char)t1006 != (unsigned char)0)) || (t1009 = (int)(*(int*)((char*)t1002 + 16)), !(t1009 == 0 || (t1012 = (int)((il2c_vc1_s00a38490*)t1009)->s18(), (unsigned char)t1012 != (unsigned char)0)))) {
        return 0;
    }
    return 1;
}
}}  // namespace SP::Audio

// @ 0x00a384d0
namespace SP { namespace Audio {
void EmitterModelSoundView::Tick(uint32_t a, float dt)
{
    (void)a;
    float gain, pitch;   // one pair for both emitters: they share a stack slot
    if (mPaused != 0) return;

    if (mEmitter1.p != 0) {
        SetLerpTarget(mLerp1A, mCurve58.GetOutputValue(mTuning.f3c), mTuning.f48);
        SetLerpTarget(mLerp1B, mCurve3bc.GetOutputValue(mTuning.f3c), mTuning.f4c);
        StepLerp(mLerp1A, dt);
        StepLerp(mLerp1B, dt);
        pitch = mLerp1B.current * mTuning.f44;
        gain = mLerp1A.current * mTuning.f40;
        mEmitter1.p->SetProperty(0x25df0108, gain, 1);
        mEmitter1.p->SetProperty(0x71bc3009, pitch, 1);
    }

    if (mEmitter2.p != 0) {
        SetLerpTarget(mLerp2A, mCurve720.GetOutputValue(mTuning.f3c), mTuning.f50);
        SetLerpTarget(mLerp2B, mCurveA84.GetOutputValue(mTuning.f3c), mTuning.f54);
        StepLerp(mLerp2A, dt);
        StepLerp(mLerp2B, dt);
        pitch = mLerp2B.current * mTuning.f44;
        gain = mLerp2A.current * mTuning.f40;
        mEmitter2.p->SetProperty(0x25df0108, gain, 1);
        mEmitter2.p->SetProperty(0x71bc3009, pitch, 1);
    }
}
}}  // namespace SP::Audio

// @ 0x00a38900
namespace SP { namespace Audio {
bool EmitterModelSoundView::CreateEmitter(uint32_t key, void* p, IAudioEmitter** out)
{
    IAudioSystem* sys;
    if (!out || !(sys = GetSystemAT())) return false;

    EmRef<IAudioEmitter> lref;
    if (!sys->CreateObject(0x1a527db, &lref.p))
        return false;
    void* desc[3];
    desc[0] = reinterpret_cast<void*>(key);
    desc[1] = reinterpret_cast<void*>(0x1a527db);
    desc[2] = reinterpret_cast<void*>(0x21407ee);
    lref.p->SetDescriptor(desc);
    IAudioConfig* const pConfig = mConfig.p;
    lref.p->SetConfiguration(pConfig);
    lref.p->SetFlagsOrModel(reinterpret_cast<uint32_t>(p));
    if (!lref.p->Init()) return false;
    if (!lref.p->Bind()) return false;
    lref.p->SetLooping((mStateFlags & 0x100) == 0x100);
    lref.p->AddRef();
    *out = lref.p;
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a38a50
namespace SP { namespace Audio {
bool EmitterModelSoundView::Create()
{
    uint32_t count;
    const AudioEmitterIdRecord* records;
    if (!mConfig.p->GetRecords(0x701ed91e, &count, &records))
        return false;
    if (count == 0)
        return false;
    mModel1 = GetSystemAT()->CreateModel();
    if (!CreateEmitter(records[0].mId, mModel1, mEmitter1.AsParam()))
        return false;
    if (count == 2) {
        mModel2 = GetSystemAT()->CreateModel();
        if (!CreateEmitter(records[1].mId, mModel2, mEmitter2.AsParam()))
            return false;
    }
    return true;
}
}}  // namespace SP::Audio

// @ 0x00a38b30
namespace SP { namespace Audio {
EmitterModelSoundView::~EmitterModelSoundView()
{
    if (mStateFlags & 1) {
        if (mEmitter1.p != 0) mEmitter1.Reset();
        if (mEmitter2.p != 0) mEmitter2.Reset();
        mStateFlags &= ~1u;
    }
}
}}  // namespace SP::Audio

// @ 0x00a38c70
namespace SP { namespace Audio {
EmitterModelSoundView::EmitterModelSoundView()
: mModel1(0), mModel2(0), mPaused(0), mDisabled(0), mReserved28(0), mReserved2c(0), mFlags(0), mStateFlags(0)
{
}
}}  // namespace SP::Audio

// globals this file uses, with the values the game starts with
namespace SP { namespace Audio { float gNegOneFloat = -1.0f; } }  // 0x013eb1bc
namespace SP { namespace Audio { float gOneFloat = 1.0f; } }  // 0x01485720
