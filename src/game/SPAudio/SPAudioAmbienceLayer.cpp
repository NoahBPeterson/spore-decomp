// src/game/SPAudio/SPAudioAmbienceLayer.cpp -- migrated from slice(s) s00a35d20, s00a34e80 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioAmbienceLayer.obj.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "fixed_hash_map.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include <string.h>
#include <math.h>
#include <new>
extern wchar_t gEmptyString16[];
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct EStr {  // defined in UTFSpore_Win32/HTTPServerPlugin.cpp
    EStr* replace_0091ba20(unsigned int, unsigned int, char const*);  // 0x0091ba20
};
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
void SetGlobalProperty(int, float);  // 0x005ca880
extern "C" void AudioSetListener3(int, float, float, float) throw(...);  // 0x009fbc50
void PostSoundMessage(unsigned int, unsigned int);  // 0x00572020

using EA::Allocator::FixedAllocatorBase;

// External runtime and engine helpers used by SPAudioAmbienceLayer.
void  __cdecl Memset32(void* dst, int value, int count);
extern "C" void  __cdecl Start3dSoundByName_00571f80(uint32_t soundId, uint32_t handle,
                                 float x, float y, float z) throw(...);                         // 0x00571f80
extern "C" void* __cdecl FUN_006abeb0(int size) throw(...);                                      // 0x006abeb0
void* __cdecl AllocResponsePrimitive(int size);                                      // 0x00a36f00

// External container / primitive helpers.
extern "C" void  __cdecl UninitCopyBackward(void* first, void* last, void* dstEnd) throw(...);        // 0x00621d50
extern "C" void  __cdecl FUN_00621d10(void* first, void* last, void* aux) throw(...); // 0x00621d10
void  __cdecl FindPropertyMapEntry(void* map, uint32_t key, void* outIter, void* outBucket);
void  __cdecl InsertPropertyMapEntry(void* map, void* entry, void* tag);             // 0x00a26ce0
void* __fastcall EraseAmbRefPairRange(void* vec, uint32_t dummy, void* first, void* last); // 0x00621f50
void* __fastcall ConstructPrimitiveAggregate(void* mem, uint32_t dummy, void* owner);      // 0x00a36d60
void  __fastcall SetPrimitiveAggregateKey(void* agg, uint32_t dummy, uint32_t key);        // 0x00a16a30
void* __fastcall ConstructResponsePrimitive(void* mem, uint32_t dummy, void* owner);       // 0x00a37160
void  __fastcall SetResponsePrimitiveCurve(void* prim, uint32_t dummy, void* data, int n); // 0x00a171c0
void  __fastcall SetResponsePrimitiveSource(void* prim, uint32_t dummy, void* src);        // 0x00a37080

// Retail string literals & globals.
extern char kSuffixUnderscoreXBegin[];   // 0x014530c8
char kSuffixDensityBegin[] = "_density";       // 0x014530bc "_density"
extern char kSuffixDensityEnd[];         // 0x014530c4
extern char kAxisYStr[];                 // 0x014335e8
extern char kAxisZStr[];                 // 0x014335e4
extern FixedAllocatorBase gPrimitiveAggregateAllocator;  // 0x0166e280 (mpHeadChunk at 0x0166e290)


// Retail EA::Audio::IPrimitive vtable omits dev-only Name() at slot 7, shifting Value..Register
// down by one slot and placing GetOwner() at +0x30 (see EA/Audio/IPrimitive.h).
struct IRetailAudioPrimitive {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
    virtual ~IRetailAudioPrimitive();                         // +0x08
    virtual void* AsInterface(uint32_t iid);               // +0x0c
    virtual bool Init();                                   // +0x10
    virtual bool Shutdown();                               // +0x14
    virtual uint32_t Id();                                 // +0x18
    virtual float Value();                                 // +0x1c
    virtual bool IsDirty();                                // +0x20
    virtual void SetDirty(bool dirty);                     // +0x24
    virtual void Update(float dt, int flags);              // +0x28
    virtual void Register(bool enable);                    // +0x2c
    virtual void* GetOwner();                              // +0x30
};

struct IAmbienceAggregate {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
    virtual ~IAmbienceAggregate();                         // +0x08
    virtual void* AsInterface(uint32_t iid);               // +0x0c
    virtual void AddPrimitive(IRetailAudioPrimitive* prim);   // +0x10
};

void* __cdecl AllocPrimitiveAggregate(int size);
namespace EA { namespace Allocator {   // defined in UTFSpore_Win32/EAFixedAllocator.cpp
struct CoreBlock_s0092_6410;
class FixedAllocatorBase_s0092_6410 { public: bool AddCore(CoreBlock_s0092_6410*, unsigned int); };  // 0x00926650
}}
struct PrimitiveAggregateObj : IRetailAudioPrimitive, IAmbienceAggregate {
    uint8_t mPadding[0x64];
    int AddRef();
    int Release();
    static void* operator new(unsigned int size) { return AllocPrimitiveAggregate(size); }
    static void  operator delete(void* ptr, size_t size);   // 0x00a36720
    PrimitiveAggregateObj(void* owner);
    void SetId(uint32_t key);
};

struct IAmbienceConfig {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
    virtual void Slot02();                                 // +0x08
    virtual void Slot03();                                 // +0x0c
    virtual void Slot04();                                 // +0x10
    virtual void Slot05();                                 // +0x14
    virtual void Slot06();                                 // +0x18
    virtual void Slot07();                                 // +0x1c
    virtual void Slot08();                                 // +0x20
    virtual void Slot09();                                 // +0x24
    virtual void Slot0A();                                 // +0x28
    virtual void Slot0B();                                 // +0x2c
    virtual bool GetFloat(uint32_t key, float* out);       // +0x30
    virtual void Slot0D();                                 // +0x34
    virtual bool GetKey(uint32_t key, uint32_t* out);      // +0x38
    virtual void Slot0F();                                 // +0x3c
    virtual const char* GetString(uint32_t key);           // +0x40
    virtual bool GetData(uint32_t key, int* outCount, void** outData);       // +0x44
    virtual bool GetKeyArray(uint32_t key, uint32_t* outCount, uint32_t** outArr); // +0x48
};

