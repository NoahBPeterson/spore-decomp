// Hand-written (not generated): stand-in types for SPBake/SPEditorSpeciesManager.cpp, moved out so callers can name them.
// The retail creature-ability data (layout from the byte-exact ReadAbilityData and ability constructor) and the property-list view it reads.
#ifndef GAME_SP_CREATUREABILITYSTANDINS_H
#define GAME_SP_CREATUREABILITYSTANDINS_H
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
struct UIntVecOut {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void push_back(const uint32_t& value);              // 0x00454860
    uint32_t* erase(uint32_t* first, uint32_t* last);   // 0x004769B0
};
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& result);                // 0x00407190
enum PropertyType_s004d_92b0 {
    kPropBool_s004d_92b0 = 1,
    kPropInt32 = 9,
    kPropUInt32_s004d_92b0 = 10,
    kPropFloat_s004d_92b0 = 13
};
struct Property_s004d_92b0 {
    uint32_t pad0[4];
    uint16_t mFlags;              // +0x10
    uint16_t mType;               // +0x12
    int32_t* GetInt();            // 0x0041E990
    uint32_t* GetUInt();          // 0x0041EA00
    float* GetFloat();            // 0x0041EA70
    float* GetFloatValue();       // 0x004E4230 (untyped access)
    bool* GetBoolValue();         // 0x004E42A0 (untyped access)
};
struct PropertyList_s004d_92b0 {
    virtual int AddRef();                                           // slot 0
    virtual int Release();                                          // slot 1
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual bool HasProperty(uint32_t id);                          // slot 7  (+0x1c)
    virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004d_92b0*& pOut);         // slot 9  (+0x24)
};
struct InstanceTypeGroupKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct LocalizedString {
    uint32_t pad[5];
};
bool GetPropertyAsText(PropertyList_s004d_92b0* p, uint32_t id, LocalizedString* pOut);                      // 0x006A1360
bool GetPropertyAsKey(PropertyList_s004d_92b0* p, uint32_t id, InstanceTypeGroupKey* pOut);                          // 0x006A1250
bool GetPropertyAsKeyInstance(PropertyList_s004d_92b0* p, uint32_t id, uint32_t* pOut);                     // 0x006A12A0
bool GetPropertyAsUint32Array(PropertyList_s004d_92b0* p, uint32_t id, int* pCount, uint32_t** ppData);     // 0x006A0840
bool GetPropertyAsFloatArray(PropertyList_s004d_92b0* p, uint32_t id, int* pCount, float** ppData);         // 0x006A08B0
bool GetPropertyAsFloat(PropertyList_s004d_92b0* p, uint32_t id, float* pOut);                              // 0x0040CF10
bool GetPropertyAsBool(PropertyList_s004d_92b0* p, uint32_t id, bool* pOut);                                // 0x00407190
bool GetPropertyAsUint32(PropertyList_s004d_92b0* p, uint32_t id, uint32_t* pOut);                          // 0x004AF210
inline void GetInt32(PropertyList_s004d_92b0* pList, uint32_t id, int& dst)
{
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropInt32)
        dst = *((const EA::Variant*)prop)->GetInt();
}
inline void GetUInt32_s004d_92b0(PropertyList_s004d_92b0* pList, uint32_t id, uint32_t& dst)
{
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropUInt32_s004d_92b0)
        dst = *((const EA::Variant*)prop)->GetUint32();
}
inline void GetFloat(PropertyList_s004d_92b0* pList, uint32_t id, float& dst)
{
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropFloat_s004d_92b0)
        dst = *((const EA::Variant*)prop)->GetFloat();
}
inline bool GetBoolValue(PropertyList_s004d_92b0* pList, uint32_t id)
{
    bool bValue;
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop))
        bValue = *prop->GetBoolValue();
    else
        bValue = false;
    return bValue;
}
inline float GetFloatValue(PropertyList_s004d_92b0* pList, uint32_t id, float defaultValue)
{
    float bValue;
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop))
        bValue = *prop->GetFloatValue();
    else
        bValue = defaultValue;
    return bValue;
}
// Max: the vetted SseMax in sse_helpers.h

