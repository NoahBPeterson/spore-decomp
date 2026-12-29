// Hand-written (not generated): what the per-frame update of the civilization mode (0x00cfe160 in
// SPGonzago/SPCityModeStrategy.cpp) calls in other files, by the names those definitions have.
#ifndef GAME_SPGONZAGO_CIVTICKCALLEES_H
#define GAME_SPGONZAGO_CIVTICKCALLEES_H
#include "cSPVector3.h"

struct VObj;
struct cSelf_s00e3_6e00 { bool FUN_00e36e00(); };                                    // 0x00e36e00
struct Class12 { void FUN_00d124e0(void* milliseconds); };                          // 0x00d124e0
struct Loco_s00d2_0610 { int* GetVelocity(); };                                      // 0x00d20610
struct Transform {                                                                   // cSPTransform
    Transform();                                                                     // 0x00409930
    unsigned int mFlags;
    cSPVector3   mTranslation;
    float        mScale;
    float        mRotation[9];
};
namespace s00fe0f40 { struct Vector3_s00fe0f40 { float x, y, z; }; }
class cPlanetCenter_s00fe0f40 { public: s00fe0f40::Vector3_s00fe0f40 GetPosition(); };   // 0x00fb8db0
struct Vec3_b137d0;
struct cTerrainCameraController_b137d0 { void FUN_00b14520(const Vec3_b137d0* direction, const Vec3_b137d0* delta); };   // 0x00b14520
struct cSPUIGlobalUICiv_s00e0_6220 { void Update(int milliseconds); };                // 0x00e06220
namespace Ns00ae8390 { struct Host { void FUN_00ae8510(int milliseconds); }; }       // 0x00ae8510
extern "C" void* GetUiCtl();                                                         // 0x00b3d490
extern "C" void* FUN_00cf7d20(VObj* object) throw(...);                              // 0x00cf7d20
void __cdecl AdvanceBackgroundSim(int gameMilliseconds);                             // 0x01022920
void __stdcall UpdateWorldVisibility(int milliseconds);                              // 0x00b5e9a0
void FUN_00b6dbd0(float elapsed);                                                    // 0x00b6dbd0, the label contexts


#endif  // GAME_SPGONZAGO_CIVTICKCALLEES_H