struct IAudioSystemAT {
    virtual void Slot00();                                 // +0x00
    virtual void Slot01();                                 // +0x04
    virtual void Slot02();                                 // +0x08
    virtual void Slot03();                                 // +0x0c
    virtual float* GetListenerPosition(int index);         // +0x10
    virtual bool GetConfiguration(uint32_t id, IAmbienceConfig** outCfg, uint32_t typeId); // +0x14
    virtual void Slot06();                                 // +0x18
    virtual void Slot07();                                 // +0x1c
    virtual void Slot08();                                 // +0x20
    virtual uint32_t CreateSoundHandle();                  // +0x24
    virtual void Slot0A();                                 // +0x28
    virtual void DestroySoundHandle(uint32_t handle);      // +0x2c
    virtual void Slot0C();                                 // +0x30
    virtual bool GetPrimitive(uint32_t key, IRetailAudioPrimitive** outPrim); // +0x34
};

struct IMessageServer {
    virtual void Slot00();                                 // +0x00
    virtual void Slot01();                                 // +0x04
    virtual void Slot02();                                 // +0x08
    virtual void Slot03();                                 // +0x0c
    virtual void Slot04();                                 // +0x10
    virtual void Slot05();                                 // +0x14
    virtual void Slot06();                                 // +0x18
    virtual void Slot07();                                 // +0x1c
    virtual void AddHandler(void* handler, uint32_t msgId);// +0x20
    virtual void Slot09();                                 // +0x24
    virtual void Slot0A();                                 // +0x28
    virtual void RemoveHandler(void* handler, uint32_t msgId, int priority); // +0x2c
};

struct ISPApp {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15();
    virtual int GetActiveState();                          // +0x58
};

struct ISPAudioListener {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08();
    virtual float* GetPosition();                          // +0x24
};

struct ISPAudioSystem {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08();
    virtual ISPAudioListener* GetListener();               // +0x24
};

extern "C" IAudioSystemAT* __cdecl GetSystemAT() throw(...);                // 0x00a206f0 EA::Audio::GetSystemAT
ISPApp*         __cdecl GetSPApp();                        // SP::App

struct AmbienceString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;

    void copyCtor(const AmbienceString* src);              // 0x0057cb10
    void append(const char* first, const char* last);      // 0x00455d60
};

struct AmbienceMessage {
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mSubType;                                     // +0x08
    uint32_t mField0C;
    uint32_t mVoiceHandle;                                 // +0x10
};

struct AmbVec3 {
    float x, y, z;
    AmbVec3() {}
    AmbVec3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    AmbVec3(const AmbVec3& v) { x = v.x; y = v.y; z = v.z; }
};

// A position as the tags store it: plain floats, copied as a block.
struct AmbiencePosition {
    float x, y, z;
    const AmbVec3& AsVector() const { return *(const AmbVec3*)this; }
};

struct AmbienceTag {
    uint32_t mActive;                                      // +0x00
    uint32_t mTagId;                                       // +0x04
    AmbiencePosition mPosition;                            // +0x08
};

struct AmbienceTagList {
    AmbienceTag** mpBegin;
    AmbienceTag** mpEnd;
};

struct AmbienceTagVector {
    AmbienceTag** mpBegin;
    AmbienceTag** mpEnd;
    AmbienceTag** mpCapacity;

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(AmbienceTag** pos, AmbienceTag** value); // 0x00a35610
    void push_back(AmbienceTag* const& value)
    {
        if (mpEnd < mpCapacity) {
            AmbienceTag** p = mpEnd++;
            if (p != 0)
                *p = value;
        } else
            DoInsertValue(mpEnd, (AmbienceTag**)&value);
    }
};

__forceinline AmbVec3 Subtract(const AmbVec3& a, const AmbVec3& b)
{
    AmbVec3 vResult;
    vResult.x = a.x - b.x;
    vResult.y = a.y - b.y;
    vResult.z = a.z - b.z;
    return vResult;
}

__forceinline void Subtract(AmbVec3& vResult, const AmbVec3& a, const AmbVec3& b)
{
    vResult.x = a.x - b.x;
    vResult.y = a.y - b.y;
    vResult.z = a.z - b.z;
}

struct LerpVector3 {
    AmbVec3 mTarget;                                       // +0x00
    AmbVec3 mCurrent;                                      // +0x0c
    float mSpeed;                                          // +0x18

    void SetDesired(const AmbVec3& vPosition, float dt);   // 0x00a350d0
    void Update(float dt);                                 // 0x00a35420
};

struct AmbRefPair {
    uint32_t first;
    IRetailAudioPrimitive* second;

    AmbRefPair() : first(0), second(0) {}
    AmbRefPair(uint32_t k, IRetailAudioPrimitive* p) : first(k), second(p)
    {
        if (second)
            second->AddRef();
    }
    AmbRefPair(const AmbRefPair& other) : first(other.first), second(other.second)
    {
        if (second)
            second->AddRef();
    }
    ~AmbRefPair()
    {
        IRetailAudioPrimitive* ref = *(IRetailAudioPrimitive* volatile*)&second;
        if (ref)
            ref->Release();
    }
};

struct AmbAutoRef {
    IRetailAudioPrimitive* mpObject;
    AmbAutoRef& operator=(IRetailAudioPrimitive* ptr)
    {
        IRetailAudioPrimitive* old = mpObject;
        if (ptr != old) {
            if (ptr)
                ptr->AddRef();
            mpObject = ptr;
            if (old)
                old->Release();
        }
        return *this;
    }
};

struct AmbAutoRefPair {
    uint32_t first;
    AmbAutoRef second;
};

inline void* operator new(unsigned int, AmbRefPair* ptr) { return ptr; }
inline void  operator delete(void*, AmbRefPair*) {}

struct AmbRefPairStorage {
    AmbRefPair* mpBegin;
    AmbRefPair* mpEnd;
    AmbRefPair* mpCapacity;

    ~AmbRefPairStorage()
    {
        if (mpBegin)
            operator delete[]((void*)mpBegin);
    }
};

struct AmbRefPairVec : AmbRefPairStorage {
    ~AmbRefPairVec();                                      // 0x00a35570
    void DoInsertValue(AmbRefPair* pos, AmbRefPair* value);// 0x00a358d0
    void PushBack(AmbRefPair* value);                      // 0x00a35ef0
};

struct PropertyMapNode {
    uint32_t mKey;
    float mValue;
    PropertyMapNode* mpNext;
};

