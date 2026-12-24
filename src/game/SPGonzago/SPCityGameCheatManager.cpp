// Object file: SPGonzago/SPCityGameCheatManager.obj
// The commands a city game registers with the cheat manager, and the manager
// destructor that unregisters them again.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14781bc[];
extern "C" char g_14781d4[];
extern "C" char g_14781ec[];

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cIParser.h"
extern "C" char g_13f09b4[];
extern char g_cityNounTypeId[];
struct Owner;
struct Src;
extern "C" void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
class cGameData_s00b2_5c30;
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
class cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
public:
    int Activate(cSPPlanetNoun*, int);  // 0x00be1340
};
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cICheatManager; }
namespace SP { ::SP::cICheatManager* CheatManager(); }  // 0x0067de20
namespace SP { class cVehicleView { public: void ToggleShowPaths(); }; }  // defined in SPGonzago/SPVehicleView.cpp
namespace Simulator { struct tGameDataVectorT; }  // defined in SPGonzago/SPTribeModeStrategy.cpp
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10

// unnamed retail callees and globals (address in the comment)
struct VehicleExt_s00cab550 { static void DebugChangeWeapons(unsigned int); };  // 0x00cac1a0  cVehicle::DebugChangeWeapons (SPVehicle.cpp)
extern "C" void *FUN_00b21340();  // 0x00b21340  cGameNounManager::GetGameDataVector (ecx, 5)
extern "C" void *FUN_00b25c30();  // 0x00b25c30  (ecx = noun manager)
extern "C" void  FUN_00be1340();  // 0x00be1340  (ecx = manager)
extern "C" void Fn_00d3d420() throw(...);  // 0x00d3d420
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
extern "C" void *g_cmdMakeTradeRoutes;      // 0x0158167c
extern "C" void *g_cmdToggleShowPaths;      // 0x01581680
extern "C" void *g_cmdSetVehicleWeapons;    // 0x01581684

typedef unsigned int   u32;
typedef unsigned char  u8;

// The three command objects the city game's Simulator::cCivModeStrategy registers.
enum {
    kCommandSize      = 0x10,        // sizeof(EA::ArgScript::cCommandBase)
};

// vtable addresses of the command classes (read from the retail image)
#define kVTblToggleShowPaths     (int)g_14781d4
#define kVTblSetVehicleWeapons   (int)g_14781bc
#define kVTblMakeTradeRoutes     (int)g_14781ec

// The city game's three cheat commands.  Only the vtable pointer layout
// matters here: cCommandSetVehicleWeapons keeps the parser it registered with.
struct cCommandToggleShowPaths {
    void Execute(void *args);
};

struct cCommandSetVehicleWeapons {
    void **m_vtbl00;                          // +0x00
    EA::ArgScript::cIParser *m_parser;        // +0x04
    void Execute(void *args);
};

struct cCommandMakeTradeRoutes {
    void Execute(void *args);
};

// SP::CheatManager, viewed only through its "unregister a command" slot.
struct CheatManagerObj { void **m_vtbl00; };

struct cCityGameCheatManager {
    ~cCityGameCheatManager();
};

// A cCommandBase-derived command object, plus the members the constructor sets.
struct CommandObj {
    void **m_vtbl00;
    void *m_field04;
    int   m_refCount;
};

// eastl::vector<void*> as the noun manager returns it.
struct GameDataVec {
    u32    m_field00;
    void **mpBegin;   // +0x04
    void **mpEnd;     // +0x08
};

namespace Simulator {
struct cCivModeStrategy {
    cCivModeStrategy();
};
}

// @ 0x00cedfe0
const char* __stdcall FUN_00cedfe0(int) { return "Creates a trade route between player's city and all other cities in the world."; }

// @ 0x00cedff0
void cCommandToggleShowPaths::Execute(void *args)
{
    ((SP::cVehicleView *)this)->ToggleShowPaths();  // 0x00e94a00
}

// @ 0x00cee000
const char* __stdcall FUN_00cee000(int) { return "Toggle whether or not to show vehicle path-planning paths"; }

