// Scanning a tribe, a colony or all species with the scan tool (SPGonzago/SPToolStrategies.obj).
// In a file of their own: beside the other scans they change how ActivateTool (0x010537e0) compiles.
#include "game/types.h"
#include "SP/cString.h"

class cPlanet;
class cSPSimulatorSpaceGame;
void* FUN_010666a0();                                        // 0x010666a0
void ShowScanEventLog(int pData, int a, int b, int pCallback, int nTextId);
extern "C" void __cdecl FUN_01053090(...);
extern "C" void __cdecl FUN_010530f0(...);
extern "C" void __cdecl FUN_01053150(...);
struct il2c_gm0_s01053320 { int m(); };
typedef int (il2c_gm0_s01053320::*il2c_gp0_s01053320)();
struct ScanKey_s01053320 { int d[3]; };
extern "C" unsigned char g_016e0d08[];
namespace SP { void* GetActivePlanet(); }                                               // 0x01021260
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }                             // 0x01021300
namespace SP { void* __cdecl PlantSpeciesManager(); }                                   // 0x00b3d420
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    char SetSpeciesAsScanned(void* key);                     // 0x00c73ea0
    char FUN_00c741a0(void* key);
    void FUN_00c74210(void* key);
    char FUN_00c74400(void* key);
    void FUN_00c74470(void* key);
    void FUN_00c74690(void* key, char b2, char b3);
};
// ShowScanEventLog as its callers pass it: the species key by value.
typedef void (__cdecl* ShowScanLogByKeyFn)(ScanKey_s01053320, unsigned int, unsigned int);
#define SHOW_SCAN_LOG ((ShowScanLogByKeyFn)(void (*)(int, int, int, int, int))&ShowScanEventLog)

// @ 0x01053320
__declspec(noinline) bool ScanTribe(cPlanet* pPlanet)
{
    PlanetCls* record = (PlanetCls*)SP::GetActivePlanet();
    *(int*)((char*)*(int*)g_016e0d08 + 44) = (int)pPlanet;
    int key = (((il2c_gm0_s01053320*)((int)pPlanet + 52))->*(*(il2c_gp0_s01053320*)&(*(int*)((char*)(*(int*)((char*)pPlanet + 52)) + 152))))();
    if ((unsigned char)record->FUN_00c741a0((void*)key) == 0) {
        record->FUN_00c74210((void*)key);
        int text = (int)((SP::cString*)((int)FUN_010666a0() + 148))->c_str();
        SHOW_SCAN_LOG(*(ScanKey_s01053320*)key, (unsigned int)&FUN_01053090, text);
        return true;
    }
    int knownText = (int)((SP::cString*)((int)FUN_010666a0() + 168))->c_str();
    SHOW_SCAN_LOG(*(ScanKey_s01053320*)key, (unsigned int)&FUN_01053090, knownText);
    return false;
}

struct Ufo;
extern "C" void __fastcall FUN_00c37230(Ufo* self, void* dummy, unsigned int* out, unsigned char* outFlag) throw();
struct UfoView_s010533d0 {};
typedef void (UfoView_s010533d0::*UfoKeyFn_s010533d0)(void*, void*);
union UfoKeyCast_s010533d0 { void (__fastcall* f)(Ufo*, void*, unsigned int*, unsigned char*); UfoKeyFn_s010533d0 m; };

// @ 0x010533d0
__declspec(noinline) bool ScanColony(cSPSimulatorSpaceGame* pGame)
{
    int game = (int)pGame;
    if (*(int*)((char*)game + 1812) != 1) {
        PlanetCls* record = (PlanetCls*)SP::GetActivePlanet();
        *(int*)((char*)*(int*)g_016e0d08 + 48) = game;
        int key[3];
        int zero = 0;
        key[0] = zero;
        key[1] = zero;
        key[2] = zero;
        UfoKeyCast_s010533d0 getKey = { &FUN_00c37230 };
        (((UfoView_s010533d0*)game)->*getKey.m)(&key, &pGame);
        if ((unsigned char)record->FUN_00c74400(&key) == 0) {
            record->FUN_00c74470(&key);
            int text = (int)((SP::cString*)((int)FUN_010666a0() + 188))->c_str();
            SHOW_SCAN_LOG(*(ScanKey_s01053320*)&key, (unsigned int)&FUN_010530f0, text);
            return true;
        }
        int knownText = (int)((SP::cString*)((int)FUN_010666a0() + 208))->c_str();
        SHOW_SCAN_LOG(*(ScanKey_s01053320*)&key, (unsigned int)&FUN_010530f0, knownText);
    }
    return false;
}

struct S {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8f860();
    void* FUN_00b90410(void* key);
};

// @ 0x010534c0
__declspec(noinline) bool ScanAllSpecies(cPlanet* pPlanet)
{
    PlanetCls* record = (PlanetCls*)SP::GetActivePlanet();
    int species = (int)((S*)SP::PlantSpeciesManager())->FUN_00b90410(pPlanet);
    *(int*)((char*)*(int*)g_016e0d08 + 20) = species;
    int empire = (int)SP::GetPlayerEmpire();
    *(int*)((char*)*(int*)g_016e0d08 + 28) = empire;
    if ((unsigned char)record->SetSpeciesAsScanned(pPlanet) == 0) {
        if (species != 0) {
            ((S*)species)->FUN_00b8f860();
        }
        record->FUN_00c74690(pPlanet, 1, 1);
        int text = (int)((SP::cString*)((int)FUN_010666a0() + 28))->c_str();
        SHOW_SCAN_LOG(*(ScanKey_s01053320*)pPlanet, (unsigned int)&FUN_01053150, text);
        return true;
    }
    int knownText = (int)((SP::cString*)((int)FUN_010666a0() + 48))->c_str();
    SHOW_SCAN_LOG(*(ScanKey_s01053320*)pPlanet, 0, knownText);
    return false;
}

