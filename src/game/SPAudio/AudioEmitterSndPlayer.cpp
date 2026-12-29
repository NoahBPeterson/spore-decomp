template<class HsT> __forceinline HsT hs_cp(HsT x) { HsT r = x; return r; }
// src/game/SPAudio/AudioEmitterSndPlayer.cpp -- EA::Audio::EmitterSndPlayer and helpers
// Object file: SPAudio/AudioEmitterSndPlayer.obj.

#include "game/types.h"
#include "EA/Audio/AutoLockRWAC.h"
#include "EA/Audio/ResourceBinarySampleData.h"
#include "EA/Audio/ResourceBinarySeekTable.h"
#include "EA/Audio/ResourceDeviceDriver.h"
#include "EA/Audio/ResourceVoiceTemplate.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/VoiceContainer.h"
#include "EA/Audio/ITickable.h"
#include "EA/RefCountTemplate.h"
#include "EA/Thread/AtomicInt.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Resource.h"
#include "eastl/fixed_vector.h"
#include "eastl/string.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/PlugInConfig.h"
#include "rw/audio/core/CopyPlugInConfigs.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/Voice.h"
#include <math.h>
#include <stddef.h>
namespace s0112be40 { struct System { void Lock(); void Unlock(); }; }
struct Node;
struct NodeList {  // defined in cmn/system.cpp
    Node* find(unsigned int);  // 0x0112cd30
};
struct Key4_s00a2_8120;
struct Sys_s00a2_8120 {  // defined in SPAudio/AudioSystem.cpp
    void AddTextureRef(Key4_s00a2_8120*);  // 0x00a28a20
};

struct PlacementTagLocal {};
inline void* __cdecl operator new(unsigned int, void* p, PlacementTagLocal) { return p; }

#pragma intrinsic(sqrt, atan2)

extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned);

// Retail float constants and RW audio system singleton.
static const float kMaxPitchRatio = 10.0f;                       // 0x01473c70 (10.0f)
static const float kMinTimeStretch = 0.5f;                      // 0x01471064 (0.5f)
static const float kMaxTimeStretch = 2.0f;                      // 0x01470f1c (2.0f)
static const float kUnitFloat = 1.0f;                           // 0x01485720 (1.0f)
extern float kTwoPi;                               // 0x0166d884 (2*pi)
static const float kRadToDeg = 57.29578f;                            // 0x01449310 (180/pi)
namespace rw { namespace audio { namespace core { extern System* gSystem; } } }   // 0x016e61a8
// RW audio PlugIn::GetAttribute as cmn/system.cpp defines it.
struct AttributeSet { void getDouble(int i, double* out); };   // 0x0112cca0
extern wchar_t gEmptyString16[];                   // 0x01667bac

// Retail helpers used by VoiceContainer / ResourceVoiceTemplate / EmitterSndPlayer.
void operator delete(void* p) throw();             // 0x00f47380
void operator delete[](void* p) throw();           // 0x00f47380
void* __cdecl ResetBindingsVector(void* begin, void* end);                          // 0x00b85500
void* __cdecl ErasePlugInConfigRange(void* vec, void* first, void* last);           // 0x009e0480
void* __cdecl ClearUint32Vector(void* begin, void* end, void* zero);                // 0x011e0744
void* __cdecl PushBackSendId(void* vec, uint32_t value);                            // 0x00899480
void* __cdecl PushBackPluginId(void* vec, uint32_t value);                          // 0x0060a600
void* __cdecl VoiceListGetOrCreate();                                               // 0x0112ce00
rw::audio::core::PlugInDescRunTime* __cdecl FindPlugInDesc(uint32_t guid);          // 0x0112cd30
void* __cdecl AddVoicePropertyBinding(uint32_t propId, uint32_t pluginId,
                                      uint32_t pluginGuid, int attr, float* def);   // 0x00a34cb0

static __forceinline float SqrtFloat(float x) { return static_cast<float>(sqrt(static_cast<double>(x))); }
static __forceinline float Atan2Float(float y, float x) { return static_cast<float>(atan2(static_cast<double>(y), static_cast<double>(x))); }

union FloatBits {
    float f;
    uint32_t i;
};

static __forceinline bool IsZeroOrNormal(float f)
{
    FloatBits u;
    u.f = f;
    return (u.i & 0x7fffffff) == 0 ||
           ((u.i - 0x800000u) & 0x7f800000u) < 0x7f000000u;
}

static __forceinline bool IsDenormal(float f)
{
    FloatBits u;
    u.f = f;
    return ((u.i & 0x7fffffff) - 1u) < 0x7fffffu;
}

template<typename T>
struct RefPtrLocal {
    T* mpObject;
    __forceinline RefPtrLocal() : mpObject(0) {}
    __forceinline ~RefPtrLocal() { if (mpObject) mpObject->Release(); }
    __forceinline operator T*&() { return mpObject; }
    __forceinline T* operator->() const { return mpObject; }
    __forceinline RefPtrLocal& operator=(T* p) { mpObject = p; return *this; }
};

struct String16Local {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    eastl::allocator mAllocator;
    __forceinline String16Local()
        : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    __forceinline ~String16Local() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

template<typename T>
static inline void AssignRef(T*& slot, T* p)
{
    if (p != slot) {
        T* old = slot;
        slot = p;
        if (old)
            old->Release();
    }
}

template<typename T>
static inline void AssignRef(RefPtrLocal<T>& slot, T* p)
{
    AssignRef(slot.mpObject, p);
}

template<typename T>
static inline void ReleaseRef(T*& slot)
{
    if (slot) {
        T* old = slot;
        slot = 0;
        old->Release();
    }
}

template<typename T>
static inline void ReleaseRef(RefPtrLocal<T>& slot)
{
    ReleaseRef(slot.mpObject);
}

// The core system as Havok/_at_01120000.cpp defines its Lock and Unlock.
static __forceinline s0112be40::System* CoreSystemLock() { return (s0112be40::System*)rw::audio::core::gSystem; }

// Inline RW audio core lock guard matching inlined AutoLockRWAC sites.
struct RwAudioLockGuard {
    RwAudioLockGuard()  { if (rw::audio::core::gSystem) CoreSystemLock()->Lock(); }
    ~RwAudioLockGuard() { if (rw::audio::core::gSystem) CoreSystemLock()->Unlock(); }
};

// Retail vtable interface for EA::ResourceMan::IAsyncRequest / SP::cAsyncResourceRequest
// (IAsyncRequest.h has unnamed slot_N stubs, shifting cAsyncResourceRequest::IsComplete/WaitForResource to +0x24/+0x28).
struct AsyncResourceRequest {
    virtual int AddRef();                                                                          // +0x00
    virtual int Release();                                                                         // +0x04
    virtual ~AsyncResourceRequest();                                                               // +0x08
    virtual void* AsInterface(uint32_t iid);                                                       // +0x0c
    virtual bool IsComplete();                                                                     // +0x10
    virtual bool WaitForResource(EA::ResourceMan::Resource** out);                                 // +0x14
};

// Retail vtable interface for EA::Audio::System (EA/Audio/System.h has dev-PDB slot numbering).
struct AudioSystemAT {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void AddToTick(EA::Audio::ITickable* tickable);                                        // +0x70
    virtual void RemoveFromTick(EA::Audio::ITickable* tickable);                                   // +0x74
    virtual void GetListenerPositionAndOrientation(uint32_t index, float* pos, float* basis);      // +0x78
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual int GetDacOutputChannels();                                                            // +0xbc
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual uint32_t ConvertSymbolToId(const char* name);                                          // +0xf0
    virtual uint32_t ConvertSymbolToIdByValue(const char* value);                                  // +0xf4
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void PostNotification(uint32_t msgId, uint32_t soundId, uint32_t param1,
                                  uint32_t param2, uint32_t param3);                               // +0x128
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void GetPerformanceData(int* level, uint32_t** maskData, uint32_t* maskSize);          // +0x184
    virtual void* FindDatabase(const EA::ResourceMan::Key* key);                                   // +0x188
    virtual bool GetResource(const EA::ResourceMan::Key* key, EA::ResourceMan::Resource** out);    // +0x18c
    virtual void Slot100();
    virtual bool RequestBinaryResource(const EA::ResourceMan::Key* key,
                                       AsyncResourceRequest** reqOut,
                                       void* resOut);                                              // +0x194
    virtual void ReleaseResourceCache(EA::ResourceMan::Resource* res);                             // +0x198

};

extern "C" AudioSystemAT* __cdecl GetSystemAT() throw(...);                                                         // 0x00a206f0 (EA::Audio::GetSystemAT)

// Retail vtable interface for EA::Audio::IConfiguration (EA/Audio/IConfiguration.h has unnamed slots).
struct AudioConfiguration {
    virtual int AddRef();                                                                          // +0x00
    virtual int Release();                                                                         // +0x04
    virtual bool IncludesConfiguration(uint32_t id);                                               // +0x08
    virtual void GetPropertyIDs(void* outSet, bool localOnly);                                     // +0x0c
    virtual void SetProperty(uint32_t id, const void* variant);                                    // +0x10
    virtual void RemoveProperty(uint32_t id);                                                      // +0x14
    virtual bool HasProperty(uint32_t id) const;                                                   // +0x18
    virtual bool GetPropertyMut(uint32_t id, void** out);                                          // +0x1c
    virtual bool GetPropertyConst(uint32_t id, const void** out) const;                            // +0x20
    virtual bool GetPropertyAsBool(uint32_t id, uint32_t* out);                                    // +0x24
    virtual bool GetPropertyAsInt(uint32_t id, int* out);                                          // +0x28
    virtual bool GetPropertyAsUint32(uint32_t id, uint32_t* out);                                  // +0x2c
    virtual bool GetPropertyAsFloat(uint32_t id, float* out);                                      // +0x30
    virtual bool GetPropertyAsKey(uint32_t id, EA::ResourceMan::Key* out);                         // +0x34
    virtual bool GetPropertyAsKeyInstance(uint32_t id, uint32_t* out);                             // +0x38
    virtual const char* GetPropertyAsChar8Ptr(uint32_t id);                                        // +0x3c
    virtual const wchar_t* GetPropertyAsChar16Ptr(uint32_t id);                                    // +0x40
    virtual bool GetPropertyAsFloatArray(uint32_t id, int* count, float** data);                   // +0x44
    virtual bool GetPropertyAsUint32Array(uint32_t id, uint32_t* count, uint32_t** data);          // +0x48
    virtual bool GetPropertyAsKeyArray(uint32_t id, uint32_t* count, EA::ResourceMan::Key** data); // +0x4c
};

// Retail fixed_vector<T, N, false> layout (no overflow allocator; header is 0x14 bytes).
template<typename T, uint32_t N>
struct FixedVectorNoOverflow {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void* mpPoolBegin;
    uint32_t mReserved10;
    uint32_t mBuffer[(N * sizeof(T) + 3) / 4];
};

// Retail 0x960-byte VoiceContainer storage (EA/Audio/VoiceContainer.h is 0x968 due to unspecialized fixed_vector<...,0>).
struct VoiceContainerRetail {
    rw::audio::core::Voice* mpVoice;                                          // 0x000
    rw::audio::core::PlugIn** mppPlugins;                                     // 0x004
    FixedVectorNoOverflow<rw::audio::core::PlugInConfig, 30> mPlugInChain;    // 0x008
    FixedVectorNoOverflow<EA::Audio::VoiceContainer::tBinding, 50> mBindings; // 0x184
    eastl::fixed_vector<uint32_t, 5, true> mSendIds;                          // 0x8a0
    eastl::fixed_vector<uint32_t, 30, true> mPluginIds;                       // 0x8cc
    bool mbCreated;                                                           // 0x95c
    bool mbConnected;                                                         // 0x95d