struct HashBase {
    uint32_t mHeader;                                      // +0x00 (layer +0x8c)
    PropertyMapNode** mpBuckets;                           // +0x04 (layer +0x90)
    uint32_t mnBucketCount;                                // +0x08 (layer +0x94)
    uint32_t mnElementCount;                               // +0x0c (layer +0x98)
    uint32_t mRehashPolicy[3];                             // +0x10 (layer +0x9c..+0xa4)
    void* mpFreeList;                                      // +0x1c (layer +0xa8)
    uint32_t mPoolWord;                                    // +0x20 (layer +0xac)
    void* mpPoolBegin;                                     // +0x24 (layer +0xb0)
    void* mpPoolEnd;                                       // +0x28 (layer +0xb4)
    uint32_t mPoolCount;                                   // +0x2c (layer +0xb8)
    void* mpFixedBuckets;                                  // +0x30 (layer +0xbc)
    uint8_t mStorage[0x1ac];                               // +0x34 (layer +0xc0..+0x26b)
    void* ctor(void* a, void* b);                          // 0x00a1e320
    void DoFreeNodes(void* buckets, uint32_t n);           // 0x00a1b6c0
};

void* __cdecl AllocPrimitiveAggregate(int size);           // 0x00a366e0
AmbRefPair* __cdecl UninitCopyAmbRefPairs(AmbRefPair* first, AmbRefPair* last, AmbRefPair* dst); // 0x00a34fd0
extern "C" AmbAutoRefPair* __cdecl CopyAmbRefPairs(AmbAutoRefPair* first, AmbAutoRefPair* last, AmbAutoRefPair* dst) throw(...); // 0x00a35070

namespace SP {
namespace Audio {

// SP::Audio::cAmbienceLayer has no canonical header in src/game/include (PDB/symbol table only).
class cAmbienceLayer {
 public:
    uint32_t mHandlerVptr;                                 // +0x00
    uint32_t mRefCountVptr;                                // +0x04
    int mRefCount;                                         // +0x08
    IAmbienceConfig* mpConfig;                             // +0x0c
    AmbienceString mName;                                  // +0x10
    uint32_t mConfigId;                                    // +0x20
    AmbienceTagVector mTags;                               // +0x24
    uint32_t mTagsAllocator;                               // +0x30
    uint32_t mTagsReserved;                                // +0x34
    uint32_t mTagId;                                       // +0x38
    LerpVector3 mPositionLerp;                             // +0x3c
    float mThreshold;                                      // +0x58
    uint32_t mSoundNameId;                                 // +0x5c
    bool mbPlaying;                                        // +0x60
    uint32_t mVoiceHandle;                                 // +0x64
    float mLerpDuration;                                   // +0x68
    float mRadius;                                         // +0x6c
    bool mbEmpty;                                          // +0x70
    AmbRefPairVec mPrimitives;                             // +0x74
    uint32_t mPrimitivesAllocator;                         // +0x80
    uint32_t mPrimitivesReserved;                          // +0x84
    uint8_t mbEnabled;                                     // +0x88
    uint8_t mbMuted;                                       // +0x89
    HashBase mProperties;                       // +0x8c
    AmbienceString mLayerKey;                              // +0x26c
    bool mbInitialized;                                    // +0x27c
    uint32_t mPropIdX;                                     // +0x280
    uint32_t mPropIdY;                                     // +0x284
    uint32_t mPropIdZ;                                     // +0x288
    uint32_t mPropIdDensity;                               // +0x28c
    float mTotalTagWeight;                                 // +0x290
    float mDensity;                                        // +0x294
    uint32_t mStateFlags;                                  // +0x298

    cAmbienceLayer* Construct();                           // 0x00a35aa0
    void Destroy();                                        // 0x00a35720
    void UpdatePrimitives(float dt, int flags);            // 0x00a34ee0
    bool HandleMessage(uint32_t msgId, AmbienceMessage* msg); // 0x00a34fa0
    void CalculateWeightedAveragePosition();               // 0x00a35150
    void SetName(const char* name);                        // 0x00a355e0
    void SetProperty(uint32_t key, float value);           // 0x00a35840
    void BeginUpdate();                                    // 0x00a35c00
    void ProcessTags(AmbienceTagList* tagList, float dt);  // 0x00a35c40
    void EndUpdate();                                      // 0x00a35d20
    bool Shutdown();                                       // 0x00a35f70
    void ConnectPrimitive(uint32_t key, IRetailAudioPrimitive* primitive); // 0x00a36070
    bool ConfigurePrimitives();                            // 0x00a36250
    bool ReadTuningValues();                               // 0x00a36490
    bool Init();                                           // 0x00a36570
};

}  // namespace Audio
}  // namespace SP

using SP::Audio::cAmbienceLayer;

// @ 0x00a34ee0
void cAmbienceLayer::UpdatePrimitives(float dt, int flags)
{
    int count = mPrimitives.mpEnd - mPrimitives.mpBegin;
    for (int i = 0; i < count; ++i) {
        AmbRefPair* entry = &mPrimitives.mpBegin[i];
        IRetailAudioPrimitive* prim = entry->second;
        uint32_t key = entry->first;
        prim->Update(dt, flags);
        float value = prim->Value();
        switch (key) {
        case 0xf8cbbf4c:
            mbEnabled = (value != 0.0f);
            break;
        case 0xc1a03855:
            mbMuted = (value != 0.0f);
            break;
        }
    }
}

// @ 0x00a34fa0
bool cAmbienceLayer::HandleMessage(uint32_t msgId, AmbienceMessage* msg)
{
    if (msgId == 0x3a127dc && msg->mSubType == 0x3a129e8 &&
        msg->mVoiceHandle == mVoiceHandle)
        mbPlaying = false;
    return true;
}

// @ 0x00a34fd0
AmbRefPair* __cdecl UninitCopyAmbRefPairs(AmbRefPair* first, AmbRefPair* last, AmbRefPair* dst)
{
    for (; first != last; ++first, ++dst)
        new (dst) AmbRefPair(*first);
    return dst;
}

