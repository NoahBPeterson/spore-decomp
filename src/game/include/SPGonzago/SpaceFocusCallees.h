// src/game/include/SPGonzago/SpaceFocusCallees.h -- hand-written (not generated): callees of the space screen's focus
// change (0x0106fc90, SPGonzago/SPUISpace.cpp), under the names that their definitions have.
#ifndef GAME_SPGONZAGO_SPACEFOCUSCALLEES_H
#define GAME_SPGONZAGO_SPACEFOCUSCALLEES_H
#include "EA/ResourceMan/Key.h"

struct cTribeList;
struct cCivilization_s00be_f6c0 {                       // SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();                            // 0x00bef6c0
};
namespace SP {
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();   // 0x00401090
struct cSpeciesProfile_s004d_f2d0;
struct cSPEditorSpeciesManager_s004d_f2d0 {             // SPBake/SPEditorSpeciesManager.cpp
    cSpeciesProfile_s004d_f2d0* GetProfile(const EA::ResourceMan::Key& key);   // 0x004df550
};
}

#endif  // GAME_SPGONZAGO_SPACEFOCUSCALLEES_H