    __forceinline VoiceContainerRetail() {
        void* p = this;
        __assume(p != 0);
        new (p, PlacementTagLocal()) EA::Audio::VoiceContainer();
    }
    __forceinline ~VoiceContainerRetail() {
        AsCanonical()->~VoiceContainer();
    }

    __forceinline EA::Audio::VoiceContainer* AsCanonical() {
        return static_cast<EA::Audio::VoiceContainer*>(static_cast<void*>(this));
    }
};
typedef char sizeof_check_VoiceContainerRetail[(sizeof(VoiceContainerRetail) == 0x960) ? 1 : -1];

// Retail 0x18-byte ResourceVoiceTemplate::tBinding layout (header has 2 extra misattributed fields).
struct VoiceTemplateBinding {
    uint32_t mPropertyId;   // 0x00
    int mAttribute;         // 0x04
    float mDefault;         // 0x08
    uint32_t mPluginId;     // 0x0c
    uint32_t mPluginGUID;   // 0x10
    uint32_t mFlags;        // 0x14
};
typedef char sizeof_check_VoiceTemplateBinding[(sizeof(VoiceTemplateBinding) == 0x18) ? 1 : -1];

struct BitGetter {
    uint8_t* mpBitBuffer;   // 0x00
    uint32_t mBitPosition;  // 0x04
    // noinline: retail calls it from 0x011376d0, whose register use depends on seeing this body.
    __declspec(noinline) uint32_t GetBits(uint32_t n);
};

struct PlugInConfigVector {
    rw::audio::core::PlugInConfig* mpBegin;
    rw::audio::core::PlugInConfig* mpEnd;
    rw::audio::core::PlugInConfig* mpCapacity;

