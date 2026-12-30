// SP::cSPCreatureBase::UpdateGraphics (0x00c163f0, 3936 bytes): the per-frame graphics and audio sync of a creature.
// With an animated model present it
//  1. pushes flags, brain level, age and speed state into the animated creature;
//  2. re-attaches the effects of mEffectMap (dropping finished ones), of the model's own effects and of
//     mOverheadEffectMap to the model's transform;
//  3. moves every looping sound of mCreatureSoundsMultiMap to its bone (erasing finished ones);
//  4. drives the trail sound of creatures without feet;
//  5. re-attaches the attached-effect list, dropping finished AsEffectMap(mEffectMap).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPVector3.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpeciesProfile.h"

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
using EA::Swarm::cIVisualEffect;

struct Matrix3 {
    cSPVector3 row[3];

    void Assign(const Matrix3& m);   // 0x0041cb40
};
Matrix3 Matrix3FromQuaternion(const RwQuaternion& q);   // 0x0059c190

extern cSPVector3 gUpdateGraphicsZeroVector;   // 0x0168d988
extern Matrix3 gUpdateGraphicsIdentity;      // 0x0168d964

// Rotates v by the unit quaternion q.
__forceinline RwVector3 QuatRotate(const RwQuaternion& q, const cSPVector3& v)
{
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float xx = -q.x * q.x;
    const float xy = q.x * q.y;
    const float xz = q.x * q.z;
    const float yy = -q.y * q.y;
    const float yz = q.y * q.z;
    const float zz = -q.z * q.z;
    return cSPVector3(2.0f * ((yy + zz) * v.x + (xy - wz) * v.y + (wy + xz) * v.z) + v.x,
                      2.0f * ((wz + xy) * v.x + (xx + zz) * v.y + (yz - wx) * v.z) + v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y + (xx + yy) * v.z) + v.z);
}

__forceinline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// EA::Swarm::cTransform with its inline members.
struct EffectTransform {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    Matrix3 mRotation;

    enum tCopyRows { kCopyRows };

    __forceinline EffectTransform() : mFlags(0), mModificationCount(0), mTranslation(gUpdateGraphicsZeroVector), mScale(1.0f)
    {
        mRotation.Assign(gUpdateGraphicsIdentity);
    }
    __forceinline explicit EffectTransform(tCopyRows)
        : mFlags(0), mModificationCount(0), mTranslation(gUpdateGraphicsZeroVector), mScale(1.0f)
    {
        mRotation.row[0] = cSPVector3(gUpdateGraphicsIdentity.row[0]);
        mRotation.row[1] = cSPVector3(gUpdateGraphicsIdentity.row[1]);
        mRotation.row[2] = cSPVector3(gUpdateGraphicsIdentity.row[2]);
    }
    operator const EA::Swarm::cTransform&() const { return reinterpret_cast<const EA::Swarm::cTransform&>(*this); }
    EA::Swarm::cTransform* operator&() { return reinterpret_cast<EA::Swarm::cTransform*>(this); }
    __forceinline void SetTranslation(const cSPVector3& translation)
    {
        mTranslation = translation;
        mFlags |= EA::Swarm::cTransform::kHasTranslation;
        mModificationCount += 1;
    }
    __forceinline void SetRotation(const RwQuaternion& orientation)
    {
        mRotation = Matrix3FromQuaternion(orientation);
        mFlags |= EA::Swarm::cTransform::kHasRotation;
        mModificationCount += 1;
    }
    __forceinline void SetScale(float scale)
    {
        ++mModificationCount;
        mScale = scale;
    }
};

namespace EA { namespace Audio {
class ISystem {
public:
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0C();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1C();
    virtual uint32_t NewTrack();                    // +0x20
    virtual void Slot24();
    virtual bool IsTrackPlaying(uint32_t track);    // +0x28
    virtual void StopTrack(uint32_t track);         // +0x2c
};
ISystem* GetSystemAT();   // 0x00a206f0
} }

void AudioSetListener3(uint32_t track, float x, float y, float z);                               // 0x009fbc50
void PostSoundMessage(uint32_t track, uint32_t message);                                         // 0x00572020
void Start3dSoundByName(uint32_t soundId, uint32_t track, float x, float y, float z);            // 0x00571f80
void RecordEvent4(uint32_t track, uint32_t parameterId, float value, uint32_t flags);            // 0x00435f40

