// Object file: SPGonzago/SPCityGameCheatManager.obj
// The commands a city game registers with the cheat manager, and the manager that registers them and unregisters them
// again.  Class and member names from the dev build.

#include <new>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cCityGameCheatManager.h"
#include "SP/cICheatManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"

struct Owner;
struct Src;
extern "C" void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
class cGameData_s00b2_5c30;
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30, the dev build's cGameNounManager::GetPlayerCity
};
class cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
public:
    void Activate(cSPPlanetNoun*, int);  // 0x00be1340, the dev build's cCity::CreateTradeRouteFrom

    char pad000[0x120];
    SP::cSpatialObject mSpatial;         // +0x120
};
namespace SP { class cVehicleView { public: void ToggleShowPaths(); }; }  // defined in SPGonzago/SPVehicleView.cpp
namespace Simulator { struct tGameDataVectorT; }  // defined in SPGonzago/SPTribeModeStrategy.cpp
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10
struct VehicleObject { static void DebugChangeWeapons(unsigned int weaponIndex); };  // 0x00cac1a0  defined in SPGonzago/SPVehicle.cpp
extern "C" void Fn_00d3d420() throw(...);  // 0x00d3d420
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);

namespace SP {

const char* cCommandMakeTradeRoutes::kCommandName = "mtr";
const char* cCommandToggleShowPaths::kCommandName = "showpaths";
const char* cCommandSetVehicleWeapons::kCommandName = "vwep";

}  // namespace SP

// @ 0x00cedfe0
char const* SP::cCommandMakeTradeRoutes::Description(EA::ArgScript::tHelpType) const
{
    return "Creates a trade route between player's city and all other cities in the world.";
}

// @ 0x00cedff0
void SP::cCommandToggleShowPaths::Execute(EA::ArgScript::cArguments*)
{
    ((cVehicleView*)this)->ToggleShowPaths();  // 0x00e94a00, static in the dev build
}

// @ 0x00cee000
char const* SP::cCommandToggleShowPaths::Description(EA::ArgScript::tHelpType) const
{
    return "Toggle whether or not to show vehicle path-planning paths";
}

// @ 0x00cee010
void SP::cCommandSetVehicleWeapons::Execute(EA::ArgScript::cArguments* args)
{
    if (args->NumArguments() > 1)
        VehicleObject::DebugChangeWeapons(mParser->ParseInt((*args)[1]));
}

// @ 0x00cee050
char const* SP::cCommandSetVehicleWeapons::Description(EA::ArgScript::tHelpType) const
{
    return "vwep {weapon number} changes all vehicles in game to given weapon";
}

// @ 0x00cee060
SP::cCityGameCheatManager::~cCityGameCheatManager()
{
    cICheatManager* cheats = CheatManager();
    cheats->UnregisterCheat(cCommandMakeTradeRoutes::kCommandName);
    cheats->UnregisterCheat(cCommandToggleShowPaths::kCommandName);
    cheats->UnregisterCheat(cCommandSetVehicleWeapons::kCommandName);
}

// The shipped game leaves cheat registration out but still allocates the commands.
static inline void RegisterCheat(SP::cICheatManager*, const char*, EA::ArgScript::cICommand*) {}

template <class T> static inline T* NewCommand()
{
    return new (::operator new[](sizeof(T), "Simulator", 0, 0, 0, 0)) T;
}

// @ 0x00cee130
SP::cCityGameCheatManager::cCityGameCheatManager()
{
    cICheatManager* cheats = CheatManager();
    RegisterCheat(cheats, cCommandMakeTradeRoutes::kCommandName, NewCommand<cCommandMakeTradeRoutes>());
    RegisterCheat(cheats, cCommandToggleShowPaths::kCommandName, NewCommand<cCommandToggleShowPaths>());
    RegisterCheat(cheats, cCommandSetVehicleWeapons::kCommandName, NewCommand<cCommandSetVehicleWeapons>());
}

static const unsigned int kCityNounType = 0x18c43e8;  // cCity::kClassId in the dev build

// @ 0x00cee1c0
void SP::cCommandMakeTradeRoutes::Execute(EA::ArgScript::cArguments*)
{
    typedef cGameNounManager::tGameDataVector tNounList;
    typedef eastl::vector<cGameData*, eastl::sp_vector_allocator> tNouns;
    cGameNounManager* nouns = NounManager();
    const tNouns& cities = nouns->GetGameDataVector(
        (tNounList* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(tNounList*))Fn_00d3d420,
        (void (__cdecl*)(tNounList*, cGameData*))FUN_00acdff0, IsGameDataType, kCityNounType)->mObjects;

    cSPPlanetNoun* playerCity = (cSPPlanetNoun*)((cGameNounManager_s00b2_5c30*)NounManager())->FUN_00b25c30();
    if (playerCity) {
        int count = (int)cities.size();
        for (int i = 0; i < count; ++i) {
            if (!((cSPPlanetNoun*)cities[i])->mSpatial.GetIsPlayerOwned())
                playerCity->Activate((cSPPlanetNoun*)cities[i], 0);
        }
    }
}