// @ 0x00a35070
extern "C" AmbAutoRefPair* __cdecl CopyAmbRefPairs(AmbAutoRefPair* first, AmbAutoRefPair* last, AmbAutoRefPair* dst) throw(...)
{
    if (first != last) {
        do {
            dst->first = first->first;
            dst->second = first->second.mpObject;
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x00a350d0
void LerpVector3::SetDesired(const AmbVec3& vPosition, float dt)
{
    mTarget = vPosition;
    AmbVec3 vOffset;
    Subtract(vOffset, mTarget, mCurrent);
    const float fDistance = (float)sqrt(vOffset.y * vOffset.y + vOffset.z * vOffset.z + vOffset.x * vOffset.x);
    if (dt != 0.0f && !(fDistance < 1e-6))
        mSpeed = fDistance / dt;
    else
        mCurrent = vPosition;
}

static const AmbVec3 kZeroPosition(0.0f, 0.0f, 0.0f);   // 0x0166e110

__forceinline float LengthSquared(const AmbVec3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline AmbVec3& operator+=(AmbVec3& a, const AmbVec3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
__forceinline AmbVec3 operator/(const AmbVec3& v, const float& f)
{
    float fInverse = 1.0f / f;
    return AmbVec3(v.x * fInverse, v.y * fInverse, v.z * fInverse);
}

// Moves the layer to the average position of the (up to eight) tags nearest to the listener.
// @ 0x00a35150
void cAmbienceLayer::CalculateWeightedAveragePosition()
{
    const int kMaxPositions = 8;
    int count = 0;
    if (GetSPApp() == 0 || GetSPApp()->GetActiveState() == 0)
        return;

    AmbiencePosition positions[kMaxPositions];
    float weights[kMaxPositions];
    Memset32(positions, 0, 8);   // retail clears eight words, not all eight positions

    const AmbVec3* listener = (const AmbVec3*)GetSystemAT()->GetListenerPosition(0);
    mDensity = (float)mTags.size() / mTotalTagWeight;

    for (AmbienceTag **it = mTags.mpBegin, **end = mTags.mpEnd; it != end; ++it) {
        const AmbienceTag* tag = *it;
        float weight = 1.0f / LengthSquared(Subtract(*listener, tag->mPosition.AsVector()));

        int index = 0;
        for (int i = 0; i < count; ++i) {
            if (weight > weights[i]) {
                memmove(&weights[i], &weights[i + 1], (count - i - 1) * sizeof(weights[0]));
                memmove(&positions[i], &positions[i + 1], (count - i - 1) * sizeof(positions[0]));
                --count;
                break;
            }
            ++index;
        }
        if (index < kMaxPositions) {
            weights[index] = weight;
            positions[index] = tag->mPosition;
            ++count;
        }
    }

    if (count != 0) {
        AmbVec3 average = kZeroPosition;
        for (int i = 0; i < count; ++i)
            average += positions[i].AsVector();
        mPositionLerp.SetDesired(average / (float)count, mLerpDuration);
    }
}

__forceinline AmbVec3 Add(const AmbVec3& a, const AmbVec3& b)
{
    AmbVec3 vResult(a);
    vResult.x += b.x;
    vResult.y += b.y;
    vResult.z += b.z;
    return vResult;
}
__forceinline AmbVec3 Scale(AmbVec3 v, float f)
{
    v.x *= f;
    v.y *= f;
    v.z *= f;
    return v;
}
__forceinline float Length(const AmbVec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline AmbVec3 operator+(const AmbVec3& a, const AmbVec3& b) { return Add(a, b); }
__forceinline AmbVec3 operator*(const AmbVec3& v, float f) { return Scale(v, f); }
__forceinline AmbVec3 Normalize(AmbVec3 v)
{
    const float fLengthSquared = v.y * v.y + (v.x * v.x + v.z * v.z);   // the original adds x and z first here
    return Scale(v, 1.0f / sqrtf(fLengthSquared));
}

// Moves the current position towards the target at mSpeed, without passing it.
// @ 0x00a35420
void LerpVector3::Update(float dt)
{
    if (mCurrent.x == mTarget.x && mCurrent.y == mTarget.y && mCurrent.z == mTarget.z)
        return;
    AmbVec3 vDirection;
    {
        const AmbVec3 vToTarget = Subtract(mTarget, mCurrent);
        vDirection = Normalize(vToTarget);
    }
    AmbVec3 vOffset;
    Subtract(vOffset, mTarget, mCurrent);
    const float fDistance = Length(vOffset);
    float fStep = mSpeed * dt;
    if (fStep > fDistance)
        fStep = fDistance;
    mCurrent = mCurrent + vDirection * fStep;
}

// @ 0x00a35570
AmbRefPairVec::~AmbRefPairVec()
{
    AmbRefPair* end = mpEnd;
    for (AmbRefPair* pair = mpBegin; pair < end; ++pair)
        pair->~AmbRefPair();
}

// @ 0x00a355e0
extern "C" void __fastcall FUN_00a355e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1008;
    int t1009;
    int t1010;
    t1001 = (int)((int)(a4));
    t1002 = (int)(t1001);
    t1008 = (int)strlen((const char*)(t1002));
    t1009 = (int)(t1008 + t1001);
    t1010 = (int)((int)(self) + (int)16);
    ((::BasicString*)(t1010))->assign((char const*)((unsigned int)(t1001)), (char const*)((unsigned int)(t1009)));
    return;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void SetGlobalProperty(int, float);
void PostSoundMessage(unsigned int, unsigned int);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00a35610 {
    __forceinline void f_s00a35610() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            operator delete[]((void *)t1054);
        }
    }
};
// @ 0x00a35610
void AmbienceTagVector::DoInsertValue(AmbienceTag** pos, AmbienceTag** value)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)((int)value + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)(char*)value)));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_00a35610*)t1003)->f_s00a35610();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

// @ 0x00a35720  cAmbienceLayer::Destroy: retail is the destructor itself (members unwound by the frame it builds)
struct il2c_vc0_s00a35720 {
    virtual void s0();
    virtual void s1();
};
struct S0_s00a35720 { virtual void v0();  __forceinline ~S0_s00a35720() {} };
struct S1_s00a35720 { virtual void v1(); char pad[4]; __forceinline ~S1_s00a35720() {} };
struct il2c_m3_s00a35720 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            ((il2c_vc0_s00a35720*)(t1039))->s1();
        }
    }
};
struct S2_s00a35720 { char pad[4]; __forceinline ~S2_s00a35720() {
        char* self = (char*)this - 12;
        ((il2c_m3_s00a35720*)((int)((int)(self) + (int)12)))->f();
    } };
struct il2c_m4_s00a35720 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1033)) > (int)1) {
            if (t1033 != (int)0) {
                operator delete[]((void*)(t1033));
            }
        }
    }
};
struct S3_s00a35720 { char pad[20]; __forceinline ~S3_s00a35720() {
        char* self = (char*)this - 16;
        ((il2c_m4_s00a35720*)((int)((int)(self) + (int)16)))->f();
    } };
struct il2c_m5_s00a35720 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            operator delete[]((void*)(t1028));
        }
    }
};
struct S4_s00a35720 { char pad[4]; __forceinline ~S4_s00a35720() {
        char* self = (char*)this - 36;
        ((il2c_m5_s00a35720*)((int)((int)(self) + (int)36)))->f();
    } };