__forceinline void SetTrackPosition(uint32_t track, const cSPVector3& position)
{
    AudioSetListener3(track, position.x, position.y, position.z);
}
__forceinline bool IsTrackPlaying(uint32_t track)
{
    EA::Audio::ISystem* audio = EA::Audio::GetSystemAT();
    return audio && audio->IsTrackPlaying(track);
}
__forceinline void StopTrack(uint32_t track)
{
    EA::Audio::ISystem* audio = EA::Audio::GetSystemAT();
    if (audio)
        audio->StopTrack(track);
}
__forceinline uint32_t NewTrack()
{
    EA::Audio::ISystem* audio = EA::Audio::GetSystemAT();
    return audio ? audio->NewTrack() : 0;
}

// --- Containers: eastl::hash_map, multimap and list as this function uses them ---------------------------------------

void EASTLFree(void* p);   // 0x00f47380

template <class T> struct EffectNode {
    uint32_t mKey;
    T* mpEffect;
    EffectNode* mpNext;
};
void FreeEffectNode(void* node);
template <class T> struct EffectMap {
    typedef EffectNode<T> Node;
    struct iterator {
        Node* mpNode;
        Node** mpBucket;

        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
        iterator(Node** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        void increment_bucket()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        iterator& operator++()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
            return *this;
        }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };

    uint32_t mHash;
    Node** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;

    bool empty() const { return mnElementCount == 0; }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __forceinline iterator first()
    {
        iterator it(mpBucketArray);
        if (!it.mpNode)
            it.increment_bucket();
        return it;
    }
    __declspec(noinline) iterator begin() { return first(); }   // 0x00594410
    __declspec(noinline) iterator erase(iterator position)      // 0x00d2c9f0
    {
        iterator next(position);
        ++next;
        Node* node = position.mpNode;
        Node* current = *position.mpBucket;
        if (current == node)
            *position.mpBucket = current->mpNext;
        else {
            Node* following = current->mpNext;
            while (following != node) {
                current = following;
                following = current->mpNext;
            }
            current->mpNext = following->mpNext;
        }
        FreeEffectNode(node);
        --mnElementCount;
        return next;
    }
};
typedef EffectMap<cIVisualEffect> VisualEffectMap;

eastl::rbtree_node_base* RBTreeIncrement(const eastl::rbtree_node_base* node);             // 0x00921580
void RBTreeErase(eastl::rbtree_node_base* node, eastl::rbtree_node_base* anchor);          // 0x00921880

typedef eastl::rbtree_node<eastl::pair<const unsigned int, SP::cSPCreatureBase::tBodySoundData> > BodySoundNode;
template <class Map> __forceinline BodySoundNode* EraseSound(Map& sounds, BodySoundNode* position)
{
    BodySoundNode* const erased = position;
    --sounds.mnSize;
    position = static_cast<BodySoundNode*>(RBTreeIncrement(position));
    RBTreeErase(erased, &sounds.mAnchor);
    EASTLFree(erased);
    return position;
}

struct EffectListNodeBase {
    EffectListNodeBase* mpNext;
    EffectListNodeBase* mpPrev;

    void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};
struct EffectListNode : EffectListNodeBase {
    cIVisualEffect* mpEffect;

    ~EffectListNode()
    {
        cIVisualEffect* effect = mpEffect;
        if (effect)
            effect->Release();
    }
};
struct EffectList {
    EffectListNodeBase mNode;

    EffectListNodeBase* begin() { return mNode.mpNext; }
    EffectListNodeBase* end() { return &mNode; }
    bool empty() const { return mNode.mpNext == &mNode; }
    void DoErase(EffectListNodeBase* node)
    {
        node->remove();
        static_cast<EffectListNode*>(node)->~EffectListNode();
        EASTLFree(node);
    }
    EffectListNodeBase* erase(EffectListNodeBase* position)
    {
        position = position->mpNext;
        DoErase(position->mpPrev);
        return position;
    }
};
// The containers behind the raw storage SP/cSPCreatureBase.h declares.
__forceinline VisualEffectMap& AsEffectMap(unsigned char (&storage)[0xa0]) { return reinterpret_cast<VisualEffectMap&>(storage); }
__forceinline EffectList& AsEffectList(unsigned char (&storage)[12]) { return reinterpret_cast<EffectList&>(storage); }

// --- The animated creature, retail layout (SP/cAnimatingCreature.h has the development build's) ----------------------

