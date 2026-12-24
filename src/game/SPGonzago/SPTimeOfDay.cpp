// src/game/SPGonzago/SPTimeOfDay.cpp -- split out of _at_00bc0000.cpp. File name from evidence: dev build: cTimeOfDay is in SPGonzago/SPTimeOfDay.obj (18 of 19 methods).
// Object file: SPGonzago/_at_00bc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1466890[];
extern "C" char g_1466898[];
extern "C" char g_15906f0[];
extern "C" char g_1590778[];
extern "C" char g_1590800[];
extern "C" char g_1590888[];
extern "C" char g_1590910[];
extern "C" char g_1590998[];
extern "C" char g_1590a20[];
extern "C" char g_1590aa8[];
extern "C" char g_1590b30[];
extern "C" char g_15aa9e8[];

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cSPGameDataUFO.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void  operator_delete__(void* p);                                                   // 0x00f47380
extern "C" void* FUN_006782c0(void* first, void* last, void* result);                          // 0x006782c0
extern "C" void  FUN_00829110(void* dest, void* first, void* last, void* a, void* b);          // 0x00829110
extern "C" void* FUN_00b93c60(void* self, int n, void* alloc);                                 // 0x00b93c60
extern "C" void* FUN_00bbc700(void* a, void* b, float x, float y, float z);                    // 0x00bbc700
extern "C" void* FUN_00c6fe00(void* p);                                                        // 0x00c6fe00
extern "C" void* FUN_0102f810(void* p);                                                        // 0x0102f810
extern "C" float FUN_0102f8c0(void* p);                                                        // 0x0102f8c0
extern "C" void* FUN_00472b80(void* out, void* m, float a);                                    // 0x00472b80
namespace SP { void* GetActivePlanet() throw(); }                                                               // 0x01021260 GetActivePlanet
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord() throw(); }                                                               // 0x010212a0 GetActivePlanetRecord
extern "C" void* FUN_01021370();                                                               // 0x01021370 GetPlayerHomePlanet
extern "C" void* FUN_0067de30();                                                               // 0x0067de30 PropertyManager
extern "C" float g_kEpsilon;   // 0x014666c0
extern "C" void* FUN_00b3d300();   // 0x00b3d300 SP::NounManager
extern "C" void* FUN_00b3d350();   // 0x00b3d350 SP::PlanetModel
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "EA/Allocator/FixedAllocatorBase.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cHierGrid.h"
#include <intrin.h>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cTribeTool.h"
#include "SP/cVehicle.h"
#pragma pack(push, 4)

// ---- items of slice s00bc2570 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_one = 1.0f;          // 0x1485720   (1.0f)
float g_dayScale = 1.0f;     // 0x156cfc8
float g_thr0 = 18000.0f;         // 0x156cfb8
float g_thr1 = 25200.0f;         // 0x156cfbc
float g_thr2 = 61200.0f;         // 0x156cfc0
float g_thr3 = 68400.0f;         // 0x156cfc4
extern "C" void __cdecl FUN_00bc2670(float len);
#pragma warning(disable: 4100)
struct cTimeOfDay {
    char  pad_0000[0x24];
    float mDayLength;   // +0x24

    void  SetDayLength(float len);
    void  FUN_00bc28c0(float len);
    float FUN_00bc2b30(void* a);
    float FUN_00bc2b60(void* a);
    int   FUN_00bc2b80(void* a);
    void  FUN_00bc2f00(float v, void* a);
    void  FUN_00bc2f70(int mode, void* a);
};
// ---- items of slice s00bc2570 end

// @ 0x00bc2830
void cTimeOfDay::SetDayLength(float len)
{
    FUN_00bc2670(len);
    mDayLength = len;
    g_dayScale = g_one;
    g_thr0 = mDayLength * 0.208f;
    g_thr1 = mDayLength * 0.297f;
    g_thr2 = mDayLength * 0.708f;
    g_thr3 = mDayLength * 0.792f;
}

// @ 0x00bc28c0
void cTimeOfDay::FUN_00bc28c0(float len)
{
    if (len != g_dayScale) {
        g_dayScale = len;
        FUN_00bc2670(mDayLength / len);
    }
}
