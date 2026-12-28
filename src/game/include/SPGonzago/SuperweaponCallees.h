// Functions that cCivilization::UseSuperweapon (0x00bf8a70) calls, declared as their definitions are written.
#ifndef GAME_SPGONZAGO_SUPERWEAPONCALLEES_H
#define GAME_SPGONZAGO_SUPERWEAPONCALLEES_H
#include "SP/cPollinator.h"
#include "SP/cTelemetryItem.h"

struct cCity_s00bda080 { bool CanUseSuperweapon(bool bValue); };          // 0x00bda080, defined in SPGonzago/SPCity.cpp

namespace SP {
struct cSpeciesProfile_s004d_f2d0;
class cSPEditorSpeciesManager;
struct cSPEditorSpeciesManager_s004d_f2d0 {                               // defined in SPBake/SPEditorSpeciesManager.cpp
    cSpeciesProfile_s004d_f2d0* GetProfile(const EA::ResourceMan::Key& key);   // 0x004df550
};
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                     // 0x00401090
extern "C" cPollinator* Pollinator_0067cb30();                            // 0x0067cb30
}

#endif
