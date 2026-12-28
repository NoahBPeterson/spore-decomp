// Callees of the reaction of nearby creatures (0x00ba3860, SPGonzago/_at_00ba0000.cpp), named as their definitions in
// src/game name them.
#ifndef GAME_SPGONZAGO_NEARBYCREATURECALLEES_H
#define GAME_SPGONZAGO_NEARBYCREATURECALLEES_H
#include "game/types.h"

bool FUN_00d9a9c0(void* pObject, void* pSearcher);   // 0x00d9a9c0, SPGonzago/SPCommonBehaviorTreeUtil.cpp

struct StimulusTarget;
struct Stimulus;
struct Stimuli {                                     // SPGonzago/SPBehaviorTreeHelpers.cpp
    Stimulus* Add(uint32_t nLow, uint32_t nHigh, float fDuration, StimulusTarget* pTarget);   // 0x00bc97f0
};

namespace SP {
class cEditorGameObject;
void UpdateEditorSelection(cEditorGameObject* pCreature, uint32_t nSpecies);   // 0x00d7a070, SPGonzago/SPAnimalBehaviorTrees.cpp
struct cSpeciesProfile_s004d_f2d0;
class cSPEditorSpeciesManager_s004d_f2d0 {           // SPBake/SPEditorSpeciesManager.cpp
public:
    cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
};
}

#endif
