// Small member functions (getters, one-field readers) of Simulator-side classes that the other files call by their real names.
// Each is a single load of one member; retail's copies of identical code are merged by the linker.
#include "SP/cGameNounManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPMission.h"
#include "SP/cSPCreatureBase.h"

// @ 0x00b1fdb0
SP::cSPCreatureAnimal* SP::cGameNounManager::GetAvatar()
{
    return mAvatar;
}

// @ 0x00bfc5f0
SP::cTribe* SP::cGameNounManager::GetPlayerTribe() const
{
    return mpPlayerTribe;
}

// @ 0x00a1ad60
::cSPPlayerInventory* SP::cSPSimulatorSpaceGame::GetPlayerInventory()
{
    return mpInv_40;
}

// @ 0x008e7f80
SP::cCombatant::eDamageState SP::cCombatant::GetDamageState() const
{
    return mDamageState;
}

// @ 0x00feba90
bool SP::cSPTimer::IsRunning() const
{
    return mRunning;
}

// @ 0x00c22f50
SP::cTribe* SP::cSPCreatureCitizen::GetTribe() const
{
    return mpOwnerTribe;
}

// @ 0x00970b30
SP::cPlanet* SP::cSPMission::GetTargetPlanet() const
{
    return mpTargetPlanet;
}

// @ 0x00c0bbd0
SP::cSpeciesProfile const* SP::cSPCreatureBase::GetSpeciesProfile() const
{
    return mProfile;
}
