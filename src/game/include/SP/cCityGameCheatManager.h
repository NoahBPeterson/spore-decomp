// Hand-written (not generated): the cheat manager of the city game and its commands, defined in
// SPGonzago/SPCityGameCheatManager.cpp.  Class and member names from the dev build; the vtables (retail addresses below)
// give the slots, and which command is which.
#ifndef GAME_SP_CCITYGAMECHEATMANAGER_H
#define GAME_SP_CCITYGAMECHEATMANAGER_H
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"

namespace EA { namespace ArgScript { struct cNullState; } }

namespace SP {

typedef EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> tCheatCommand;

// "mtr", vtable 0x014781d4
struct cCommandMakeTradeRoutes : public tCheatCommand {
    virtual ~cCommandMakeTradeRoutes();
    virtual void Execute(EA::ArgScript::cArguments* args);
    virtual char const* Description(EA::ArgScript::tHelpType type) const;
    static const char* kCommandName;     // 0x0158167c
};

// "showpaths", vtable 0x014781bc
struct cCommandToggleShowPaths : public tCheatCommand {
    virtual ~cCommandToggleShowPaths();
    virtual void Execute(EA::ArgScript::cArguments* args);
    virtual char const* Description(EA::ArgScript::tHelpType type) const;
    static const char* kCommandName;     // 0x01581680
};

// "vwep", vtable 0x014781ec
struct cCommandSetVehicleWeapons : public tCheatCommand {
    virtual ~cCommandSetVehicleWeapons();
    virtual void Execute(EA::ArgScript::cArguments* args);
    virtual char const* Description(EA::ArgScript::tHelpType type) const;
    static const char* kCommandName;     // 0x01581684
};

struct cCityGameCheatManager {
    cCityGameCheatManager();
    ~cCityGameCheatManager();
};

}  // namespace SP

#endif  // GAME_SP_CCITYGAMECHEATMANAGER_H