using EA::AutoRefCount;
struct AbilityUintVector : UIntVecOut {
    uint32_t mAllocator[2];
    void reserve(uint32_t n);                           // 0x004E0880
    void resize(uint32_t n);                            // 0x004CD3C0
    void clear() { erase(mpBegin, mpEnd); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
};
struct FloatVec92B0 {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    void resize(uint32_t n);                            // 0x004AFC80
    float& operator[](int i) { return mpBegin[i]; }
};
struct cCreatureAbility_s004d_92b0 {
    void* vftable;                                // +0x00
    int mnRefCount;                               // +0x04
    int mType;                                    // +0x08
    int mCategory;                                // +0x0c
    int mSocialCategory;                          // +0x10
    LocalizedString mName;                        // +0x14
    uint32_t mVerbIconImageID;                    // +0x28
    InstanceTypeGroupKey mVerbIconGameLayout;              // +0x2c
    int mVerbIconTriggerKey;                      // +0x38
    float mDamage;                                // +0x3c
    float mRangedDamage;                          // +0x40
    float mRazeDamage;                            // +0x44
    AbilityUintVector mAnimationIDs;                     // +0x48
    AbilityUintVector mFollowerAnimationIDs;             // +0x5c
    uint32_t mVerbIconRepresentativeAnimation;    // +0x70
    uint32_t mBabyGameAnimationID;                // +0x74
    uint32_t mBuildingSpecificAnimationID;        // +0x78
    int mEffectKind;                              // +0x7c
    float mEffectDuration;                        // +0x80
    float mEffectDamage;                          // +0x84
    uint32_t mMuzzleEffectID;                     // +0x88
    uint32_t mTrailEffectID;                      // +0x8c
    uint32_t mImpactEffectID;                     // +0x90
    float mConeDist;                              // +0x94
    float mConeRadius;                            // +0x98
    float mRefresh;                               // +0x9c
    float mDuration;                              // +0xa0
    float mRecharge;                              // +0xa4
    float mRange;                                 // +0xa8
    float mEnergyCost;                            // +0xac
    float mSpeed;                                 // +0xb0
    uint32_t mSpeedGear;                          // +0xb4
    AbilityUintVector mCombatEffectTypes;                // +0xb8
    FloatVec92B0 mCombatEffectPercentages;         // +0xcc
    AbilityUintVector mCombatEffectEffectIds;            // +0xe0
    float mRushingRange;                          // +0xf4
    uint32_t mRushingAnimationID;                 // +0xf8
    float mRushingSpeed;                          // +0xfc
    bool mbRushingTargetedCharge;                 // +0x100
    bool mbRushingDoDamage;                       // +0x101
    float mAdventurerEnergyCost;                  // +0x104
    int mSprintBuff;                              // +0x108
    float mDNAPoints;                             // +0x10c
    float mLevelMultiplier;                       // +0x110
    bool mbIsSpecial;                             // +0x114
    bool mbUseForBabyGame;                        // +0x115
    uint32_t mHintName;                           // +0x118
    float mAreaOfEffect;                          // +0x11c
    uint32_t mReactionAnimation;                  // +0x120
    uint32_t mReactionDeathAnimation;             // +0x124
    uint32_t mReactionLiveAnimation;              // +0x128
    float mReactionDuration;                      // +0x12c
    AutoRefCount<PropertyList_s004d_92b0> mpPropList;        // +0x130
    float mRangeMin;                              // +0x134
    float mAvatarRangeMin;                        // +0x138

    void SetRangeMin(float rangeMin, float avatarRangeMin);   // 0x004D3DA0
};

namespace SP {
bool ReadAbilityData(cCreatureAbility_s004d_92b0* ability, PropertyList_s004d_92b0* propList);   // 0x004d92b0
}

#endif  // GAME_SP_CREATUREABILITYSTANDINS_H