    void DoInsertValue(rw::audio::core::PlugInConfig* pos, rw::audio::core::PlugInConfig* value); // 0x00a12c90
};

namespace EA {
namespace Audio {

inline ITickable::ITickable() {}

struct IEmitterPrimary {
    virtual void OnStart() = 0;                                                                        // +0x00
    virtual void OnFinished() = 0;                                                                     // +0x04
    virtual void EmitterSlot02() = 0;                                                                  // +0x08
    virtual void EmitterSlot03() = 0;                                                                  // +0x0c
    virtual void EmitterSlot04() = 0;                                                                  // +0x10
    virtual void EmitterSlot05() = 0;                                                                  // +0x14
    virtual void Stop() = 0;                                                                           // +0x18
    virtual void EmitterSlot07() = 0;                                                                  // +0x1c
    virtual void EmitterSlot08() = 0;                                                                  // +0x20
    virtual void EmitterSlot09() = 0;                                                                  // +0x24
    virtual void EmitterSlot10() = 0;                                                                  // +0x28
    virtual void EmitterSlot11() = 0;                                                                  // +0x2c
    virtual void EmitterSlot12() = 0;                                                                  // +0x30
    virtual void EmitterSlot13() = 0;                                                                  // +0x34
    virtual void EmitterSlot14() = 0;                                                                  // +0x38
    virtual void EmitterSlot15() = 0;                                                                  // +0x3c
    virtual float ComputeGainAttenuation(float distance, float rolloff,
                                         float minDistance, float maxDistance) = 0;                    // +0x40
    virtual void EmitterSlot17() = 0;                                                                  // +0x44
    virtual void EmitterSlot18() = 0;                                                                  // +0x48
    virtual bool Load() = 0;                                                                       // +0x4c
    virtual bool ParseResource() = 0;                                                              // +0x50
    virtual void OnParseFailed() = 0;                                                                  // +0x54
    virtual bool CreateVoice() = 0;                                                                // +0x58
    virtual bool DestroyVoice() = 0;                                                               // +0x5c
    virtual bool FinalStop(float f) = 0;                                                           // +0x60
    virtual bool SetGain(float f) = 0;                                                             // +0x64
    virtual bool CommitPosition(float* pos) = 0;                                                   // +0x68
    virtual bool SetTimeStretch(float f) = 0;                                                      // +0x6c
    virtual void UpdateParameters(float f, bool force) = 0;                                        // +0x70
    virtual void FinishStop() = 0;                                                                 // +0x74
    virtual void SetDistance(float dist) = 0;                                                          // +0x78
    virtual void UpdatePerformanceLevel(int level) = 0;                                            // +0x7c
};

#pragma pack(push, 4)
struct EmitterTickable : public EA::Audio::ITickable,
                         public EA::RefCountTemplate<int> {
    EA::Audio::ResponseCurve mAttenuationCurve;               // +0x00c (EmitterSndPlayer +0x010)
    AudioConfiguration* mpConfiguration;                      // +0x370 (+0x374)
    EA::Audio::ResourceBinarySampleData* mpSampleData;        // +0x374 (+0x378)
    EA::Audio::ResourceBinarySeekTable* mpSeekTable;          // +0x378 (+0x37c)
    AsyncResourceRequest* mpSampleRequest;                    // +0x37c (+0x380)
    AsyncResourceRequest* mpSeekTableRequest;                 // +0x380 (+0x384)
    bool mbStreamed;                                          // +0x384 (+0x388)
    VoiceContainerRetail mVoiceContainer;                     // +0x388 (+0x38c)
    uint32_t mStopTimeStamp;                                  // +0xce8 (+0xcec)
    EA::ResourceMan::Key mSampleKey;                          // +0xcec (+0xcf0)
    eastl::string16 mStreamName;                              // +0xcf8 (+0xcfc)
    uint32_t mSoundId;                                        // +0xd08 (+0xd0c)
    int mNumChannels;                                         // +0xd0c (+0xd10)
    uint32_t mChannelMode;                                    // +0xd10 (+0xd14)
    double mStartTime;                                        // +0xd14 (+0xd18)
    uint32_t mListenerIndex;                                  // +0xd1c (+0xd20)
    int mPerformanceLevel;                                    // +0xd20 (+0xd24)
    char mbPaused;                                            // +0xd24 (+0xd28)
    char mbPauseDirty;                                        // +0xd25 (+0xd29)
    char mbPrimed;                                            // +0xd26 (+0xd2a)
    float mPitch;                                             // +0xd28 (+0xd2c)
    float mGain;                                              // +0xd2c (+0xd30)
    float mSendGain;                                          // +0xd30 (+0xd34)
    float mPos[3];                                            // +0xd34 (+0xd38)
    float mRolloff;                                           // +0xd40 (+0xd44)
    float mMinDistance;                                       // +0xd44 (+0xd48)
    float mMaxDistance;                                       // +0xd48 (+0xd4c)
    float mDistanceAttenuation;                               // +0xd4c (+0xd50)
    float mEffectiveGain;                                     // +0xd50 (+0xd54)
    float mTimeStretch;                                       // +0xd54 (+0xd58)
    float mStartOffset;                                       // +0xd58 (+0xd5c)
    float mDuration;                                          // +0xd5c (+0xd60)
    float mCodec;                                             // +0xd60 (+0xd64)
    float mCompression;                                       // +0xd64 (+0xd68)
    rw::audio::core::PlugIn* mpSndPlayerPlugin;               // +0xd68 (+0xd6c)
    rw::audio::core::PlugIn* mpResamplerPlugin;               // +0xd6c (+0xd70)
    rw::audio::core::PlugIn* mpGainPlugin;                    // +0xd70 (+0xd74)
    rw::audio::core::PlugIn* mpTimeStretchPlugin;             // +0xd74 (+0xd78)
    rw::audio::core::PlugIn* mpPluginReserved;                // +0xd78 (+0xd7c)
    rw::audio::core::PlugIn* mpPausePlugin;                   // +0xd7c (+0xd80)
    uint32_t mFlags;                                          // +0xd80 (+0xd84)
    uint32_t mDirtyFlags;                                     // +0xd84 (+0xd88)
    BitGetter mBitGetter;                                     // +0xd88 (+0xd8c)
    uint32_t mAlignPlayParams;                                // +0xd90 (+0xd94)
    double mPlayStartTime;                                    // +0xd94 (+0xd98)
    double mPlayFadeTime;                                     // +0xd9c (+0xda0)
    double mPlayStartOffset;                                  // +0xda4 (+0xda8)
    void* mpPlayStreamName;                                   // +0xdac (+0xdb0)
    void* mpPlaySampleData;                                   // +0xdb0 (+0xdb4)
    void* mpPlaySeekTable;                                    // +0xdb4 (+0xdb8)
    uint32_t mPlayChannelMode;                                // +0xdb8 (+0xdbc)
    float mPlayParam28;                                       // +0xdbc (+0xdc0)
    float mPlayCurrentTime;                                   // +0xdc0 (+0xdc4)
    uint8_t* mpSampleBuffer;                                  // +0xdc4 (+0xdc8)
    char mStreamPath[0x34];                                   // +0xdc8 (+0xdcc)

    // inline in retail: ~EmitterSndPlayer (0x00a12ad0) frees the curve's data and resets the RefCountTemplate vptr
    // itself, with no destructor call
    __forceinline ~EmitterTickable() {}

    void Tick(int unused, float v);                           // 0x00a11e10
};

class EmitterSndPlayer : public IEmitterPrimary,
                         public EA::Audio::ITickable,
                         public EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
 public:
    EA::Audio::ResponseCurve mAttenuationCurve;               // +0x010
    RefPtrLocal<AudioConfiguration> mpConfiguration;          // +0x374
    RefPtrLocal<EA::Audio::ResourceBinarySampleData> mpSampleData; // +0x378
    RefPtrLocal<EA::Audio::ResourceBinarySeekTable> mpSeekTable;   // +0x37c
    RefPtrLocal<AsyncResourceRequest> mpSampleRequest;        // +0x380
    RefPtrLocal<AsyncResourceRequest> mpSeekTableRequest;     // +0x384
    bool mbStreamed;                                          // +0x388
    VoiceContainerRetail mVoiceContainer;                     // +0x38c
    uint32_t mStopTimeStamp;                                  // +0xcec
    EA::ResourceMan::Key mSampleKey;                          // +0xcf0
    String16Local mStreamName;                                // +0xcfc
    uint32_t mSoundId;                                        // +0xd0c
    int mNumChannels;                                         // +0xd10
    uint32_t mChannelMode;                                    // +0xd14
    double mStartTime;                                        // +0xd18
    uint32_t mListenerIndex;                                  // +0xd20
    int mPerformanceLevel;                                    // +0xd24
    char mbPaused;                                            // +0xd28
    char mbPauseDirty;                                        // +0xd29
    char mbPrimed;                                            // +0xd2a
    float mPitch;                                             // +0xd2c
    float mGain;                                              // +0xd30
    float mSendGain;                                          // +0xd34
    float mPos[3];                                            // +0xd38
    float mRolloff;                                           // +0xd44
    float mMinDistance;                                       // +0xd48
    float mMaxDistance;                                       // +0xd4c
    float mDistanceAttenuation;                               // +0xd50
    float mEffectiveGain;                                     // +0xd54
    float mTimeStretch;                                       // +0xd58
    float mStartOffset;                                       // +0xd5c
    float mDuration;                                          // +0xd60
    float mCodec;                                             // +0xd64
    float mCompression;                                       // +0xd68
    rw::audio::core::PlugIn* mpSndPlayerPlugin;               // +0xd6c
    rw::audio::core::PlugIn* mpResamplerPlugin;               // +0xd70
    rw::audio::core::PlugIn* mpGainPlugin;                    // +0xd74
    rw::audio::core::PlugIn* mpTimeStretchPlugin;             // +0xd78
    rw::audio::core::PlugIn* mpPluginReserved;                // +0xd7c
    rw::audio::core::PlugIn* mpPausePlugin;                   // +0xd80
    uint32_t mFlags;                                          // +0xd84
    uint32_t mDirtyFlags;                                     // +0xd88
    BitGetter mBitGetter;                                     // +0xd8c
    uint32_t mAlignPlayParams;                                // +0xd94
    double mPlayStartTime;                                    // +0xd98
    double mPlayFadeTime;                                     // +0xda0
    double mPlayStartOffset;                                  // +0xda8
    void* mpPlayStreamName;                                   // +0xdb0
    void* mpPlaySampleData;                                   // +0xdb4
    void* mpPlaySeekTable;                                    // +0xdb8
    uint32_t mPlayChannelMode;                                // +0xdbc
    float mPlayParam28;                                       // +0xdc0
    float mPlayCurrentTime;                                   // +0xdc4
    uint8_t* mpSampleBuffer;                                  // +0xdc8
    char mStreamPath[0x34];                                   // +0xdcc

    EmitterSndPlayer();                                       // 0x00a12d80
    ~EmitterSndPlayer();                                      // 0x00a12ad0

