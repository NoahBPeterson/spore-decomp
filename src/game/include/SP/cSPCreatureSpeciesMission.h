// src/game/include/SP/cSPCreatureSpeciesMission.h -- hand-written (not generated): the creature-stage "species" mission
// (object size 0xcc) and its base cSPCreatureMission (0x80 bytes), laid out from the constructor 0x00c2f8c0 (zeroes
// 0x80..0xc0, the byte at 0xc4 and the pointer at 0xc8), InitFromCreature 0x00c301c0 and the byte-exact functions.
#ifndef GAME_SP_CSPCREATURESPECIESMISSION_H
#define GAME_SP_CSPCREATURESPECIESMISSION_H
#include "game/types.h"
#include "SP/cPropertyList.h"
#include "EA/ResourceMan/Key.h"

namespace SP { class cSPCreatureBase; }

// Icon image the species mission keeps a counted reference to (bit 0 of mFlags: loaded).
// It is the object CreateImageFromResource2 hands back, with a vtable, a flags byte at +4 and an interlocked
// reference count at +8. EA::UTFWin::Image keeps its flags at +0x24 and its count at +0x28, and
// EA::ResourceMan::Resource keeps its count at +4, so neither fits.
struct cSpeciesIcon {
    void* mpVTable;                 // +0x00
    uint8_t mFlags;                 // +0x04
    uint8_t mPad05[3];              // +0x05
    volatile long mRefCount;        // +0x08
};

namespace SP {

// Base of the creature-stage missions. No generated header yet: the members no function here touches are filler.
class cSPCreatureMission {
public:
    struct VTable {
        void* mPrecedingMethods[0xc0 / 4];
        cPropertyList* (__thiscall* GetPropListToUse)(cSPCreatureMission*);
    };

    unsigned int GetProgressLayoutID();         // 0x00c2ec30

    VTable* mpVTable;                           // 0x00
    uint32_t mBaseFields[0x74 / 4];             // 0x04 (members no function here touches)
    uint32_t mMissionID;                        // 0x78 (the constructor sets it to 0)
    int mState;                                 // 0x7c (the constructor sets it to 3)
};

class cSPCreatureSpeciesMission : public cSPCreatureMission {
public:
    EA::ResourceMan::Key mSpeciesKey;           // 0x80
    uint32_t mNumBefriended;                    // 0x8c
    uint32_t mNumKilled;                        // 0x90
    int mSocialEvoPointReward;                  // 0x94
    int mCombatEvoPointReward;                  // 0x98
    int mRewardValue;                           // 0x9c
    int mRelationship;                          // 0xa0
    cPropertyList* mpSocialMissionProps;        // 0xa4
    cPropertyList* mpCombatMissionProps;        // 0xa8
    uint32_t mNumToKillForFearful;              // 0xac
    uint32_t mNumToKillForExtinction;           // 0xb0
    uint32_t mNumToImpressForCurious;           // 0xb4
    uint32_t mNumToImpressForFriendly;          // 0xb8
    uint32_t mNumToImpressForBestFriends;       // 0xbc
    int mFoodChainLevel;                        // 0xc0
    uint8_t mbMiniBoss;                         // 0xc4 (bIsMiniBoss, byte +0x389, of the archetype InitFromCreature reads)
    uint8_t mPad0c5[3];                         // 0xc5
    cSpeciesIcon* mpIcon;                       // 0xc8

    int GetRewardValue();                       // 0x00c2f240
    void LoadSpeciesImage(void** ppImage);      // 0x00c2e7b0
    int GetRelationship();                      // 0x00c2e820 (dev build name)
    void ReportCounts();                        // 0x00c2eb60
    unsigned int GetCurrentGoalCount();         // 0x00c2f1f0
    int HasLoadedIcon();                        // 0x00c2f300
    char GetLoadedIcon(int* pOut);              // 0x00c2f320
    char RefreshProperties(int param);          // 0x00c2fc00
    void ReleaseIcon();                         // 0x00c2fc80
    void Init(SP::cSPCreatureBase* pCreature);  // 0x00c301c0 (dev build name)
};

}  // namespace SP

#endif  // GAME_SP_CSPCREATURESPECIESMISSION_H
