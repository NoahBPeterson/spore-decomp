// Hand-written (not generated): free functions defined in SPGonzago/SPGameNounManager.cpp that other files call.
#ifndef GAME_SP_GAMENOUNMANAGERHELPERS_H
#define GAME_SP_GAMENOUNMANAGERHELPERS_H

#include "SP/cEmpire.h"

namespace SP {

// 0x01021300: the player's empire (the dev build's SP::cSPLivingUniverse::GetPlayerEmpire); takes nothing.
cEmpire* GetPlayerEmpire();

// 0x01021090: the player's empire id (the dev build's SP::cSPLivingUniverse::GetPlayerEmpireID).
unsigned int GetPlayerEmpireID();

// 0x01021230: id of the star the player is at.
unsigned int GetActiveStarID();

// 0x00b1fbf0: `mov al, 1; ret`. Property tables store it as a callback (d.f34) and the tribe planner calls it as a predicate.
bool AlwaysTrue();

}  // namespace SP

// 0x00b222a0: builds the registered class sets and checks each against the registry. Takes nothing (retail's callers pass the
// manager in ecx, which it ignores).
void ValidateClassSets();

// 0x0167c988: the object whose empty member (folded into 0x00c2e4e0) CreateNoun and OnIdle call first; no type is known
// beyond that call, so SPGameNounManager.cpp defines it as SysGui.
struct SysGui;
extern "C" SysGui g_167c988;

#endif  // GAME_SP_GAMENOUNMANAGERHELPERS_H