    uint32_t SetFlag(uint32_t mask, char flag);               // 0x00a10fe0
    bool Init();                                              // 0x00a11010
    bool RequestStop();                                       // 0x00a11050
    bool SetPaused(char paused);                              // 0x00a11080
    void SetSampleKey(const EA::ResourceMan::Key* key);       // 0x00a110c0
    bool SetData(uint32_t id, const char* data, uint32_t size); // 0x00a11100
    void Tick();                                              // 0x00a11190
    bool FinalStop(float f);                                  // 0x00a111c0
    bool SetTimeStretch(float f);                             // 0x00a11210
    bool SetGain(float f);                                    // 0x00a11270
    void FinishStop();                                        // 0x00a112c0
    bool Shutdown();                                          // 0x00a11380
    bool Create();                                            // 0x00a113c0
    bool Start(double t);                                     // 0x00a114a0
    bool SetProperty(uint32_t key, float value, bool force);  // 0x00a116f0
    bool GetProperty(uint32_t key, float* value);             // 0x00a11a60
    void UpdateParameters(float f, bool force);               // 0x00a11f50
    bool ParseResource();                                     // 0x00a12120
    bool Prepare();                                           // 0x00a12260
    bool DestroyVoice();                                      // 0x00a124a0
    void UpdatePerformanceLevel(int level);                   // 0x00a12570
    bool Load();                                              // 0x00a12640
    bool CommitPosition(float* pos);                          // 0x00a12770
    float ComputeGainAttenuation(float distance, float rolloff,
                                 float minDistance, float maxDistance); // 0x00a12c20
    bool CreateVoice();                                       // 0x00a13300
};
#pragma pack(pop)

typedef char offset_check_EmitterSndPlayer_Curve[(offsetof(EmitterSndPlayer, mAttenuationCurve) == 0x010) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_Cfg[(offsetof(EmitterSndPlayer, mpConfiguration) == 0x374) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_VC[(offsetof(EmitterSndPlayer, mVoiceContainer) == 0x38c) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_TS[(offsetof(EmitterSndPlayer, mStopTimeStamp) == 0xcec) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_SoundId[(offsetof(EmitterSndPlayer, mSoundId) == 0xd0c) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_Flags[(offsetof(EmitterSndPlayer, mFlags) == 0xd84) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_PlayStart[(offsetof(EmitterSndPlayer, mPlayStartTime) == 0xd98) ? 1 : -1];
typedef char offset_check_EmitterSndPlayer_Buf[(offsetof(EmitterSndPlayer, mpSampleBuffer) == 0xdc8) ? 1 : -1];
typedef char sizeof_check_EmitterSndPlayer[(sizeof(EmitterSndPlayer) == 0xe00) ? 1 : -1];

}  // namespace Audio
}  // namespace EA

using EA::Audio::EmitterSndPlayer;
using EA::Audio::EmitterTickable;

// Owning reference to a resource: taking its address releases what it held (retail's inlined reset), and
// the destructor releases it.
struct ResourceHandle {
    EA::ResourceMan::Resource* mpResource;
    ResourceHandle() : mpResource(0) {}
    ~ResourceHandle() { if (mpResource) mpResource->Release(); }
    EA::ResourceMan::Resource** operator&()
    {
        if (mpResource) {
            EA::ResourceMan::Resource* old = mpResource;
            mpResource = 0;
            old->Release();
        }
        return &mpResource;
    }
};

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00a10ef0
uint32_t BitGetter::GetBits(uint32_t n)
{
    int t1003 = (int)this;
    int t1028 = 0;
    if ((unsigned int)n > 0) {
        do {
            int t1008 = mBitPosition;
            int t1009 = mBitPosition;
            t1009 = t1009 & 7;
            int t1011 = mBitPosition;
            t1011 = (unsigned int)t1011 >> 3;
            int t1013 = 8;
            t1013 = t1013 - t1009;
            if ((unsigned int)t1013 > n) t1013 = (int)n;
            int t1019 = *(unsigned char*)((char*)(*(int*)&mpBitBuffer) + t1011);
            t1019 = (unsigned int)t1019 >> (unsigned char)((unsigned char)((unsigned char)8 - (unsigned char)(hs_bind(t1009))) - (unsigned char)t1013);
            int t1022 = t1013;
            int t1023 = 1;
            t1023 = t1023 << t1022;
            t1008 = t1008 + t1013;
            int t1026 = t1023 - 1;
            t1026 = t1019 & t1026;
            t1022 = t1028 << t1022;
            t1028 = t1026 | t1022;
            n = (int)(n - t1013);
            mBitPosition = t1008;
            mBitPosition = t1008;
        } while (n != 0);
    }
    return (uint32_t)(t1028);
}

// The part of rw::audio::core::SndPlayer1 (plugins/sndplayer1.cpp) that the header reader below uses. The reader
// is here because it only matches where the bit reader's body is visible.
namespace rw { namespace audio { namespace core {
class SndPlayer1 {
public:
    char m_pad00[0x58];
    char* mpRequestExternal;                  // +0x58
    char m_pad5c[0x1c4 - 0x5c];
    unsigned short mRequestInternalOffset;    // +0x1c4
    void FUN_011376d0(int index, int header);
};
} } }

// The two records the header reader fills, as it sees them: RequestExternal and RequestInternal.
struct SndInfo_s011376d0 { int pad0[2]; int mDataOffset; int mLoopOffset; int mLoopStart; char pad14[0x34]; unsigned char mCodec; char mLayout; char pad4a[6]; };
struct VoiceInfo_s011376d0 { int pad0[4]; float mSampleRate; int mSampleCount; int mLoop; char pad1c[0xf]; char mChannels; int pad2c; };

// @ 0x011376d0
// Reads a sound's header bits into the request's two records.
void rw::audio::core::SndPlayer1::FUN_011376d0(int index, int header)
{
    VoiceInfo_s011376d0* const v = (VoiceInfo_s011376d0*)((char*)this + mRequestInternalOffset) + index;
    SndInfo_s011376d0* const re = (SndInfo_s011376d0*)mpRequestExternal + index;
    BitGetter bits;
    bits.mpBitBuffer = (uint8_t*)header;
    bits.mBitPosition = 0;
    bits.GetBits(4);
    re->mCodec = (unsigned char)bits.GetBits(4);
    v->mChannels = (char)(bits.GetBits(6) + 1);
    v->mSampleRate = (float)bits.GetBits(0x12);
    re->mLayout = (char)bits.GetBits(2);
    const char looped = (char)bits.GetBits(1);
    v->mSampleCount = bits.GetBits(0x1d);
    if (looped != 0)
        v->mLoop = bits.GetBits(0x20);
    else
        v->mLoop = -1;
    if (re->mLayout == 2)
        re->mLoopStart = bits.GetBits(0x20);
    if (looped != 0) {
        if (re->mLayout == 1 || (re->mLayout == 2 && v->mLoop >= re->mLoopStart))
            re->mLoopOffset = bits.GetBits(0x20);
        else
            re->mLoopOffset = 0;
    }
    re->mDataOffset = (bits.mBitPosition >> 3) + header;
}

// @ 0x00a10f70
namespace EA {
namespace Audio {
bool ResourceDeviceDriver::KeyToText(const EA::ResourceMan::Key& key, char* text, unsigned int& size)
{
    int n = 12;
    if (size < 0x20) {
        size = 0x20;
        return false;
    }
    strncpy(text, "resman:", 7);
    text += 7;
    const uint8_t* keyBytes = static_cast<const uint8_t*>(static_cast<const void*>(&key));
    do {
        uint8_t b = *keyBytes++;
        *text++ = static_cast<char>((b & 0xf) + 'A');
        --n;
        *text++ = static_cast<char>((b >> 4) + 'A');
    } while (n != 0);
    *text = 0;
    size = 0x20;
    return true;
}
}  // namespace Audio
}  // namespace EA

// @ 0x00a10fe0
uint32_t EmitterSndPlayer::SetFlag(uint32_t mask, char flag)
{
    if (flag) mFlags |= mask;
    else      mFlags &= ~mask;
    return mFlags;
}

// @ 0x00a11010
bool EmitterSndPlayer::Init()
{
    if (mFlags & 1) return false;
    mFlags |= 1;
    GetSystemAT()->GetPerformanceData(&mPerformanceLevel, 0, 0);
    return true;
}

// @ 0x00a11050
bool EmitterSndPlayer::RequestStop()
{
    if (!(mFlags & 0x10)) return false;
    DestroyVoice();
    mFlags = (mFlags & 0xffffffdf) | 0x80;
    return true;
}

// @ 0x00a11080
bool EmitterSndPlayer::SetPaused(char paused)
{
    if (mbPaused != paused) {
        mbPauseDirty = 1;
        mbPaused = paused;
    }
    return true;
}

// @ 0x00a110c0
void EmitterSndPlayer::SetSampleKey(const EA::ResourceMan::Key* key)
{
    mSampleKey.mInstance = key->mInstance;
    mSampleKey.mType = key->mType;
    mSampleKey.mGroup = key->mGroup;
    mSampleKey.mType = 0x1a527db;
    mbPrimed = 0;
}

// @ 0x00a11100
bool EmitterSndPlayer::SetData(uint32_t id, const char* data, uint32_t)
{
    if (id != 0x2fe09c83) {
        if (id == 0x6e3d22e0) {
            mAttenuationCurve.SetResponseCurveData(data, 0);
        }
        return true;
    }
    uint32_t submixId = GetSystemAT()->ConvertSymbolToIdByValue(data);
    mVoiceContainer.AsCanonical()->SetLastSend(submixId);
    mVoiceContainer.AsCanonical()->Reconnect();
    return true;
}

// @ 0x00a11190
void EmitterSndPlayer::Tick()
{
    GetSystemAT()->PostNotification(0x3a0fd6e, mSoundId, 0, 0, 0);
    Stop();
}

// @ 0x00a111c0
bool EmitterSndPlayer::FinalStop(float f)
{
    mDirtyFlags &= ~4;
    if (f < 0.0f || f > kMaxPitchRatio) return false;
    if (!mpResamplerPlugin) return false;
    mpResamplerPlugin->SetAttribute(0, f);
    return true;
}

// @ 0x00a11210
bool EmitterSndPlayer::SetTimeStretch(float f)
{
    mDirtyFlags &= ~8;
    if (kMinTimeStretch > f || f > kMaxTimeStretch) return false;
    if (!mpTimeStretchPlugin) return false;
    if (mPerformanceLevel < 2) f = kUnitFloat;
    mpTimeStretchPlugin->SetAttribute(0, f);
    return true;
}

// @ 0x00a11270
bool EmitterSndPlayer::SetGain(float f)
{
    mDirtyFlags &= ~1;
    if (f < 0.0f || f > kUnitFloat) return false;
    if (!mpGainPlugin) return false;
    mpGainPlugin->SetAttribute(0, f);
    return true;
}

// @ 0x00a112c0
void EmitterSndPlayer::FinishStop()
{
    if (!rw::audio::core::gSystem) return;
    if (!rw::audio::core::gSystem->IsCommandComplete(mStopTimeStamp)) return;
    if (mFlags & 2) {
        mFlags &= ~2;
        GetSystemAT()->RemoveFromTick(static_cast<EA::Audio::ITickable*>(this));
    }
    OnFinished();
}

// @ 0x00a11310
__declspec(noinline) rw::audio::core::PlugInConfig* CopyPlugInConfigs(
    const rw::audio::core::PlugInConfig* first,
    const rw::audio::core::PlugInConfig* last,
    rw::audio::core::PlugInConfig* dest)
{
    if (first == last) return dest;
    do {
        if (dest) {
            uint32_t* dst = static_cast<uint32_t*>(static_cast<void*>(dest));
            const uint32_t* src = static_cast<const uint32_t*>(static_cast<const void*>(first));
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
        }
        ++first;
        ++dest;
    } while (first != last);
    return dest;
}

// @ 0x00a11350
namespace EA {
namespace Audio {
AutoLockRWAC::AutoLockRWAC()
{
    if (rw::audio::core::gSystem) CoreSystemLock()->Lock();
}

// @ 0x00a11370
AutoLockRWAC::~AutoLockRWAC()
{
    if (rw::audio::core::gSystem) CoreSystemLock()->Unlock();
}
}  // namespace Audio
}  // namespace EA

// @ 0x00a11380
bool EmitterSndPlayer::Shutdown()
{
    if (mFlags & 1) {
        Stop();
        mFlags &= ~1;
    }
    AssignRef(mpSampleData, static_cast<EA::Audio::ResourceBinarySampleData*>(0));
    mpSampleBuffer = 0;
    return true;
}

// @ 0x00a113c0
bool EmitterSndPlayer::Create()
{
    if (mFlags & 0x20) return false;
    if (mpConfiguration) {
        if (mpConfiguration->HasProperty(0x79da6d74)) {
            EA::ResourceMan::Key local;
            mpConfiguration->GetPropertyAsKey(0x79da6d74, &local);
            mChannelMode = local.mInstance;
        }
        mAttenuationCurve.InitFromConfiguration(
            static_cast<EA::Audio::IConfiguration*>(static_cast<void*>(mpConfiguration)),
            0x1e4db1eb);
        mpConfiguration->GetPropertyAsUint32(0xed1f36d5, &mListenerIndex);
        uint32_t loopFlag;
        if (mpConfiguration->GetPropertyAsBool(0x12d2a4d4, &loopFlag))
            SetFlag(4, static_cast<char>(loopFlag));
    }
    return Load() ? true : false;
}

// @ 0x00a114a0
bool EmitterSndPlayer::Start(double t)
{
    AudioSystemAT* sys = GetSystemAT();
    if (!sys) return false;

    mFlags &= ~0x80;
    bool wasSet = (mFlags & 0x20) == 0x20;
    if (wasSet) {
        RwAudioLockGuard guard;
        mpSndPlayerPlugin->Event(1, 0);
    }

    mStartTime = t;
    if (!(mFlags & 2)) {
        sys->AddToTick(static_cast<EA::Audio::ITickable*>(this));
        mFlags |= 2;
    }

    if (mbStreamed) {
        EA::ResourceMan::Key key = mSampleKey;
        key.mType = 0x1eef63a;
        unsigned int n = 0x32;
        EA::Audio::ResourceDeviceDriver::KeyToText(key, mStreamPath, n);
    }

    mPlayParam28 = 0.0f;
    mpPlaySampleData = mpSampleBuffer;
    mpPlayStreamName = mbStreamed ? static_cast<void*>(mStreamPath) : 0;
    mPlayStartTime = mStartTime;
    mPlayFadeTime = 0.0;
    mPlayChannelMode = mChannelMode;
    mpPlaySeekTable = mpSeekTable ? static_cast<void*>(mpSeekTable->mpData) : 0;
    mPlayStartOffset = static_cast<double>(mStartOffset);

    if (!wasSet) {
        mFlags |= 0x20;
        mVoiceContainer.AsCanonical()->CommitBoundProperties();
        UpdateParameters(0.0f, true);
        sys->PostNotification(0x617208b, mSoundId, mSampleKey.mInstance, 0, 0);
        mVoiceContainer.AsCanonical()->Connect();
    }

    OnStart();

    {
        RwAudioLockGuard guard;
        mpSndPlayerPlugin->Event(5, &mPlayStartTime);
    }

    mbPrimed = 0;
    return true;
}

// @ 0x00a116f0
bool EmitterSndPlayer::SetProperty(uint32_t key, float value, bool force)
{
    if (!(IsZeroOrNormal(value) || IsDenormal(value))) return false;

    {
        RwAudioLockGuard guard;
        switch (key) {
        case 0x3593710u:                                    // max distance
            mDirtyFlags |= 0x20;
            mMaxDistance = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0x2406a047u:                                   // rolloff
            mDirtyFlags |= 0x40;
            mRolloff = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0x50c5d65u:                                    // pos Z
            mFlags |= 0x40;
            mPos[2] = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0x50c5d66u:                                    // pos Y
            mFlags |= 0x40;
            mPos[1] = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0x50c5d67u:                                    // pos X
            mFlags |= 0x40;
            mPos[0] = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0xf616b72u:                                    // min distance
            mDirtyFlags |= 0x10;
            mMinDistance = value;
            if (!force) CommitPosition(mPos);
            break;
        case 0x12d2a4d4u:                                   // loop flag
            SetFlag(4, value != 0.0f);
            break;
        case 0x14f9bdf6u:                                   // start offset
            mStartOffset = value;
            break;
        case 0x25df0108u:                                   // gain
            mDirtyFlags |= 1;
            mGain = value;
            if (!force) SetGain(value);
            break;
        case 0x49eb68dbu:                                   // reverb send gain
            mDirtyFlags |= 0x100;
            mSendGain = value;
            if (!force)
                mVoiceContainer.AsCanonical()->SetProperty(0x49eb68dbu, mGain * value);
            break;
        case 0x6dd08218u:                                   // (no-op)
            break;
        case 0x6df5822du:                                   // performance level
            UpdatePerformanceLevel(static_cast<int>(value));
            break;
        case 0x71bc3009u:                                   // pitch
            mDirtyFlags |= 4;
            mPitch = value;
            if (!force) {
                float x = (mPerformanceLevel < 2) ? value : mTimeStretch * value;
                FinalStop(x);
            }
            break;
        case 0x82beafe0u:                                   // time stretch
            mDirtyFlags |= 8;
            mTimeStretch = value;
            if (!force) SetTimeStretch(value);
            break;
        default:
            return mVoiceContainer.AsCanonical()->SetProperty(key, value);
        }
    }
    return true;
}

// @ 0x00a11a60
bool EmitterSndPlayer::GetProperty(uint32_t key, float* value)
{
    switch (key) {
    case 0x49eb68dbu: *value = mSendGain; return true;
    case 0x3593710u:  *value = mMaxDistance; return true;
    case 0x50c5d66u:  *value = mPos[1]; return true;
    case 0x50c5d65u:  *value = mPos[2]; return true;
    case 0x50c5d67u:  *value = mPos[0]; return true;
    case 0xf616b72u:  *value = mMinDistance; return true;
    case 0x12d2a4d4u: *value = (mFlags & 4) ? 1.0f : 0.0f; return true;
    case 0x2406a047u: *value = mRolloff; return true;
    case 0x25df0108u: *value = mGain; return true;
    case 0x8f678117u: *value = mCompression; return true;
    case 0x82beafe0u: *value = mTimeStretch; return true;
    case 0x6dd08218u: *value = (mFlags & 8) ? 1.0f : 0.0f; return true;
    case 0x71bc3009u: *value = mPitch; return true;
    case 0xba03d0cdu: *value = mCodec; return true;
    case 0xc2d1f579u: *value = mEffectiveGain; return true;
    case 0xd24d4affu: *value = mDuration; return true;
    case 0x893f8476u:                                   // playback position (from plug-in)
        if (mpSndPlayerPlugin) {
            EA::Audio::AutoLockRWAC guard;
            double d;
            ((AttributeSet*)mpSndPlayerPlugin)->getDouble(1, &d);
            *value = static_cast<float>(d);
        } else {
            *value = 0.0f;
        }
        return true;
    default:
        return mVoiceContainer.AsCanonical()->GetProperty(key, *value);
    }
}

// @ 0x00a11e10
void EmitterTickable::Tick(int, float v)
{
    __assume(this != 0);
    if (mFlags & 0x80) {
        reinterpret_cast<EmitterSndPlayer*>(reinterpret_cast<char*>(this) - 4)->FinishStop();
        return;
    }
    bool isExpelled = (mVoiceContainer.mpVoice->mState == rw::audio::core::Voice::STATE_EXPELLED);
    bool finished = true;
    if (!isExpelled) {
        RwAudioLockGuard guard;
        float tmp[2];
        tmp[0] = mPlayCurrentTime;
        mpSndPlayerPlugin->Event(2, tmp);
        finished = (tmp[1] != 0.0f);
    }
    if (finished) {
        GetSystemAT()->PostNotification(0x3a0fd6e, mSoundId, 0, 0, 0);
        reinterpret_cast<EmitterSndPlayer*>(reinterpret_cast<char*>(this) - 4)->Stop();
        return;
    }
    if (mbPaused == 0 || mbPauseDirty != 0)
        reinterpret_cast<EmitterSndPlayer*>(reinterpret_cast<char*>(this) - 4)->UpdateParameters(v, false);
}

// @ 0x00a11f50
void EmitterSndPlayer::UpdateParameters(float, bool force)
{
    if (!(mFlags & 0x20)) return;

    RwAudioLockGuard guard;

    if (mbPauseDirty) {
        rw::audio::core::PlugIn* pausePlugin = mpPausePlugin;
        mbPauseDirty = 0;
        if (pausePlugin) {
            float x = mbPaused ? 1.0f : 0.0f;
            pausePlugin->SetAttribute(0, x);
        }
    }

    if ((mFlags & 4) && (force || (mFlags & 0x40)))
        CommitPosition(mPos);

    if ((mDirtyFlags & 0x100) || (mDirtyFlags & 1)) {
        const_cast<volatile uint32_t&>(mDirtyFlags) &= ~0x100;
        mVoiceContainer.AsCanonical()->SetProperty(0x49eb68dbu, mSendGain * mGain);
    }

    if (force || (mDirtyFlags & 0x81)) {
        if (mFlags & 0x100)
            mEffectiveGain = mDistanceAttenuation * mGain;
        else
            mEffectiveGain = mGain;
        SetGain(mEffectiveGain);
    }

    if (force || (mDirtyFlags & 0xc)) {
        float x = (mPerformanceLevel < 2) ? mPitch : mTimeStretch * mPitch;
        FinalStop(x);
    }

    if (force || (mDirtyFlags & 8))
        SetTimeStretch(mTimeStretch);
}

// @ 0x00a12120
bool EmitterSndPlayer::ParseResource()
{
    if (!mpSampleData) return false;

    uint8_t* buf = static_cast<uint8_t*>(static_cast<void*>(mpSampleData->mpData));
    BitGetter* bg = &mBitGetter;

    mpSampleBuffer = buf;
    bg->mpBitBuffer = buf;
    bg->mBitPosition = 0;

    bg->GetBits(4);
    mCodec = static_cast<float>(static_cast<unsigned char>(bg->GetBits(4)));
    mNumChannels = static_cast<unsigned char>(bg->GetBits(6)) + 1;

    int sampleRate = static_cast<int>(bg->GetBits(0x12));
    uint32_t compression = bg->GetBits(2);
    mCompression = static_cast<float>(compression);

    if (bg->GetBits(1)) mFlags |= 8;
    else                mFlags &= ~8;

    mDuration = static_cast<float>(static_cast<int>(bg->GetBits(0x1d)) / sampleRate);

    if (mCompression == 0.0f || mbStreamed) {
        if (mpSampleData)
            GetSystemAT()->ReleaseResourceCache(mpSampleData);
        if (mpSeekTable)
            GetSystemAT()->ReleaseResourceCache(mpSeekTable);
        mbPrimed = 1;
        return true;
    }

    OnParseFailed();
    return false;
}

// @ 0x00a12260
bool EmitterSndPlayer::Prepare()
{
    if (mbPrimed != 0) return true;   // already primed

    EA::Audio::ResourceBinarySampleData* res = mpSampleData;
    if (res != 0 &&
        (res->mKey.mInstance != mSampleKey.mInstance ||
         res->mKey.mType     != mSampleKey.mType ||
         res->mKey.mGroup    != mSampleKey.mGroup)) {
        // loaded resource does not match the requested key
        if (mFlags & 0x20u) {
            mFlags &= ~0xa0u;
            {
                RwAudioLockGuard guard;
                mpSndPlayerPlugin->Event(1, 0);
                mStopTimeStamp = hs_cp(rw::audio::core::gSystem->mCommandTimeStamp);
            }
        } else if (rw::audio::core::gSystem->IsCommandComplete(mStopTimeStamp)) {
            if (!Load())
                OnParseFailed();
        }
        return false;
    }

    EA::ResourceMan::Resource** sampleSlot =
        static_cast<EA::ResourceMan::Resource**>(static_cast<void*>(&mpSampleData));
    bool ok = true;

    do {
        if (mpSampleRequest != 0) {
            if (!mpSampleRequest->IsComplete()) {
                ok = false;
            } else {
                AsyncResourceRequest* req = mpSampleRequest;
                EA::ResourceMan::Resource* oldSample = *sampleSlot;
                if (oldSample != 0) {
                    *sampleSlot = 0;
                    oldSample->Release();
                }
                if (!req->WaitForResource(sampleSlot))
                    break;
                if (mpSampleRequest != 0) {
                    AsyncResourceRequest* oldReq = mpSampleRequest;
                    mpSampleRequest = 0;
                    oldReq->Release();
                }
            }
        }

        if (mpSeekTableRequest != 0) {
            if (!mpSeekTableRequest->IsComplete())
                return false;
            {
                AsyncResourceRequest* req = mpSeekTableRequest;
                EA::ResourceMan::Resource** seekSlot =
                    static_cast<EA::ResourceMan::Resource**>(static_cast<void*>(&mpSeekTable));
                EA::ResourceMan::Resource* oldSeek = *seekSlot;
                if (oldSeek != 0) {
                    *seekSlot = 0;
                    oldSeek->Release();
                }
                if (!req->WaitForResource(seekSlot))
                    break;
            }
            if (mpSeekTableRequest != 0) {
                AsyncResourceRequest* oldReq = mpSeekTableRequest;
                mpSeekTableRequest = 0;
                oldReq->Release();
            }
        }

        if (!ok) return false;
        if (!ParseResource()) return false;
        if ((mFlags & 0x10u) == 0) {
            if (!CreateVoice())
                break;
        }
        return true;
    } while (0);

    OnParseFailed();
    return false;
}

// @ 0x00a124a0
bool EmitterSndPlayer::DestroyVoice()
{
    RwAudioLockGuard guard;

    if (rw::audio::core::gSystem)
        mStopTimeStamp = hs_cp(rw::audio::core::gSystem->mCommandTimeStamp);

    if (mVoiceContainer.mPlugInChain.mpBegin != mVoiceContainer.mPlugInChain.mpEnd) {
        EA::Audio::VoiceContainer* vc = mVoiceContainer.AsCanonical();
        vc->Disconnect();
        mVoiceContainer.mppPlugins[0]->Event(1, 0);
        vc->Destroy();
    }

    mFlags &= ~0x10u;
    mpSndPlayerPlugin = 0;
    mpResamplerPlugin = 0;
    mpGainPlugin = 0;
    mpTimeStretchPlugin = 0;
    mpPausePlugin = 0;
    return true;
}

// @ 0x00a12570
void EmitterSndPlayer::UpdatePerformanceLevel(int level)
{
    if (mPerformanceLevel == level) return;

    uint32_t* data = 0;
    uint32_t size = 0;

    GetSystemAT()->GetPerformanceData(0, &data, &size);

    switch (level) {
    case 1:
        mpConfiguration->GetPropertyAsUint32Array(0xdf59188du, &size, &data);
        break;
    case 2:
        mpConfiguration->GetPropertyAsUint32Array(0xb5760a90u, &size, &data);
        break;
    }

    EA::Audio::VoiceContainer* vc = mVoiceContainer.AsCanonical();
    vc->MaskPluginBindings(data, size);
    if (mPerformanceLevel == 1)
        vc->Reconnect();
    vc->CommitBoundProperties();
    mPerformanceLevel = level;
}

// @ 0x00a12640
bool EmitterSndPlayer::Load()
{
    mbPrimed = 0;

    AudioSystemAT* sys = GetSystemAT();

    ReleaseRef(mpSampleData);
    ReleaseRef(mpSampleRequest);

    if (!sys->RequestBinaryResource(&mSampleKey, &mpSampleRequest.mpObject, &mpSampleData))
        return false;

    EA::ResourceMan::Key key = mSampleKey;
    key.mType = 0x1eef63a;
    bool streamed = (GetSystemAT()->FindDatabase(&key) != 0);
    mbStreamed = streamed;
    if (!streamed) return true;

    {
        ((Sys_s00a2_8120*)GetSystemAT())->AddTextureRef((Key4_s00a2_8120*)&key);
        key.mType = 0x42c9cbb;

        AudioSystemAT* sys4 = GetSystemAT();
        ReleaseRef(mpSeekTable);
        ReleaseRef(mpSeekTableRequest);
        sys4->RequestBinaryResource(&key, &mpSeekTableRequest.mpObject, &mpSeekTable);
    }
    return true;
}

namespace {
// A vector and the listener's axes, as the listener query writes them.
struct EmitterVector {
    float x, y, z;
    __forceinline EmitterVector() {}
    __forceinline EmitterVector(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
};
struct ListenerMatrix { float m[9]; };
__forceinline float Magnitude(const EmitterVector& v) { return SqrtFloat(v.x * v.x + (v.y * v.y + v.z * v.z)); }
__forceinline EmitterVector ToListenerSpace(const ListenerMatrix& axes, const EmitterVector& v)
{
    return EmitterVector(v.x * axes.m[0] + v.y * axes.m[3] + v.z * axes.m[6],
                         v.x * axes.m[1] + (v.y * axes.m[4] + v.z * axes.m[7]),
                         v.x * axes.m[2] + (v.y * axes.m[5] + v.z * axes.m[8]));
}
__forceinline void ClearFlags(uint32_t& flags, uint32_t mask) { flags &= ~mask; }
}  // namespace

// Hands the emitter's position to the voices: distance and attenuation from its own listener, then angle, near ratio and
// far ratio from listener 1.
// @ 0x00a12770
bool EmitterSndPlayer::CommitPosition(float* pos)
{
    ClearFlags(mDirtyFlags, 0x30);
    ClearFlags(mDirtyFlags, 0x40);
    ClearFlags(mFlags, 0x40);

    AudioSystemAT* sys = GetSystemAT();
    if (!sys) return false;

    EmitterVector listener;
    ListenerMatrix axes;
    sys->GetListenerPositionAndOrientation(mListenerIndex, &listener.x, axes.m);
    const EmitterVector offset(pos[0] - listener.x, pos[1] - listener.y, pos[2] - listener.z);
    EmitterVector local = ToListenerSpace(axes, offset);
    float distance = Magnitude(local);
    SetDistance(distance);

    if (mFlags & 0x100u) {
        distance = ComputeGainAttenuation(distance, mRolloff, mMinDistance, mMaxDistance);
        if (mDistanceAttenuation == distance)
            mDirtyFlags &= ~0x80u;
        else
            mDirtyFlags |= 0x80u;
        mDistanceAttenuation = distance;
    }

    sys->GetListenerPositionAndOrientation(1, &listener.x, axes.m);
    const EmitterVector mainOffset(pos[0] - listener.x, pos[1] - listener.y, pos[2] - listener.z);
    local = ToListenerSpace(axes, mainOffset);
    distance = Magnitude(local);

    float angle = Atan2Float(local.x, local.y);
    if (angle < 0.0f) angle += kTwoPi;      // wrap to [0, 2pi)
    mVoiceContainer.AsCanonical()->SetProperty(0x4a77693au, angle * kRadToDeg);
    mVoiceContainer.AsCanonical()->SetProperty(0x6eb7a717u, distance < mMinDistance ? distance / mMinDistance : 1.0f);

    if (mNumChannels > 1 && mMaxDistance != mMinDistance) {
        float reach = mMaxDistance;
        if (mMinDistance > distance)
            reach = mMinDistance;
        else if (!(distance > reach))
            reach = distance;
        mVoiceContainer.AsCanonical()->SetProperty(0xce78d695u, 1.0f - (reach - mMinDistance) / (mMaxDistance - mMinDistance));
    }

    return true;
}

// @ 0x00a12ad0
EmitterSndPlayer::~EmitterSndPlayer()
{
    Shutdown();
}

// @ 0x00a12c20
float EmitterSndPlayer::ComputeGainAttenuation(float distance, float rolloff, float minDistance, float maxDistance)
{
    (void)maxDistance;
    if (minDistance > distance || rolloff == 0.0f) return 1.0f;
    return 1.0f / ((distance / minDistance - 1.0f) * rolloff + 1.0f);
}

// @ 0x00a12c90
void PlugInConfigVector::DoInsertValue(rw::audio::core::PlugInConfig* pos, rw::audio::core::PlugInConfig* value)
{
    rw::audio::core::PlugInConfig* end = mpEnd;
    if (end != mpCapacity) {
        // in-place insert: shift the tail one slot towards the end
        rw::audio::core::PlugInConfig* v = value;
        if (v >= pos && v < end) ++v;

        if (end) {
            *end = *(end - 1);
        }

        rw::audio::core::PlugInConfig* dst = mpEnd;
        rw::audio::core::PlugInConfig* src = mpEnd - 1;
        if (src != pos) {
            do {
                --src;
                --dst;
                *dst = *src;
            } while (src != pos);
        }

        *pos = *v;
        ++mpEnd;
        return;
    }

    int n = static_cast<int>(end - mpBegin);
    int cap = n * 2;
    if (n == 0) cap = 1;

    rw::audio::core::PlugInConfig* p = CopyPlugInConfigs(mpBegin, pos, 0);
    if (p) {
        *p = *value;
    }
    rw::audio::core::PlugInConfig* q = CopyPlugInConfigs(pos, hs_cp(mpEnd), p + 1);
    mpBegin = 0;
    mpEnd = q;
    mpCapacity = static_cast<rw::audio::core::PlugInConfig*>(0) + cap;
}

// @ 0x00a12d80
EmitterSndPlayer::EmitterSndPlayer()
    : mbStreamed(false),
      mStopTimeStamp(0)
{
    mStartTime = 0.0;
    mPitch = 1.0f;
    mGain = 1.0f;
    mSoundId = 0;
    mChannelMode = 0x2ea8fb98;
    mListenerIndex = 0;
    mPerformanceLevel = 2;
    mbPaused = 0;
    mbPauseDirty = 0;
    mbPrimed = 1;
    mSendGain = 0.0f;
    mPos[0] = 0.0f;
    mPos[1] = 0.0f;
    mPos[2] = 0.0f;
    int zero = 0; // Keep the rolloff store after position initialization.
    (&mRolloff)[zero] = 1.0f;
    mMinDistance = 1.0f;
    mMaxDistance = 10.0f;
    mDistanceAttenuation = 1.0f;
    mEffectiveGain = 1.0f;
    mTimeStretch = 1.0f;
    mStartOffset = 0.0f;
    mDuration = -1.0f;
    mCodec = -1.0f;
    mCompression = -1.0f;
    mpSndPlayerPlugin = 0;
    mpResamplerPlugin = 0;
    mpGainPlugin = 0;
    mpTimeStretchPlugin = 0;
    mpPluginReserved = 0;
    mpPausePlugin = 0;
    mFlags = 0;
    mDirtyFlags = 0;
    mpSampleBuffer = 0;
}

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size); // 0x011e0744

struct RwPlugInRegistryLocal {
};
struct RwAudioSystem {
    RwPlugInRegistryLocal* GetPlugInRegistry(); // 0x0112ce00
};
struct BindingVecLocal {
    EA::Audio::VoiceContainer::tBinding* mpBegin;
    EA::Audio::VoiceContainer::tBinding* mpEnd;
    EA::Audio::VoiceContainer::tBinding* mpCapacity;
    EA::Audio::VoiceContainer::tBinding* erase(EA::Audio::VoiceContainer::tBinding* first,
                                               EA::Audio::VoiceContainer::tBinding* last); // 0x00b85500
};
struct PlugInConfigVecLocal {
    rw::audio::core::PlugInConfig* mpBegin;
    rw::audio::core::PlugInConfig* mpEnd;
    rw::audio::core::PlugInConfig* mpCapacity;
    rw::audio::core::PlugInConfig* erase(rw::audio::core::PlugInConfig* first,
                                         rw::audio::core::PlugInConfig* last); // 0x009e0480
};
struct SendIdVecLocal {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* pos, const uint32_t* value); // 0x00899480
    __forceinline void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, &v);
        }
    }
    __forceinline uint32_t* erase(uint32_t* first, uint32_t* last) {
        memcpy(first, last, static_cast<unsigned int>(reinterpret_cast<char*>(mpEnd) - reinterpret_cast<char*>(last)));
        mpEnd += -(last - first);
        return first;
    }
};
struct FixedPtrVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* pos, const uint32_t* value); // 0x0060a600
    __forceinline void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, &v);
        }
    }
    __forceinline uint32_t* erase(uint32_t* first, uint32_t* last) {
        memcpy(first, last, static_cast<unsigned int>(reinterpret_cast<char*>(mpEnd) - reinterpret_cast<char*>(last)));
        mpEnd += -(last - first);
        return first;
    }
};