struct CreatureBone {   // 700 bytes
    uint32_t mUnknown_0x0[4];
    cSPVector3 mPosition;                 // +0x10
    uint8_t mUnknown_0x1c[700 - 0x1c];
};
struct ModelEffect {
    uint32_t mUnknown_0x0[35];
    cIVisualEffect* mpEffect;             // +0x8c
    uint32_t mUnknown_0x90[5];
    void* mpCallbackData;                 // +0xa4
    void (*mpCallback)(void* data, const cSPVector3& position, const Matrix3& rotation);   // +0xa8
};
typedef EffectMap<ModelEffect> ModelEffectMap;
struct CreatureAnimData {
    uint32_t mUnknown_0x0[6];
    cSPVector3 mPosition;                 // +0x18
    uint32_t mUnknown_0x24[6];
    RwQuaternion mOrientation;            // +0x3c
    uint32_t mUnknown_0x4c[166];
    CreatureBone* mpBones;                // +0x2e4
    uint8_t mUnknown_0x2e8[0x17a0 - 0x2e8];
    ModelEffectMap mEffects;              // +0x17a0
};
struct AnimatedCreature {
    uint32_t mUnknown_0x0[4];
    RwQuaternion mOrientation;            // +0x10
    uint8_t mUnknown_0x20[0x151 - 0x20];
    bool mbGeneralFlag9;                  // +0x151
    uint8_t mUnknown_0x152[0x17c - 0x152];
    CreatureAnimData* mpData;             // +0x17c

    void SetTurnRate(int level);          // 0x00a04c80
    void SetIsBaby(bool isBaby);          // 0x00a04ca0
    void SetSpeedState(int state);        // 0x00a04ad0
    const cSPVector3& GetPosition();      // 0x00a048a0
    int Selector();                       // 0x00a02bd0
};

// cSpatialObject's "stands on the planet" flag, at its retail offset (SP/cSpatialObject.h has it lower).
struct SpatialSupport {
    uint8_t mUnknown_0x0[0x77];
    bool mbSupported;   // +0x77
};
__forceinline bool IsSupported(const SP::cSpatialObject& object) { return reinterpret_cast<const SpatialSupport&>(object).mbSupported; }

// Slot 0xd8 of the creature's vtable.
class CreatureBrain {
public:
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0C();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1C();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2C();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3C();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4C();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5C();
    virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6C();
    virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7C();
    virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8C();
    virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9C();
    virtual void SlotA0(); virtual void SlotA4(); virtual void SlotA8(); virtual void SlotAC();
    virtual void SlotB0(); virtual void SlotB4(); virtual void SlotB8(); virtual void SlotBC();
    virtual void SlotC0(); virtual void SlotC4(); virtual void SlotC8(); virtual void SlotCC();
    virtual void SlotD0(); virtual void SlotD4();
    virtual int GetCurrentBrainLevel();   // +0xd8
};

const int kAgeBaby = 1;
const uint32_t kTrailSound = 0x1da7e755;
const uint32_t kTrailSpeedParameter = 0xd71e9b18;
const uint32_t kTrailAgeParameter = 0xcf2b2dfc;
const uint32_t kTrailFlagParameter = 0x766f742e;

__forceinline bool HasGeneralFlag9(uint32_t flags) { return (flags >> 9) & 1; }