struct cAmbienceLayerDtor_s00a35720 : public S0_s00a35720, public S1_s00a35720 { virtual void v0(); virtual void v1(); S2_s00a35720 m2; S3_s00a35720 m3; S4_s00a35720 m4; ~cAmbienceLayerDtor_s00a35720(); };

struct il2c_m1_s00a35720 {
    __forceinline void f() {
        int t1018;
        int t1019;
        ((HashBase*)this)->DoFreeNodes((void*)*(int*)((char*)this + 4), *(int*)((char*)this + 8));
        t1018 = (int)(*(int*)((char*)((int)this) + 8));
        t1019 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)(t1018) > (unsigned int)1) {
                if (t1019 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1019) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1019)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1019);
                            break;
                        }
                    }
                    operator delete[]((void*)(t1019));
                }
            }
        } while (0);
    }
};
struct il2c_m2_s00a35720 {
    __forceinline void f() {
        int t1004;
        t1004 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1004)) > (int)1) {
            if (t1004 != (int)0) {
                operator delete[]((void*)(t1004));
            }
        }
    }
};

cAmbienceLayerDtor_s00a35720::~cAmbienceLayerDtor_s00a35720()
{
    char* self = (char*)this;
    ((il2c_m2_s00a35720*)((int)((int)(self) + (int)620)))->f();
    ((il2c_m1_s00a35720*)((int)((int)(self) + (int)140)))->f();
    ((AmbRefPairVec*)(self + 116))->~AmbRefPairVec();
}

struct C_00645ed0_s00a35840 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00a26ce0_s00a35840 { void FUN_00a26ce0(unsigned int, unsigned int, unsigned int); };
// @ 0x00a35840
void cAmbienceLayer::SetProperty(uint32_t key, float value)
{
    int v_l20[2];
    int v_l12[3];
    int t1003 = (int)this + 140;
    ((C_00645ed0_s00a35840*)t1003)->FUN_00645ed0((unsigned int)&v_l20, (unsigned int)&key);
    int t1012 = (v_l20[0]);
    int t1013 = (int)key;
    if (t1012 == *(int*)((char*)*(int*)((char*)t1003 + 4) + *(int*)((char*)t1003 + 8)*4)) {
        *(unsigned char*)&(key) = 0;
        (v_l20[0]) = t1013;
        (*(float*)&v_l20[1]) = (float)(float)value;
        ((C_00a26ce0_s00a35840*)t1003)->FUN_00a26ce0((unsigned int)&v_l12, (unsigned int)&v_l20, key);
    } else {
        if (*(float*)((char*)t1012 + 4) == (float)value) {
            return;
        }
        *(float*)((char*)t1012 + 4) = (float)(float)value;
    }
    SetGlobalProperty((int)t1013, (float)((float)value));
}