namespace EA {
namespace Audio {
// @ 0x00a12f90
bool ResourceVoiceTemplate::ConstructVoice(int mode, EA::Audio::VoiceContainer& voiceRef)
{
    rw::audio::core::System* rwSys = rw::audio::core::gSystem;
    if (rwSys == 0)
        return false;

    VoiceContainerRetail* voice = static_cast<VoiceContainerRetail*>(static_cast<void*>(&voiceRef));

    BindingVecLocal& bindings =
        *static_cast<BindingVecLocal*>(static_cast<void*>(&voice->mBindings));
    bindings.erase(bindings.mpBegin, bindings.mpEnd);
    PlugInConfigVecLocal& plugInChain =
        *static_cast<PlugInConfigVecLocal*>(static_cast<void*>(&voice->mPlugInChain));
    plugInChain.erase(plugInChain.mpBegin, plugInChain.mpEnd);
    SendIdVecLocal& sendIds =
        *static_cast<SendIdVecLocal*>(static_cast<void*>(&voice->mSendIds));
    sendIds.erase(sendIds.mpBegin, sendIds.mpEnd);
    FixedPtrVec& pluginIds =
        *static_cast<FixedPtrVec*>(static_cast<void*>(&voice->mPluginIds));
    pluginIds.erase(pluginIds.mpBegin, pluginIds.mpEnd);

    RwAudioLockGuard guard;

    RwPlugInRegistryLocal* reg = static_cast<RwAudioSystem*>(static_cast<void*>(rwSys))->GetPlugInRegistry();
    if (reg == 0)
        return false;

    bool notMono = (mode != 1);
    int n = static_cast<int>(mPluginArray.mpEnd - mPluginArray.mpBegin);
    for (int i = 0; i < n; ++i) {
        const ResourceVoiceTemplate::tPlugin& plugin = mPluginArray.mpBegin[i];

        if (plugin.mGUID == 0x53656e30)                   // 'Sen0'
            sendIds.push_back(plugin.mSendId);

        bool skip = false;
        if (plugin.mGUID == 0x506e3230) {                 // 'Pn20'
            if (notMono) {
                skip = true;
            } else {
                mode = GetSystemAT()->GetDacOutputChannels();
            }
        } else if (plugin.mGUID == 0x506e3231) {          // 'Pn21'
            mode = GetSystemAT()->GetDacOutputChannels();
        }

        if (skip)
            continue;

        rw::audio::core::PlugInDescRunTime* node = ((rw::audio::core::PlugInDescRunTime*)((NodeList*)reg)->find(plugin.mGUID));
        if (node == 0)
            return false;

        // append a default PlugInConfig to the voice's config vector
        rw::audio::core::PlugInConfig def = {};
        rw::audio::core::PlugInConfig* cfgEnd = plugInChain.mpEnd;
        if (cfgEnd < plugInChain.mpCapacity) {
            plugInChain.mpEnd = cfgEnd + 1;
            if (cfgEnd)
                *cfgEnd = def;
        } else {
            static_cast<PlugInConfigVector*>(static_cast<void*>(&plugInChain))->DoInsertValue(cfgEnd, &def);
        }

        rw::audio::core::PlugInConfig* cfg = voice->mPlugInChain.mpEnd - 1;
        pluginIds.push_back(plugin.mPluginId);

        cfg->plugInHandle = node;
        cfg->pConstructorParams = 0;
        cfg->outputChannels = static_cast<unsigned char>((plugin.mGUID == 0x44616330) ? 0 : mode);
    }

    int nb = static_cast<int>(
        static_cast<VoiceTemplateBinding*>(static_cast<void*>(mBindings.mpEnd)) -
        static_cast<VoiceTemplateBinding*>(static_cast<void*>(mBindings.mpBegin)));
    for (int i = 0; i < nb; ++i) {
        VoiceTemplateBinding& bind =
            static_cast<VoiceTemplateBinding*>(static_cast<void*>(mBindings.mpBegin))[i];
        uint32_t pluginId = bind.mPluginId;
        if (pluginId == 0x506e3230 && notMono)
            continue;
        float* opt = (bind.mFlags & 1) ? &bind.mDefault : 0;
        voice->AsCanonical()->AddPropertyBinding(bind.mPropertyId, pluginId, bind.mPluginGUID, bind.mAttribute, opt);
    }

    return true;
}

// @ 0x00a13300
bool EmitterSndPlayer::CreateVoice()
{
    if (mpConfiguration == 0 || !mpConfiguration->HasProperty(0x544e850b))
        return false;

    EA::ResourceMan::Key key;
    key.mInstance = 0;
    key.mType = 0;
    key.mGroup = 0;
    mpConfiguration->GetPropertyAsKey(0x544e850b, &key);
    key.mType = 0x29e333b;
    key.mGroup = 0x21407ee;

    ResourceHandle handle;
    AudioSystemAT* sys = GetSystemAT();
    if (!sys->GetResource(&key, &handle))
        return false;

    mFlags |= 0x10;
    EA::Audio::ResourceVoiceTemplate* voiceTemplate =
        static_cast<EA::Audio::ResourceVoiceTemplate*>(handle.mpResource);
    if (!voiceTemplate->ConstructVoice(mNumChannels, *mVoiceContainer.AsCanonical()))
        return false;

    if (mpConfiguration->HasProperty(0x2fe09c83)) {
        const char* submixName = mpConfiguration->GetPropertyAsChar8Ptr(0x2fe09c83);
        if (submixName) {
            uint32_t submixId = GetSystemAT()->ConvertSymbolToId(submixName);
            mVoiceContainer.AsCanonical()->SetLastSend(submixId);
        }
    }

    if (mVoiceContainer.mPlugInChain.mpBegin == mVoiceContainer.mPlugInChain.mpEnd)
        return false;

    {
        EA::Audio::AutoLockRWAC guard;
        mVoiceContainer.AsCanonical()->Create(0);
    }

    UpdatePerformanceLevel(mPerformanceLevel);

    EA::Audio::VoiceContainer* vc = mVoiceContainer.AsCanonical();
    mpSndPlayerPlugin = vc->FindPlugin(0x536e5031);
    mpResamplerPlugin = vc->FindPlugin(0x52737030);

    if (mVoiceContainer.mppPlugins) {
        int cnt = static_cast<int>(mVoiceContainer.mPlugInChain.mpEnd - mVoiceContainer.mPlugInChain.mpBegin);
        mpGainPlugin = mVoiceContainer.mppPlugins[cnt - 1];
    }

    mpTimeStretchPlugin = vc->FindPlugin(0x54537430);
    mpPausePlugin = vc->FindPlugin(0x50617530);

    return mpSndPlayerPlugin != 0;
}
}  // namespace Audio
}  // namespace EA
