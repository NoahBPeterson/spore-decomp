// Hand-written (not generated): stand-in types for SPBake/SPEditorSpeciesManager.cpp, moved out so callers can name them.
// TuningObj (the species tuning record), the ability constructor's layout, Connector and VertexRange.
#ifndef GAME_SP_SPECIESTUNINGSTANDINS_H
#define GAME_SP_SPECIESTUNINGSTANDINS_H
#include "game/types.h"
template<int N> inline void ScratchSlots_s004d_34f0() { uint32_t s[N]; }
struct TuningObj {
    char pad0[0x48];
    int   mBegin;      // +0x48
    int   mEnd;        // +0x4c
    char pad50[0x20];  // up to +0x70
    int   m70;         // +0x70
    int   m74;         // +0x74
    char pad78[0x134 - 0x78];
    float mMin;        // +0x134
    float mMax;        // +0x138

    uint32_t GetAt(uint32_t index);
    int      GetActive();
    float    GetBound(bool which);
    void     SetBounds(float lo, float hi);
};
template<class T> struct AbVec {
    T* b; T* e; T* c; uint32_t alloc[2];
    AbVec() { b = 0; e = 0; c = 0; }
    void Free();
    ~AbVec() { ScratchSlots_s004d_34f0<3>(); for (T* p = b; p < e; ++p) {} Free(); }
};
struct AbStr { char pad[0x14]; AbStr(); ~AbStr(); };
struct AbIObj { virtual void AddRef(); virtual void Release(); };
struct AbSmartPtr { AbIObj* p; AbSmartPtr() { p = 0; if (p) p->AddRef(); } ~AbSmartPtr() { if (p) p->Release(); } };
struct AbKey { uint32_t instanceID, typeID, groupID; AbKey() { ScratchSlots_s004d_34f0<2>(); instanceID = 0; typeID = 0; groupID = 0; } };
struct CreatureAbilityBase { int field04; CreatureAbilityBase() { field04 = 0; } virtual ~CreatureAbilityBase() {} virtual void a(); virtual void b(); };
struct CreatureAbility : CreatureAbilityBase {
    int mType, mCategory, mSocialCategory;
    AbStr nName;                       // 0x14
    uint32_t mVerbIconImageID;       // 0x28
    AbKey mVerbIconGameLayout;         // 0x2c
    uint32_t mVerbIconTriggerKey;    // 0x38
    float mDamage, mRangedDamage, mRazeDamage; // 0x3c
    AbVec<uint32_t> mAnimationIDs;     // 0x48
    AbVec<uint32_t> mFollowerAnimationIDs; // 0x5c
    uint32_t mVerbIconRepresentativeAnimation, mBabyGameAnimationID, mBuildingSpecificAnimationID, mEffectKind; // 0x70
    float mEffectDuration, mEffectDamage;   // 0x80
    uint32_t mMuzzleEffectID, mTrailEffectID, mImpactEffectID; // 0x88
    float mConeDist, mConeRadius, mRefresh, mDuration, mRecharge, mRange, mEnergyCost, mSpeed; // 0x94
    int mSpeedGear;                  // 0xb4
    AbVec<uint32_t> mCombatEffectTypes; // 0xb8
    AbVec<float> mCombatEffectPercentages; // 0xcc
    AbVec<uint32_t> mCombatEffectEffectIds; // 0xe0
    float mRushingRange; uint32_t mRushingAnimationID; float mRushingSpeed; // 0xf4
    bool mbRushingTargetedCharge, mbRushingDoDamage; // 0x100
    float mAdventurerEnergyCost; int mSprintBuff; float mDNAPoints, mLevelMultiplier; // 0x104
    bool mbIsSpecial, mbUseForBabyGame; // 0x114
    uint32_t mHintName; float mAreaOfEffect; // 0x118
    uint32_t mReactionAnimation, mReactionDeathAnimation, mReactionLiveAnimation; // 0x120
    float mReactionDuration;         // 0x12c
    AbSmartPtr mpPropList;             // 0x130
    float mRangeMin, mAvatarRangeMin; // 0x134
    CreatureAbility();
    ~CreatureAbility();
    virtual void a(); virtual void b();
};
struct Connector {
    void* mpObj;    // +0
    int   mnB;      // +4
    int   mnC;      // +8
    int   mnD;      // +0xc
    int   mnE;      // +0x10
    void Init(void* pObj, int b, int c, uint32_t n);
};
struct VertexRange {
    uint32_t mIndex;
    uint8_t* mpCurrent;
    uint8_t* mpData;
};
int LockVertexRange(uint32_t handle, VertexRange* range);   // 0x004cdd70
float GetSkinLevelValue(int level);                         // 0x004d12a0
void SpeciesDB_Op2(void* self);                             // 0x004d47d0 (an empty function)

#endif  // GAME_SP_SPECIESTUNINGSTANDINS_H
