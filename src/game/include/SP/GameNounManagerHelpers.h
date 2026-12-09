// Hand-written (not generated): free functions defined in SPGonzago/SPGameNounManager.cpp that other files call.
#ifndef GAME_SP_GAMENOUNMANAGERHELPERS_H
#define GAME_SP_GAMENOUNMANAGERHELPERS_H

#include "SP/cEmpire.h"

namespace SP {

// 0x01021300: the player's empire (the dev build's SP::cSPLivingUniverse::GetPlayerEmpire); takes nothing.
cEmpire* GetPlayerEmpire();

// 0x00b1fbf0: `mov al, 1; ret`. Property tables store it as a callback (d.f34) and the tribe planner calls it as a predicate.
bool AlwaysTrue();

}  // namespace SP

#endif  // GAME_SP_GAMENOUNMANAGERHELPERS_H
