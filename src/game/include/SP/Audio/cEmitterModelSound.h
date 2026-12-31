#ifndef GAME_SP_AUDIO_CEMITTERMODELSOUND_H
#define GAME_SP_AUDIO_CEMITTERMODELSOUND_H

#include "game/types.h"
#include "EA/Audio/IConfiguration.h"
#include "EA/Audio/IEmitter.h"
#include "EA/Audio/ITickable.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/AutoRefCount.h"
#include "EA/RefCountTemplate.h"
#include "EA/ResourceMan/Key.h"

namespace SP { namespace Audio {

class cEmitterModelSound : public EA::Audio::ITickable, public EA::Audio::IEmitter, public EA::RefCountTemplate<int> {
public:
    static void* operator new(unsigned int size);             // 0x00a37f70
    static void operator delete(void* p, unsigned int size);  // 0x00a37fb0
    cEmitterModelSound();                         // 0x00a38c70
    virtual ~cEmitterModelSound();

    virtual int AddRef();
    virtual int Release();
    virtual void Tick(float time, float dt);
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Create();
    virtual bool Start(double time);
    virtual bool Stop();
    virtual bool Pause(bool paused);
    virtual bool Paused();
    virtual void SetId(uint32_t id);
    virtual void SetKey(const EA::ResourceMan::Key& key);
    virtual bool SetProperty(uint32_t id, float value, bool force);
    virtual bool GetProperty(uint32_t id, float& value);
    virtual bool SetData(uint32_t id, const void* data, uint32_t size);
    virtual void SetConfiguration(EA::Audio::IConfiguration* config);
    virtual void EnableAttenuation(bool enabled);
    virtual float ComputeGainAttenuation(float distance, float rolloff, float minDistance, float maxDistance);
    virtual void ReadTuningValues();
    virtual int ShouldTick();

private:
    void StartTicking();
    bool CreateEmitter(uint32_t key, uint32_t instanceId, EA::Audio::IEmitter** out);

    enum StateFlags {
        kInitialized = 1,
        kTicking = 2,
        kStarted = 0x40,
        kAttenuationEnabled = 0x100
    };

    struct Tuning {
        float directWetLevel, gain, pitch;
        float gainTime1, pitchTime1, gainTime2, pitchTime2;

        Tuning()
            : directWetLevel(0), gain(1), pitch(1), gainTime1(0), pitchTime1(0),
              gainTime2(0), pitchTime2(0) {}
    };

    struct LerpChannel {
        float desired;
        float current;
        float rate;

        void Reset(float value) { desired = current = value; rate = 0; }
        void SetTarget(float value, float time);
        void Step(float dt);
    };

    EA::AutoRefCount<EA::Audio::IEmitter> mEmitter1;      // +0x10
    EA::AutoRefCount<EA::Audio::IEmitter> mEmitter2;      // +0x14
    uint32_t mInstanceId1;                                // +0x18
    uint32_t mInstanceId2;                                // +0x1c
    bool mPaused;                                         // +0x20
    EA::ResourceMan::Key mKey;                            // +0x24
    uint32_t mInstanceId;                                 // +0x30
    uint32_t mStateFlags;                                 // +0x34
    EA::AutoRefCount<EA::Audio::IConfiguration> mConfig;  // +0x38
    Tuning mTuning;                                       // +0x3c
    EA::Audio::ResponseCurve mGainCurve1;                 // +0x58
    EA::Audio::ResponseCurve mPitchCurve1;                // +0x3bc
    EA::Audio::ResponseCurve mGainCurve2;                 // +0x720
    EA::Audio::ResponseCurve mPitchCurve2;                // +0xa84
    LerpChannel mGain1;                                   // +0xde8
    LerpChannel mPitch1;                                  // +0xdf4
    LerpChannel mGain2;                                   // +0xe00
    LerpChannel mPitch2;                                  // +0xe0c
};
typedef char sizeof_check_cEmitterModelSound[(sizeof(cEmitterModelSound) == 0xe18) ? 1 : -1];

}}  // namespace SP::Audio

#endif