// @ 0x00cee010
void cCommandSetVehicleWeapons::Execute(void *args)
{
    EA::ArgScript::cArguments *pArgs = (EA::ArgScript::cArguments *)args;
    if (pArgs->NumArguments() > 1) {
        void **vt = *(void ***)m_parser;
        char const *pName = (*pArgs)[1];
        void *pResult = ((void *(__thiscall *)(void *, void *))vt[0x9c / 4])(m_parser, (void *)pName);
        ((void(__cdecl *)(void *))VehicleExt_s00cab550::DebugChangeWeapons)(pResult);
    }
}

// @ 0x00cee050
const char* __stdcall FUN_00cee050(int) { return "vwep {weapon number} changes all vehicles in game to given weapon"; }

// @ 0x00cee060
cCityGameCheatManager::~cCityGameCheatManager()
{
    CheatManagerObj *cm = (CheatManagerObj *)SP::CheatManager();
    ((void(__thiscall *)(void *, void *))cm->m_vtbl00[0x1c / 4])(cm, g_cmdMakeTradeRoutes);
    ((void(__thiscall *)(void *, void *))cm->m_vtbl00[0x1c / 4])(cm, g_cmdToggleShowPaths);
    ((void(__thiscall *)(void *, void *))cm->m_vtbl00[0x1c / 4])(cm, g_cmdSetVehicleWeapons);
}

// @ 0x00cee130
Simulator::cCivModeStrategy::cCivModeStrategy()
{
    CommandObj *c;

    SP::CheatManager();

    c = (CommandObj *)operator new[](kCommandSize, g_13f09b4, 0, 0, 0, 0);
    if (c) {
        ((EA::ArgScript::cCommandBase*)c)->cCommandBase::cCommandBase();  // 0x0083c800
        c->m_vtbl00 = (void **)kVTblToggleShowPaths;
    }

    c = (CommandObj *)operator new[](kCommandSize, g_13f09b4, 0, 0, 0, 0);
    if (c) {
        ((EA::ArgScript::cCommandBase*)c)->cCommandBase::cCommandBase();  // 0x0083c800
        c->m_vtbl00 = (void **)kVTblSetVehicleWeapons;
    }

    c = (CommandObj *)operator new[](kCommandSize, g_13f09b4, 0, 0, 0, 0);
    if (c) {
        ((EA::ArgScript::cCommandBase*)c)->cCommandBase::cCommandBase();  // 0x0083c800
        c->m_vtbl00 = (void **)kVTblMakeTradeRoutes;
    }
}

// The cSpatialObject sub-object of a game-data object (at +0x120): the slot Execute calls.
struct TradeSpatialObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual bool IsDestroyed();                         // +0x58
};
struct TradeGameData {
    char pad000[0x120];
    TradeSpatialObj mSpatial;                           // +0x120
};
struct TradeDataVector {                                // eastl::vector<TradeGameData*>
    TradeGameData **mpBegin;
    TradeGameData **mpEnd;
};
struct TradeDataResult {
    u32 m_field00;
    TradeDataVector mData;                              // +0x04
};
struct TradeRouteMgr {
};
struct TradeNounManager {
    TradeDataResult *FUN_00b21340(void *a, void *b, void *c, void *d, void *cls);  // 0x00b21340
};

// @ 0x00cee1c0
void cCommandMakeTradeRoutes::Execute(void *args)
{
    TradeNounManager *nouns = (TradeNounManager *)SP::NounManager();
    TradeDataVector &v = nouns->FUN_00b21340(
        (void *)CreateGameDataVector, (void *)Fn_00d3d420,
        (void *)&FUN_00acdff0, (void *)IsGameDataType,
        ((char*)g_cityNounTypeId))->mData;

    TradeRouteMgr *mgr = ((TradeRouteMgr *)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30());
    if (mgr) {
        int count = (int)(v.mpEnd - v.mpBegin);
        for (int i = 0; i < count; ++i) {
            if (!v.mpBegin[i]->mSpatial.IsDestroyed())
                ((cSPPlanetNoun*)mgr)->Activate((cSPPlanetNoun*)v.mpBegin[i], 0);
        }
    }
}