// @ 0x00c163f0
void SP::cSPCreatureBase::UpdateGraphics(unsigned int)
{
    AnimatedCreature*& animCreature = reinterpret_cast<AnimatedCreature*&>(mAnimCreature.mpObject);
    if (!animCreature)
        return;

    bool visible = mbVisible;

    animCreature->mbGeneralFlag9 = HasGeneralFlag9(mGeneralFlags);
    AnimatedCreature* animated = animCreature;
    animated->SetTurnRate(reinterpret_cast<CreatureBrain*>(this)->GetCurrentBrainLevel());
    animCreature->SetIsBaby(mAge == kAgeBaby);
    animCreature->SetSpeedState(mSpeedState);

    if (!AsEffectMap(mEffectMap).empty()) {
        EffectTransform current;
        EffectTransform transform;
        transform.SetRotation(animCreature->mOrientation);
        transform.SetTranslation(animCreature->GetPosition());
        VisualEffectMap::iterator it = AsEffectMap(mEffectMap).begin();
        VisualEffectMap::iterator itEnd = AsEffectMap(mEffectMap).end();
        while (it != itEnd) {
            cIVisualEffect* effect = it.mpNode->mpEffect;
            if (effect->IsRunning()) {
                effect->GetSourceTransform(&current);
                transform.SetScale(current.mScale);
                effect->SetSourceTransform(transform);
                ++it;
            } else {
                it = AsEffectMap(mEffectMap).erase(it);
            }
        }
    }

    if (animCreature->Selector() == 0) {
        EffectTransform current;
        EffectTransform transform;
        transform.SetRotation(animCreature->mOrientation);
        transform.SetTranslation(animCreature->GetPosition());
        ModelEffectMap& modelEffects = animCreature->mpData->mEffects;
        ModelEffectMap::iterator it = modelEffects.begin();
        ModelEffectMap::iterator itEnd = modelEffects.end();
        while (it != itEnd) {
            ModelEffect* modelEffect = it.mpNode->mpEffect;
            cIVisualEffect* effect = modelEffect->mpEffect;
            if (effect && effect->IsRunning()) {
                effect->GetSourceTransform(&current);
                transform.SetScale(current.mScale);
                effect->SetSourceTransform(transform);
            } else if (modelEffect->mpCallbackData && modelEffect->mpCallback) {
                modelEffect->mpCallback(modelEffect->mpCallbackData, transform.mTranslation, transform.mRotation);
            }
            ++it;
        }
    }

    if (!AsEffectMap(mOverheadEffectMap).empty()) {
        EffectTransform transform;
        transform.SetRotation(animCreature->mOrientation);
        {
            cSPVector3 overhead = GetOverheadPosition();
            transform.SetTranslation(overhead);
        }
        VisualEffectMap::iterator it = AsEffectMap(mOverheadEffectMap).first();
        for (VisualEffectMap::iterator itEnd = AsEffectMap(mOverheadEffectMap).end(); it != itEnd; ++it) {
            cIVisualEffect* effect = it.mpNode->mpEffect;
            EffectTransform current(EffectTransform::kCopyRows);
            effect->GetSourceTransform(&current);
            transform.SetScale(current.mScale);
            effect->SetSourceTransform(transform);
        }
    }

    if (!mCreatureSoundsMultiMap.empty()) {
        for (BodySoundNode* it = mCreatureSoundsMultiMap.begin().mpNode; it != mCreatureSoundsMultiMap.end().mpNode;) {
            if (IsTrackPlaying(it->mValue.second.mInstanceID)) {
                CreatureAnimData* data = animCreature->mpData;
                const cSPVector3& bonePosition = data->mpBones[it->mValue.second.mBodyIdx].mPosition;
                const cSPVector3& origin = data->mPosition;
                const cSPVector3& rotated = QuatRotate(data->mOrientation, bonePosition);
                cSPVector3 position;
                position.x = origin.x + rotated.x;
                position.y = origin.y + rotated.y;
                AudioSetListener3(it->mValue.second.mInstanceID, position.x, position.y, origin.z + rotated.z);
                it = static_cast<BodySoundNode*>(RBTreeIncrement(it));
            } else {
                StopTrack(it->mValue.second.mInstanceID);
                it = EraseSound(mCreatureSoundsMultiMap, it);
            }
        }
    }

    if (HasGeneralFlag9(mGeneralFlags)) {
        bool playTrail;
        if (!mbDead && IsSupported(*this) && visible && mProfile->num_feet == 0.0f)
            playTrail = true;
        else
            playTrail = false;
        if (mbCasted || playTrail != mUpdateTrailSFX) {
            mbCasted = false;
            if (playTrail) {
                if (mOogieSoundID == 0) {
                    const cSPVector3& position = GetPosition();
                    mOogieSoundID = NewTrack();
                    Start3dSoundByName(kTrailSound, mOogieSoundID, position.x, position.y, position.z);
                }
            } else if (mOogieSoundID != 0) {
                PostSoundMessage(mOogieSoundID, 0);
                mOogieSoundID = 0;
            }
            mUpdateTrailSFX = playTrail;
        }
        if (playTrail) {
            SetTrackPosition(mOogieSoundID, GetPosition());
            float speed = SseClamp(Length(GetVelocity()), 0.0f, 10.0f);
            RecordEvent4(mOogieSoundID, kTrailSpeedParameter, speed * 0.1f, 0);
            float ageParameter = 0.0f;
            if (mAge == kAgeBaby)
                ageParameter = SseClamp(mProfile->totalCreatureMass, 0.1f, 1.5f) * 0.6666667f;
            RecordEvent4(mOogieSoundID, kTrailAgeParameter, ageParameter, 0);
            RecordEvent4(mOogieSoundID, kTrailFlagParameter, HasGeneralFlag9(mGeneralFlags), 0);
        }
    }

    if (!AsEffectList(mUnknown_0xf84_0xc).empty()) {
        EffectListNodeBase* it = AsEffectList(mUnknown_0xf84_0xc).begin();
        EffectTransform transform(EffectTransform::kCopyRows);
        transform.SetRotation(animCreature->mOrientation);
        transform.SetTranslation(animCreature->GetPosition());
        while (it != AsEffectList(mUnknown_0xf84_0xc).end()) {
            cIVisualEffect* effect = static_cast<EffectListNode*>(it)->mpEffect;
            if (effect->IsRunning()) {
                EffectTransform current(EffectTransform::kCopyRows);
                effect->GetSourceTransform(&current);
                transform.SetScale(current.mScale);
                effect->SetSourceTransform(transform);
                it = it->mpNext;
            } else {
                it = AsEffectList(mUnknown_0xf84_0xc).erase(it);
            }
        }
    }
}
