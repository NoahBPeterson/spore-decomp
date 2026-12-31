void operator delete(void*) throw();  // 0x00f47380

#include "SP/Audio/cEmitterModelSound.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <math.h>

extern "C" void* FUN_006abeb0(unsigned int size) throw(...);  // 0x006abeb0

inline EA::Audio::ITickable::ITickable() {}
inline EA::Audio::IEmitter::IEmitter() {}

namespace SP {
namespace Audio {

float gOneFloat = 1.0f;        // 0x1485720
double gEpsilon = 1e-06;       // 0x13f11c0
float gNegOneFloat = -1.0f;    // 0x13eb1bc
float gDefaultGain = 1e+06f;   // 0x13ef548

// Every emitter comes from this pool. A core block holds 128.
EA::Allocator::FixedAllocatorBase gEmitterModelSoundAllocator(sizeof(cEmitterModelSound), 0, 128, 0, 0xffffffff, 0, 0, 0);  // 0x0166e5c8

static const uint32_t kGain = 0x25df0108;
static const uint32_t kDirectWetLevel = 0x26341ede;
static const uint32_t kPitch = 0x71bc3009;
static const uint32_t kSoundPlayer = 0x1a527db;
static const uint32_t kAudioGroup = 0x21407ee;
static const uint32_t kStopEvent = 0x3a129ee;

// The retail dispatch offsets differ from the development EA::Audio::System table.
struct IAudioSystem {
    struct VTable {
        void* slots0to27[28];
        void (__thiscall* AddToTick)(IAudioSystem*, EA::Audio::ITickable*);
        void (__thiscall* RemoveFromTick)(IAudioSystem*, EA::Audio::ITickable*);
        void* slots30to45[16];
        uint32_t (__thiscall* GenerateInstanceId)(IAudioSystem*);
        void* slots47to73[27];
        void (__thiscall* PostNotification)(IAudioSystem*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
        void* slots75to95[21];
        bool (__thiscall* CreateEmitterType)(IAudioSystem*, uint32_t, EA::Audio::IEmitter**);
    };
    VTable* vtbl;