// @ 0x00a358d0
void AmbRefPairVec::DoInsertValue(AmbRefPair* pos, AmbRefPair* value)
{
    if (mpEnd != mpCapacity) {
        const AmbRefPair* pValue = value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        new (mpEnd) AmbRefPair(*(mpEnd - 1));
        UninitCopyBackward(pos, mpEnd - 1, mpEnd);
        pos->first = pValue->first;
        IRetailAudioPrimitive* srcRef = pValue->second;
        IRetailAudioPrimitive* curRef = pos->second;
        if (srcRef != curRef) {
            if (srcRef != 0)
                srcRef->AddRef();
            pos->second = srcRef;
            if (curRef != 0)
                curRef->Release();
        }
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned newCap = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        AmbRefPair* dst;
        if (newCap) {
            const unsigned nBytes = newCap * sizeof(AmbRefPair);
            dst = (AmbRefPair*)operator new[](
                nBytes, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        } else {
            dst = 0;
        }
        AmbRefPair* first = mpBegin;
        AmbRefPair* insertPos = UninitCopyAmbRefPairs(first, pos, dst);
        FUN_00621d10(first, pos, dst);
        new (insertPos) AmbRefPair(*value);
        AmbRefPair* oldEnd = mpEnd;
        AmbRefPair* newEnd = UninitCopyAmbRefPairs(pos, oldEnd, insertPos + 1);
        FUN_00621d10(pos, oldEnd, insertPos + 1);
        if (mpBegin != 0)
            operator delete[]((void*)mpBegin);
        mpBegin = dst;
        mpEnd = newEnd;
        mpCapacity = dst + newCap;
    }
}

struct Vector3_00a35aa0 {
    float x, y, z;
    Vector3_00a35aa0(const Vector3_00a35aa0& other) : x(other.x), y(other.y), z(other.z) {}
    Vector3_00a35aa0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_00a35aa0() {}
    Vector3_00a35aa0& operator=(const Vector3_00a35aa0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
extern const Vector3_00a35aa0 gZeroVector_00a35aa0;   // 0x0166e110
struct Counted_00a35aa0 {
    int mnRefCount;                // +0x08
    Counted_00a35aa0() : mnRefCount(0) {}
    virtual ~Counted_00a35aa0() {}
};
struct Handler_00a35aa0 {
    virtual ~Handler_00a35aa0() {}
    virtual bool HandleMessage(unsigned int id, void* message);
};
struct Config_00a35aa0 {
    virtual int AddRef();
    virtual int Release();
};
struct ConfigRef_00a35aa0 {
    Config_00a35aa0* mpObject;
    ConfigRef_00a35aa0() : mpObject(0) {}
    ~ConfigRef_00a35aa0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct String_00a35aa0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned int mAllocator;
    String_00a35aa0() : mpBegin(((char*)gEmptyString16)), mpEnd(((char*)gEmptyString16)), mpCapacity(((char*)gEmptyString16) + 1) {}
    ~String_00a35aa0();
};
struct Vector_00a35aa0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned int mAllocator[2];
    Vector_00a35aa0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vector_00a35aa0();
};
struct SmoothedVector_00a35aa0 {
    Vector3_00a35aa0 mTarget;
    Vector3_00a35aa0 mCurrent;
    float mSpeed;
    SmoothedVector_00a35aa0(Vector3_00a35aa0 value, Vector3_00a35aa0 current) : mTarget(value), mCurrent(current), mSpeed(0.0f) {}
};
typedef FixedHash::FixedHashMap<20, 12> PropertyMap_00a35aa0;   // constructor 0x00a1e320
struct AmbienceLayer_00a35aa0 : Handler_00a35aa0, Counted_00a35aa0 {
    ConfigRef_00a35aa0 mpConfig;          // +0x0c
    String_00a35aa0 mName;                // +0x10
    unsigned int mConfigId;        // +0x20
    Vector_00a35aa0 mTags;                // +0x24
    unsigned int mTagId;           // +0x38
    SmoothedVector_00a35aa0 mPosition;    // +0x3c
    float mThreshold;              // +0x58
    unsigned int mSoundNameId;     // +0x5c
    bool mbPlaying;                // +0x60
    unsigned int mVoiceHandle;     // +0x64
    float mLerpDuration;           // +0x68
    float mRadius;                 // +0x6c
    bool mbEmpty;                  // +0x70
    Vector_00a35aa0 mPrimitives;          // +0x74
    bool mbEnabled;                // +0x88
    bool mbMuted;                  // +0x89
    PropertyMap_00a35aa0 mProperties;     // +0x8c
    String_00a35aa0 mLayerKey;            // +0x26c
    bool mbInitialized;            // +0x27c
    unsigned int mPropertyIds[4];  // +0x280
    float mTotalTagWeight;         // +0x290
    float mDensity;                // +0x294
    AmbienceLayer_00a35aa0();
    virtual ~AmbienceLayer_00a35aa0();
    virtual bool HandleMessage(unsigned int id, void* message);
};
// @ 0x00a35aa0
AmbienceLayer_00a35aa0::AmbienceLayer_00a35aa0()
    : mConfigId(0), mTagId(0), mPosition(gZeroVector_00a35aa0, gZeroVector_00a35aa0), mThreshold(1e-12f), mSoundNameId(0), mbPlaying(false), mVoiceHandle(0),
      mLerpDuration(0.0f), mRadius(0.0f), mbEmpty(true), mbEnabled(true), mbMuted(false), mbInitialized(false),
      mTotalTagWeight(0.0f), mDensity(0.0f)
{
}

// @ 0x00a35c00
void cAmbienceLayer::BeginUpdate()
{
    AmbienceTag** src = mTags.mpEnd;
    AmbienceTag** dst = mTags.mpBegin;
    memcpy(dst, src, (unsigned int)((int)mTags.mpEnd - (int)src));
    mTags.mpEnd = mTags.mpEnd - (src - dst);
    mTotalTagWeight = 0.0f;
    mDensity = 0.0f;
}

// @ 0x00a35c40
void cAmbienceLayer::ProcessTags(AmbienceTagList* tagList, float dt)
{
    union AmbAudioSystemView {
        SP::Audio::cISystem* mpReal;
        ISPAudioSystem* mpAudio;
    } audioSys;
    audioSys.mpReal = SP::AudioSystem();
    ISPAudioListener* listener = audioSys.mpAudio->GetListener();
    float* listenerPos = listener->GetPosition();
    AmbienceTag** tagIt = tagList->mpBegin;
    AmbienceTag** tagEnd = tagList->mpEnd;
    for (; tagIt != tagEnd; ++tagIt) {
        AmbienceTag* tag = *tagIt;
        if (tag->mActive == 0)
            break;
        const uint32_t id = tag->mTagId;
        float dx = tag->mPosition.x - listenerPos[0];
        float dy = tag->mPosition.y - listenerPos[1];
        float dz = tag->mPosition.z - listenerPos[2];
        if (sqrt(dx * dx + (dy * dy + dz * dz)) < mRadius) {
            mTotalTagWeight += 1.0f;
            if (id == mTagId)
                mTags.push_back(tag);
        }
    }
    mPositionLerp.Update(dt);
    mbEmpty = (mTags.mpBegin == mTags.mpEnd);
}

// @ 0x00a35d20
void cAmbienceLayer::EndUpdate()
{
    CalculateWeightedAveragePosition();

    bool active = (mTags.mpBegin != mTags.mpEnd) && mbEnabled && !mbMuted;
    bool shouldPlay = (mSoundNameId != 0) && active;

    if (mbPlaying && !shouldPlay) {
        PostSoundMessage(mVoiceHandle, 0);
        uint32_t handle = mVoiceHandle;
        IAudioSystemAT* sys = GetSystemAT();
        if (sys)
            sys->DestroySoundHandle(handle);
        mVoiceHandle = 0;
        mbPlaying = false;
    }

    if (active) {
        if (mbEmpty) {
            AmbVec3 t;
            t.x = mPositionLerp.mTarget.x;
            t.y = mPositionLerp.mTarget.y;
            t.z = mPositionLerp.mTarget.z;
            mPositionLerp.mCurrent = t;
        }
        AmbVec3 pos;
        pos.x = mPositionLerp.mCurrent.x;
        pos.y = mPositionLerp.mCurrent.y;
        pos.z = mPositionLerp.mCurrent.z;
        SetProperty(mPropIdDensity, mDensity);
        SetProperty(mPropIdX, pos.x);
        SetProperty(mPropIdY, pos.y);
        SetProperty(mPropIdZ, pos.z);
        if (mbPlaying) {
            AudioSetListener3(mVoiceHandle, pos.x, pos.y, pos.z);
            return;
        }
        if (shouldPlay) {
            IAudioSystemAT* sys = GetSystemAT();
            uint32_t handle = sys ? sys->CreateSoundHandle() : 0;
            mVoiceHandle = handle;
            Start3dSoundByName_00571f80(mSoundNameId, handle, pos.x, pos.y, pos.z);
            mbPlaying = true;
            return;
        }
    } else {
        SetProperty(mPropIdDensity, 0.0f);
    }
}

// @ 0x00a35ef0
void AmbRefPairVec::PushBack(AmbRefPair* value)
{
    if (mpEnd < mpCapacity) {
        AmbRefPair* end = mpEnd;
        mpEnd = end + 1;
        new (end) AmbRefPair(*value);
    } else {
        DoInsertValue(mpEnd, value);
    }
}

struct il2c_vc0_s00a35f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1_s00a35f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc2_s00a35f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
struct C_00621f50_s00a35f70 { void FUN_00621f50(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00883860(...);
struct il2c_m1_00a35f70 {
    __forceinline int f_s00a35f70(int t1005, int t1058) {
        int t1039;
        int t1040;
        int t1042;
        int t1043;
        int t1045;
        int t1048;
        int t1049;
        int t1054;
        int t1060;
        int t1061;
        t1039 = (int)(*(int*)((char*)this + 4));
        t1040 = (int)(t1039 - (int)*(int*)((char*)this));
        t1042 = (int)(t1040 >> (int)3);
        if (t1042 > t1058) {
            do {
                t1043 = (int)(*(int*)((char*)((int)this)));
                t1045 = (int)(*(int*)((char*)(t1043) + (t1058)*8 + 4));
                t1048 = (int)(t1045);
                t1049 = (int)((il2c_vc1_s00a35f70*)(t1048))->s12();
                if (t1049 == t1005) {
                    t1054 = (int)(t1045);
                    ((il2c_vc2_s00a35f70*)(t1054))->s5();
                }
                t1058 = (int)(t1058 + (int)1);
            } while (t1058 < t1042);
        }
        t1060 = (int)(*(int*)((char*)((int)this) + 4));
        t1061 = (int)(*(int*)((char*)((int)this)));
        ((C_00621f50_s00a35f70*)((int)this))->FUN_00621f50((unsigned int)(t1061), (unsigned int)(t1060));
        return t1058;
    }
};
// @ 0x00a35f70
bool cAmbienceLayer::Shutdown()
{
    int t1006 = (int)EA::Messaging::GetServer();
    int t1058 = 0;
    if (t1006 != t1058) {
        ((il2c_vc0_s00a35f70*)t1006)->s11((int)this, 60893148, (int)((-9999)));
    }
    mbInitialized = (unsigned char)((unsigned char)t1058);
    if (mbPlaying != (unsigned char)t1058) {
        ((SP::Audio::cAmbienceLayer*)this)->SetProperty((unsigned int)mPropIdDensity, (float)((float)0));
        ((SP::Audio::cAmbienceLayer*)this)->SetProperty((unsigned int)mPropIdX, (float)((float)0));
        ((SP::Audio::cAmbienceLayer*)this)->SetProperty((unsigned int)mPropIdY, (float)((float)0));
        ((SP::Audio::cAmbienceLayer*)this)->SetProperty((unsigned int)mPropIdZ, (float)((float)0));
        PostSoundMessage((unsigned int)mVoiceHandle, 1);
        mbPlaying = (unsigned char)((unsigned char)t1058);
    }
    t1058 = ((il2c_m1_00a35f70*)((int)((int)this + 116)))->f_s00a35f70((int)this, t1058);
    return true;
}

template <typename T>
struct AmbScopedRef {
    T* mpObject;
    AmbScopedRef() : mpObject(0) {}
    AmbScopedRef(T* ptr) : mpObject(ptr)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AmbScopedRef()
    {
        if (mpObject)
            mpObject->Release();
    }
    AmbScopedRef& operator=(T* ptr)
    {
        T* old = mpObject;
        if (ptr != old) {
            if (ptr)
                ptr->AddRef();
            mpObject = ptr;
            if (old)
                old->Release();
        }
        return *this;
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

// @ 0x00a36070
void cAmbienceLayer::ConnectPrimitive(uint32_t key, IRetailAudioPrimitive* primitive)
{
    int count = mPrimitives.mpEnd - mPrimitives.mpBegin;
    AmbRefPairVec* vec = &mPrimitives;
    for (int i = 0; i < count; ++i) {
        AmbRefPair* entry = &vec->mpBegin[i];
        if (entry->first == key) {
            IRetailAudioPrimitive* existing = entry->second;
            if (existing) {
                IAmbienceAggregate* agg = (IAmbienceAggregate*)existing->AsInterface(0x4e73a43a);
                if (agg && existing->GetOwner() == this) {
                    agg->AddPrimitive(primitive);
                    return;
                }
            }

            AmbScopedRef<PrimitiveAggregateObj> aggPrim;
            aggPrim = new PrimitiveAggregateObj(this);
            aggPrim->SetId(key);
            aggPrim->Init();
            IAmbienceAggregate* aggIface = aggPrim;
            aggIface->AddPrimitive(existing);
            aggIface->AddPrimitive(primitive);
            IRetailAudioPrimitive* newPrim = (IRetailAudioPrimitive*)aggPrim;
            IRetailAudioPrimitive* old = entry->second;
            if (newPrim != old) {
                if (newPrim)
                    newPrim->AddRef();
                entry->second = newPrim;
                if (old)
                    old->Release();
            }
            return;
        }
    }

    AmbScopedRef<IRetailAudioPrimitive> primRef(primitive);
    AmbRefPair pair(key, primRef);
    vec->PushBack(&pair);
}

struct RetailResponsePrimitive : IRetailAudioPrimitive {
    uint8_t mStorage[0x38c - 4];

    static void* operator new(size_t size) { return AllocResponsePrimitive(static_cast<int>(size)); }
    static void  operator delete(void* ptr, size_t size);   // 0x00a36f40

    RetailResponsePrimitive(cAmbienceLayer* owner);               // 0x00a37160
    bool SetCurveData(float const* data, int count);           // 0x00a171c0
    void SetPrimitive(IRetailAudioPrimitive* src);               // 0x00a37080
};

template <class T>
struct AmbienceAutoRef {
    T* mpObject;
    AmbienceAutoRef() : mpObject(0) {}
    ~AmbienceAutoRef()
    {
        if (mpObject)
            mpObject->Release();
    }
    T** OutPtr()
    {
        if (mpObject) {
            T* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AmbienceAutoRef& operator=(T* next)
    {
        T* old = mpObject;
        if (next != old) {
            if (next)
                next->AddRef();
            mpObject = next;
            if (old)
                old->Release();
        }
        return *this;
    }
};

// @ 0x00a36250
bool cAmbienceLayer::ConfigurePrimitives()
{
    uint32_t count;
    uint32_t* array;
    if (!mpConfig->GetKeyArray(0x3da0a727, &count, &array))
        return false;

    while (count != 0) {
        if (count < 2)
            return false;
        count -= 2;
        uint32_t targetKey = *array++;
        uint32_t sourceKey = *array++;
        uint32_t curveKey = 0;
        if (targetKey == 0 || sourceKey == 0)
            return false;
        if (count != 0) {
            curveKey = *array++;
            --count;
            if (count != 0 && *array == 0) {
                ++array;
                --count;
            }
        }

        AmbienceAutoRef<RetailResponsePrimitive> responsePrim;
        if (curveKey != 0) {
            int curveCount;
            void* curveData;
            if (mpConfig->GetData(curveKey, &curveCount, &curveData)) {
                responsePrim = new RetailResponsePrimitive(this);
                responsePrim->SetCurveData((float const*)curveData, curveCount >> 1);
            }
        }

        AmbienceAutoRef<IRetailAudioPrimitive> sourcePrim;
        if (GetSystemAT()->GetPrimitive(sourceKey, sourcePrim.OutPtr())) {
            if (responsePrim) {
                responsePrim->SetPrimitive(sourcePrim);
                responsePrim->Init();
                sourcePrim = static_cast<IRetailAudioPrimitive*>(responsePrim);
            }
            ConnectPrimitive(targetKey, sourcePrim);
        }
    }
    return true;
}

// @ 0x00a36490
bool cAmbienceLayer::ReadTuningValues()
{
    IAudioSystemAT* sys = GetSystemAT();
    IAmbienceConfig* prevConfig = mpConfig;
    if (prevConfig) {
        mpConfig = 0;
        prevConfig->Release();
    }
    if (!sys->GetConfiguration(mConfigId, &mpConfig, 0x21407ee))
        return false;

    const char* nameStr = mpConfig->GetString(0x2f8b3bf4);
    if (nameStr) {
        ((BasicString*)&mName)->assign(nameStr, nameStr + strlen(nameStr));
    }
    mpConfig->GetFloat(0xe0f9a433, &mThreshold);
    mpConfig->GetFloat(0x2bd62d35, &mLerpDuration);
    mpConfig->GetFloat(0x2e65b70f, &mRadius);
    mpConfig->GetKey(0x701ed91e, &mSoundNameId);
    mpConfig->GetKey(0x1e16cfe8, &mTagId);
    ConfigurePrimitives();
    return true;
}

struct il2c_vc0_s00a36570 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
extern "C" unsigned char g_014335e4[];
extern "C" unsigned char g_014335e8[];
extern "C" unsigned char g_014530bc[];
extern "C" unsigned char g_014530c4[];
extern "C" unsigned char g_014530c8[];
extern "C" unsigned char g_014530ca[];
struct C_00455d60_s00a36570 { void FUN_00455d60(unsigned int, unsigned int); };
struct C_0057cb10_s00a36570 { void FUN_0057cb10(unsigned int); };
int __cdecl FUN_00883860(...);
int __cdecl FUN_00932e80(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_00a36570 {
    int v_l28[4];
    __forceinline G0_00a36570(int t1010) {
        ((C_0057cb10_s00a36570*)((int)((int)&v_l28)))->FUN_0057cb10((unsigned int)(t1010));
    }
    __forceinline ~G0_00a36570() {
        int t1070;
        int t1071;
        int t1072;
        t1070 = (int)((*(int*)&v_l28[2]));
        t1071 = (int)((*(int*)&v_l28[0]));
        t1072 = (int)(t1070 - t1071);
        if (t1072 > (int)1) {
            if (t1071 != (int)0) {
                operator delete[]((void *)t1071);
            }
        }
    }
};
// @ 0x00a36570
bool cAmbienceLayer::Init()
{
    bool t1004 = (bool)((SP::Audio::cAmbienceLayer*)this)->ReadTuningValues();
    if (t1004 == 0) {
        return (bool)((unsigned char)t1004);
    }
    int t1010 = (int)this + 16;
    G0_00a36570 o0(t1010);
    ((C_00455d60_s00a36570*)((int)((int)&o0.v_l28)))->FUN_00455d60((unsigned int)g_014530c8, (unsigned int)g_014530ca);
    mPropIdX = (int)EA::Hash::FNV1_String8((char const *)(o0.v_l28[0]), (unsigned int)(-2128831035), 1);
    ((EStr*)((int)((int)&o0.v_l28)))->replace_0091ba20((unsigned int)(((o0.v_l28[1]) - (o0.v_l28[0])) - 1), 1, (char const *)g_014335e8);
    mPropIdY = (int)EA::Hash::FNV1_String8((char const *)(o0.v_l28[0]), (unsigned int)(-2128831035), 1);
    ((EStr*)((int)((int)&o0.v_l28)))->replace_0091ba20((unsigned int)(((o0.v_l28[1]) - (o0.v_l28[0])) - 1), 1, (char const *)g_014335e4);
    mPropIdZ = (int)EA::Hash::FNV1_String8((char const *)(o0.v_l28[0]), (unsigned int)(-2128831035), 1);
    if (t1010 != (int)((int)&o0.v_l28)) {
        ((BasicString*)((int)((int)&o0.v_l28)))->assign((char const *)((unsigned int)*(int*)t1010), (char const *)((unsigned int)*(int*)((char*)t1010 + 4)));
    }
    ((C_00455d60_s00a36570*)((int)((int)&o0.v_l28)))->FUN_00455d60((unsigned int)g_014530bc, (unsigned int)g_014530c4);
    mPropIdDensity = (int)EA::Hash::FNV1_String8((char const *)(o0.v_l28[0]), (unsigned int)(-2128831035), 1);
    int t1060 = (int)EA::Messaging::GetServer();
    if (t1060 != 0) {
        ((il2c_vc0_s00a36570*)t1060)->s8((int)this, 60893148);
    }
    return (bool)(1);
}

// @ 0x00a366e0
void* __cdecl AllocPrimitiveAggregate(int size)
{
    if (size == 0x6c) {
        bool added;
        do {
            FixedAllocatorBase::Chunk* chunk = gPrimitiveAggregateAllocator.mpHeadChunk;
            if (chunk) {
                gPrimitiveAggregateAllocator.mpHeadChunk = chunk->mpNext;
                return chunk;
            }
            added = ((EA::Allocator::FixedAllocatorBase_s0092_6410*)&gPrimitiveAggregateAllocator)->AddCore(0, 0);
        } while (added);
        return 0;
    }
    return FUN_006abeb0(size);
}

// globals this file uses, with the values the game starts with
char kAxisZStr[4] = { 122, 0, 0, 0 };  // 0x014335e4
char kAxisYStr[44] = { 121, 0, 0, 0, 120, 0, 0, 0, 118, 0, 0, 0, 117, 0, 0, 0, 116, 0, 0, 0, 115, 0, 0, 0, 113, 0, 0, 0, 112, 0, 0, 0, 111, 0, 0, 0, 110, 0, 0, 0, 109, 0, 0, 0 };  // 0x014335e8
char kSuffixDensityEnd[4];  // 0x014530c4
char kSuffixUnderscoreXBegin[2] = { 95, 120 };  // 0x014530c8
const Vector3_00a35aa0 gZeroVector_00a35aa0;   // 0x0166e110

// @ 0x01219660 __unwindfunclet$?ConfigurePrimitives@cAmbienceLayer@Audio@SP@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x00a36250)

// @ 0x01219620 __unwindfunclet$?ConnectPrimitive@cAmbienceLayer@Audio@SP@@QAEXIPAUIRetailAudioPrimitive@@@Z$2
// (the unwind funclet the compiler emits for the function at 0x00a36070)
