// src/game/SPGonzago/_at_00aecf90.cpp -- a comm-event routine near 0x00aecf90 whose class is not known yet.
#include "game/types.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cTerrainEditor.h"
#define STANDIN_ONLY
#define STANDIN_COMM_EVENT
#include "SPGonzago/StandInCallees.h"

namespace SP { void* GetCommManager(); }                                  // 0x00b3d4a0
extern "C" int __fastcall FUN_00ba6d80(char* self, int edx_unused, int a4);  // 0x00ba6d80
extern "C" unsigned char g_pTokenTranslator[];                            // 0x016e0d08
struct C_00aebe90 { int FUN_00aebe90(unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

// @ 0x00aecf90
extern "C" void __fastcall FUN_00aecf90(char* self, int, int a4, int a8)
{
    ((SP::cPlayer_s00c7_7380*)((int)((SP::cTerrainEditor*)((int)SP::NounManager()))->GetCurrentTerrainSphere()))->HasFlagOrInsert(92236422);
    int mission = (int)((Ns00ae9490::SpaceTool*)((int)SP::GetCommManager()))->FindBestByPlanet(a4, a8, 0);
    if (mission != 0) {
        int empire = (int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID(a4);
        if (empire != 0) {
            int* const event = (int*)g_pTokenTranslator;
            *(int*)((char*)*event + 28) = empire;
            int name = ((int (__thiscall*)(void*, int))&FUN_00ba6d80)(SP::StarManager(), a8);
            *(int*)((char*)*event + 16) = name;
            int banner = (int)((BannerList*)((int)SP::StarManager()))->FUN_00ba6dc0(*(unsigned int*)((char*)mission + 52));
            *(int*)((char*)*event + 12) = banner;
            ((cStarMap*)((int)FUN_01046fc0()))->RemoveVisual(*(VEffect**)((char*)mission + 16), false);
            SP::EventLog()->RemoveEvent(*(unsigned int*)((char*)mission + 20), 0);
            ((C_00aebe90*)self)->FUN_00aebe90(mission);
        }
    }
}