    void RegisterTickable(EA::Audio::ITickable* obj) { vtbl->AddToTick(this, obj); }
    void UnregisterTickable(EA::Audio::ITickable* obj) { vtbl->RemoveFromTick(this, obj); }
    uint32_t GenerateInstanceId() { return vtbl->GenerateInstanceId(this); }
    void PostStopEvent(uint32_t instanceId) { vtbl->PostNotification(this, kStopEvent, instanceId, 0, 0, 0); }
    bool CreateEmitterType(uint32_t type, EA::Audio::IEmitter** out) { return vtbl->CreateEmitterType(this, type, out); }
};

extern "C" IAudioSystem* __cdecl GetSystemAT() throw(...);  // 0xa206f0 EA::Audio::GetSystemAT

__forceinline void cEmitterModelSound::LerpChannel::SetTarget(float value, float time)
{
    desired = value;
    float d = fabsf(desired - current);
    if (time == 0.0f || d < gEpsilon) {
        current = desired;
    } else {
        rate = d / time;
    }
}

__forceinline void cEmitterModelSound::LerpChannel::Step(float dt)
{
    float cur = current;
    float des = desired;
    if (cur != des) {
        float delta = des - cur;
        float sign = (delta >= 0.0f) ? 1.0f : -1.0f;
        float ad = fabsf(delta);
        float step = rate * dt;
        if (ad < step) step = ad;
        current = step * sign + cur;
    }
}

// @ 0x00671f50
int cEmitterModelSound::AddRef()
{
    int count = mRefCount + 1;
    mRefCount = count;
    return count;
}

// @ 0x00ae06a0
int cEmitterModelSound::Release()
{
    __assume(this != 0);
    EA::RefCountTemplate<int>* refBase = this;
    int count = refBase->mRefCount - 1;
    refBase->mRefCount = refBase->mRefCount - 1;
    if (count != 0) return count;
    refBase->mRefCount = 1;
    delete refBase;
    return 0;
}

// @ 0x00a75010
bool cEmitterModelSound::Paused()
{
    return mPaused;
}

// @ 0x00950ea0
bool cEmitterModelSound::GetProperty(uint32_t, float&)
{
    return false;
}

// @ 0x00a37b70
float cEmitterModelSound::ComputeGainAttenuation(float, float, float, float)
{
    return 1.0f;
}

// @ 0x00a37f20
bool cEmitterModelSound::Init()
{
    volatile uint32_t& flags = mStateFlags;
    flags |= kInitialized;
    ReadTuningValues();
    return true;
}

// @ 0x00a37f30
void cEmitterModelSound::EnableAttenuation(bool enabled)
{
    if (enabled) mStateFlags |= kAttenuationEnabled;
    else mStateFlags &= ~kAttenuationEnabled;
}

// @ 0x00a37f50
void cEmitterModelSound::SetKey(const EA::ResourceMan::Key& key)
{
    mKey = key;
}

// @ 0x00a37f70
void* cEmitterModelSound::operator new(unsigned int size)
{
    if (size == sizeof(cEmitterModelSound)) {
        do {
            EA::Allocator::FixedAllocatorBase::Chunk* chunk = gEmitterModelSoundAllocator.mpHeadChunk;
            if (chunk) {
                gEmitterModelSoundAllocator.mpHeadChunk = chunk->mpNext;
                return chunk;
            }
        } while (gEmitterModelSoundAllocator.AddCore(0, 0));
        return 0;
    }
    return FUN_006abeb0(size);
}

// @ 0x00a37fb0
void cEmitterModelSound::operator delete(void* p, unsigned int size)
{
    if (p) {
        if (size == sizeof(cEmitterModelSound)) {
            EA::Allocator::FixedAllocatorBase::Chunk* chunk = (EA::Allocator::FixedAllocatorBase::Chunk*)p;
            chunk->mpNext = gEmitterModelSoundAllocator.mpHeadChunk;
            gEmitterModelSoundAllocator.mpHeadChunk = chunk;
            return;
        }
        ::operator delete(p);
    }
}

// @ 0x00a37fe0
bool cEmitterModelSound::Shutdown()
{
    if (!(mStateFlags & kInitialized)) return false;
    if (mEmitter1) mEmitter1.Reset();
    if (mEmitter2) mEmitter2.Reset();
    mStateFlags &= ~kInitialized;
    return true;
}

// @ 0x00a38030
bool cEmitterModelSound::Pause(bool paused)
{
    if (paused && mPaused) {
        mPaused = paused;
        return true;
    }
    if (paused || mPaused) {
        if (mEmitter1)
            mEmitter1->Pause(paused);
        if (mEmitter2)
            mEmitter2->Pause(paused);
    }
    mPaused = paused;
    return true;
}

__forceinline void cEmitterModelSound::StartTicking()
{
    IAudioSystem* system = GetSystemAT();
    if (system) {
        system->RegisterTickable(this);
        mStateFlags |= kTicking;
    }
}

// @ 0x00a38080
bool cEmitterModelSound::Start(double time)
{
    if (static_cast<uint8_t>(mStateFlags) & kStarted) {
        bool bStarted = true;
        if (mEmitter1)
            bStarted = mEmitter1->Start(time);
        if (mEmitter2)
            bStarted = mEmitter2->Start(time) && bStarted;
        return bStarted;
    }
    mStateFlags |= kStarted;
    StartTicking();
    AddRef();
    mGain1.Reset(0);
    mPitch1.Reset(0);
    mGain2.Reset(0);
    mPitch2.Reset(0);
    const float initialTime = 1000000.0f;
    Tick(initialTime, initialTime);
    if (mEmitter1 && !mEmitter1->Start(time))
        return false;
    if (mEmitter2 && !mEmitter2->Start(time))
        return false;
    return true;
}

// @ 0x00a381d0
bool cEmitterModelSound::Stop()
{
    if (!(static_cast<uint8_t>(mStateFlags) & kStarted)) return false;
    if (EA::Audio::IEmitter* emitter = mEmitter1.get()) {
        emitter->Stop();
        mEmitter1->SetConfiguration(0);
    }
    if (EA::Audio::IEmitter* emitter = mEmitter2.get()) {
        emitter->Stop();
        mEmitter2->SetConfiguration(0);
    }
    if (mInstanceId1 != 0) {
        IAudioSystem* at = GetSystemAT();
        at->PostStopEvent(mInstanceId1);
    }
    if (mInstanceId2 != 0) {
        IAudioSystem* at = GetSystemAT();
        at->PostStopEvent(mInstanceId2);
    }
    mStateFlags &= ~kStarted;
    cEmitterModelSound* owner = this;
    if (static_cast<uint8_t>(mStateFlags) & kTicking) {
        owner->mStateFlags &= ~kTicking;
        IAudioSystem* at = GetSystemAT();
        at->UnregisterTickable(owner);
    }
    owner->Release();
    return true;
}

// @ 0x00a38290
void cEmitterModelSound::SetId(uint32_t id)
{
    mInstanceId = id;
    if (mEmitter1)
        mEmitter1->SetId(id);
    if (mEmitter2)
        mEmitter2->SetId(id);
}

// @ 0x00a382c0
void cEmitterModelSound::SetConfiguration(EA::Audio::IConfiguration* cfg)
{
    mConfig = cfg;
    if (mEmitter1)
        mEmitter1->SetConfiguration(cfg);
    if (mEmitter2)
        mEmitter2->SetConfiguration(cfg);
}

// @ 0x00a38310
bool cEmitterModelSound::SetProperty(uint32_t id, float value, bool force)
{
    switch (id) {
    case kGain: mTuning.gain = value; return true;
    case kDirectWetLevel: mTuning.directWetLevel = value; return true;
    case kPitch: mTuning.pitch = value; return true;
    }
    if (mEmitter1)
        mEmitter1->SetProperty(id, value, force);
    if (mEmitter2)
        mEmitter2->SetProperty(id, value, force);
    return true;
}

// @ 0x00a383b0
bool cEmitterModelSound::SetData(uint32_t id, const void* data, uint32_t size)
{
    if (EA::Audio::IEmitter* emitter = mEmitter1.get())
        emitter->SetData(id, data, size);
    if (EA::Audio::IEmitter* emitter = mEmitter2.get())
        emitter->SetData(id, data, size);
    return true;
}

// @ 0x00a383f0
void cEmitterModelSound::ReadTuningValues()
{
    mGainCurve1.InitFromConfiguration(mConfig.get(), 0x1e344549);
    mPitchCurve1.InitFromConfiguration(mConfig.get(), 0x578422ba);
    mGainCurve2.InitFromConfiguration(mConfig.get(), 0x1e34454a);
    mPitchCurve2.InitFromConfiguration(mConfig.get(), 0x578422b9);

    mConfig->GetPropertyAsFloat(0x5b1939b1, &mTuning.gainTime1);
    mConfig->GetPropertyAsFloat(0x2c4f23d4, &mTuning.pitchTime1);
    mConfig->GetPropertyAsFloat(0x5b1939b2, &mTuning.gainTime2);
    mConfig->GetPropertyAsFloat(0x2c4f23d7, &mTuning.pitchTime2);
}

// @ 0x00a38490
int cEmitterModelSound::ShouldTick()
{
    EA::Audio::IEmitter* first = mEmitter1.get();
    EA::Audio::IEmitter* second;
    if ((first && !static_cast<char>(first->ShouldTick())) ||
        ((second = mEmitter2) && !static_cast<char>(second->ShouldTick())))
        return 0;
    return 1;
}

// @ 0x00a384d0
void cEmitterModelSound::Tick(float, float dt)
{
    float gain, pitch;
    if (mPaused) return;

    if (mEmitter1) {
        mGain1.SetTarget(mGainCurve1.GetOutputValue(mTuning.directWetLevel), mTuning.gainTime1);
        mPitch1.SetTarget(mPitchCurve1.GetOutputValue(mTuning.directWetLevel), mTuning.pitchTime1);
        mGain1.Step(dt);
        mPitch1.Step(dt);
        pitch = mPitch1.current * mTuning.pitch;
        gain = mGain1.current * mTuning.gain;
        mEmitter1->SetProperty(kGain, gain, true);
        mEmitter1->SetProperty(kPitch, pitch, true);
    }

    if (mEmitter2) {
        mGain2.SetTarget(mGainCurve2.GetOutputValue(mTuning.directWetLevel), mTuning.gainTime2);
        mPitch2.SetTarget(mPitchCurve2.GetOutputValue(mTuning.directWetLevel), mTuning.pitchTime2);
        mGain2.Step(dt);
        mPitch2.Step(dt);
        pitch = mPitch2.current * mTuning.pitch;
        gain = mGain2.current * mTuning.gain;
        mEmitter2->SetProperty(kGain, gain, true);
        mEmitter2->SetProperty(kPitch, pitch, true);
    }
}

// @ 0x00a38900
bool cEmitterModelSound::CreateEmitter(uint32_t key, uint32_t instanceId, EA::Audio::IEmitter** out)
{
    IAudioSystem* sys;
    if (!out || !(sys = GetSystemAT())) return false;

    EA::AutoRefCount<EA::Audio::IEmitter> emitter;
    if (!sys->CreateEmitterType(kSoundPlayer, &emitter.mpObject))
        return false;
    EA::ResourceMan::Key descriptor(key, kSoundPlayer, kAudioGroup);
    emitter->SetKey(descriptor);
    emitter->SetConfiguration(mConfig.get());
    emitter->SetId(instanceId);
    if (!emitter->Init()) return false;
    if (!emitter->Create()) return false;
    emitter->EnableAttenuation((mStateFlags & kAttenuationEnabled) == kAttenuationEnabled);
    emitter->AddRef();
    *out = emitter.mpObject;
    return true;
}

// @ 0x00a38a50
bool cEmitterModelSound::Create()
{
    uint32_t count;
    EA::ResourceMan::Key* records;
    if (!mConfig->GetPropertyAsKeyArray(0x701ed91e, &count, &records))
        return false;
    if (count == 0)
        return false;
    mInstanceId1 = GetSystemAT()->GenerateInstanceId();
    if (!CreateEmitter(records[0].mInstance, mInstanceId1, mEmitter1.AsPPTypeParam()))
        return false;
    if (count == 2) {
        mInstanceId2 = GetSystemAT()->GenerateInstanceId();
        if (!CreateEmitter(records[1].mInstance, mInstanceId2, mEmitter2.AsPPTypeParam()))
            return false;
    }
    return true;
}

// @ 0x00a38b30
cEmitterModelSound::~cEmitterModelSound()
{
    Shutdown();
}

// @ 0x00a38c70
cEmitterModelSound::cEmitterModelSound()
: mInstanceId1(0), mInstanceId2(0), mPaused(false), mInstanceId(0), mStateFlags(0)
{
}

}  // namespace Audio
}  // namespace SP
